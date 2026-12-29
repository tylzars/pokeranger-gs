#include "cpu_byte_fill_copy.h"
#include "thread_join_sleep_and_wake.h"
#include "https_session_upkeep.h"
#include "thread_yield.h"
#include "thread_timed_sleep.h"
#include "processor_interrupt_flags_and_halt.h"
#include "thread_destroy.h"
#include "socket_ssl_command_and_stack_startup.h"
#include "thread_create_and_exit.h"
#include "tick_count_and_alarm_timer.h"
#include "mac_address_getter.h"
#include "card_rom_backup_access.h"
#include "tcp_ip_stack.h"
#include "thread_priority.h"
#include "https_transfer_and_shutdown.h"
#include "https_periodical.h"
#include "memory_move_and_set.h"
#include "https_connect.h"
#include "buffered_record_read.h"
#include "https_shutdown.h"
#include "wifi_stack_bridge.h"
#include "resolver_and_address_queries.h"

u16 gEport;
u8 gSendFailed;
u8 gIpConflict;
u32 gOfferedMyIp;
void (*CPSiFree)(void *block);
u32 CPSMyIp;
void *(*CPSiAlloc)(u32 size);
volatile u32 gWlanGetPnt;
u32 gSleepSave;
volatile u32 gWlanBufLen;
void (*gDhcpCallback)(void);
s32 CPSNetMask;
OSThread *volatile gReceiverThread;
s32 gYieldWait;
volatile u32 gWlanPutPnt;
u8 *gWlanBuf;
s32 CPSGatewayIp;
u32 CPSDhcpServerIp;
s32 CPSNoIpReason;
void (*gScavengerCallback)(void);
u32 gLeaseTime;
s32 gScavengerForceExit;
u32 (*gLinkIsOn)(void);
s32 gCPSMode;
u32 CPSDnsIp[2];
MATHRandContext32 CPSiRand32ctx;
struct CPSArpCache gArpCache[8];
CPSSoc gTmpSoc;
CPSSoc gScavengerSoc;
OSThread gTcpipThread;
OSThread gScavengerThread;
struct CPSFragTable gFragTable[8];
u8 CPSMyMac[6];
u8 gTcpipThreadHeaderBuffer[0x3c]; // one short packet: Ethernet, IP and message
u8 gScavengerReceiveBuffer[0x180];
u8 gScavengerSendBuffer[0x180];
u8 gTcpipThreadStack[0x800] __attribute__((aligned(32)));
u8 gScavengerStack[0x800] __attribute__((aligned(32)));

u32 gHelperThreadsPriority = 0x10;

void reset_network_vars(u32 reason) {
    BOOL hadAddress;
    OSThread *thread;
    CPSSoc *socket;
    s32 i;

    hadAddress = CPSMyIp != 0;
    CPSNoIpReason = reason;
    CPSMyIp = 0;
    CPSNetMask = 0;
    CPSGatewayIp = 0;
    CPSDnsIp[0] = 0;
    CPSDnsIp[1] = 0;
    CPSDhcpServerIp = 0;
    if (!hadAddress) {
        return;
    }
    MI_CpuFill8(gArpCache, 0, sizeof(gArpCache));
    for (thread = OSi_ThreadInfo.mListHead; thread != NULL; thread = thread->mNext) {
        socket = thread->mSpecific[0];
        if (socket != NULL && socket->mThread != NULL) {
            if (socket->mState != SOCKET_STATE_DATAGRAM && socket->mState != SOCKET_STATE_PING) {
                socket->mState = SOCKET_STATE_CLOSED;
            }
            if (socket->mBlockType != SOCKET_BLOCK_NONE) {
                socket->mBlockType = SOCKET_BLOCK_NONE;
                OS_WakeupThreadDirect(socket->mThread);
            }
        }
    }
    for (i = 0; i < 8; i++) {
        if (gFragTable[i].mFrags != 0) {
            CPSiFree(gFragTable[i].mBuf);
            gFragTable[i].mFrags = 0;
        }
    }
    CPSi_SslCleanup();
}

void yield_thread(void) {
    s32 yieldWait;

    yieldWait = gYieldWait;
    if (yieldWait == 0) {
        OS_YieldThread();
        return;
    }
    OS_Sleep(yieldWait);
}

void empty_func(void) {}

u32 default_link_is_on(void) {
    return 1;
}

void CPS_Startup(CPSConfig *config) {
    OSi_ReferSymbol(BuildInfo.mCps);
    if (config->mRandomSeed != 0) {
        MATH_InitRand32(&CPSiRand32ctx, config->mRandomSeed);
    } else {
        MATH_InitRand32(&CPSiRand32ctx, OS_GetTick());
    }
    if (config->mAlloc != 0 && config->mFree != 0) {
        CPSiAlloc = (void *(*) (u32)) config->mAlloc;
        CPSiFree = (void (*)(void *)) config->mFree;
    } else {
        CPSiAlloc = (void *(*) (u32)) empty_func;
        CPSiFree = (void (*)(void *)) empty_func;
    }
    gCPSMode = config->mMode;
    if (config->mMyMss != 0) {
        gMyMss = config->mMyMss;
    } else {
        gMyMss = 0x5b4;
    }
    gOfferedMyIp = config->mRequestedIp;
    gYieldWait = config->mYieldWait;
    if (config->mDhcpCallback != 0) {
        gDhcpCallback = (void (*)(void)) config->mDhcpCallback;
    } else {
        gDhcpCallback = (void (*)(void)) empty_func;
    }
    if (config->mLinkIsOn != 0) {
        gLinkIsOn = (u32(*)(void)) config->mLinkIsOn;
    } else {
        gLinkIsOn = (u32(*)(void)) default_link_is_on;
    }
    gWlanBuf = config->mLanBuf;
    gWlanBufLen = config->mLanBufLen;
    gWlanGetPnt = 0;
    gWlanPutPnt = 0;
    gEport = MATH_Rand32(&CPSiRand32ctx, 0xf88) + 0x400;
    OS_GetMacAddress(CPSMyMac);
    gIpConflict = 0;
    OS_CreateThread(&gTcpipThread, (void (*)(void *)) tcpip, 0, gTcpipThreadStack + sizeof(gTcpipThreadStack), 0x800,
                    gHelperThreadsPriority);
    OS_CreateThread(&gScavengerThread, (void (*)(void *)) scavenger, 0, gScavengerStack + sizeof(gScavengerStack),
                    0x800, gHelperThreadsPriority);
    OS_WakeupThreadDirect(&gTcpipThread);
    OS_WakeupThreadDirect(&gScavengerThread);
}

s32 CPS_CalmDown(void) {
    s32 interruptState;
    s32 isTerminated;
    s32 forceExit;

    interruptState = OS_DisableInterrupts();
    isTerminated = OS_IsThreadTerminated(&gScavengerThread);
    if (isTerminated == 0) {
        forceExit = gScavengerForceExit;
        if (forceExit == 0) {
            gScavengerForceExit = 1;
            OS_WakeupThreadDirect(&gScavengerThread);
        }
    }
    OS_RestoreInterrupts(interruptState);
    return isTerminated;
}

void CPS_SetScavengerCallback(void (*callback)(void)) {
    gScavengerCallback = callback;
}

void CPS_Cleanup(void) {
    CPS_CalmDown();
    OS_JoinThread(&gScavengerThread);
    OS_DestroyThread(&gTcpipThread);
    gReceiverThread = 0;
    reset_network_vars(CPS_NO_IP_NONE);
    gWlanBuf = 0;
    gWlanBufLen = 0;
}

void CPS_SetThreadPriority(s32 priority) {
    gHelperThreadsPriority = priority;
    OS_SetThreadPriority(&gTcpipThread, priority);
    OS_SetThreadPriority(&gScavengerThread, priority);
}

u32 calc_checksum_do(const void *buffer, u32 length, u32 sum) {
    const u8 *bytes = buffer;

    if ((u32) bytes & 1) {
        while (length > 1) {
            sum += (u16) ((bytes[0] << 8) | bytes[1]);
            bytes += 2;
            length -= 2;
        }
    } else {
        u16 word = sum;

        sum = (u16) ((word >> 8) | (word << 8));
        while (length > 1) {
            sum += *(const u16 *) bytes;
            bytes += 2;
            length -= 2;
        }
        sum = ((sum >> 8) & 0x00ff00ff) | ((sum << 8) & 0xff00ff00);
        sum = (sum >> 16) | (sum << 16);
    }
    if (length != 0) {
        sum += *bytes << 8;
    }
    sum = (sum & 0xffff) + (sum >> 16);
    sum += sum >> 16;
    return (u16) sum;
}

u16 invert_checksum(u16 sum) {
    sum ^= 0xffff;
    if (sum == 0) {
        sum = 0xffff;
    }
    return sum;
}

u16 calc_checksum(const void *buffer, u32 length) {
    return invert_checksum(calc_checksum_do(buffer, length, 0));
}

BOOL check_tcpudpsum(const void *buffer, u32 length, const IpHeader *header, u32 sum) {
    sum = calc_checksum_do(buffer, length, sum);
    sum = calc_checksum_do(&header->mSourceAddressHigh, 8, sum);
    sum += length;
    if (sum & 0x10000) {
        sum = (sum + 1) & 0xffff;
    }
    if (sum != 0xffff) {
        return TRUE;
    }
    return FALSE;
}

s32 ip_islocal(s32 address) {
    s32 result;
    s32 broadcast;
    s32 loopback;
    s32 netMask;

    result = 1;
    broadcast = result - 2;
    if (address != broadcast) {
        loopback = result - 0x81000000;
        if (address != loopback) {
            netMask = CPSNetMask;
            if ((address & netMask) != (CPSMyIp & netMask)) {
                result = 0;
            }
        }
    }
    return result;
}

u32 get_targetip(u32 address) {
    if (ip_islocal(address) == 0) {
        address = CPSGatewayIp;
    }
    return address;
}

s32 is_broadcast(s32 address) {
    s32 result;
    s32 hostMask;

    result = 0;
    if (ip_islocal(address) != 0) {
        hostMask = ~CPSNetMask;
        if (hostMask == (hostMask & address)) {
            result = 1;
        }
    }
    return result;
}

BOOL is_multicast(u32 address) {
    if ((address & 0xf0000000) == 0xe0000000) {
        return TRUE;
    }
    return FALSE;
}

s32 ip_isme(s32 address) {
    return CPSMyIp == 0 || address == CPSMyIp || address == 0x7f000001 || is_broadcast(address) != 0 ||
           is_multicast(address) != 0;
}

BOOL maccmp(const u16 *first, const u16 *second) {
    s32 wordIndex;

    for (wordIndex = 0; wordIndex < 3; wordIndex++) {
        if (*first++ != *second++) {
            return TRUE;
        }
    }
    return FALSE;
}

u8 gIpv4LlcSnapHeader[12] = {0xaa, 0xaa, 0x03, 0, 0, 0, 8, 0};

u8 gMacBroadcast[8] = {0xff, 0xff, 0xff, 0xff, 0xff, 0xff, 0, 0};

void send_packet(s32 header, s32 headerLength, s32 body, s32 bodyLength) {
    MI_CpuCopy8(gIpv4LlcSnapHeader, header + 6, 6);
    gSendFailed = SendDcfDataParts(header, header + 6, headerLength - 6, body, bodyLength) < 0;
}

void put_in_buffer(const void *sourceAddress, const void *destAddress, u8 *firstBuffer, u32 firstSize,
                   void *secondBuffer, u32 secondSize) {
    u32 length;
    u32 newPutPos;
    u16 blockLength;
    u32 ringSize;
    u8 *ringBuffer;

    ringBuffer = gWlanBuf;
    if (ringBuffer == 0) {
        return;
    }
    ringSize = gWlanBufLen;
    if (ringSize == 0) {
        return;
    }
    length = firstSize + secondSize;
    if (length < 8 || length > 0x5e4) {
        return;
    }
    if (firstBuffer[0] != gIpv4LlcSnapHeader[0] || firstBuffer[1] != gIpv4LlcSnapHeader[1] ||
        firstBuffer[2] != gIpv4LlcSnapHeader[2] || firstBuffer[6] != 8) {
        return;
    }
    if (firstBuffer[7] != 0 && firstBuffer[7] != 6) {
        return;
    }
    blockLength = (length + 9) & ~1;
    newPutPos = gWlanPutPnt + blockLength;
    if (gWlanPutPnt < gWlanGetPnt && gWlanGetPnt <= newPutPos) {
        return;
    }
    if (newPutPos == gWlanBufLen) {
        newPutPos = 0;
        if (gWlanGetPnt == 0) {
            return;
        }
    } else if (newPutPos > gWlanBufLen) {
        newPutPos = blockLength;
        if (gWlanGetPnt <= blockLength) {
            return;
        }
    }
    if (gWlanPutPnt + blockLength > gWlanBufLen) {
        if (gWlanBufLen - gWlanPutPnt >= 2) {
            *(u16 *) (ringBuffer + gWlanPutPnt) = 0;
        }
        gWlanPutPnt = 0;
    }
    *(u16 *) (gWlanBuf + gWlanPutPnt) = blockLength;
    MI_CpuCopy8(destAddress, gWlanBuf + gWlanPutPnt + 2, 6);
    MI_CpuCopy8(sourceAddress, gWlanBuf + gWlanPutPnt + 8, 6);
    MI_CpuCopy8(firstBuffer + 6, gWlanBuf + gWlanPutPnt + 0xe, firstSize - 6);
    if (secondBuffer != 0 && secondSize != 0) {
        MI_CpuCopy8(secondBuffer, gWlanBuf + gWlanPutPnt + 8 + firstSize, secondSize);
    }
    gWlanPutPnt = newPutPos;
}

void CPSi_RecvCallbackFunc(void *sourceAddress, void *destAddress, void *buffer, u16 size) {
    put_in_buffer(sourceAddress, destAddress, buffer, size, 0, 0);
    if (gReceiverThread == 0) {
        return;
    }
    if (OS_IsThreadTerminated(gReceiverThread) == 0) {
        OS_WakeupThreadDirect(gReceiverThread);
    }
}

s32 receive_packet(s32 *length) {
    s32 interruptState;
    s32 ringBuffer;
    s32 blockLength;

    interruptState = OS_DisableInterrupts();
    while (gWlanGetPnt == gWlanPutPnt) {
        gReceiverThread = OSi_ThreadInfo.mCurrentThread;
        OS_SleepThread(0);
        gReceiverThread = 0;
    }
    OS_RestoreInterrupts(interruptState);
    ringBuffer = gWlanBuf;
    do {
        if ((gWlanBufLen - gWlanGetPnt) < 2) {
            gWlanGetPnt = 0;
        }
        blockLength = *(u16 *) ((u8 *) ringBuffer + gWlanGetPnt);
        if (blockLength == 0) {
            gWlanGetPnt = 0;
            continue;
        }
    } while (blockLength == 0);
    *length = blockLength - 2;
    return gWlanBuf + gWlanGetPnt + 2;
}

void throw_packet(void) {
    u32 interruptState;

    interruptState = OS_DisableInterrupts();
    gWlanGetPnt = gWlanGetPnt + *(u16 *) (gWlanBuf + gWlanGetPnt);
    if (gWlanGetPnt >= gWlanBufLen) {
        gWlanGetPnt = 0;
    }
    OS_RestoreInterrupts(interruptState);
}

u8 *inq_arpcache(u32 address) {
    u32 interruptState;
    u32 index;
    u8 *mac;
    u16 tick;

    interruptState = OS_DisableInterrupts();
    mac = 0;
    if (address == 0x7f000001 || address == CPSMyIp) {
        mac = CPSMyMac;
    } else if (is_broadcast(address) != 0 || is_multicast(address) != FALSE) {
        mac = gMacBroadcast;
    } else {
        for (index = 0; index < 8; index++) {
            if (address == gArpCache[index].mIp) {
                tick = OS_GetTick() >> 16;
                gArpCache[index].mWhen = tick;
                mac = gArpCache[index].mMac;
                break;
            }
        }
    }
    OS_RestoreInterrupts(interruptState);
    return mac;
}

// An ARP request in its Ethernet frame, byte by byte.
struct ArpRequestFrame {
    /* 00 */ u8 mDestMac[6];
    /* 06 */ u8 mSourceMac[6];
    /* 0c */ u16 mFrameType;
    /* 0e */ u8 mHardwareTypeHigh;
    /* 0f */ u8 mHardwareType;
    /* 10 */ u8 mProtocolType;
    /* 11 */ u8 mProtocolTypeLow;
    /* 12 */ u16 mAddressLengths;
    /* 14 */ u8 mOpcodeHigh;
    /* 15 */ u8 mOpcode;
    /* 16 */ u8 mSenderMac[6];
    /* 1c */ u16 mSenderIpHigh;
    /* 1e */ u16 mSenderIpLow;
    /* 20 */ u8 mTargetMac[6];
    /* 26 */ u16 mTargetIpHigh;
    /* 28 */ u16 mTargetIpLow;
};

void send_arprequest(u32 address) {
    struct ArpRequestFrame frame;
    u32 myIp;

    MI_CpuFill8(&frame, 0, sizeof(frame));
    MI_CpuFill8(&frame, 0xff, 6);
    MI_CpuCopy8(CPSMyMac, frame.mSourceMac, sizeof(frame.mSourceMac));
    frame.mFrameType = FRAME_TYPE_ARP_SWAPPED;
    frame.mHardwareType = ARP_HARDWARE_ETHERNET;
    frame.mProtocolType = ARP_PROTOCOL_IPV4_SWAPPED;
    frame.mAddressLengths = ARP_ADDRESS_LENGTHS;
    frame.mOpcode = ARP_OPERATION_REQUEST;
    MI_CpuCopy8(CPSMyMac, frame.mSenderMac, sizeof(frame.mSenderMac));
    myIp = CPSMyIp;
    frame.mSenderIpHigh = ((u16) (myIp >> 16) >> 8) | ((u16) (myIp >> 16) << 8);
    frame.mSenderIpLow = ((u16) myIp >> 8) | ((u16) myIp << 8);
    frame.mTargetIpHigh = ((u16) (address >> 16) >> 8) | ((u16) (address >> 16) << 8);
    frame.mTargetIpLow = ((u16) address >> 8) | ((u16) address << 8);
    send_packet(&frame, 0x2a, 0, 0);
}

u8 *arprequest(u32 address) {
    u32 outerRetry;
    u32 innerRetry;
    u8 *mac;

    for (outerRetry = 0; outerRetry < 8; outerRetry++) {
        send_arprequest(address);
        for (innerRetry = 0; innerRetry < 0x14; innerRetry++) {
            if (CPSMyIp == 0) {
                return 0;
            }
            OS_Sleep(0x64);
            mac = inq_arpcache(address);
            if (mac != 0) {
                return mac;
            }
        }
    }
    return 0;
}

void reg_arpcache(u8 *mac, u32 address, u32 allowNewEntry) {
    u16 now;
    u32 victimIndex;
    u16 maxAge;
    u32 index;
    struct CPSArpCache *entry;

    if (address == 0x7f000001 || address == CPSMyIp || ip_islocal(address) == 0 || is_multicast(address) != 0) {
        return;
    }
    now = OS_GetTick() >> 16;
    for (index = 0; index < 8; index++) {
        if (address == gArpCache[index].mIp) {
            gArpCache[index].mWhen = now;
            MI_CpuCopy8(mac, gArpCache[index].mMac, sizeof(gArpCache[index].mMac));
            return;
        }
    }
    if (allowNewEntry != 0) {
        maxAge = 0;
        victimIndex = 0;
        for (index = 0, entry = gArpCache; index < 8; index++) {
            if (entry->mIp == 0) {
                victimIndex = index;
                break;
            }
            if ((s16) (now - entry->mWhen) > maxAge) {
                maxAge = now - entry->mWhen;
                victimIndex = index;
            }
            entry++;
        }
        gArpCache[victimIndex].mIp = address;
        MI_CpuCopy8(mac, gArpCache[victimIndex].mMac, sizeof(gArpCache[victimIndex].mMac));
        gArpCache[victimIndex].mWhen = now;
    }
}

void send_ether(u8 *header, u32 headerLength, void *body, u32 bodyLength, u32 addressTo, u16 type) {
    u8 *destMac;

    *(u16 *) (header - 2) = (type >> 8) | (type << 8);
    if (is_multicast(addressTo) == FALSE) {
        addressTo = get_targetip(addressTo);
        if (addressTo == 0) {
            return;
        }
        destMac = inq_arpcache(addressTo);
        if (destMac == NULL) {
            destMac = arprequest(addressTo);
        }
        if (destMac == NULL) {
            return;
        }
        MI_CpuCopy8(destMac, header - 0xe, 6);
    } else {
        header[-0xe] = 1;
        header[-0xd] = 0;
        header[-0xc] = 0x5e;
        header[-0xb] = (addressTo >> 16) & 0x7f;
        header[-0xa] = addressTo >> 8;
        header[-9] = addressTo;
    }
    MI_CpuCopy8(CPSMyMac, header - 8, sizeof(CPSMyMac));
    send_packet(header - 0xe, headerLength + 0xe, body, bodyLength);
}

void put_in_buffer(const void *sourceAddress, const void *destAddress, u8 *firstBuffer, u32 firstSize,
                   void *secondBuffer, u32 secondSize);

void send_ip_frag(void *header, s32 headerLength, void *body, s32 bodyLength, u32 addressTo, s32 offset) {
    IpHeader *ipHeader = header;
    u8 *headerBytes = header;
    u16 fieldValue;
    u32 interruptState;

    fieldValue = headerLength + 0x14 + bodyLength;
    ipHeader[-1].mTotalLength = (fieldValue >> 8) | (fieldValue << 8);
    fieldValue = offset;
    ipHeader[-1].mFragOffset = (fieldValue >> 8) | (fieldValue << 8);
    ipHeader[-1].mChecksum = 0;
    fieldValue = calc_checksum(ipHeader - 1, 0x14);
    ipHeader[-1].mChecksum = (fieldValue >> 8) | (fieldValue << 8);
    if (addressTo != 0x7f000001 && addressTo != CPSMyIp) {
        send_ether(headerBytes - 0x14, headerLength + 0x14, body, bodyLength, addressTo, FRAME_TYPE_IPV4);
    }
    if (addressTo == 0x7f000001 || addressTo == CPSMyIp || is_multicast(addressTo) != FALSE) {
        MI_CpuCopy8(gIpv4LlcSnapHeader, headerBytes - 0x1c, 8);
        interruptState = OS_DisableInterrupts();
        put_in_buffer(CPSMyMac, CPSMyMac, headerBytes - 0x1c, headerLength + 0x1c, body, bodyLength);
        OS_RestoreInterrupts(interruptState);
    }
}

void send_ip(void *header, s32 headerLength, void *body, u32 bodyLength, u32 addressTo, u8 protocol) {
    u16 offset;
    s32 ipId;
    u16 sourceHigh;
    u16 destHigh;
    u16 sourceLow;
    u16 destLow;
    u32 headerRemaining;
    u8 *bodyCursor;
    u32 bodyRemaining;
    u8 *headerCursor;
    s32 chunkLength;
    IpHeader *ipHeader = header;

    ipHeader[-1].mVersionIhl = IP_VERSION_IHL_PLAIN;
    offset = 0;
    ipHeader[-1].mTos = offset;
    gIpId = gIpId + 1;
    ipId = gIpId;
    ipHeader[-1].mIdentifier = (ipId >> 8) | (ipId << 8);
    ipHeader[-1].mTtl = 0x80;
    ipHeader[-1].mProtocol = protocol;
    sourceHigh = CPSMyIp >> 0x10;
    ipHeader[-1].mSourceAddressHigh = (sourceHigh >> 8) | (sourceHigh << 8);
    destHigh = addressTo >> 0x10;
    sourceLow = CPSMyIp;
    destLow = addressTo;
    ipHeader[-1].mSourceAddressLow = (sourceLow >> 8) | (sourceLow << 8);
    headerRemaining = headerLength;
    ipHeader[-1].mDestAddressHigh = (destHigh >> 8) | (destHigh << 8);
    bodyCursor = body;
    bodyRemaining = bodyLength;
    ipHeader[-1].mDestAddressLow = (destLow >> 8) | (destLow << 8);
    if (headerRemaining > 0x5c8) {
        headerCursor = header;
        while (headerRemaining > 0x5c8) {
            send_ip_frag(header, 0, headerCursor, 0x5c8, addressTo, offset | 0x2000);
            headerCursor += 0x5c8;
            headerRemaining -= 0x5c8;
            offset += 0xb9;
        }
        if (headerRemaining != 0) {
            if (bodyRemaining != 0) {
                send_ip_frag(header, 0, headerCursor, headerRemaining, addressTo, offset | 0x2000);
            } else {
                send_ip_frag(header, 0, headerCursor, headerRemaining, addressTo, offset);
            }
            offset += headerRemaining >> 3;
            headerRemaining = 0;
        }
    }
    if ((headerRemaining + bodyRemaining) > 0x5c8) {
        do {
            chunkLength = 0x5c8 - headerRemaining;
            send_ip_frag(header, headerRemaining, bodyCursor, chunkLength, addressTo, offset | 0x2000);
            bodyRemaining -= chunkLength;
            headerRemaining = 0;
            bodyCursor += chunkLength;
            offset += 0xb9;
        } while (bodyRemaining > 0x5c8);
    }
    if (headerRemaining + bodyRemaining == 0) {
        return;
    }
    send_ip_frag(header, headerRemaining, bodyCursor, bodyRemaining, addressTo, offset);
}

struct PingFrame {
    /* 00 */ u8 mMacAddresses[0xc];
    /* 0c */ u16 mEtherType;
    /* 0e */ IpHeader mIp;
    /* 22 */ u16 mTypeAndCode;
    /* 24 */ u16 mChecksum;
    /* 26 */ u16 mIdentifier;
    /* 28 */ u16 mSequence;
};

void send_ping(void *pattern, u32 length, CPSSoc *socket) {
    static u16 pingSequence;
    struct PingFrame *sendBuffer;
    u16 sequence;
    s32 invertedChecksum;

    sendBuffer = (struct PingFrame *) socket->mSendBuffer.mStart;
    sendBuffer->mTypeAndCode = ICMP_TYPE_ECHO_REQUEST;
    sendBuffer->mIdentifier = (u32) OSi_ThreadInfo.mCurrentThread;
    sequence = pingSequence++;
    sendBuffer->mChecksum = 0;
    socket->mLocalPort = sequence;
    sendBuffer->mSequence = sequence;
    invertedChecksum =
        invert_checksum(calc_checksum_do(pattern, length, calc_checksum_do(&sendBuffer->mTypeAndCode, 8, 0)));
    sendBuffer->mChecksum = (invertedChecksum >> 8) | (invertedChecksum << 8);
    send_ip(&sendBuffer->mTypeAndCode, 8, pattern, length, socket->mRemoteIp, IP_PROTOCOL_ICMP);
}

u16 gMyMss;
u16 gIpId;
// The addresses, length and protocol a UDP checksum also covers.
struct IpPseudoHeader {
    /* 0 */ u16 mSourceIpHigh;
    /* 2 */ u16 mSourceIpLow;
    /* 4 */ u16 mDestIpHigh;
    /* 6 */ u16 mDestIpLow;
    /* 8 */ u16 mProtocol;
    /* a */ u16 mLength;
};

// A send buffer up to the UDP header.
struct UdpFrame {
    // the Ethernet header and the start of the IP header
    /* 00 */ u8 mLinkHeaders[0x16];
    /* 16 */ struct IpPseudoHeader mPseudoHeader;
    /* 22 */ UdpHeader mUdp;
};

void send_udp(void *data, s32 length, struct CPSSoc *socket) {
    u16 sourceHigh;
    struct UdpFrame *sendBuffer;
    UdpHeader *udpHeader;
    u16 sourceLow;
    u16 destHigh;
    u16 udpLength;
    u16 destLow;
    s32 destPort;
    s32 sourcePort;
    s32 invertedChecksum;

    sourceHigh = CPSMyIp >> 0x10;
    sendBuffer = (struct UdpFrame *) socket->mSendBuffer.mStart;
    udpHeader = &sendBuffer->mUdp;
    ((struct IpPseudoHeader *) udpHeader)[-1].mSourceIpHigh = (sourceHigh >> 8) | (sourceHigh << 8);
    sourceLow = CPSMyIp;
    ((struct IpPseudoHeader *) udpHeader)[-1].mSourceIpLow = (sourceLow >> 8) | (sourceLow << 8);
    destHigh = socket->mRemoteIp >> 0x10;
    ((struct IpPseudoHeader *) udpHeader)[-1].mDestIpHigh = (destHigh >> 8) | (destHigh << 8);
    udpLength = length + 8;
    destLow = socket->mRemoteIp;
    ((struct IpPseudoHeader *) udpHeader)[-1].mDestIpLow = (destLow >> 8) | (destLow << 8);
    ((struct IpPseudoHeader *) udpHeader)[-1].mProtocol = IP_PROTOCOL_UDP_SWAPPED;
    udpHeader->mLength = (udpLength >> 8) | (udpLength << 8);
    ((struct IpPseudoHeader *) udpHeader)[-1].mLength = udpHeader->mLength;
    destPort = socket->mRemotePort;
    udpHeader->mDestPort = (destPort >> 8) | (destPort << 8);
    sourcePort = socket->mLocalPort;
    sendBuffer->mUdp.mSourcePort = (sourcePort >> 8) | (sourcePort << 8);
    udpHeader->mChecksum = 0;
    invertedChecksum =
        invert_checksum(calc_checksum_do(data, length,
                                         calc_checksum_do((struct IpPseudoHeader *) udpHeader - 1,
                                                          sizeof(struct IpPseudoHeader) + sizeof(*udpHeader), 0)));
    udpHeader->mChecksum = (invertedChecksum >> 8) | (invertedChecksum << 8);
    send_ip(udpHeader, 8, data, length, socket->mRemoteIp, IP_PROTOCOL_UDP);
}

static inline u16 SwapEndian16(u16 value) {
    return (value >> 8) | (value << 8);
}

void send_tcp(const u8 *data, u32 length, CPSSoc *socket, u32 flag, u16 urgent) {
    TcpHeader *tcp;
    u32 tcpHeaderSize;
    u32 tcpLength;
    u16 invertedChecksum;
    u32 pseudoSum;

    if (socket->mState == SOCKET_STATE_CLOSED) {
        return;
    }
    if (OSi_ThreadInfo.mCurrentThread == &gTcpipThread) {
        tcp = (TcpHeader *) (gTcpipThreadHeaderBuffer + 0x22);
    } else {
        tcp = (TcpHeader *) (socket->mSendBuffer.mStart + 0x22);
    }
    tcpHeaderSize = flag & SEGMENT_FLAG_SYN ? 0x18 : 0x14;
    tcpLength = tcpHeaderSize + length;
    ((struct IpPseudoHeader *) tcp)[-1].mSourceIpHigh = SwapEndian16(CPSMyIp >> 16);
    ((struct IpPseudoHeader *) tcp)[-1].mSourceIpLow = SwapEndian16(CPSMyIp);
    ((struct IpPseudoHeader *) tcp)[-1].mDestIpHigh = SwapEndian16(socket->mRemoteIp >> 16);
    ((struct IpPseudoHeader *) tcp)[-1].mDestIpLow = SwapEndian16(socket->mRemoteIp);
    ((struct IpPseudoHeader *) tcp)[-1].mProtocol = IP_PROTOCOL_TCP_SWAPPED;
    ((struct IpPseudoHeader *) tcp)[-1].mLength = SwapEndian16(tcpLength);
    tcp->mSourcePort = SwapEndian16(socket->mLocalPort);
    tcp->mDestPort = SwapEndian16(socket->mRemotePort);
    tcp->mSeqNoHigh = SwapEndian16(socket->mSeqNo >> 16);
    tcp->mSeqNoLow = SwapEndian16(socket->mSeqNo);
    tcp->mAckNoHigh = SwapEndian16(socket->mAckNo >> 16);
    tcp->mAckNoLow = SwapEndian16(socket->mAckNo);
    tcp->mDataOffset = (tcpHeaderSize >> 2) << 4;
    tcp->mFlags = flag;
    tcp->mWindow = SwapEndian16(socket->mReceiveBuffer.mSize - socket->mReceiveBufferLength);
    tcp->mChecksum = 0;
    tcp->mUrgent = 0;
    if (flag & SEGMENT_FLAG_SYN) {
        tcp->mMssOptionHigh = SwapEndian16((gMyMss + 0x2040000u) >> 16);
        tcp->mMssOptionLow = SwapEndian16(gMyMss + 0x2040000);
    }
    pseudoSum = calc_checksum_do((struct IpPseudoHeader *) tcp - 1, tcpHeaderSize + 0xc, 0);
    invertedChecksum = invert_checksum(calc_checksum_do(data, length, pseudoSum));
    tcp->mChecksum = SwapEndian16(invertedChecksum);
    send_ip(tcp, tcpHeaderSize, data, length, socket->mRemoteIp, IP_PROTOCOL_TCP);
    socket->mSeqNo += length;
    if (flag & (SEGMENT_FLAG_FIN | SEGMENT_FLAG_SYN)) {
        socket->mSeqNo++;
    }
}

void reply_arp(struct ArpPacket *packet) {
    packet->mOperation = ARP_OPERATION_REPLY_SWAPPED;
    MI_CpuCopy8(packet->mSenderMac, packet->mTargetMac, 10);
    MI_CpuCopy8(CPSMyMac, packet->mSenderMac, sizeof(packet->mSenderMac));
    packet->mSenderAddressHigh = ((u16) (CPSMyIp >> 16) >> 8) | ((u16) (CPSMyIp >> 16) << 8);
    packet->mSenderAddressLow = ((u16) CPSMyIp >> 8) | ((u16) CPSMyIp << 8);
    MI_CpuCopy8(packet->mTargetMac, (u8 *) packet - 0xe, sizeof(packet->mTargetMac));
    MI_CpuCopy8(CPSMyMac, (u8 *) packet - 8, sizeof(CPSMyMac));
    send_packet((u8 *) packet - 0xe, 0x2a, 0, 0);
}

void dispatch_arp(struct ArpPacket *packet, u32 length) {
    u32 operation;
    u32 fromUs;
    u32 toUs;
    u32 ownAddress;
    u32 senderAddress;

    if (length < 0x1c) {
        return;
    }
    if (maccmp(packet->mSenderMac, CPSMyMac) == 0) {
        return;
    }
    if (CPSMyIp == 0) {
        return;
    }
    if (packet->mHardwareType != ARP_HARDWARE_ETHERNET_SWAPPED) {
        return;
    }
    if (packet->mProtocolType != ARP_PROTOCOL_IPV4_SWAPPED) {
        return;
    }
    if (packet->mAddressLengths != ARP_ADDRESS_LENGTHS) {
        return;
    }
    operation = (u16) ((packet->mOperation >> 8) | (packet->mOperation << 8));
    if (operation != ARP_OPERATION_REQUEST && operation != ARP_OPERATION_REPLY) {
        return;
    }
    senderAddress = ((u16) ((packet->mSenderAddressHigh >> 8) | (packet->mSenderAddressHigh << 8)) << 16) |
                    (u16) ((packet->mSenderAddressLow >> 8) | (packet->mSenderAddressLow << 8));
    ownAddress = CPSMyIp;
    if (senderAddress == ownAddress) {
        fromUs = 1;
    } else {
        fromUs = 0;
    }
    if (ownAddress == (((u16) ((packet->mTargetAddressHigh >> 8) | (packet->mTargetAddressHigh << 8)) << 16) |
                       (u16) ((packet->mTargetAddressLow >> 8) | (packet->mTargetAddressLow << 8)))) {
        toUs = 1;
    } else {
        toUs = 0;
    }
    if (fromUs == 0) {
        reg_arpcache(packet->mSenderMac, senderAddress, toUs);
    }
    if (operation == ARP_OPERATION_REQUEST && toUs != 0) {
        reply_arp(packet);
        return;
    }
    if (operation == ARP_OPERATION_REPLY && toUs != 0 && fromUs != 0) {
        gIpConflict = 1;
    }
}

void reply_icmp(IpHeader *ipHeader, IcmpHeader *icmp, u32 length) {
    u32 senderAddress;
    u32 targetAddress;
    u16 checksum;

    senderAddress = ((u16) ((ipHeader->mSourceAddressHigh >> 8) | (ipHeader->mSourceAddressHigh << 8)) << 16) |
                    (u16) ((ipHeader->mSourceAddressLow >> 8) | (ipHeader->mSourceAddressLow << 8));
    targetAddress = get_targetip(senderAddress);
    if (targetAddress == 0) {
        return;
    }
    if (inq_arpcache(targetAddress) == NULL) {
        send_arprequest(targetAddress);
        return;
    }
    icmp->mType = ICMP_TYPE_ECHO_REPLY;
    icmp->mChecksum = 0;
    checksum = calc_checksum(icmp, length);
    icmp->mChecksum = (checksum >> 8) | (checksum << 8);
    send_ip(icmp, length, NULL, 0,
            ((u16) ((ipHeader->mSourceAddressHigh >> 8) | (ipHeader->mSourceAddressHigh << 8)) << 16) |
                (u16) ((ipHeader->mSourceAddressLow >> 8) | (ipHeader->mSourceAddressLow << 8)),
            IP_PROTOCOL_ICMP);
}

void process_icmp_reply(IpHeader *ipHeader, IcmpHeader *icmp, u32 length) {
    OSThread *thread;
    CPSSoc *socket;
    u32 interruptState;

    interruptState = OS_DisableInterrupts();
    for (thread = OSi_ThreadInfo.mListHead; thread != NULL; thread = thread->mNext) {
        socket = thread->mSpecific[0];
        if (socket == NULL || socket->mThread == NULL || socket->mState != SOCKET_STATE_PING ||
            (u16) (u32) socket->mThread != icmp->mIdentifier) {
            continue;
        }
        if (socket->mLocalPort != icmp->mSequence || socket->mReceiveBufferLength != 0) {
            continue;
        }
        if (socket->mRemoteIp !=
            (((u16) ((ipHeader->mSourceAddressHigh >> 8) | (ipHeader->mSourceAddressHigh << 8)) << 16) |
             (u16) ((ipHeader->mSourceAddressLow >> 8) | (ipHeader->mSourceAddressLow << 8)))) {
            continue;
        }
        length -= 8;
        if (length > socket->mReceiveBuffer.mSize) {
            socket->mReceiveBufferLength = socket->mReceiveBuffer.mSize;
        } else {
            socket->mReceiveBufferLength = length;
        }
        MI_CpuCopy8(icmp + 1, socket->mReceiveBuffer.mStart, socket->mReceiveBufferLength);
        if (socket->mBlockType == SOCKET_BLOCK_DATAGRAM) {
            socket->mBlockType = SOCKET_BLOCK_NONE;
            OS_WakeupThreadDirect(socket->mThread);
        }
        break;
    }
    OS_RestoreInterrupts(interruptState);
}

BOOL valid_IP(int sourceAddress, int destAddress) {
    if ((((sourceAddress != 0) && (sourceAddress != -1)) && (destAddress != 0)) && (destAddress != -1)) {
        return TRUE;
    }
    return FALSE;
}

void dispatch_icmp(IpHeader *ipHeader, IcmpHeader *icmp, s32 length) {
    if (calc_checksum(icmp, length) == 0xffff) {
        if (valid_IP(((u16) ((ipHeader->mSourceAddressHigh >> 8) | (ipHeader->mSourceAddressHigh << 8)) << 16) |
                         (u16) ((ipHeader->mSourceAddressLow >> 8) | (ipHeader->mSourceAddressLow << 8)),
                     ((u16) ((ipHeader->mDestAddressHigh >> 8) | (ipHeader->mDestAddressHigh << 8)) << 16) |
                         (u16) ((ipHeader->mDestAddressLow >> 8) | (ipHeader->mDestAddressLow << 8))) != 0) {
            switch (icmp->mType) {
                case ICMP_TYPE_ECHO_REPLY:
                    process_icmp_reply(ipHeader, icmp, length);
                    break;
                case ICMP_TYPE_ECHO_REQUEST:
                    reply_icmp(ipHeader, icmp, length);
                    break;
            }
        }
    }
}

CPSSoc *check_listener(const IpHeader *ipHeader, const TcpHeader *tcpHeader) {
    CPSSoc *socket;
    OSThread *thread;

    for (thread = OSi_ThreadInfo.mListHead; thread != NULL; thread = thread->mNext) {
        socket = thread->mSpecific[0];
        if (socket == NULL || socket->mThread == NULL || socket->mState != SOCKET_STATE_LISTENING ||
            socket->mLocalPort != (u16) ((tcpHeader->mDestPort >> 8) | (tcpHeader->mDestPort << 8))) {
            continue;
        }
        if (socket->mRemotePort != 0 &&
            socket->mRemotePort != (u16) ((tcpHeader->mSourcePort >> 8) | (tcpHeader->mSourcePort << 8))) {
            continue;
        }
        if (socket->mRemoteIp != 0 &&
            socket->mRemoteIp !=
                (((u16) ((ipHeader->mSourceAddressHigh >> 8) | (ipHeader->mSourceAddressHigh << 8)) << 16) |
                 (u16) ((ipHeader->mSourceAddressLow >> 8) | (ipHeader->mSourceAddressLow << 8)))) {
            continue;
        }
        return socket;
    }
    return NULL;
}

BOOL check_socket(const IpHeader *ipHeader, const TcpHeader *tcpHeader, const CPSSoc *socket) {
    u32 matches = 0;
    u32 remotePortMatches = 0;
    u32 localPortMatches = 0;
    u32 isStreamSocket = 0;

    if (socket->mState != SOCKET_STATE_DATAGRAM && socket->mState != SOCKET_STATE_PING) {
        isStreamSocket = 1;
    }
    if (isStreamSocket != 0) {
        if (socket->mLocalPort == (u16) ((tcpHeader->mDestPort >> 8) | (tcpHeader->mDestPort << 8))) {
            localPortMatches = 1;
        }
    }
    if (localPortMatches != 0) {
        if (socket->mRemotePort == (u16) ((tcpHeader->mSourcePort >> 8) | (tcpHeader->mSourcePort << 8))) {
            remotePortMatches = 1;
        }
    }
    if (remotePortMatches != 0) {
        if (socket->mRemoteIp ==
            (((u16) ((ipHeader->mSourceAddressHigh >> 8) | (ipHeader->mSourceAddressHigh << 8)) << 16) |
             (u16) ((ipHeader->mSourceAddressLow >> 8) | (ipHeader->mSourceAddressLow << 8)))) {
            matches = 1;
        }
    }
    return matches;
}

CPSSoc *find_socket(const IpHeader *ipHeader, const TcpHeader *tcpHeader) {
    CPSSoc *socket;
    OSThread *thread;

    thread = OSi_ThreadInfo.mListHead;
    while (thread != NULL) {
        socket = thread->mSpecific[0];
        if (socket != NULL && socket->mThread != NULL && check_socket(ipHeader, tcpHeader, socket) != FALSE) {
            return socket;
        }
        thread = thread->mNext;
    }
    return NULL;
}

void parse_mss(const TcpHeader *tcpHeader, CPSSoc *socket) {
    const u8 *options;
    s32 optionsLength;
    s32 remaining;
    s32 skipLength;
    u8 optionKind;

    socket->mRemoteMss = TCP_DEFAULT_MSS;
    optionsLength = (tcpHeader->mDataOffset & DATA_OFFSET_FIELD_MASK) / 4 - 0x14;
    options = (const u8 *) tcpHeader + 0x14;
    remaining = optionsLength - 1;
    if (optionsLength != 0) {
        do {
            optionKind = *options++;
            if (optionKind == 0) {
                break;
            }
            if (optionKind != 1) {
                if (optionKind == 2) {
                    socket->mRemoteMss = (options[1] << 8) | options[2];
                    options += 3;
                    remaining -= 3;
                } else {
                    skipLength = options[0] - 1;
                    remaining -= skipLength;
                    options += skipLength;
                }
            }
        } while (remaining-- != 0);
    }
}

u32 no_need_inq(u32 address) {
    u32 target;

    target = get_targetip(address);
    if (target == 0) {
        return 1;
    }
    return (u32) inq_arpcache(target);
}

void tcp_send_handshake(CPSSoc *socket, u32 flag, u16 urgent) {
    if (no_need_inq(socket->mRemoteIp) != 0 || OSi_ThreadInfo.mCurrentThread != &gTcpipThread) {
        send_tcp(NULL, 0, socket, flag, urgent);
    } else {
        send_arprequest(get_targetip(socket->mRemoteIp));
    }
}

void tcp_send_ack(void *socket, u16 urgent) {
    tcp_send_handshake(socket, SEGMENT_FLAG_ACK, urgent);
}

void tcp_send_finack(void *socket, u16 urgent) {
    tcp_send_handshake(socket, SEGMENT_FLAG_FIN | SEGMENT_FLAG_ACK, urgent);
}

void tcp_send_rst(IpHeader *ipHeader, TcpHeader *tcpHeader, u32 length, u16 urgent) {
    CPSSoc *socket;

    socket = &gTmpSoc;
    MI_CpuFill8(socket, 0, sizeof(*socket));
    gTmpSoc.mLocalPort = (tcpHeader->mDestPort >> 8) | (tcpHeader->mDestPort << 8);
    gTmpSoc.mRemotePort = (tcpHeader->mSourcePort >> 8) | (tcpHeader->mSourcePort << 8);
    gTmpSoc.mRemoteIp = ((u16) ((ipHeader->mSourceAddressHigh >> 8) | (ipHeader->mSourceAddressHigh << 8)) << 16) |
                        (u16) ((ipHeader->mSourceAddressLow >> 8) | (ipHeader->mSourceAddressLow << 8));
    if ((tcpHeader->mFlags & SEGMENT_FLAG_ACK) != 0) {
        socket->mSeqNo = ((u16) ((tcpHeader->mAckNoHigh >> 8) | (tcpHeader->mAckNoHigh << 8)) << 16) |
                         (u16) ((tcpHeader->mAckNoLow >> 8) | (tcpHeader->mAckNoLow << 8));
        tcp_send_handshake(socket, SEGMENT_FLAG_RST, urgent);
        return;
    }
    socket->mSeqNo = 0;
    socket->mAckNo = length + (((u16) ((tcpHeader->mSeqNoHigh >> 8) | (tcpHeader->mSeqNoHigh << 8)) << 16) |
                               (u16) ((tcpHeader->mSeqNoLow >> 8) | (tcpHeader->mSeqNoLow << 8)));
    if ((tcpHeader->mFlags & (SEGMENT_FLAG_FIN | SEGMENT_FLAG_SYN)) != 0) {
        socket->mAckNo++;
    }
    tcp_send_handshake(socket, SEGMENT_FLAG_RST | SEGMENT_FLAG_ACK, urgent);
}

void dt_syn_listen(IpHeader *ipHeader, TcpHeader *tcpHeader, CPSSoc *socket) {
    socket->mState = SOCKET_STATE_SYN_RECEIVED;
    socket->mHandshakeStartTime = OS_GetTick() >> 16;
    socket->mLocalIpReal = ((u16) ((ipHeader->mDestAddressHigh >> 8) | (ipHeader->mDestAddressHigh << 8)) << 16) |
                           (u16) ((ipHeader->mDestAddressLow >> 8) | (ipHeader->mDestAddressLow << 8));
    socket->mRemotePort = (tcpHeader->mSourcePort >> 8) | (tcpHeader->mSourcePort << 8);
    socket->mRemoteIp = ((u16) ((ipHeader->mSourceAddressHigh >> 8) | (ipHeader->mSourceAddressHigh << 8)) << 16) |
                        (u16) ((ipHeader->mSourceAddressLow >> 8) | (ipHeader->mSourceAddressLow << 8));
    socket->mAckNo = (((u16) ((tcpHeader->mSeqNoHigh >> 8) | (tcpHeader->mSeqNoHigh << 8)) << 16) |
                      (u16) ((tcpHeader->mSeqNoLow >> 8) | (tcpHeader->mSeqNoLow << 8))) +
                     1;
    parse_mss(tcpHeader, socket);
    tcp_send_handshake(socket, SEGMENT_FLAG_SYN | SEGMENT_FLAG_ACK, 0);
}

BOOL find_specific_socket(IpHeader *ipHeader, TcpHeader *tcpHeader, u32 length) {
    CPSSoc *socket;

    socket = find_socket(ipHeader, tcpHeader);
    if (socket != NULL) {
        if (socket->mState == SOCKET_STATE_LISTENING) {
            dt_syn_listen(ipHeader, tcpHeader, socket);
        } else if (socket->mState == SOCKET_STATE_SYN_RECEIVED || socket->mState == SOCKET_STATE_ESTABLISHED) {
            socket->mSeqNo--;
            dt_syn_listen(ipHeader, tcpHeader, socket);
        } else {
            tcp_send_rst(ipHeader, tcpHeader, length, 0);
        }
        return TRUE;
    }
    return FALSE;
}

void dt_syn(IpHeader *ipHeader, TcpHeader *tcpHeader, u32 length) {
    CPSSoc *socket;

    if (valid_IP(((u16) ((ipHeader->mSourceAddressHigh >> 8) | (ipHeader->mSourceAddressHigh << 8)) << 16) |
                     (u16) ((ipHeader->mSourceAddressLow >> 8) | (ipHeader->mSourceAddressLow << 8)),
                 ((u16) ((ipHeader->mDestAddressHigh >> 8) | (ipHeader->mDestAddressHigh << 8)) << 16) |
                     (u16) ((ipHeader->mDestAddressLow >> 8) | (ipHeader->mDestAddressLow << 8))) != 0) {
        if (find_specific_socket(ipHeader, tcpHeader, length) == FALSE) {
            socket = check_listener(ipHeader, tcpHeader);
            if (socket != NULL) {
                dt_syn_listen(ipHeader, tcpHeader, socket);
                return;
            }
            OS_YieldThread();
            socket = check_listener(ipHeader, tcpHeader);
            if (socket != NULL) {
                dt_syn_listen(ipHeader, tcpHeader, socket);
            }
        }
    }
}

void dt_synack(IpHeader *ipHeader, TcpHeader *tcpHeader, u32 length) {
    CPSSoc *socket;

    socket = find_socket(ipHeader, tcpHeader);
    if (socket == NULL || socket->mState != SOCKET_STATE_SYN_SENT) {
        tcp_send_rst(ipHeader, tcpHeader, length, 0);
        return;
    }
    OS_YieldThread();
    socket->mAckNo = (((u16) ((tcpHeader->mSeqNoHigh >> 8) | (tcpHeader->mSeqNoHigh << 8)) << 16) |
                      (u16) ((tcpHeader->mSeqNoLow >> 8) | (tcpHeader->mSeqNoLow << 8))) +
                     1;
    socket->mRemoteAckNo = ((u16) ((tcpHeader->mAckNoHigh >> 8) | (tcpHeader->mAckNoHigh << 8)) << 16) |
                           (u16) ((tcpHeader->mAckNoLow >> 8) | (tcpHeader->mAckNoLow << 8));
    socket->mRemoteWin = (tcpHeader->mWindow >> 8) | (tcpHeader->mWindow << 8);
    parse_mss(tcpHeader, socket);
    tcp_send_ack(socket, 0);
    socket->mState = SOCKET_STATE_ESTABLISHED;
    if (socket->mBlockType == SOCKET_BLOCK_CONNECT) {
        socket->mBlockType = SOCKET_BLOCK_NONE;
        OS_WakeupThreadDirect(socket->mThread);
    }
}

void dt_ack(IpHeader *ipHeader, TcpHeader *tcpHeader, u32 length) {
    CPSSoc *socket;
    u32 flags;
    u32 ackSeqOrFitFlag;
    s32 ackNoLow;
    s32 seqNoLow;
    u32 freeSpace;
    u32 interruptState;

    socket = find_socket(ipHeader, tcpHeader);
    if (socket == NULL) {
        tcp_send_rst(ipHeader, tcpHeader, length, 0);
        return;
    }
    ackNoLow = tcpHeader->mAckNoLow;
    ackSeqOrFitFlag = ((u16) ((tcpHeader->mAckNoHigh >> 8) | (tcpHeader->mAckNoHigh << 8)) << 16) |
                      (u16) ((ackNoLow >> 8) | (ackNoLow << 8));
    flags = tcpHeader->mFlags;
    if ((s32) (ackSeqOrFitFlag - socket->mRemoteAckNo) > 0) {
        socket->mRemoteAckNo = ackSeqOrFitFlag;
    }
    seqNoLow = tcpHeader->mSeqNoLow;
    ackSeqOrFitFlag = ((u16) ((tcpHeader->mSeqNoHigh >> 8) | (tcpHeader->mSeqNoHigh << 8)) << 16) |
                      (u16) ((seqNoLow >> 8) | (seqNoLow << 8));
    if (socket->mState == SOCKET_STATE_ESTABLISHED && socket->mAckNo != ackSeqOrFitFlag) {
        tcp_send_ack(socket, 0);
        return;
    }
    socket->mRemoteWin = (tcpHeader->mWindow >> 8) | (tcpHeader->mWindow << 8);
    switch (socket->mState) {
        case SOCKET_STATE_CLOSED:
        case SOCKET_STATE_SYN_SENT:
            tcp_send_rst(ipHeader, tcpHeader, length, 0);
            break;
        case SOCKET_STATE_SYN_RECEIVED:
            socket->mState = SOCKET_STATE_ESTABLISHED;
            if (socket->mBlockType == SOCKET_BLOCK_CONNECT) {
                socket->mBlockType = SOCKET_BLOCK_NONE;
                OS_WakeupThreadDirect(socket->mThread);
            }
            if (length == 0) {
                break;
            }
        case SOCKET_STATE_ESTABLISHED:
            socket->mAckrcvd++;
            freeSpace = socket->mReceiveBuffer.mSize - socket->mReceiveBufferLength;
            if (length > freeSpace) {
                length = freeSpace;
                ackSeqOrFitFlag = 0;
            } else {
                ackSeqOrFitFlag = 1;
            }
            if (length != 0) {
                interruptState = OS_DisableInterrupts();
                MI_CpuCopy8((u8 *) tcpHeader + (tcpHeader->mDataOffset & DATA_OFFSET_FIELD_MASK) / 4,
                            socket->mReceiveBuffer.mStart + socket->mReceiveBufferLength, length);
                socket->mReceiveBufferLength += length;
                socket->mAckNo += length;
                OS_RestoreInterrupts(interruptState);
                if (socket->mBlockType == SOCKET_BLOCK_TCP_DATA) {
                    socket->mBlockType = SOCKET_BLOCK_NONE;
                    OS_WakeupThreadDirect(socket->mThread);
                }
            }
            if (ackSeqOrFitFlag != 0 && (flags & SEGMENT_FLAG_FIN) != 0) {
                socket->mState = SOCKET_STATE_LAST_ACK;
                socket->mAckNo++;
                tcp_send_finack(socket, 0);
                if (length == 0 && socket->mBlockType == SOCKET_BLOCK_TCP_DATA) {
                    socket->mBlockType = SOCKET_BLOCK_NONE;
                    OS_WakeupThreadDirect(socket->mThread);
                }
                break;
            }
            if (length != 0) {
                tcp_send_ack(socket, 0);
            }
            break;
        case SOCKET_STATE_FIN_SENT:
        case SOCKET_STATE_FIN_ACKED:
            if ((flags & SEGMENT_FLAG_FIN) != 0) {
                socket->mAckNo = socket->mAckNo + (length + 1);
                tcp_send_ack(socket, 0);
                socket->mState = SOCKET_STATE_CLOSED;
                if (socket->mBlockType == SOCKET_BLOCK_TCP_DATA) {
                    socket->mBlockType = SOCKET_BLOCK_NONE;
                    OS_WakeupThreadDirect(socket->mThread);
                }
                break;
            }
            if (length != 0) {
                socket->mAckNo += length;
                tcp_send_ack(socket, 0);
            }
            socket->mState = SOCKET_STATE_FIN_ACKED;
            break;
        case SOCKET_STATE_LAST_ACK:
        case SOCKET_STATE_CLOSING:
            socket->mState = SOCKET_STATE_CLOSED;
            if (socket->mBlockType == SOCKET_BLOCK_TCP_DATA) {
                socket->mBlockType = SOCKET_BLOCK_NONE;
                OS_WakeupThreadDirect(socket->mThread);
            }
            break;
        default:
            if ((flags & SEGMENT_FLAG_FIN) != 0) {
                socket->mAckNo++;
            }
            tcp_send_ack(socket, 0);
            break;
    }
    OS_YieldThread();
}

void dt_fin(IpHeader *ipHeader, TcpHeader *tcpHeader, u32 length) {
    CPSSoc *socket;

    socket = find_socket(ipHeader, tcpHeader);
    if (socket == NULL) {
        return;
    }
    switch (socket->mState) {
        case SOCKET_STATE_FIN_SENT:
            socket->mAckNo++;
            tcp_send_ack(socket, 0);
            socket->mState = SOCKET_STATE_CLOSING;
            return;
        case SOCKET_STATE_FIN_ACKED:
            socket->mAckNo++;
            tcp_send_ack(socket, 0);
            socket->mState = SOCKET_STATE_CLOSED;
            if (socket->mBlockType == SOCKET_BLOCK_TCP_DATA) {
                socket->mBlockType = SOCKET_BLOCK_NONE;
                OS_WakeupThreadDirect(socket->mThread);
                return;
            }
            return;
        case SOCKET_STATE_ESTABLISHED:
            socket->mAckNo++;
            tcp_send_finack(socket, 0);
            socket->mState = SOCKET_STATE_LAST_ACK;
            return;
        default:
            tcp_send_rst(ipHeader, tcpHeader, length, 0);
            return;
    }
}

void dt_rst(const IpHeader *ipHeader, const TcpHeader *tcpHeader) {
    CPSSoc *socket;

    socket = find_socket(ipHeader, tcpHeader);
    if (socket != NULL) {
        OS_YieldThread();
        socket->mState = SOCKET_STATE_CLOSED;
        if (socket->mBlockType - SOCKET_BLOCK_CONNECT <= SOCKET_BLOCK_TCP_DATA - SOCKET_BLOCK_CONNECT) {
            socket->mBlockType = SOCKET_BLOCK_NONE;
            OS_WakeupThreadDirect(socket->mThread);
        }
    }
}

void dispatch_tcp(IpHeader *ipHeader, TcpHeader *tcpHeader, s32 length) {
    if (check_tcpudpsum(tcpHeader, length, ipHeader, IP_PROTOCOL_TCP) != FALSE) {
        return;
    }
    length -= (tcpHeader->mDataOffset & DATA_OFFSET_FIELD_MASK) / 4;
    switch (tcpHeader->mFlags & (SEGMENT_FLAG_FIN | SEGMENT_FLAG_SYN | SEGMENT_FLAG_RST | SEGMENT_FLAG_ACK)) {
        case SEGMENT_FLAG_SYN:
            if (tcpHeader->mFlags & (SEGMENT_FLAG_PSH | SEGMENT_FLAG_URG)) {
                return;
            }
            dt_syn(ipHeader, tcpHeader, length);
            return;
        case SEGMENT_FLAG_SYN | SEGMENT_FLAG_ACK:
            if (tcpHeader->mFlags & (SEGMENT_FLAG_PSH | SEGMENT_FLAG_URG)) {
                return;
            }
            dt_synack(ipHeader, tcpHeader, length);
            return;
        case SEGMENT_FLAG_ACK:
        case SEGMENT_FLAG_FIN | SEGMENT_FLAG_ACK:
            dt_ack(ipHeader, tcpHeader, length);
            return;
        case SEGMENT_FLAG_FIN:
            dt_fin(ipHeader, tcpHeader, length);
            return;
        default:
            if (tcpHeader->mFlags & SEGMENT_FLAG_RST) {
                dt_rst(ipHeader, tcpHeader);
                return;
            }
            tcp_send_rst(ipHeader, tcpHeader, length, 0);
            return;
    }
}

void dispatch_udp(IpHeader *ipHeader, UdpHeader *udpHeader, u32 length) {
    OSThread *thread;
    CPSSoc *socket;
    u32 interruptState;

    if (udpHeader->mChecksum != 0 && check_tcpudpsum(udpHeader, length, ipHeader, IP_PROTOCOL_UDP) != FALSE) {
        return;
    }
    interruptState = OS_DisableInterrupts();
    for (thread = OSi_ThreadInfo.mListHead; thread != NULL; thread = thread->mNext) {
        socket = *thread->mSpecific;
        if (socket == NULL || socket->mThread == NULL || socket->mState != SOCKET_STATE_DATAGRAM ||
            socket->mLocalPort != (u16) ((udpHeader->mDestPort >> 8) | (udpHeader->mDestPort << 8))) {
            continue;
        }
        if (socket->mRemotePort != 0 &&
            socket->mRemotePort != (u16) ((udpHeader->mSourcePort >> 8) | (udpHeader->mSourcePort << 8))) {
            continue;
        }
        if (socket->mRemoteIp != 0 && socket->mRemoteIp != IP_BROADCAST_ADDRESS &&
            socket->mRemoteIp !=
                (((u16) ((ipHeader->mSourceAddressHigh >> 8) | (ipHeader->mSourceAddressHigh << 8)) << 16) |
                 (u16) ((ipHeader->mSourceAddressLow >> 8) | (ipHeader->mSourceAddressLow << 8)))) {
            continue;
        }
        socket->mLocalIpReal = ((u16) ((ipHeader->mDestAddressHigh >> 8) | (ipHeader->mDestAddressHigh << 8)) << 16) |
                               (u16) ((ipHeader->mDestAddressLow >> 8) | (ipHeader->mDestAddressLow << 8));
        if (socket->mRemoteIp == 0) {
            socket->mRemoteIp =
                ((u16) ((ipHeader->mSourceAddressHigh >> 8) | (ipHeader->mSourceAddressHigh << 8)) << 16) |
                (u16) ((ipHeader->mSourceAddressLow >> 8) | (ipHeader->mSourceAddressLow << 8));
            socket->mRemotePort = (udpHeader->mSourcePort >> 8) | (udpHeader->mSourcePort << 8);
        }
        if (socket->mReceiveBufferLength != 0) {
            break;
        }
        if (length - 8 > socket->mReceiveBuffer.mSize) {
            socket->mReceiveBufferLength = socket->mReceiveBuffer.mSize;
        } else {
            socket->mReceiveBufferLength = length - 8;
        }
        MI_CpuCopy8(udpHeader + 1, socket->mReceiveBuffer.mStart, socket->mReceiveBufferLength);
        if (socket->mBlockType == SOCKET_BLOCK_DATAGRAM) {
            socket->mBlockType = SOCKET_BLOCK_NONE;
            OS_WakeupThreadDirect(socket->mThread);
            break;
        }
        if (socket->mUdpreadCallback != NULL &&
            socket->mUdpreadCallback(socket->mReceiveBuffer.mStart, socket->mReceiveBufferLength, socket) != 0) {
            socket->mReceiveBufferLength = 0;
        }
        break;
    }
    OS_RestoreInterrupts(interruptState);
}

IpHeader *check_frag(IpHeader *packet, u32 *fragmented) {
    u16 idOrTotalLength;
    u32 headerLength;
    u32 i;
    u32 fragField;
    struct CPSFragTable *freeSlot = NULL;
    struct CPSFragTable *slot;
    u32 fragmentBytes;
    u32 fragOffset;
    u32 size;
    u32 fragEnd;
    u32 fragCount;
    u16 last;
    u32 j;
    u32 coveredUpTo;
    u32 sourceAddress;
    IpHeader *rebuilt;

    *fragmented = 0;
    fragField = (u16) ((packet->mFragOffset >> 8) | (packet->mFragOffset << 8));
    if ((fragField & 0x3fff) == 0) {
        return packet;
    }
    headerLength = (packet->mVersionIhl & IP_IHL_MASK) * 4;
    sourceAddress = ((u16) ((packet->mSourceAddressHigh >> 8) | (packet->mSourceAddressHigh << 8)) << 16) |
                    (u16) ((packet->mSourceAddressLow >> 8) | (packet->mSourceAddressLow << 8));
    idOrTotalLength = packet->mIdentifier;
    for (i = 0, slot = gFragTable; i < 8; i++, slot++) {
        if (slot->mFrags != 0 && slot->mIpFrom == sourceAddress && slot->mId == idOrTotalLength) {
            break;
        }
        if (slot->mFrags == 0 && freeSlot == NULL) {
            freeSlot = slot;
        }
    }
    fragmentBytes = (u16) ((packet->mTotalLength >> 8) | (packet->mTotalLength << 8)) - headerLength;
    fragOffset = fragField & 0x1fff;
    size = fragmentBytes + fragOffset * 8;
    if (i == 8) {
        if (freeSlot == NULL || size > 0x1000) {
            return NULL;
        }
        slot = freeSlot;
        freeSlot->mBuf = CPSiAlloc(headerLength + 0xe + 0x1000);
        if (freeSlot->mBuf == NULL) {
            return NULL;
        }
        freeSlot->mIpFrom = sourceAddress;
        freeSlot->mId = idOrTotalLength;
        freeSlot->mLast = 0;
        freeSlot->mWhen = OS_GetTick() >> 16;
        freeSlot->mOfs0 = freeSlot->mBuf + 0xe + headerLength;
        MI_CpuCopy8(packet, freeSlot->mBuf + 0xe, headerLength);
    }
    if (slot->mFrags == 8 || size > 0x1000) {
        slot->mFrags = 0;
        CPSiFree(slot->mBuf);
        return NULL;
    }
    fragEnd = fragOffset + ((fragmentBytes + 7) >> 3);
    if ((fragField & 0x2000) == 0) {
        slot->mSize = size;
        slot->mLast = fragEnd;
    }
    slot->mFrom[slot->mFrags] = fragOffset;
    slot->mTo[slot->mFrags] = fragEnd;
    slot->mFrags++;
    MI_CpuCopy8((u8 *) packet + headerLength, slot->mOfs0 + fragOffset * 8, fragmentBytes);
    last = slot->mLast;
    if (last == 0) {
        return NULL;
    }
    fragCount = slot->mFrags;
    coveredUpTo = 0;
    for (j = 0; j < fragCount;) {
        if (slot->mFrom[j] <= coveredUpTo && coveredUpTo < slot->mTo[j]) {
            coveredUpTo = slot->mTo[j];
            j = 0;
        } else {
            j++;
        }
    }
    if (coveredUpTo < last) {
        return NULL;
    }
    rebuilt = (IpHeader *) (slot->mBuf + 0xe);
    idOrTotalLength = slot->mSize + (rebuilt->mVersionIhl & IP_IHL_MASK) * 4;
    rebuilt->mTotalLength = (idOrTotalLength >> 8) | (idOrTotalLength << 8);
    slot->mFrags = 0;
    *fragmented = 1;
    return rebuilt;
}

void dispatch_ip(IpHeader *packet, u32 length) {
    u32 mustFree;

    if ((((u16) ((packet->mDestAddressHigh >> 8) | (packet->mDestAddressHigh << 8)) << 16) |
         (u16) ((packet->mDestAddressLow >> 8) | (packet->mDestAddressLow << 8))) !=
        (((u16) ((packet->mSourceAddressHigh >> 8) | (packet->mSourceAddressHigh << 8)) << 16) |
         (u16) ((packet->mSourceAddressLow >> 8) | (packet->mSourceAddressLow << 8)))) {
        if (ip_isme(((u16) ((packet->mDestAddressHigh >> 8) | (packet->mDestAddressHigh << 8)) << 16) |
                    (u16) ((packet->mDestAddressLow >> 8) | (packet->mDestAddressLow << 8))) == 0) {
            return;
        }
        if (length < (u16) ((packet->mTotalLength >> 8) | (packet->mTotalLength << 8))) {
            return;
        }
        if (calc_checksum(packet, (packet->mVersionIhl & IP_IHL_MASK) << 2) != 0xffff) {
            return;
        }
        if (CPSMyIp == (((u16) ((packet->mDestAddressHigh >> 8) | (packet->mDestAddressHigh << 8)) << 16) |
                        (u16) ((packet->mDestAddressLow >> 8) | (packet->mDestAddressLow << 8)))) {
            reg_arpcache((u8 *) packet - 8,
                         ((u16) ((packet->mSourceAddressHigh >> 8) | (packet->mSourceAddressHigh << 8)) << 16) |
                             (u16) ((packet->mSourceAddressLow >> 8) | (packet->mSourceAddressLow << 8)),
                         1);
        }
    }
    packet = check_frag(packet, &mustFree);
    if (packet != NULL) {
        u32 headerLength = (packet->mVersionIhl & IP_IHL_MASK) << 2;
        void *payload = (u8 *) packet + headerLength;
        u32 payloadLength = (u16) ((packet->mTotalLength >> 8) | (packet->mTotalLength << 8)) - headerLength;
        u32 protocol = packet->mProtocol;

        if (protocol == IP_PROTOCOL_UDP) {
            dispatch_udp(packet, payload, payloadLength);
        } else if (CPSMyIp != 0) {
            if (protocol == IP_PROTOCOL_ICMP) {
                dispatch_icmp(packet, payload, payloadLength);
            } else if (protocol == IP_PROTOCOL_TCP) {
                dispatch_tcp(packet, payload, payloadLength);
            }
        }
        if (mustFree != 0) {
            CPSiFree((u8 *) packet - 0xe);
        }
    }
}

void tcpip(void) {
    u32 length;
    EthernetHeader *frame;

    for (;;) {
        frame = (EthernetHeader *) receive_packet(&length);
        if (length > 0x22) {
            switch ((u16) ((frame->mEtherType >> 8) | (frame->mEtherType << 8))) {
                case FRAME_TYPE_IPV4:
                    dispatch_ip(&frame->mIp, length - 0xe);
                    break;
                case FRAME_TYPE_ARP:
                    dispatch_arp(&frame->mArp, length - 0xe);
                    break;
            }
        }
        throw_packet();
    }
}

s32 CPS_SocGetEport(void) {
    s32 inUse;
    OSThread *thread;
    s32 port;
    CPSSoc *socket;
    s32 socketThread;

    do {
        inUse = 0;
        gEport = gEport + 1;
        if (gEport < 0x400 || gEport >= 0x1388) {
            gEport = 0x400;
        }
        thread = OSi_ThreadInfo.mListHead;
        if (OSi_ThreadInfo.mListHead) {
            port = gEport;
            do {
                socket = thread->mSpecific[0];
                if (socket) {
                    socketThread = socket->mThread;
                    if (socketThread != 0 && socket->mLocalPort == port) {
                        inUse = 1;
                        break;
                    }
                }
                thread = thread->mNext;
            } while (thread);
        }
    } while (inUse != 0);
    return gEport;
}

s32 get_seqno(void) {
    CPSiRand32ctx.mX = CPSiRand32ctx.mAdd + CPSiRand32ctx.mMul * CPSiRand32ctx.mX;
    return CPSiRand32ctx.mX >> 32;
}

void CPS_SocRegister(void *socket) {
    OSi_ThreadInfo.mCurrentThread->mSpecific[0] = socket;
}

void CPS_SocUnRegister(void) {
    *OSi_ThreadInfo.mCurrentThread->mSpecific = NULL;
}

void CPS_SocDatagramMode(void) {
    CPSSoc *socket;

    socket = *OSi_ThreadInfo.mCurrentThread->mSpecific;
    if (socket == NULL) {
        return;
    }
    socket->mState = SOCKET_STATE_DATAGRAM;
    socket->mReceiveBufferLength = 0;
}

void CPS_SocBind(int ownPort, u16 remotePort, int remoteAddress) {
    CPSSoc *socket;
    s32 remoteIp;
    remoteIp = remoteAddress;

    socket = OSi_ThreadInfo.mCurrentThread->mSpecific[0];
    if (!socket) {
        return;
    }
    if (remoteIp == 0x7f000001) {
        remoteIp = CPSMyIp;
    }
    socket->mRemotePortBound = remotePort;
    socket->mRemotePort = socket->mRemotePortBound;
    socket->mRemoteIpBound = remoteIp;
    socket->mRemoteIp = remoteIp;
    if (ownPort != 0) {
        socket->mLocalPort = ownPort;
        return;
    }
    socket->mLocalPort = CPS_SocGetEport();
}

void CPS_SocUse(void) {
    OSThread *thread;
    CPSSoc *socket;

    thread = OSi_ThreadInfo.mCurrentThread;
    socket = *thread->mSpecific;
    if (socket == NULL) {
        return;
    }
    socket->mThread = thread;
    socket->mState = SOCKET_STATE_CLOSED;
    socket->mReceiveBufferLength = 0;
    socket->mOutBufferLength = 0;
    socket->mUdpreadCallback = NULL;
}

void CPS_SocRelease(void) {
    CPSSoc *socket;

    socket = *OSi_ThreadInfo.mCurrentThread->mSpecific;
    if (socket != NULL) {
        socket->mThread = NULL;
    }
}

void CPS_SocDup(OSThread *thread) {
    *thread->mSpecific = *OSi_ThreadInfo.mCurrentThread->mSpecific;
}

void CPS_SetUdpCallback(ConnectionReceiveFn callback) {
    CPSSoc *socket;

    socket = *OSi_ThreadInfo.mCurrentThread->mSpecific;
    if (socket != NULL) {
        socket->mUdpreadCallback = callback;
    }
}

s32 CPSi_TcpConnectRaw(CPSSoc *socket) {
    u32 attempt;
    u32 seqNo;
    u32 interruptState;

    seqNo = get_seqno();
    for (attempt = 0; attempt < 3; attempt++) {
        socket->mSeqNo = seqNo;
        socket->mState = SOCKET_STATE_SYN_SENT;
        socket->mHandshakeStartTime = OS_GetTick() >> 16;
        tcp_send_handshake(socket, SEGMENT_FLAG_SYN, 0x18);
        interruptState = OS_DisableInterrupts();
        if (socket->mState == SOCKET_STATE_SYN_SENT && CPSMyIp != 0) {
            socket->mBlockType = SOCKET_BLOCK_CONNECT;
            OS_SleepThread(NULL);
        }
        OS_RestoreInterrupts(interruptState);
        if (socket->mState == SOCKET_STATE_ESTABLISHED) {
            return 0;
        }
        if (CPSMyIp == 0) {
            break;
        }
    }
    return 1;
}

s32 CPS_TcpConnect(void) {
    CPSSoc *socket;

    socket = OSi_ThreadInfo.mCurrentThread->mSpecific[0];
    if (socket) {
        if (socket->mUseHttps != 0) {
            return CPSi_SslConnect(socket);
        }
        return CPSi_TcpConnectRaw(socket);
    }
    return 1;
}

void CPSi_TcpShutdownRaw(CPSSoc *socket) {
    OS_YieldThread();
    if (socket->mState == SOCKET_STATE_SYN_RECEIVED || socket->mState == SOCKET_STATE_ESTABLISHED) {
        tcp_send_finack(socket, 25);
        socket->mState = SOCKET_STATE_FIN_SENT;
        return;
    }
    if (socket->mState != SOCKET_STATE_CLOSED) {
        tcp_send_ack(socket, 26);
    }
}

void CPS_TcpShutdown(void) {
    CPSSoc *socket;

    socket = OSi_ThreadInfo.mCurrentThread->mSpecific[0];
    if (!socket) {
        return;
    }
    if (socket->mUseHttps != 0) {
        CPSi_SslShutdown(socket);
    }
    CPSi_TcpShutdownRaw(socket);
}

void CPS_TcpClose(void) {
    CPSSoc *socket;
    s32 startTick;

    socket = OSi_ThreadInfo.mCurrentThread->mSpecific[0];
    if (!socket) {
        return;
    }
    if (socket->mUseHttps != 0) {
        ResetHttpsState(socket);
    }
    startTick = OS_GetTick() >> 16;
    while (gLinkIsOn() != 0 && socket->mState != SOCKET_STATE_CLOSED && (s32) (OS_GetTick() >> 16) - startTick < 0x27) {
        yield_thread();
    }
    socket->mState = SOCKET_STATE_CLOSED;
}

u8 *udp_read_raw(u32 *length, CPSSoc *socket) {
    u32 received;
    u32 interruptState;

    interruptState = OS_DisableInterrupts();
    while ((received = socket->mReceiveBufferLength) == 0) {
        socket->mBlockType = SOCKET_BLOCK_DATAGRAM;
        OS_SleepThread(NULL);
    }
    OS_RestoreInterrupts(interruptState);
    *length = received;
    return socket->mReceiveBuffer.mStart;
}

u8 *CPSi_TcpReadRaw(u32 *length, CPSSoc *socket) {
    u32 interruptState;
    u32 received;

    if (socket->mReceiveBufferLength == 0 && socket->mState == SOCKET_STATE_ESTABLISHED) {
        interruptState = OS_DisableInterrupts();
        while (socket->mReceiveBufferLength == 0 && socket->mState == SOCKET_STATE_ESTABLISHED) {
            socket->mBlockType = SOCKET_BLOCK_TCP_DATA;
            OS_SleepThread(NULL);
        }
        OS_RestoreInterrupts(interruptState);
    } else {
        OS_YieldThread();
    }
    received = socket->mReceiveBufferLength;
    *length = received;
    return received != 0 ? socket->mReceiveBuffer.mStart : NULL;
}

const u8 *CPS_SocRead(s32 *length) {
    CPSSoc *socket;

    socket = OSi_ThreadInfo.mCurrentThread->mSpecific[0];
    if (socket) {
        if ((u32) ((socket->mState + 0xf6) & 0xff) <= 1) {
            return (udp_read_raw(length, socket));
        }
        if (socket->mUseHttps != 0) {
            return ReadHttpsRecordsUntilBytesReceived(length, socket);
        }
        return ((CPSi_TcpReadRaw(length, socket)));
    }
    *length = 0;
    return 0;
}

void CPSi_SocConsumeRaw(u32 length, CPSSoc *socket) {
    u32 interruptState;
    u32 receiveLength;
    u8 *buffer;
    u8 *source;
    s32 wasFull;

    interruptState = OS_DisableInterrupts();
    receiveLength = socket->mReceiveBufferLength;
    wasFull = receiveLength == socket->mReceiveBuffer.mSize && length != 0;
    if (length >= receiveLength) {
        socket->mReceiveBufferLength = 0;
    } else {
        buffer = socket->mReceiveBuffer.mStart;
        source = buffer;
        source += length;
        socket->mReceiveBufferLength = (receiveLength -= length);
        memmove(buffer, source, receiveLength);
    }
    OS_RestoreInterrupts(interruptState);
    if (socket->mState != SOCKET_STATE_DATAGRAM && socket->mState != SOCKET_STATE_PING &&
        (socket->mReceiveBufferLength == 0 || wasFull != 0)) {
        tcp_send_ack(socket, 0x1b);
    }
}

void CPS_SocConsume(u32 length) {
    CPSSoc *socket;

    socket = OSi_ThreadInfo.mCurrentThread->mSpecific[0];
    if (!socket) {
        return;
    }
    if (socket->mUseHttps != 0) {
        SkipHttpsReceivedBytes(length, socket);
        return;
    }
    CPSi_SocConsumeRaw(length, socket);
}

s32 tcp_write_do(const u8 *buffer, s32 length, CPSSoc *socket, s32 probeFlag) {
    u32 segmentLength;
    u32 window;
    s32 ackCountSaved;
    s32 sendBudget;
    s32 sendBudgetNow;

    if (probeFlag != 0) {
        window = 1;
    } else {
        window = socket->mRemoteWin;
    }
    ackCountSaved = socket->mAckrcvd;
    sendBudget = ackCountSaved * 2 + 4;
    while (length != 0 && socket->mState == SOCKET_STATE_ESTABLISHED) {
        segmentLength = socket->mRemoteMss;
        if (segmentLength >= window) {
            segmentLength = window;
        }
        if (gMyMss < segmentLength) {
            segmentLength = gMyMss;
        }
        if (probeFlag == 0) {
            segmentLength &= ~1;
        }
        if (length < segmentLength) {
            segmentLength = length;
        }
        sendBudgetNow = sendBudget + (socket->mAckrcvd - ackCountSaved);
        ackCountSaved = socket->mAckrcvd;
        sendBudget = sendBudgetNow - 1;
        if (sendBudgetNow == 0) {
            segmentLength = 0;
        }
        if (segmentLength == 0) {
            break;
        }
        window -= segmentLength;
        send_tcp(buffer, segmentLength, socket, SEGMENT_FLAG_PSH | SEGMENT_FLAG_ACK, 0);
        OS_YieldThread();
        buffer += segmentLength;
        length -= segmentLength;
    }
    return segmentLength;
}

void tcp_write_do2(const u8 *buffer, s32 length, const u8 *secondBuffer, s32 secondLength, CPSSoc *socket,
                   s32 probeFlag) {
    if (tcp_write_do(buffer, length, socket, probeFlag) != 0 && secondLength != 0) {
        tcp_write_do(secondBuffer, secondLength, socket, 0);
    }
}

s32 CPSi_TcpWrite2Raw(const u8 *buffer, u32 length, const u8 *secondBuffer, s32 secondLength, CPSSoc *socket) {
    s32 bytesWritten;
    s32 seqNoBefore;
    u32 startTime;
    s32 ackedLength;
    u32 retryTime;
    BOOL probeFlag;

    bytesWritten = 0;
    socket->mAckrcvd = 0;
    probeFlag = FALSE;
    startTime = OS_GetTick() >> 16;
    while (gLinkIsOn() != 0 && length != 0 && socket->mState == SOCKET_STATE_ESTABLISHED &&
           (s32) ((u32) (OS_GetTick() >> 16) - startTime) < 0x9f) {
        seqNoBefore = socket->mSeqNo;
        tcp_write_do2(buffer, length, secondBuffer, secondLength, socket, probeFlag);
        retryTime = OS_GetTick() >> 16;
        do {
            yield_thread();
        } while (gLinkIsOn() != 0 && socket->mState == SOCKET_STATE_ESTABLISHED &&
                 socket->mSeqNo != socket->mRemoteAckNo && (s32) ((u32) (OS_GetTick() >> 16) - retryTime) < 0xf &&
                 (probeFlag == FALSE || socket->mRemoteWin == 0));
        ackedLength = socket->mRemoteAckNo - seqNoBefore;
        if (ackedLength > (socket->mSeqNo - seqNoBefore)) {
            ackedLength = 0;
        }
        bytesWritten += ackedLength;
        if (ackedLength != 0) {
            startTime = OS_GetTick() >> 16;
        }
        socket->mSeqNo = socket->mRemoteAckNo;
        if (socket->mState == SOCKET_STATE_ESTABLISHED && socket->mRemoteWin == 0 && ackedLength == 0) {
            if (probeFlag == FALSE) {
                retryTime = OS_GetTick() >> 16;
                while (gLinkIsOn() != 0 && (s32) ((u32) (OS_GetTick() >> 16) - retryTime) < 0xf) {
                    yield_thread();
                    if (socket->mRemoteWin != 0) {
                        break;
                    }
                }
                if (socket->mRemoteWin == 0) {
                    probeFlag = TRUE;
                }
            }
        } else {
            probeFlag = FALSE;
        }
        if (ackedLength >= length) {
            ackedLength -= length;
            buffer = secondBuffer + ackedLength;
            length = secondLength - ackedLength;
            secondBuffer = NULL;
            secondLength = 0;
        } else {
            buffer += ackedLength;
            length -= ackedLength;
        }
    }
    return bytesWritten;
}

s32 SendHttpsBytesInChunks(const u8 *firstBytes, u32 firstLength, const u8 *secondBytes, u32 secondLength,
                           CPSSoc *connection);

s32 CPSi_SocWrite2(const u8 *buffer, s32 length, const u8 *secondBuffer, s32 secondLength) {
    CPSSoc *socket;
    u8 state;
    s32 bytesWritten;

    socket = *OSi_ThreadInfo.mCurrentThread->mSpecific;
    if (socket != NULL) {
        state = socket->mState;
        if (state == SOCKET_STATE_DATAGRAM) {
            if (length != 0) {
                send_udp(buffer, length, socket);
            }
            if (secondLength != 0) {
                send_udp(secondBuffer, secondLength, socket);
            }
            bytesWritten = length + secondLength;
        } else if (state == SOCKET_STATE_PING) {
            if (length != 0) {
                send_ping(buffer, length, socket);
            }
            if (secondLength != 0) {
                send_ping(secondBuffer, secondLength, socket);
            }
            bytesWritten = length + secondLength;
        } else if (socket->mUseHttps != 0) {
            bytesWritten = SendHttpsBytesInChunks(buffer, length, secondBuffer, secondLength, socket);
        } else {
            bytesWritten = CPSi_TcpWrite2Raw(buffer, length, secondBuffer, secondLength, socket);
        }
        if (gSendFailed == 0) {
            return bytesWritten;
        }
    }
    return 0;
}

s32 CPS_SocWrite(const void *buffer, s32 length) {
    CPSSoc *socket;
    s32 bytesWritten;

    socket = OSi_ThreadInfo.mCurrentThread->mSpecific[0];
    if (socket) {
        if (socket->mOutBufferLength != 0) {
            bytesWritten = CPSi_SocWrite2(socket->mOutBuffer.mStart, socket->mOutBufferLength, buffer, length);
            if (bytesWritten < socket->mOutBufferLength) {
                memmove(socket->mOutBuffer.mStart, socket->mOutBuffer.mStart + bytesWritten,
                        socket->mOutBufferLength - bytesWritten);
                socket->mOutBufferLength -= bytesWritten;
                return 0;
            }
            bytesWritten -= socket->mOutBufferLength;
            socket->mOutBufferLength = 0;
            return bytesWritten;
        }
        return CPSi_SocWrite2(buffer, length, NULL, 0);
    }
    return 0;
}

s32 CPS_SocGetLength(void) {
    CPSSoc *socket;
    s32 count;
    s32 state;

    socket = OSi_ThreadInfo.mCurrentThread->mSpecific[0];
    if (socket) {
        if (socket->mUseHttps != 0) {
            return ReadHttpsRecordIfBufferedAndGetUnreadByteCount(socket);
        }
        count = socket->mReceiveBufferLength;
        if (count != 0 || (state = socket->mState) == SOCKET_STATE_ESTABLISHED || (u32) ((state + 0xf6) & 0xff) <= 1) {
            return count;
        }
        return -1;
    }
    return 0;
}

void CPS_SocFlush(void) {
    CPSSoc *socket;

    socket = *OSi_ThreadInfo.mCurrentThread->mSpecific;
    if (socket != NULL && socket->mOutBufferLength != 0) {
        CPSi_SocWrite2(socket->mOutBuffer.mStart, socket->mOutBufferLength, NULL, 0);
        socket->mOutBufferLength = 0;
    }
}

void set_fixed_ip(void) {
    s32 startTick;

    gDhcpCallback();
    if (CPSMyIp != 0) {
        send_arprequest(CPSMyIp);
        OS_Sleep(0x64);
        send_arprequest(CPSMyIp);
        startTick = OS_GetTick() >> 16;
        while (gLinkIsOn() != 0 && (s32) (OS_GetTick() >> 16) - startTick < 0x17) {
            if (gIpConflict != 0) {
                reset_network_vars(CPS_NO_IP_ADDRESS_CONFLICT);
                return;
            }
            OS_Sleep(0x64);
        }
    }
}

void scavenger(void) {
    u32 dhcpDelay;
    u32 dhcpState;
    u32 now;
    BOOL isFirstDiscover;
    s32 gatewayArpDelay;
    s32 i;
    OSThread *thread;
    CPSSoc *socket;
    struct CPSArpCache *arpEntry;
    struct CPSFragTable *fragment;

    gScavengerForceExit = 0;
    MI_CpuFill8(&gScavengerSoc, 0, sizeof(gScavengerSoc));
    gScavengerSoc.mReceiveBuffer.mSize = 0x180;
    gScavengerSoc.mReceiveBuffer.mStart = gScavengerReceiveBuffer;
    gScavengerSoc.mSendBuffer.mSize = 0x180;
    gScavengerSoc.mSendBuffer.mStart = gScavengerSendBuffer;
    CPS_SocRegister(&gScavengerSoc);
    gatewayArpDelay = 1;
    isFirstDiscover = TRUE;
    dhcpDelay = 1;
    CPSNoIpReason = CPS_NO_IP_LINK_DOWN;
    dhcpState = DHCP_STATE_DISCOVER;
    while (1) {
        OS_Sleep(1000);
        if (gScavengerForceExit != 0) {
            break;
        }
        now = OS_GetTick() >> 16;
        if (gLinkIsOn() != 0) {
            dhcpDelay--;
            if (dhcpDelay == 0) {
                if ((gCPSMode & 1) != 0) {
                    if (dhcpState == DHCP_STATE_DISCOVER) {
                        set_fixed_ip();
                        dhcpState = DHCP_STATE_BOUND;
                    }
                } else {
                    switch (dhcpState) {
                        case DHCP_STATE_DISCOVER:
                            if (isFirstDiscover != FALSE) {
                                CPSNoIpReason = CPS_NO_IP_DHCP_SEARCHING;
                                isFirstDiscover = FALSE;
                            }
                            if (dhcp_discover_server() == 0 ||
                                dhcp_request_server(&dhcpDelay, DHCP_REQUEST_SELECTING) == FALSE) {
                                set_fixed_ip();
                                dhcpState = DHCP_STATE_FIXED_IP;
                            } else {
                                dhcpState = DHCP_STATE_BOUND;
                            }
                            break;
                        case DHCP_STATE_BOUND:
                            if (dhcp_request_server(&dhcpDelay, DHCP_REQUEST_RENEWING) == FALSE && dhcpDelay < 0x3c) {
                                dhcpState = DHCP_STATE_REBINDING;
                            }
                            break;
                        case DHCP_STATE_REBINDING:
                            if (dhcp_request_server(&dhcpDelay, DHCP_REQUEST_REBINDING) != FALSE) {
                                dhcpState = DHCP_STATE_BOUND;
                            } else if (dhcpDelay < 0x3c) {
                                reset_network_vars(CPS_NO_IP_LEASE_LOST);
                                gatewayArpDelay = 1;
                                dhcpDelay = gatewayArpDelay;
                                dhcpState = DHCP_STATE_DISCOVER;
                            }
                            break;
                        case DHCP_STATE_FIXED_IP:
                            break;
                    }
                }
            }
        } else {
            reset_network_vars(CPS_NO_IP_LINK_DOWN);
            gatewayArpDelay = 1;
            dhcpDelay = gatewayArpDelay;
            dhcpState = DHCP_STATE_DISCOVER;
        }
        i = 0;
        arpEntry = gArpCache;
        for (; i < 8; i++) {
            if (arpEntry->mIp != 0 && (s16) (now - arpEntry->mWhen) > 0x3bd) {
                arpEntry->mIp = 0;
            }
            arpEntry++;
        }
        if (CPSGatewayIp != 0) {
            gatewayArpDelay--;
            if (gatewayArpDelay == 0) {
                send_arprequest(CPSGatewayIp);
                gatewayArpDelay = 0x69;
            }
        }
        thread = OSi_ThreadInfo.mListHead;
        if (thread != NULL) {
            do {
                socket = thread->mSpecific[0];
                if (socket != NULL && socket->mThread != NULL) {
                    if (socket->mState == SOCKET_STATE_SYN_RECEIVED &&
                        (s32) (now - socket->mHandshakeStartTime) > 0x27) {
                        socket->mState = SOCKET_STATE_LISTENING;
                        socket->mRemotePort = socket->mRemotePortBound;
                        socket->mRemoteIp = socket->mRemoteIpBound;
                    } else if (socket->mState == SOCKET_STATE_SYN_SENT &&
                               (s32) (now - socket->mHandshakeStartTime) > 0x27) {
                        if (socket->mBlockType == SOCKET_BLOCK_CONNECT) {
                            socket->mState = SOCKET_STATE_CLOSED;
                            socket->mBlockType = SOCKET_BLOCK_NONE;
                            OS_WakeupThreadDirect(socket->mThread);
                        }
                    } else if (socket->mState != SOCKET_STATE_ESTABLISHED &&
                               socket->mBlockType == SOCKET_BLOCK_TCP_DATA) {
                        socket->mBlockType = SOCKET_BLOCK_NONE;
                        OS_WakeupThreadDirect(socket->mThread);
                    }
                }
                thread = thread->mNext;
            } while (thread != NULL);
        }
        i = 0;
        fragment = gFragTable;
        for (; i < 8; i++) {
            if (fragment->mFrags != 0 && (s32) (now - fragment->mWhen) > 0xef) {
                CPSiFree(fragment->mBuf);
                fragment->mFrags = 0;
            }
            fragment++;
        }
        CPSi_SslPeriodical(now);
        if (gScavengerCallback != NULL) {
            gScavengerCallback();
        }
    }
    if ((gCPSMode & 1) == 0 && dhcpState != DHCP_STATE_FIXED_IP) {
        dhcp_release_server();
    }
    CPS_SocUnRegister();
}

// The fixed BOOTP part of a DHCP message; the magic number and the options follow it.
struct BootpHeader {
    /* 000 */ u16 mOpAndHardwareType;
    /* 002 */ u8 mHardwareAddressLength;
    /* 003 */ u8 mHops;
    /* 004 */ u16 mTransactionIdHigh;
    /* 006 */ u16 mTransactionIdLow;
    /* 008 */ u8 mSecondsAndFlags[0x4];
    /* 00c */ u16 mMyAddressHigh;
    /* 00e */ u16 mMyAddressLow;
    /* 010 */ u8 mOtherAddresses[0xc];
    /* 01c */ u8 mMyMac[0xd0];
};

struct DhcpRequestMessage {
    /* 000 */ struct BootpHeader mBootp;
    /* 0ec */ u16 mMagicHigh;
    /* 0ee */ u16 mMagicLow;
    /* 0f0 */ u16 mMessageTypeCodeAndLength;
    /* 0f2 */ u8 mMessageType;
    /* 0f3 */ u8 mMacOptionCode;
    /* 0f4 */ u8 mMacOptionLength;
    /* 0f5 */ u8 mMacOptionType;
    /* 0f6 */ u8 mMacOptionAddress[0x6];
    /* 0fc */ u8 mHostNameCode;
    /* 0fd */ u8 mHostNameLength;
    /* 0fe */ u8 mHostName[0xa];
    /* 108 */ u8 mParameterListCode;
    /* 109 */ u8 mParameterListLength;
    /* 10a */ u8 mRequestedNetMask;
    /* 10b */ u8 mRequestedGateway;
    /* 10c */ u8 mRequestedDnsServer;
    /* 10d */ u8 mMoreOptions[0x4];
};

u8 *dhcp_setcommon(struct DhcpRequestMessage *buffer, s32 type, s32 *transactionIdOut) {
    u32 transactionId;

    MI_CpuFill8(buffer, 0, sizeof(buffer->mBootp));
    buffer->mBootp.mOpAndHardwareType = DHCP_OP_REQUEST_ETHERNET_SWAPPED;
    buffer->mBootp.mHardwareAddressLength = 6;
    transactionId = MATH_Rand32(&CPSiRand32ctx, 0);
    if (transactionIdOut != NULL) {
        *transactionIdOut = transactionId;
    }
    buffer->mBootp.mTransactionIdHigh = (u16) (transactionId >> 16) >> 8 | (u16) (transactionId >> 16) << 8;
    buffer->mBootp.mTransactionIdLow = (u16) transactionId >> 8 | (u16) transactionId << 8;
    buffer->mBootp.mMyAddressHigh = (u16) (CPSMyIp >> 16) >> 8 | (u16) (CPSMyIp >> 16) << 8;
    buffer->mBootp.mMyAddressLow = (u16) CPSMyIp >> 8 | (u16) CPSMyIp << 8;
    MI_CpuCopy8(CPSMyMac, buffer->mBootp.mMyMac, sizeof(CPSMyMac));
    buffer->mMagicHigh = DHCP_MAGIC_HIGH_SWAPPED;
    buffer->mMagicLow = DHCP_MAGIC_LOW_SWAPPED;
    buffer->mMessageTypeCodeAndLength = DHCP_MESSAGE_TYPE_HEADER_SWAPPED;
    buffer->mMessageType = type;
    buffer->mMacOptionCode = DHCP_OPTION_CLIENT_ID;
    buffer->mMacOptionLength = 7;
    buffer->mMacOptionType = ARP_HARDWARE_ETHERNET;
    MI_CpuCopy8(CPSMyMac, buffer->mMacOptionAddress, sizeof(buffer->mMacOptionAddress));
    buffer->mHostNameCode = DHCP_OPTION_HOST_NAME;
    buffer->mHostNameLength = 10;
    MI_CpuCopy8((u8 *) "NintendoDS", buffer->mHostName, sizeof(buffer->mHostName));
    buffer->mParameterListCode = DHCP_OPTION_PARAMETER_LIST;
    buffer->mParameterListLength = 3;
    buffer->mRequestedNetMask = DHCP_OPTION_SUBNET_MASK;
    buffer->mRequestedGateway = DHCP_OPTION_ROUTER;
    buffer->mRequestedDnsServer = DHCP_OPTION_DNS_SERVER;
    return buffer->mMoreOptions;
}

u8 *pad_mem(u8 pattern, u32 minimum, u8 *position, u32 currentLength) {
    if (currentLength < minimum) {
        MI_CpuFill8(position, pattern, minimum - currentLength);
        position = position + (minimum - currentLength);
    }
    return position;
}

s32 dhcp_send_discover(void) {
    void *message;
    u8 *cursor;
    s32 transactionId;

    message = gScavengerSendBuffer + 0x2a;
    cursor = dhcp_setcommon(message, DHCP_MESSAGE_DISCOVER, &transactionId);
    if (gOfferedMyIp != 0) {
        cursor[0] = DHCP_OPTION_REQUESTED_ADDRESS;
        cursor[1] = 4;
        cursor[2] = (u16) (gOfferedMyIp >> 0x10) >> 8;
        cursor[3] = gOfferedMyIp >> 0x10;
        cursor[4] = (u16) gOfferedMyIp >> 8;
        cursor[5] = gOfferedMyIp;
        cursor += 6;
    }
    cursor[0] = DHCP_OPTION_END;
    CPS_SocWrite(message, (s32) (pad_mem(0, 0x12c, &cursor[1], (u32) (&cursor[1] - (s32) message)) - (s32) message));
    return transactionId;
}

s32 dhcp_send_request(s32 mode) {
    void *message;
    u8 *cursor;
    s32 transactionId;

    message = gScavengerSendBuffer + 0x2a;
    cursor = dhcp_setcommon(message, DHCP_MESSAGE_REQUEST, &transactionId);
    if (mode == DHCP_REQUEST_SELECTING) {
        cursor[0] = DHCP_OPTION_REQUESTED_ADDRESS;
        cursor[1] = 4;
        cursor[2] = (u16) (gOfferedMyIp >> 0x10) >> 8;
        cursor[3] = gOfferedMyIp >> 0x10;
        cursor[4] = (u16) gOfferedMyIp >> 8;
        cursor[5] = gOfferedMyIp;
        cursor[6] = DHCP_OPTION_SERVER_ID;
        cursor[7] = 4;
        cursor[8] = (u16) (CPSDhcpServerIp >> 0x10) >> 8;
        cursor[9] = CPSDhcpServerIp >> 0x10;
        cursor[10] = (u16) CPSDhcpServerIp >> 8;
        cursor[11] = CPSDhcpServerIp;
        cursor += 12;
    }
    cursor[0] = DHCP_OPTION_END;
    CPS_SocWrite(message, (s32) (pad_mem(0, 0x12c, &cursor[1], (u32) (&cursor[1] - (s32) message)) - (s32) message));
    return transactionId;
}

// The fields of a DHCP reply that are read.
struct DhcpMessage {
    /* 00 */ u8 mOp;
    /* 01 */ u8 pad_01[0x3];
    /* 04 */ u16 mTransactionIdHigh;
    /* 06 */ u16 mTransactionIdLow;
    /* 08 */ u8 pad_08[0x8];
    /* 10 */ u8 mYourAddress[0x4];
    /* 14 */ u8 pad_14[0x8];
    /* 1c */ u8 mClientMac[0xd0];
    /* ec */ u8 mOptions[0x4];
};

static inline u16 SwapDhcpBytes16(u16 value) {
    return (u16) ((value >> 8) | (value << 8));
}

static inline u32 SwapDhcpBytes32(u16 high, u16 low) {
    return (u32) (SwapDhcpBytes16(high) << 16) | SwapDhcpBytes16(low);
}

static inline u16 ReadDhcp16(const u8 *bytes) {
    return (u16) ((bytes[0] << 8) | bytes[1]);
}

static inline u32 ReadDhcp32(const u8 *bytes) {
    return (u32) (ReadDhcp16(bytes) << 16) | ReadDhcp16(bytes + 2);
}

s32 dhcp_analyze_response(u32 queryId, s32 retry) {
    s32 limit = (retry + 1) * 15;
    s32 start = OS_GetTick() >> 16;
    s32 state = DHCP_REPLY_NONE;
    u32 len;

    while (gLinkIsOn() != 0 && state == DHCP_REPLY_NONE && (s32) (OS_GetTick() >> 16) - start < limit) {
        struct DhcpMessage *msg;

        if (CPS_SocGetLength() == 0) {
            yield_thread();
            continue;
        }
        msg = (struct DhcpMessage *) CPS_SocRead(&len);
        if (len > 0xf0 && msg->mOp == DHCP_OP_REPLY &&
            queryId == SwapDhcpBytes32(msg->mTransactionIdHigh, msg->mTransactionIdLow) &&
            maccmp(msg->mClientMac, CPSMyMac) == 0) {
            u8 *end;
            u32 ip = ReadDhcp32(msg->mYourAddress);
            u8 *optionCursor = msg->mOptions;

            end = (u8 *) msg + len;

            state = DHCP_REPLY_OTHER;
            if (*optionCursor++ == 0x63 && *optionCursor++ == 0x82 && *optionCursor++ == 0x53 &&
                *optionCursor++ == 0x63) {
                s32 option;

                while (optionCursor < end && (option = *optionCursor++) != DHCP_OPTION_END) {
                    if (option == DHCP_OPTION_PAD) {
                        continue;
                    }
                    switch (option) {
                        case DHCP_OPTION_SUBNET_MASK:
                            CPSNetMask = ReadDhcp32(optionCursor + 1);
                            break;
                        case DHCP_OPTION_ROUTER:
                            CPSGatewayIp = ReadDhcp32(optionCursor + 1);
                            break;
                        case DHCP_OPTION_DNS_SERVER:
                            if (optionCursor[0] < 8) {
                                CPSDnsIp[1] = 0;
                            } else {
                                CPSDnsIp[1] = ReadDhcp32(optionCursor + 5);
                            }
                            CPSDnsIp[0] = ReadDhcp32(optionCursor + 1);
                            break;
                        case DHCP_OPTION_LEASE_TIME:
                            gLeaseTime = ReadDhcp32(optionCursor + 1);
                            break;
                        case DHCP_OPTION_MESSAGE_TYPE:
                            switch (optionCursor[1]) {
                                case DHCP_MESSAGE_OFFER:
                                    state = DHCP_REPLY_OFFER;
                                    gOfferedMyIp = ip;
                                    break;
                                case DHCP_MESSAGE_ACK:
                                    state = DHCP_REPLY_ACK;
                                    CPSMyIp = ip;
                                    break;
                            }
                            break;
                        case DHCP_OPTION_SERVER_ID:
                            CPSDhcpServerIp = ReadDhcp32(optionCursor + 1);
                            break;
                    }
                    optionCursor += optionCursor[0] + 1;
                }
            }
        }
        CPS_SocConsume(len);
    }
    return state;
}

BOOL dhcp_discover_server(void) {
    u32 queryId;
    int result;
    int retry;
    CPS_SocUse();
    CPS_SocDatagramMode();
    CPS_SocBind(0x44, 0x43, IP_BROADCAST_ADDRESS);
    retry = 0;
    do {
        queryId = dhcp_send_discover();
        result = dhcp_analyze_response(queryId, retry);
        if (result == DHCP_REPLY_OFFER) {
            break;
        }
        retry = retry + 1;
    } while (retry < 4);
    CPS_SocRelease();
    if (result == DHCP_REPLY_OFFER) {
        return TRUE;
    }
    return FALSE;
}

s32 dhcp_request_server(u32 *sleep, s32 mode) {
    u32 halvedSleep;
    s32 leaseTime;
    s32 result;
    s32 retry;

    CPS_SocUse();
    CPS_SocDatagramMode();
    if (mode == DHCP_REQUEST_RENEWING) {
        CPS_SocBind(0x44, 0x43, CPSDhcpServerIp);
    } else {
        CPS_SocBind(0x44, 0x43, IP_BROADCAST_ADDRESS);
    }
    for (retry = 0; retry < 4; retry++) {
        result = dhcp_analyze_response(dhcp_send_request(mode), retry);
        if (result != DHCP_REPLY_NONE) {
            break;
        }
    }
    CPS_SocRelease();
    if (result == DHCP_REPLY_ACK) {
        *sleep = gLeaseTime >> 1;
        leaseTime = gLeaseTime;
        gSleepSave = (u32) (leaseTime + (leaseTime << 1)) >> 3;
        return 1;
    }
    halvedSleep = gSleepSave >> 1;
    gSleepSave = halvedSleep;
    *sleep = halvedSleep;
    switch (mode) {
        case DHCP_REQUEST_RENEWING:
            if (halvedSleep < 0x3c) {
                *sleep = 1;
                gSleepSave = gLeaseTime >> 3;
            }
            break;
        case DHCP_REQUEST_REBINDING:
            if (halvedSleep < 0x3c) {
                *sleep = 1;
            }
            break;
    }
    return 0;
}

void dhcp_release_server(void) {
    void *message;
    u8 *cursor;

    CPS_SocUse();
    CPS_SocDatagramMode();
    CPS_SocBind(0x44, 0x43, CPSDhcpServerIp);
    message = gScavengerSendBuffer + 0x2a;
    cursor = dhcp_setcommon(message, DHCP_MESSAGE_RELEASE, 0);
    *cursor = DHCP_OPTION_END;
    CPS_SocWrite(message, pad_mem(0, 0x12c, cursor + 1, cursor + 1 - (s32) message) - (s32) message);
    CPS_SocRelease();
}

u8 *dns_skipname(u8 *name) {
    u32 labelLength;

    labelLength = *name++;
    while (labelLength != 0) {
        if ((labelLength & 0xc0) == 0xc0) {
            return name + 1;
        }
        name += labelLength;
        labelLength = *name++;
    }
    return name;
}

// A DNS query: the header and the question.
struct DnsQueryPacket {
    /* 00 */ u16 mId;
    /* 02 */ u16 mFlags;
    /* 04 */ u16 mQuestionCount;
    /* 06 */ u16 mAnswerCount;
    /* 08 */ u16 mAuthorityCount;
    /* 0a */ u16 mAdditionalCount;
    /* 0c */ u8 mQuestion[0x30];
};

static inline u16 SwapDnsBytes16(u16 value) {
    return (u16) ((value >> 8) | (value << 8));
}

static inline u16 ReadDns16(const u8 *bytes) {
    return (u16) ((bytes[0] << 8) | bytes[1]);
}

static inline u32 ReadDns32(const u8 *bytes) {
    return (ReadDns16(bytes) << 16) | ReadDns16(bytes + 2);
}

s32 resolve_common(const u8 *name, u32 recordType, u16 queryId, void *nameOut, u32 nameOutSize) {
    struct DnsQueryPacket packet;
    u32 len;
    u8 *label;
    u8 *cursor;
    s32 labelLength;
    s32 character;
    s32 state;
    s32 start;

    packet.mId = SwapDnsBytes16(queryId);
    if (recordType != 0x20) {
        packet.mFlags = 1;
    } else {
        packet.mFlags = 0x1001;
    }
    packet.mQuestionCount = 0x100;
    packet.mAnswerCount = 0;
    packet.mAuthorityCount = 0;
    packet.mAdditionalCount = 0;
    label = packet.mQuestion;
    cursor = label + 1;
    labelLength = len = 0;
    while ((character = *name++) != 0) {
        if (character != '.') {
            if (cursor - (u8 *) &packet >= 60) {
                return -1;
            }
            labelLength = ++len;
            *cursor++ = character;
        } else {
            *label = labelLength;
            label = cursor++;
            labelLength = len = 0;
        }
    }
    *label = len;
    *cursor++ = 0;
    *cursor++ = recordType >> 8;
    *cursor++ = recordType;
    *cursor++ = 0;
    *cursor++ = 1;
    CPS_SocWrite(&packet, cursor - (u8 *) &packet);
    state = 0;
    start = OS_GetTick() >> 16;
    while (gLinkIsOn() != 0 && state == 0 && (s32) (OS_GetTick() >> 16) - start < 15) {
        const u8 *msg;

        if (CPS_SocGetLength() == 0) {
            yield_thread();
            continue;
        }
        msg = CPS_SocRead(&len);
        if (len > 12 && queryId == SwapDnsBytes16(*(u16 *) msg)) {
            s32 code = msg[3] & 0xf;

            if (code == 3) {
                state = -1;
            } else if (code == 0) {
                s32 count = (u16) (msg[5] | (msg[4] << 8));
                const u8 *end = msg + len;
                const u8 *record = msg + 12;

                while (count-- != 0) {
                    record = dns_skipname(record) + 4;
                }
                while (record < end) {
                    u32 size;

                    record = dns_skipname(record);
                    size = ReadDns16(record + 8);
                    if (recordType == ReadDns16(record)) {
                        if (recordType != 12) {
                            const u8 *hi = record + 6;
                            const u8 *lo = record + 8;

                            state = (ReadDns16(hi + size) << 16) | ReadDns16(lo + size);
                        } else if (size > nameOutSize) {
                            state = 2;
                        } else {
                            MI_CpuCopy8(record + 10, nameOut, size);
                            state = 1;
                        }
                        break;
                    }
                    record += size + 10;
                }
            }
        }
        CPS_SocConsume(len);
    }
    return state;
}

s32 strtol10(u8 *text, u8 **end) {
    s32 value;
    u32 digit;

    *end = text;
    value = 0;
    while (TRUE) {
        digit = (*text - 0x30) & 0xff;
        if (digit <= 9) {
            value = digit + value * 0xa;
            text++;
            *end = text;
            continue;
        }
        break;
    }
    return value;
}

s32 rawip(u8 *name, u32 *address) {
    u32 result;
    u32 octet;
    s32 fieldIndex;
    u8 *fieldEnd;

    result = 0;
    for (fieldIndex = 0; fieldIndex < 4; fieldIndex++) {
        result <<= 8;
        octet = strtol10(name, &fieldEnd);
        if (name == fieldEnd) {
            return FALSE;
        }
        name = fieldEnd;
        if (octet > 0xff || (fieldIndex != 3 && (name++, *fieldEnd != '.')) || (fieldIndex == 3 && *name != 0)) {
            return FALSE;
        }
        result |= octet;
    }
    *address = result;
    return TRUE;
}

s32 resolve_sub(const u8 *name, s32 dnsServer, u16 queryId) {
    s32 address;

    if (dnsServer == 0) {
        return -1;
    }
    CPS_SocUse();
    CPS_SocDatagramMode();
    CPS_SocBind(0, 0x35, dnsServer);
    address = resolve_common(name, 1, queryId, 0, 0);
    CPS_SocRelease();
    return address;
}

u32 CPS_Resolve(const char *name) {
    u32 address;
    u8 askServer[2];
    u16 queryIds[2];
    s32 retry;
    s32 serverIndex;

    CPSiRand32ctx.mX = CPSiRand32ctx.mMul * CPSiRand32ctx.mX + CPSiRand32ctx.mAdd;
    queryIds[0] = ((CPSiRand32ctx.mX >> 32) * 0x10000) >> 32;
    CPSiRand32ctx.mX = CPSiRand32ctx.mMul * CPSiRand32ctx.mX + CPSiRand32ctx.mAdd;
    queryIds[1] = ((CPSiRand32ctx.mX >> 32) * 0x10000) >> 32;
    if (rawip(name, &address) != FALSE) {
        return address;
    }
    askServer[0] = 1;
    askServer[1] = 1;
    for (retry = 0; retry < 3; retry++) {
        for (serverIndex = 0; serverIndex < 2; serverIndex++) {
            if (askServer[serverIndex] != 0) {
                address = resolve_sub(name, CPSDnsIp[serverIndex], queryIds[serverIndex]);
                if (address != 0 && address != 0xffffffff) {
                    goto done;
                }
                if (address == 0xffffffff) {
                    askServer[serverIndex] = 0;
                }
            }
        }
    }
done:
    if (address == 0xffffffff) {
        address = 0;
    }
    return address;
}
