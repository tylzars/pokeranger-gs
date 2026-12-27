#include "types.h"
#include "code_0229dc6c.h"
#include "code_0229ddb4.h"
#include "code_02077ebc.h"
#include "code_02079d64.h"
#include "code_020776b4.h"
#include "https_session_upkeep.h"
#include "code_0207781c.h"
#include "code_020779a0.h"
#include "processor_interrupt_flags_and_halt.h"
#include "code_0207755c.h"
#include "code_022a0358.h"
#include "code_02077350.h"
#include "code_02078944.h"
#include "code_020790cc.h"
#include "card_rom_backup_access.h"
#include "tcp_ip_stack.h"
#include "code_02076f40.h"
#include "code_022a6ef0.h"
#include "code_020778f0.h"
#include "code_02274d3c_types.h"
#include "code_022a7bd8.h"
#include "code_022a8074.h"
#include "code_0208e2f0.h"

u16 data_ov004_022f2c84;
u8 gSendFailed;
u8 data_ov004_022f2c7d;
u32 data_ov004_022f2cb0;
void (*data_ov004_022f2cbc)(void *block);
u32 CPSMyIp;
void *(*data_ov004_022f2c90)(u32 size);
volatile u32 data_ov004_022f2cac;
u32 data_ov004_022f2cb4;
volatile u32 data_ov004_022f2cd8;
void (*data_ov004_022f2c94)(void);
s32 CPSNetMask;
OSThread *volatile data_ov004_022f2cd0;
s32 data_ov004_022f2ca0;
volatile u32 data_ov004_022f2ca4;
u8 *data_ov004_022f2cd4;
s32 CPSGatewayIp;
u32 data_ov004_022f2c9c;
s32 data_ov004_022f2c88;
void (*data_ov004_022f2cb8)(void);
u32 data_ov004_022f2cc8;
s32 data_ov004_022f2cc0;
u32 (*data_ov004_022f2cc4)(void);
s32 data_ov004_022f2c8c;
u32 CPSDnsIp[2];
MATHRandContext32 data_ov004_022f2ce4;
struct CPSArpCache data_ov004_022f2cfc[8];
CPSSoc data_ov004_022f2dc0;
CPSSoc data_ov004_022f2d5c;
OSThread gTcpipThread;
OSThread data_ov004_022f2e24;
struct CPSFragTable data_ov004_022f2fa4[8];
u8 CPSMyMac[6];
u8 data_ov004_022f316c[0x3c]; // one short packet: Ethernet, IP and message
u8 data_ov004_022f3328[0x180];
u8 data_ov004_022f31a8[0x180];
u8 data_ov004_022f3cc0[0x800] __attribute__((aligned(32)));
u8 data_ov004_022f34c0[0x800] __attribute__((aligned(32)));

u32 data_ov004_022b3040 = 0x10;

void reset_network_vars(u32 reason) {
    BOOL hadAddress;
    OSThread *thread;
    CPSSoc *socket;
    s32 i;

    hadAddress = CPSMyIp != 0;
    data_ov004_022f2c88 = reason;
    CPSMyIp = 0;
    CPSNetMask = 0;
    CPSGatewayIp = 0;
    CPSDnsIp[0] = 0;
    CPSDnsIp[1] = 0;
    data_ov004_022f2c9c = 0;
    if (!hadAddress) {
        return;
    }
    MI_CpuFill8(data_ov004_022f2cfc, 0, 0x60);
    for (thread = OSi_ThreadInfo.mListHead; thread != NULL; thread = thread->mNext) {
        socket = thread->mSpecific[0];
        if (socket != NULL && socket->mThread != NULL) {
            if (socket->mState != 10 && socket->mState != 11) {
                socket->mState = 0;
            }
            if (socket->mBlockType != 0) {
                socket->mBlockType = 0;
                OS_WakeupThreadDirect(socket->mThread);
            }
        }
    }
    for (i = 0; i < 8; i++) {
        if (data_ov004_022f2fa4[i].mFrags != 0) {
            data_ov004_022f2cbc(data_ov004_022f2fa4[i].mBuf);
            data_ov004_022f2fa4[i].mFrags = 0;
        }
    }
    CPSi_SslCleanup();
}

void yield_thread(void) {
    s32 yieldWait;

    yieldWait = data_ov004_022f2ca0;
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
        MATH_InitRand32(&data_ov004_022f2ce4, config->mRandomSeed);
    } else {
        MATH_InitRand32(&data_ov004_022f2ce4, OS_GetTick());
    }
    if (config->mAlloc != 0 && config->mFree != 0) {
        data_ov004_022f2c90 = (void *(*) (u32)) config->mAlloc;
        data_ov004_022f2cbc = (void (*)(void *)) config->mFree;
    } else {
        data_ov004_022f2c90 = (void *(*) (u32)) empty_func;
        data_ov004_022f2cbc = (void (*)(void *)) empty_func;
    }
    data_ov004_022f2c8c = config->mMode;
    if (config->mMyMss != 0) {
        data_ov004_022f2c7e = config->mMyMss;
    } else {
        data_ov004_022f2c7e = 0x5b4;
    }
    data_ov004_022f2cb0 = config->mRequestedIp;
    data_ov004_022f2ca0 = config->mYieldWait;
    if (config->mDhcpCallback != 0) {
        data_ov004_022f2c94 = (void (*)(void)) config->mDhcpCallback;
    } else {
        data_ov004_022f2c94 = (void (*)(void)) empty_func;
    }
    if (config->mLinkIsOn != 0) {
        data_ov004_022f2cc4 = (u32(*)(void)) config->mLinkIsOn;
    } else {
        data_ov004_022f2cc4 = (u32(*)(void)) default_link_is_on;
    }
    data_ov004_022f2cd4 = config->mLanBuf;
    data_ov004_022f2cd8 = config->mLanBufLen;
    data_ov004_022f2cac = 0;
    data_ov004_022f2ca4 = 0;
    data_ov004_022f2c84 = MATH_Rand32(&data_ov004_022f2ce4, 0xf88) + 0x400;
    OS_GetMacAddress(CPSMyMac);
    data_ov004_022f2c7d = 0;
    OS_CreateThread(&gTcpipThread, (void (*)(void *)) tcpip, 0, data_ov004_022f3cc0 + sizeof(data_ov004_022f3cc0),
                    0x800, data_ov004_022b3040);
    OS_CreateThread(&data_ov004_022f2e24, (void (*)(void *)) scavenger, 0,
                    data_ov004_022f34c0 + sizeof(data_ov004_022f34c0), 0x800, data_ov004_022b3040);
    OS_WakeupThreadDirect(&gTcpipThread);
    OS_WakeupThreadDirect(&data_ov004_022f2e24);
}

s32 CPS_CalmDown(void) {
    s32 interruptState;
    s32 isTerminated;
    s32 forceExit;

    interruptState = OS_DisableInterrupts();
    isTerminated = OS_IsThreadTerminated(&data_ov004_022f2e24);
    if (isTerminated == 0) {
        forceExit = data_ov004_022f2cc0;
        if (forceExit == 0) {
            data_ov004_022f2cc0 = 1;
            OS_WakeupThreadDirect(&data_ov004_022f2e24);
        }
    }
    OS_RestoreInterrupts(interruptState);
    return isTerminated;
}

void CPS_SetScavengerCallback(void (*callback)(void)) {
    data_ov004_022f2cb8 = callback;
}

void CPS_Cleanup(void) {
    CPS_CalmDown();
    OS_JoinThread(&data_ov004_022f2e24);
    OS_DestroyThread(&gTcpipThread);
    data_ov004_022f2cd0 = 0;
    reset_network_vars(0);
    data_ov004_022f2cd4 = 0;
    data_ov004_022f2cd8 = 0;
}

void CPS_SetThreadPriority(s32 priority) {
    data_ov004_022b3040 = priority;
    OS_SetThreadPriority(&gTcpipThread, priority);
    OS_SetThreadPriority(&data_ov004_022f2e24, priority);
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

s32 ip_islocal(s32 a0);

u32 get_targetip(u32 address) {
    if (ip_islocal(address) == 0) {
        address = CPSGatewayIp;
    }
    return address;
}

s32 ip_islocal(s32 a0);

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

s32 is_broadcast();

s32 ip_isme(s32 address) {
    return CPSMyIp == 0 || address == CPSMyIp || address == 0x7f000001 || is_broadcast(address) != 0 || is_multicast(address) != 0;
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

s32 ip_islocal(s32 a0);

s32 SendDcfDataParts();

u8 data_ov004_022b3044[8] = {0xff, 0xff, 0xff, 0xff, 0xff, 0xff, 0, 0};

void send_packet(s32 a0, s32 headerLength, s32 body, s32 bodyLength) {
    MI_CpuCopy8(gIpv4LlcSnapHeader, a0 + 6, 6);
    gSendFailed = SendDcfDataParts(a0, a0 + 6, headerLength - 6, body, bodyLength) < 0;
}

void put_in_buffer(const void *sourceAddress, const void *destAddress, u8 *firstBuffer, u32 firstSize, void *secondBuffer, u32 secondSize) {
    u32 length;
    u32 newPutPos;
    u16 blockLength;
    u32 ringSize;
    u8 *ringBuffer;

    ringBuffer = data_ov004_022f2cd4;
    if (ringBuffer == 0) {
        return;
    }
    ringSize = data_ov004_022f2cd8;
    if (ringSize == 0) {
        return;
    }
    length = firstSize + secondSize;
    if (length < 8 || length > 0x5e4) {
        return;
    }
    if (firstBuffer[0] != gIpv4LlcSnapHeader[0] || firstBuffer[1] != gIpv4LlcSnapHeader[1] || firstBuffer[2] != gIpv4LlcSnapHeader[2] ||
        firstBuffer[6] != 8) {
        return;
    }
    if (firstBuffer[7] != 0 && firstBuffer[7] != 6) {
        return;
    }
    blockLength = (length + 9) & ~1;
    newPutPos = data_ov004_022f2ca4 + blockLength;
    if (data_ov004_022f2ca4 < data_ov004_022f2cac && data_ov004_022f2cac <= newPutPos) {
        return;
    }
    if (newPutPos == data_ov004_022f2cd8) {
        newPutPos = 0;
        if (data_ov004_022f2cac == 0) {
            return;
        }
    } else if (newPutPos > data_ov004_022f2cd8) {
        newPutPos = blockLength;
        if (data_ov004_022f2cac <= blockLength) {
            return;
        }
    }
    if (data_ov004_022f2ca4 + blockLength > data_ov004_022f2cd8) {
        if (data_ov004_022f2cd8 - data_ov004_022f2ca4 >= 2) {
            *(u16 *) (ringBuffer + data_ov004_022f2ca4) = 0;
        }
        data_ov004_022f2ca4 = 0;
    }
    *(u16 *) (data_ov004_022f2cd4 + data_ov004_022f2ca4) = blockLength;
    MI_CpuCopy8(destAddress, data_ov004_022f2cd4 + data_ov004_022f2ca4 + 2, 6);
    MI_CpuCopy8(sourceAddress, data_ov004_022f2cd4 + data_ov004_022f2ca4 + 8, 6);
    MI_CpuCopy8(firstBuffer + 6, data_ov004_022f2cd4 + data_ov004_022f2ca4 + 0xe, firstSize - 6);
    if (secondBuffer != 0 && secondSize != 0) {
        MI_CpuCopy8(secondBuffer, data_ov004_022f2cd4 + data_ov004_022f2ca4 + 8 + firstSize, secondSize);
    }
    data_ov004_022f2ca4 = newPutPos;
}

void CPSi_RecvCallbackFunc(void *sourceAddress, void *destAddress, void *buffer, u16 size) {
    put_in_buffer(sourceAddress, destAddress, buffer, size, 0, 0);
    if (data_ov004_022f2cd0 == 0) {
        return;
    }
    if (OS_IsThreadTerminated(data_ov004_022f2cd0) == 0) {
        OS_WakeupThreadDirect(data_ov004_022f2cd0);
    }
}

s32 receive_packet(s32 *length) {
    s32 v1;
    s32 v2;
    s32 v3;

    v1 = OS_DisableInterrupts();
    while (data_ov004_022f2cac == data_ov004_022f2ca4) {
        data_ov004_022f2cd0 = OSi_ThreadInfo.mCurrentThread;
        OS_SleepThread(0);
        data_ov004_022f2cd0 = 0;
    }
    OS_RestoreInterrupts(v1);
    v2 = data_ov004_022f2cd4;
    do {
        if ((data_ov004_022f2cd8 - data_ov004_022f2cac) < 2) {
            data_ov004_022f2cac = 0;
        }
        v3 = *(u16 *) ((u8 *) v2 + data_ov004_022f2cac);
        if (v3 == 0) {
            data_ov004_022f2cac = 0;
            continue;
        }
    } while (v3 == 0);
    *length = v3 - 2;
    return data_ov004_022f2cd4 + data_ov004_022f2cac + 2;
}

void throw_packet(void) {
    u32 interruptState;

    interruptState = OS_DisableInterrupts();
    data_ov004_022f2cac = data_ov004_022f2cac + *(u16 *) (data_ov004_022f2cd4 + data_ov004_022f2cac);
    if (data_ov004_022f2cac >= data_ov004_022f2cd8) {
        data_ov004_022f2cac = 0;
    }
    OS_RestoreInterrupts(interruptState);
}

extern u8 data_ov004_022b3044[];
s32 is_broadcast();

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
        mac = data_ov004_022b3044;
    } else {
        for (index = 0; index < 8; index++) {
            if (address == data_ov004_022f2cfc[index].mIp) {
                tick = OS_GetTick() >> 16;
                data_ov004_022f2cfc[index].mWhen = tick;
                mac = data_ov004_022f2cfc[index].mMac;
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
    MI_CpuCopy8(CPSMyMac, frame.mSourceMac, 6);
    frame.mFrameType = 0x608;
    frame.mHardwareType = 1;
    frame.mProtocolType = 8;
    frame.mAddressLengths = 0x406;
    frame.mOpcode = 1;
    MI_CpuCopy8(CPSMyMac, frame.mSenderMac, 6);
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
        if (address == data_ov004_022f2cfc[index].mIp) {
            data_ov004_022f2cfc[index].mWhen = now;
            MI_CpuCopy8(mac, data_ov004_022f2cfc[index].mMac, 6);
            return;
        }
    }
    if (allowNewEntry != 0) {
        maxAge = 0;
        victimIndex = 0;
        for (index = 0, entry = data_ov004_022f2cfc; index < 8; index++) {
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
        data_ov004_022f2cfc[victimIndex].mIp = address;
        MI_CpuCopy8(mac, data_ov004_022f2cfc[victimIndex].mMac, 6);
        data_ov004_022f2cfc[victimIndex].mWhen = now;
    }
}

u8 *arprequest(u32 address);
u8 *inq_arpcache(u32 address);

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
    MI_CpuCopy8(CPSMyMac, header - 8, 6);
    send_packet(header - 0xe, headerLength + 0xe, body, bodyLength);
}

void reg_arpcache(u8 *mac, u32 address, u32 allowNewEntry);

void put_in_buffer(const void *sourceAddress, const void *destAddress, u8 *firstBuffer, u32 firstSize, void *secondBuffer, u32 secondSize);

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
        send_ether(headerBytes - 0x14, headerLength + 0x14, body, bodyLength, addressTo, 0x800);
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

    ipHeader[-1].mVersionIhl = 0x45;
    offset = 0;
    ipHeader[-1].mTos = offset;
    data_ov004_022f2c82 = data_ov004_022f2c82 + 1;
    ipId = data_ov004_022f2c82;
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
    /* 00 */ u8 pad_00[0x22];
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
    sendBuffer->mTypeAndCode = 8;
    sendBuffer->mIdentifier = (u32) OSi_ThreadInfo.mCurrentThread;
    sequence = pingSequence++;
    sendBuffer->mChecksum = 0;
    socket->mLocalPort = sequence;
    sendBuffer->mSequence = sequence;
    invertedChecksum =
        invert_checksum(calc_checksum_do(pattern, length, calc_checksum_do(&sendBuffer->mTypeAndCode, 8, 0)));
    sendBuffer->mChecksum = (invertedChecksum >> 8) | (invertedChecksum << 8);
    send_ip(&sendBuffer->mTypeAndCode, 8, pattern, length, socket->mRemoteIp, 1);
}

u16 data_ov004_022f2c7e;
u16 data_ov004_022f2c82;
// A send buffer up to the UDP header.
struct UdpFrame {
    /* 00 */ u8 pad_00[0x22];
    /* 22 */ UdpHeader mUdp;
};

// The addresses, length and protocol a UDP checksum also covers.
struct IpPseudoHeader {
    /* 0 */ u16 mSourceIpHigh;
    /* 2 */ u16 mSourceIpLow;
    /* 4 */ u16 mDestIpHigh;
    /* 6 */ u16 mDestIpLow;
    /* 8 */ u16 mProtocol;
    /* a */ u16 mLength;
};

void send_udp(void *data, s32 length, struct CPSSoc *socket) {
    u16 v1;
    struct UdpFrame *v2;
    UdpHeader *v3;
    u16 sourceLow;
    u16 v5;
    u16 v6;
    u16 v7;
    s32 v8;
    s32 v9;
    s32 v10;

    v1 = CPSMyIp >> 0x10;
    v2 = (struct UdpFrame *) socket->mSendBuffer.mStart;
    v3 = &v2->mUdp;
    ((struct IpPseudoHeader *) v3)[-1].mSourceIpHigh = (v1 >> 8) | (v1 << 8);
    sourceLow = CPSMyIp;
    ((struct IpPseudoHeader *) v3)[-1].mSourceIpLow = (sourceLow >> 8) | (sourceLow << 8);
    v5 = socket->mRemoteIp >> 0x10;
    ((struct IpPseudoHeader *) v3)[-1].mDestIpHigh = (v5 >> 8) | (v5 << 8);
    v6 = length + 8;
    v7 = socket->mRemoteIp;
    ((struct IpPseudoHeader *) v3)[-1].mDestIpLow = (v7 >> 8) | (v7 << 8);
    ((struct IpPseudoHeader *) v3)[-1].mProtocol = 0x1100;
    v3->mUnk_04 = (v6 >> 8) | (v6 << 8);
    ((struct IpPseudoHeader *) v3)[-1].mLength = v3->mUnk_04;
    v8 = socket->mRemotePort;
    v3->mDestPort = (v8 >> 8) | (v8 << 8);
    v9 = socket->mLocalPort;
    v2->mUdp.mSourcePort = (v9 >> 8) | (v9 << 8);
    v3->mChecksum = 0;
    v10 = invert_checksum(calc_checksum_do(data, length, calc_checksum_do((struct IpPseudoHeader *) v3 - 1, 0x14, 0)));
    v3->mChecksum = (v10 >> 8) | (v10 << 8);
    send_ip(v3, 8, data, length, socket->mRemoteIp, 0x11);
}

static inline u16 send_tcp_inline(u16 a0) {
    return (a0 >> 8) | (a0 << 8);
}

void send_tcp(const u8 *data, u32 length, CPSSoc *socket, u32 flag, u16 urgent) {
    TcpHeader *v1;
    u32 v2;
    u32 tcpLength;
    u16 v4;
    u32 v5;

    if (socket->mState == 0) {
        return;
    }
    if (OSi_ThreadInfo.mCurrentThread == &gTcpipThread) {
        v1 = (TcpHeader *) (data_ov004_022f316c + 0x22);
    } else {
        v1 = (TcpHeader *) (socket->mSendBuffer.mStart + 0x22);
    }
    v2 = flag & 2 ? 0x18 : 0x14;
    tcpLength = v2 + length;
    ((struct IpPseudoHeader *) v1)[-1].mSourceIpHigh = send_tcp_inline(CPSMyIp >> 16);
    ((struct IpPseudoHeader *) v1)[-1].mSourceIpLow = send_tcp_inline(CPSMyIp);
    ((struct IpPseudoHeader *) v1)[-1].mDestIpHigh = send_tcp_inline(socket->mRemoteIp >> 16);
    ((struct IpPseudoHeader *) v1)[-1].mDestIpLow = send_tcp_inline(socket->mRemoteIp);
    ((struct IpPseudoHeader *) v1)[-1].mProtocol = 0x600;
    ((struct IpPseudoHeader *) v1)[-1].mLength = send_tcp_inline(tcpLength);
    v1->mSourcePort = send_tcp_inline(socket->mLocalPort);
    v1->mDestPort = send_tcp_inline(socket->mRemotePort);
    v1->mSeqNoHigh = send_tcp_inline(socket->mSeqNo >> 16);
    v1->mSeqNoLow = send_tcp_inline(socket->mSeqNo);
    v1->mAckNoHigh = send_tcp_inline(socket->mAckNo >> 16);
    v1->mAckNoLow = send_tcp_inline(socket->mAckNo);
    v1->mDataOffset = (v2 >> 2) << 4;
    v1->mFlags = flag;
    v1->mWindow = send_tcp_inline(socket->mReceiveBuffer.mSize - socket->mReceiveBufferLength);
    v1->mChecksum = 0;
    v1->mUrgent = 0;
    if (flag & 2) {
        v1->mMssOptionHigh = send_tcp_inline((data_ov004_022f2c7e + 0x2040000u) >> 16);
        v1->mMssOptionLow = send_tcp_inline(data_ov004_022f2c7e + 0x2040000);
    }
    v5 = calc_checksum_do((struct IpPseudoHeader *) v1 - 1, v2 + 0xc, 0);
    v4 = invert_checksum(calc_checksum_do(data, length, v5));
    v1->mChecksum = send_tcp_inline(v4);
    send_ip(v1, v2, data, length, socket->mRemoteIp, 6);
    socket->mSeqNo += length;
    if (flag & 3) {
        socket->mSeqNo++;
    }
}

void reply_arp(struct ArpPacket *packet) {
    packet->mOperation = 0x200;
    MI_CpuCopy8(packet->mSenderMac, packet->mTargetMac, 10);
    MI_CpuCopy8(CPSMyMac, packet->mSenderMac, 6);
    packet->mSenderAddressHigh = ((u16) (CPSMyIp >> 16) >> 8) | ((u16) (CPSMyIp >> 16) << 8);
    packet->mSenderAddressLow = ((u16) CPSMyIp >> 8) | ((u16) CPSMyIp << 8);
    MI_CpuCopy8(packet->mTargetMac, (u8 *) packet - 0xe, 6);
    MI_CpuCopy8(CPSMyMac, (u8 *) packet - 8, 6);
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
    if (packet->mHardwareType != 0x100) {
        return;
    }
    if (packet->mProtocolType != 8) {
        return;
    }
    if (packet->mAddressLengths != 0x406) {
        return;
    }
    operation = (u16) ((packet->mOperation >> 8) | (packet->mOperation << 8));
    if (operation != 1 && operation != 2) {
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
    if (operation == 1 && toUs != 0) {
        reply_arp(packet);
        return;
    }
    if (operation == 2 && toUs != 0 && fromUs != 0) {
        data_ov004_022f2c7d = 1;
    }
}

u8 *inq_arpcache(u32 address);
void send_ip(void *header, s32 headerLength, void *body, u32 bodyLength, u32 addressTo, u8 protocol);
void send_arprequest(u32 address);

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
    icmp->mType = 0;
    icmp->mChecksum = 0;
    checksum = calc_checksum(icmp, length);
    icmp->mChecksum = (checksum >> 8) | (checksum << 8);
    send_ip(icmp, length, NULL, 0,
            ((u16) ((ipHeader->mSourceAddressHigh >> 8) | (ipHeader->mSourceAddressHigh << 8)) << 16) |
                (u16) ((ipHeader->mSourceAddressLow >> 8) | (ipHeader->mSourceAddressLow << 8)),
            1);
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
                case 0:
                    process_icmp_reply(ipHeader, icmp, length);
                    break;
                case 8:
                    reply_icmp(ipHeader, icmp, length);
                    break;
            }
        }
    }
}

u32 get_targetip(u32 a0);
void send_arprequest(u32 address);
u8 *inq_arpcache(u32 address);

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

    socket = &data_ov004_022f2dc0;
    MI_CpuFill8(socket, 0, sizeof(*socket));
    data_ov004_022f2dc0.mLocalPort = (tcpHeader->mDestPort >> 8) | (tcpHeader->mDestPort << 8);
    data_ov004_022f2dc0.mRemotePort = (tcpHeader->mSourcePort >> 8) | (tcpHeader->mSourcePort << 8);
    data_ov004_022f2dc0.mRemoteIp =
        ((u16) ((ipHeader->mSourceAddressHigh >> 8) | (ipHeader->mSourceAddressHigh << 8)) << 16) |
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
    tcp_send_handshake(socket, 0x12, 0);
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

void OS_YieldThread(void);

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
    u32 v6;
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
    v6 = ((u16) ((tcpHeader->mAckNoHigh >> 8) | (tcpHeader->mAckNoHigh << 8)) << 16) |
         (u16) ((ackNoLow >> 8) | (ackNoLow << 8));
    flags = tcpHeader->mFlags;
    if ((s32) (v6 - socket->mRemoteAckNo) > 0) {
        socket->mRemoteAckNo = v6;
    }
    seqNoLow = tcpHeader->mSeqNoLow;
    v6 = ((u16) ((tcpHeader->mSeqNoHigh >> 8) | (tcpHeader->mSeqNoHigh << 8)) << 16) |
         (u16) ((seqNoLow >> 8) | (seqNoLow << 8));
    if (socket->mState == SOCKET_STATE_ESTABLISHED && socket->mAckNo != v6) {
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
                v6 = 0;
            } else {
                v6 = 1;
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
            if (v6 != 0 && (flags & SEGMENT_FLAG_FIN) != 0) {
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

void OS_YieldThread(void);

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
    if (check_tcpudpsum(tcpHeader, length, ipHeader, 6) != FALSE) {
        return;
    }
    length -= (tcpHeader->mDataOffset & 0xf0) / 4;
    switch (tcpHeader->mFlags & 0x17) {
        case 2:
            if (tcpHeader->mFlags & 0x28) {
                return;
            }
            dt_syn(ipHeader, tcpHeader, length);
            return;
        case 0x12:
            if (tcpHeader->mFlags & 0x28) {
                return;
            }
            dt_synack(ipHeader, tcpHeader, length);
            return;
        case 0x10:
        case 0x11:
            dt_ack(ipHeader, tcpHeader, length);
            return;
        case 1:
            dt_fin(ipHeader, tcpHeader, length);
            return;
        default:
            if (tcpHeader->mFlags & 4) {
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

    if (udpHeader->mChecksum != 0 && check_tcpudpsum(udpHeader, length, ipHeader, 0x11) != FALSE) {
        return;
    }
    interruptState = OS_DisableInterrupts();
    for (thread = OSi_ThreadInfo.mListHead; thread != NULL; thread = thread->mNext) {
        socket = *thread->mSpecific;
        if (socket == NULL || socket->mThread == NULL || socket->mState != 0xa ||
            socket->mLocalPort != (u16) ((udpHeader->mDestPort >> 8) | (udpHeader->mDestPort << 8))) {
            continue;
        }
        if (socket->mRemotePort != 0 &&
            socket->mRemotePort != (u16) ((udpHeader->mSourcePort >> 8) | (udpHeader->mSourcePort << 8))) {
            continue;
        }
        if (socket->mRemoteIp != 0 && socket->mRemoteIp != 0xffffffff &&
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
        if (socket->mBlockType == 3) {
            socket->mBlockType = 0;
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
    u16 v11;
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
    headerLength = (packet->mVersionIhl & 0xf) * 4;
    sourceAddress = ((u16) ((packet->mSourceAddressHigh >> 8) | (packet->mSourceAddressHigh << 8)) << 16) |
                    (u16) ((packet->mSourceAddressLow >> 8) | (packet->mSourceAddressLow << 8));
    v11 = packet->mIdentifier;
    for (i = 0, slot = data_ov004_022f2fa4; i < 8; i++, slot++) {
        if (slot->mFrags != 0 && slot->mIpFrom == sourceAddress && slot->mId == v11) {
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
        freeSlot->mBuf = data_ov004_022f2c90(headerLength + 0xe + 0x1000);
        if (freeSlot->mBuf == NULL) {
            return NULL;
        }
        freeSlot->mIpFrom = sourceAddress;
        freeSlot->mId = v11;
        freeSlot->mLast = 0;
        freeSlot->mWhen = OS_GetTick() >> 16;
        freeSlot->mOfs0 = freeSlot->mBuf + 0xe + headerLength;
        MI_CpuCopy8(packet, freeSlot->mBuf + 0xe, headerLength);
    }
    if (slot->mFrags == 8 || size > 0x1000) {
        slot->mFrags = 0;
        data_ov004_022f2cbc(slot->mBuf);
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
    v11 = slot->mSize + (rebuilt->mVersionIhl & 0xf) * 4;
    rebuilt->mTotalLength = (v11 >> 8) | (v11 << 8);
    slot->mFrags = 0;
    *fragmented = 1;
    return rebuilt;
}

s32 ip_isme(s32 address);
void reg_arpcache(u8 *mac, u32 address, u32 allowNewEntry);

void dispatch_ip(IpHeader *packet, u32 length) {
    u32 b0;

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
        if (calc_checksum(packet, (packet->mVersionIhl & 0xf) << 2) != 0xffff) {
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
    packet = check_frag(packet, &b0);
    if (packet != NULL) {
        u32 v1 = (packet->mVersionIhl & 0xf) << 2;
        void *v2 = (u8 *) packet + v1;
        u32 v3 = (u16) ((packet->mTotalLength >> 8) | (packet->mTotalLength << 8)) - v1;
        u32 v4 = packet->mProtocol;

        if (v4 == 0x11) {
            dispatch_udp(packet, v2, v3);
        } else if (CPSMyIp != 0) {
            if (v4 == 1) {
                dispatch_icmp(packet, v2, v3);
            } else if (v4 == 6) {
                dispatch_tcp(packet, v2, v3);
            }
        }
        if (b0 != 0) {
            data_ov004_022f2cbc((u8 *) packet - 0xe);
        }
    }
}

void throw_packet(void);
void dispatch_ip(IpHeader *packet, u32 length);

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
                    ((s32(*)()) dispatch_arp)(&frame->mArp, length - 0xe);
                    break;
            }
        }
        throw_packet();
    }
}

s32 CPS_SocGetEport(void) {
    s32 v2;
    OSThread *v4;
    s32 v5;
    CPSSoc *v6;
    s32 v7;

    do {
        v2 = 0;
        data_ov004_022f2c84 = data_ov004_022f2c84 + 1;
        if (data_ov004_022f2c84 < 0x400 || data_ov004_022f2c84 >= 0x1388) {
            data_ov004_022f2c84 = 0x400;
        }
        v4 = OSi_ThreadInfo.mListHead;
        if (OSi_ThreadInfo.mListHead) {
            v5 = data_ov004_022f2c84;
            do {
                v6 = v4->mSpecific[0];
                if (v6) {
                    v7 = v6->mThread;
                    if (v7 != 0 && v6->mLocalPort == v5) {
                        v2 = 1;
                        break;
                    }
                }
                v4 = v4->mNext;
            } while (v4);
        }
    } while (v2 != 0);
    return data_ov004_022f2c84;
}

s32 get_seqno(void) {
    data_ov004_022f2ce4.mX = data_ov004_022f2ce4.mAdd + data_ov004_022f2ce4.mMul * data_ov004_022f2ce4.mX;
    return data_ov004_022f2ce4.mX >> 32;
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
    socket->mState = 0xa;
    socket->mReceiveBufferLength = 0;
}

s32 CPS_SocGetEport();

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
    socket->mState = 0;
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

s32 get_seqno();

s32 CPSi_TcpConnectRaw(CPSSoc *socket) {
    u32 attempt;
    u32 seqNo;
    u32 interruptState;

    seqNo = get_seqno();
    for (attempt = 0; attempt < 3; attempt++) {
        socket->mSeqNo = seqNo;
        socket->mState = 2;
        socket->mHandshakeStartTime = OS_GetTick() >> 16;
        tcp_send_handshake(socket, 2, 0x18);
        interruptState = OS_DisableInterrupts();
        if (socket->mState == 2 && CPSMyIp != 0) {
            socket->mBlockType = 1;
            OS_SleepThread(NULL);
        }
        OS_RestoreInterrupts(interruptState);
        if (socket->mState == 4) {
            return 0;
        }
        if (CPSMyIp == 0) {
            break;
        }
    }
    return 1;
}

s32 CPSi_SslConnect(CPSSoc *a0);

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

void OS_YieldThread(void);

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

void CPSi_SslShutdown(CPSSoc *a0);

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

s32 ResetHttpsState();
void yield_thread(void);

void CPS_TcpClose(void) {
    CPSSoc *v1;
    s32 v2;

    v1 = OSi_ThreadInfo.mCurrentThread->mSpecific[0];
    if (!v1) {
        return;
    }
    if (v1->mUseHttps != 0) {
        ResetHttpsState(v1);
    }
    v2 = OS_GetTick() >> 16;
    while (data_ov004_022f2cc4() != 0 && v1->mState != 0 && (s32) (OS_GetTick() >> 16) - v2 < 0x27) {
        yield_thread();
    }
    v1->mState = 0;
}

void *memmove(void *dst, const void *src, u32 count);
void OS_YieldThread(void);

u8 *udp_read_raw(u32 *length, CPSSoc *socket) {
    u32 received;
    u32 interruptState;

    interruptState = OS_DisableInterrupts();
    while ((received = socket->mReceiveBufferLength) == 0) {
        socket->mBlockType = 3;
        OS_SleepThread(NULL);
    }
    OS_RestoreInterrupts(interruptState);
    *length = received;
    return socket->mReceiveBuffer.mStart;
}

u8 *CPSi_TcpReadRaw(u32 *length, CPSSoc *socket) {
    u32 interruptState;
    u32 received;

    if (socket->mReceiveBufferLength == 0 && socket->mState == 4) {
        interruptState = OS_DisableInterrupts();
        while (socket->mReceiveBufferLength == 0 && socket->mState == 4) {
            socket->mBlockType = 2;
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
    if (socket->mState != 0xa && socket->mState != 0xb && (socket->mReceiveBufferLength == 0 || wasFull != 0)) {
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
    while (length != 0 && socket->mState == 4) {
        segmentLength = socket->mRemoteMss;
        if (segmentLength >= window) {
            segmentLength = window;
        }
        if (data_ov004_022f2c7e < segmentLength) {
            segmentLength = data_ov004_022f2c7e;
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
        send_tcp(buffer, segmentLength, socket, 0x18, 0);
        OS_YieldThread();
        buffer += segmentLength;
        length -= segmentLength;
    }
    return segmentLength;
}

s32 tcp_write_do(const u8 *buffer, s32 length, CPSSoc *socket, s32 probeFlag);

void tcp_write_do2(const u8 *buffer, s32 length, const u8 *secondBuffer, s32 secondLength, CPSSoc *socket,
                   s32 probeFlag) {
    if (tcp_write_do(buffer, length, socket, probeFlag) != 0 && secondLength != 0) {
        tcp_write_do(secondBuffer, secondLength, socket, 0);
    }
}

void yield_thread(void);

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
    while (data_ov004_022f2cc4() != 0 && length != 0 && socket->mState == 4 && (s32) ((u32) (OS_GetTick() >> 16) - startTime) < 0x9f) {
        seqNoBefore = socket->mSeqNo;
        tcp_write_do2(buffer, length, secondBuffer, secondLength, socket, probeFlag);
        retryTime = OS_GetTick() >> 16;
        do {
            yield_thread();
        } while (data_ov004_022f2cc4() != 0 && socket->mState == 4 && socket->mSeqNo != socket->mRemoteAckNo &&
                 (s32) ((u32) (OS_GetTick() >> 16) - retryTime) < 0xf && (probeFlag == FALSE || socket->mRemoteWin == 0));
        ackedLength = socket->mRemoteAckNo - seqNoBefore;
        if (ackedLength > (socket->mSeqNo - seqNoBefore)) {
            ackedLength = 0;
        }
        bytesWritten += ackedLength;
        if (ackedLength != 0) {
            startTime = OS_GetTick() >> 16;
        }
        socket->mSeqNo = socket->mRemoteAckNo;
        if (socket->mState == 4 && socket->mRemoteWin == 0 && ackedLength == 0) {
            if (probeFlag == FALSE) {
                retryTime = OS_GetTick() >> 16;
                while (data_ov004_022f2cc4() != 0 && (s32) ((u32) (OS_GetTick() >> 16) - retryTime) < 0xf) {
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

s32 ReadHttpsRecordIfBufferedAndGetUnreadByteCount(CPSSoc *a0);
void *memmove(void *dst, const void *src, u32 count);
s32 CPSi_TcpWrite2Raw(const u8 *buffer, u32 length, const u8 *secondBuffer, s32 secondLength, CPSSoc *socket);
s32 SendHttpsBytesInChunks(const u8 *a0, u32 a1, const u8 *a2, u32 a3, CPSSoc *a4);

s32 CPSi_SocWrite2(const u8 *buffer, s32 length, const u8 *secondBuffer, s32 secondLength) {
    CPSSoc *socket;
    u8 state;
    s32 bytesWritten;

    socket = *OSi_ThreadInfo.mCurrentThread->mSpecific;
    if (socket != NULL) {
        state = socket->mState;
        if (state == 10) {
            if (length != 0) {
                send_udp(buffer, length, socket);
            }
            if (secondLength != 0) {
                send_udp(secondBuffer, secondLength, socket);
            }
            bytesWritten = length + secondLength;
        } else if (state == 11) {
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
        if (count != 0 || (state = socket->mState) == 4 || (u32) ((state + 0xf6) & 0xff) <= 1) {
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

void send_arprequest(u32 address);
void reset_network_vars(u32 reason);

void set_fixed_ip(void) {
    s32 v2;

    data_ov004_022f2c94();
    if (CPSMyIp != 0) {
        send_arprequest(CPSMyIp);
        OS_Sleep(0x64);
        send_arprequest(CPSMyIp);
        v2 = OS_GetTick() >> 16;
        while (data_ov004_022f2cc4() != 0 && (s32) (OS_GetTick() >> 16) - v2 < 0x17) {
            if (data_ov004_022f2c7d != 0) {
                reset_network_vars(4);
                return;
            }
            OS_Sleep(0x64);
        }
    }
}

s32 dhcp_request_server(u32 *sleep, s32 mode);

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

    data_ov004_022f2cc0 = 0;
    MI_CpuFill8(&data_ov004_022f2d5c, 0, sizeof(data_ov004_022f2d5c));
    data_ov004_022f2d5c.mReceiveBuffer.mSize = 0x180;
    data_ov004_022f2d5c.mReceiveBuffer.mStart = data_ov004_022f3328;
    data_ov004_022f2d5c.mSendBuffer.mSize = 0x180;
    data_ov004_022f2d5c.mSendBuffer.mStart = data_ov004_022f31a8;
    CPS_SocRegister(&data_ov004_022f2d5c);
    gatewayArpDelay = 1;
    isFirstDiscover = TRUE;
    dhcpDelay = 1;
    data_ov004_022f2c88 = 1;
    dhcpState = 0;
    while (1) {
        OS_Sleep(1000);
        if (data_ov004_022f2cc0 != 0) {
            break;
        }
        now = OS_GetTick() >> 16;
        if (data_ov004_022f2cc4() != 0) {
            dhcpDelay--;
            if (dhcpDelay == 0) {
                if ((data_ov004_022f2c8c & 1) != 0) {
                    if (dhcpState == 0) {
                        set_fixed_ip();
                        dhcpState = 1;
                    }
                } else {
                    switch (dhcpState) {
                        case 0:
                            if (isFirstDiscover != FALSE) {
                                data_ov004_022f2c88 = 2;
                                isFirstDiscover = FALSE;
                            }
                            if (dhcp_discover_server() == 0 || dhcp_request_server(&dhcpDelay, 0) == FALSE) {
                                set_fixed_ip();
                                dhcpState = 3;
                            } else {
                                dhcpState = 1;
                            }
                            break;
                        case 1:
                            if (dhcp_request_server(&dhcpDelay, 1) == FALSE && dhcpDelay < 0x3c) {
                                dhcpState = 2;
                            }
                            break;
                        case 2:
                            if (dhcp_request_server(&dhcpDelay, 2) != FALSE) {
                                dhcpState = 1;
                            } else if (dhcpDelay < 0x3c) {
                                reset_network_vars(3);
                                gatewayArpDelay = 1;
                                dhcpDelay = gatewayArpDelay;
                                dhcpState = 0;
                            }
                            break;
                        case 3:
                            break;
                    }
                }
            }
        } else {
            reset_network_vars(1);
            gatewayArpDelay = 1;
            dhcpDelay = gatewayArpDelay;
            dhcpState = 0;
        }
        i = 0;
        arpEntry = data_ov004_022f2cfc;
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
                    if (socket->mState == 3 && (s32) (now - socket->mHandshakeStartTime) > 0x27) {
                        socket->mState = 1;
                        socket->mRemotePort = socket->mRemotePortBound;
                        socket->mRemoteIp = socket->mRemoteIpBound;
                    } else if (socket->mState == 2 && (s32) (now - socket->mHandshakeStartTime) > 0x27) {
                        if (socket->mBlockType == 1) {
                            socket->mState = 0;
                            socket->mBlockType = 0;
                            OS_WakeupThreadDirect(socket->mThread);
                        }
                    } else if (socket->mState != 4 && socket->mBlockType == 2) {
                        socket->mBlockType = 0;
                        OS_WakeupThreadDirect(socket->mThread);
                    }
                }
                thread = thread->mNext;
            } while (thread != NULL);
        }
        i = 0;
        fragment = data_ov004_022f2fa4;
        for (; i < 8; i++) {
            if (fragment->mFrags != 0 && (s32) (now - fragment->mWhen) > 0xef) {
                data_ov004_022f2cbc(fragment->mBuf);
                fragment->mFrags = 0;
            }
            fragment++;
        }
        CPSi_SslPeriodical(now);
        if (data_ov004_022f2cb8 != NULL) {
            data_ov004_022f2cb8();
        }
    }
    if ((data_ov004_022f2c8c & 1) == 0 && dhcpState != 3) {
        dhcp_release_server();
    }
    CPS_SocUnRegister();
}

struct DhcpRequestMessage {
    /* 000 */ u16 mOpAndHardwareType;
    /* 002 */ u8 mHardwareAddressLength;
    /* 003 */ u8 pad_03[0x1];
    /* 004 */ u16 mTransactionIdHigh;
    /* 006 */ u16 mTransactionIdLow;
    /* 008 */ u8 pad_08[0x4];
    /* 00c */ u16 mMyAddressHigh;
    /* 00e */ u16 mMyAddressLow;
    /* 010 */ u8 pad_10[0xc];
    /* 01c */ u8 mMyMac[0xd0];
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

    MI_CpuFill8(buffer, 0, 0xec);
    buffer->mOpAndHardwareType = 0x101;
    buffer->mHardwareAddressLength = 6;
    transactionId = MATH_Rand32(&data_ov004_022f2ce4, 0);
    if (transactionIdOut != NULL) {
        *transactionIdOut = transactionId;
    }
    buffer->mTransactionIdHigh = (u16) (transactionId >> 16) >> 8 | (u16) (transactionId >> 16) << 8;
    buffer->mTransactionIdLow = (u16) transactionId >> 8 | (u16) transactionId << 8;
    buffer->mMyAddressHigh = (u16) (CPSMyIp >> 16) >> 8 | (u16) (CPSMyIp >> 16) << 8;
    buffer->mMyAddressLow = (u16) CPSMyIp >> 8 | (u16) CPSMyIp << 8;
    MI_CpuCopy8(CPSMyMac, buffer->mMyMac, 6);
    buffer->mMagicHigh = 0x8263;
    buffer->mMagicLow = 0x6353;
    buffer->mMessageTypeCodeAndLength = 0x135;
    buffer->mMessageType = type;
    buffer->mMacOptionCode = 0x3d;
    buffer->mMacOptionLength = 7;
    buffer->mMacOptionType = 1;
    MI_CpuCopy8(CPSMyMac, buffer->mMacOptionAddress, 6);
    buffer->mHostNameCode = 0xc;
    buffer->mHostNameLength = 10;
    MI_CpuCopy8((u8 *) "NintendoDS", buffer->mHostName, 10);
    buffer->mParameterListCode = 0x37;
    buffer->mParameterListLength = 3;
    buffer->mRequestedNetMask = 1;
    buffer->mRequestedGateway = 3;
    buffer->mRequestedDnsServer = 6;
    return buffer->mMoreOptions;
}

u8 *pad_mem(u8 pattern, u32 minimum, u8 *position, u32 currentLength) {
    if (currentLength < minimum) {
        MI_CpuFill8(position, pattern, minimum - currentLength);
        position = position + (minimum - currentLength);
    }
    return position;
}

u8 *dhcp_setcommon();

s32 dhcp_send_discover(void) {
    void *v2;
    u8 *v1;
    s32 b0;

    v2 = data_ov004_022f31a8 + 0x2a;
    v1 = dhcp_setcommon(v2, 1, &b0);
    if (data_ov004_022f2cb0 != 0) {
        v1[0] = 0x32;
        v1[1] = 4;
        v1[2] = (u16) (data_ov004_022f2cb0 >> 0x10) >> 8;
        v1[3] = data_ov004_022f2cb0 >> 0x10;
        v1[4] = (u16) data_ov004_022f2cb0 >> 8;
        v1[5] = data_ov004_022f2cb0;
        v1 += 6;
    }
    v1[0] = 0xff;
    CPS_SocWrite(v2, (s32) (pad_mem(0, 0x12c, &v1[1], (u32) (&v1[1] - (s32) v2)) - (s32) v2));
    return b0;
}

s32 dhcp_send_request(s32 a0) {
    void *v1;
    u8 *v2;
    s32 b0;

    v1 = data_ov004_022f31a8 + 0x2a;
    v2 = dhcp_setcommon(v1, 3, &b0);
    if (a0 == 0) {
        v2[0] = 0x32;
        v2[1] = 4;
        v2[2] = (u16) (data_ov004_022f2cb0 >> 0x10) >> 8;
        v2[3] = data_ov004_022f2cb0 >> 0x10;
        v2[4] = (u16) data_ov004_022f2cb0 >> 8;
        v2[5] = data_ov004_022f2cb0;
        v2[6] = 0x36;
        v2[7] = 4;
        v2[8] = (u16) (data_ov004_022f2c9c >> 0x10) >> 8;
        v2[9] = data_ov004_022f2c9c >> 0x10;
        v2[10] = (u16) data_ov004_022f2c9c >> 8;
        v2[11] = data_ov004_022f2c9c;
        v2 += 12;
    }
    v2[0] = 0xff;
    CPS_SocWrite(v1, (s32) (pad_mem(0, 0x12c, &v2[1], (u32) (&v2[1] - (s32) v1)) - (s32) v1));
    return b0;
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

void yield_thread(void);

static inline u16 func_ov004_022a4600_swap16(u16 a) {
    return (u16) ((a >> 8) | (a << 8));
}

static inline u32 func_ov004_022a4600_swap32(u16 a, u16 b) {
    return (u32) (func_ov004_022a4600_swap16(a) << 16) | func_ov004_022a4600_swap16(b);
}

static inline u16 func_ov004_022a4600_read16(const u8 *p) {
    return (u16) ((p[0] << 8) | p[1]);
}

static inline u32 func_ov004_022a4600_read32(const u8 *p) {
    return (u32) (func_ov004_022a4600_read16(p) << 16) | func_ov004_022a4600_read16(p + 2);
}

s32 dhcp_analyze_response(u32 queryId, s32 retry) {
    s32 limit = (retry + 1) * 15;
    s32 start = OS_GetTick() >> 16;
    s32 state = 0;
    u32 len;

    while (data_ov004_022f2cc4() != 0 && state == 0 && (s32) (OS_GetTick() >> 16) - start < limit) {
        struct DhcpMessage *msg;

        if (CPS_SocGetLength() == 0) {
            yield_thread();
            continue;
        }
        msg = (struct DhcpMessage *) CPS_SocRead(&len);
        if (len > 0xf0 && msg->mOp == 2 &&
            queryId == func_ov004_022a4600_swap32(msg->mTransactionIdHigh, msg->mTransactionIdLow) &&
            maccmp(msg->mClientMac, CPSMyMac) == 0) {
            u8 *end;
            u32 ip = func_ov004_022a4600_read32(msg->mYourAddress);
            u8 *p = msg->mOptions;

            end = (u8 *) msg + len;

            state = 3;
            if (*p++ == 0x63 && *p++ == 0x82 && *p++ == 0x53 && *p++ == 0x63) {
                s32 c;

                while (p < end && (c = *p++) != 0xff) {
                    if (c == 0) {
                        continue;
                    }
                    switch (c) {
                        case 1:
                            CPSNetMask = func_ov004_022a4600_read32(p + 1);
                            break;
                        case 3:
                            CPSGatewayIp = func_ov004_022a4600_read32(p + 1);
                            break;
                        case 6:
                            if (p[0] < 8) {
                                CPSDnsIp[1] = 0;
                            } else {
                                CPSDnsIp[1] = func_ov004_022a4600_read32(p + 5);
                            }
                            CPSDnsIp[0] = func_ov004_022a4600_read32(p + 1);
                            break;
                        case 0x33:
                            data_ov004_022f2cc8 = func_ov004_022a4600_read32(p + 1);
                            break;
                        case 0x35:
                            switch (p[1]) {
                                case 2:
                                    state = 1;
                                    data_ov004_022f2cb0 = ip;
                                    break;
                                case 5:
                                    state = 2;
                                    CPSMyIp = ip;
                                    break;
                            }
                            break;
                        case 0x36:
                            data_ov004_022f2c9c = func_ov004_022a4600_read32(p + 1);
                            break;
                    }
                    p += p[0] + 1;
                }
            }
        }
        CPS_SocConsume(len);
    }
    return state;
}

s32 dhcp_analyze_response(u32 queryId, s32 retry);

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
        if (result == 1) {
            break;
        }
        retry = retry + 1;
    } while (retry < 4);
    CPS_SocRelease();
    if (result == 1) {
        return TRUE;
    }
    return FALSE;
}

s32 dhcp_analyze_response();
s32 dhcp_send_request();

s32 dhcp_request_server(u32 *sleep, s32 mode) {
    u32 v4;
    s32 v3;
    s32 v2;
    s32 v1;

    CPS_SocUse();
    CPS_SocDatagramMode();
    if (mode == 1) {
        CPS_SocBind(0x44, 0x43, data_ov004_022f2c9c);
    } else {
        CPS_SocBind(0x44, 0x43, -1);
    }
    for (v1 = 0; v1 < 4; v1++) {
        v2 = dhcp_analyze_response(dhcp_send_request(mode), v1);
        if (v2 != 0) {
            break;
        }
    }
    CPS_SocRelease();
    if (v2 == 2) {
        *sleep = data_ov004_022f2cc8 >> 1;
        v3 = data_ov004_022f2cc8;
        data_ov004_022f2cb4 = (u32) (v3 + (v3 << 1)) >> 3;
        return 1;
    }
    v4 = data_ov004_022f2cb4 >> 1;
    data_ov004_022f2cb4 = v4;
    *sleep = v4;
    switch (mode) {
        case 1:
            if (v4 < 0x3c) {
                *sleep = 1;
                data_ov004_022f2cb4 = data_ov004_022f2cc8 >> 3;
            }
            break;
        case 2:
            if (v4 < 0x3c) {
                *sleep = 1;
            }
            break;
    }
    return 0;
}

u8 *dhcp_setcommon();

s32 dhcp_release_server(void) {
    void *v1;
    u8 *v2;

    CPS_SocUse();
    CPS_SocDatagramMode();
    CPS_SocBind(0x44, 0x43, data_ov004_022f2c9c);
    v1 = data_ov004_022f31a8 + 0x2a;
    v2 = dhcp_setcommon(v1, 7, 0);
    *v2 = 0xff;
    CPS_SocWrite(v1, pad_mem(0, 0x12c, v2 + 1, v2 + 1 - (s32) v1) - (s32) v1);
    return ((s32(*)()) CPS_SocRelease)();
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

void yield_thread(void);

static inline u16 func_ov004_022a4b40_swap16(u16 a) {
    return (u16) ((a >> 8) | (a << 8));
}

static inline u16 func_ov004_022a4b40_read16(const u8 *p) {
    return (u16) ((p[0] << 8) | p[1]);
}

static inline u32 func_ov004_022a4b40_read32(const u8 *p) {
    return (func_ov004_022a4b40_read16(p) << 16) | func_ov004_022a4b40_read16(p + 2);
}

s32 resolve_common(const u8 *name, u32 recordType, u16 queryId, void *nameOut, u32 nameOutSize) {
    struct DnsQueryPacket packet;
    u32 len;
    u8 *label;
    u8 *p;
    s32 n;
    s32 c;
    s32 state;
    s32 start;

    packet.mId = func_ov004_022a4b40_swap16(queryId);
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
    p = label + 1;
    n = len = 0;
    while ((c = *name++) != 0) {
        if (c != '.') {
            if (p - (u8 *) &packet >= 60) {
                return -1;
            }
            n = ++len;
            *p++ = c;
        } else {
            *label = n;
            label = p++;
            n = len = 0;
        }
    }
    *label = len;
    *p++ = 0;
    *p++ = recordType >> 8;
    *p++ = recordType;
    *p++ = 0;
    *p++ = 1;
    CPS_SocWrite(&packet, p - (u8 *) &packet);
    state = 0;
    start = OS_GetTick() >> 16;
    while (data_ov004_022f2cc4() != 0 && state == 0 && (s32) (OS_GetTick() >> 16) - start < 15) {
        const u8 *msg;

        if (CPS_SocGetLength() == 0) {
            yield_thread();
            continue;
        }
        msg = CPS_SocRead(&len);
        if (len > 12 && queryId == func_ov004_022a4b40_swap16(*(u16 *) msg)) {
            s32 code = msg[3] & 0xf;

            if (code == 3) {
                state = -1;
            } else if (code == 0) {
                s32 count = (u16) (msg[5] | (msg[4] << 8));
                const u8 *end = msg + len;
                const u8 *q = msg + 12;

                while (count-- != 0) {
                    q = dns_skipname(q) + 4;
                }
                while (q < end) {
                    u32 size;

                    q = dns_skipname(q);
                    size = func_ov004_022a4b40_read16(q + 8);
                    if (recordType == func_ov004_022a4b40_read16(q)) {
                        if (recordType != 12) {
                            const u8 *hi = q + 6;
                            const u8 *lo = q + 8;

                            state =
                                (func_ov004_022a4b40_read16(hi + size) << 16) | func_ov004_022a4b40_read16(lo + size);
                        } else if (size > nameOutSize) {
                            state = 2;
                        } else {
                            MI_CpuCopy8(q + 10, nameOut, size);
                            state = 1;
                        }
                        break;
                    }
                    q += size + 10;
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

s32 resolve_sub(const u8 *name, s32 dnsServer, s32 queryId) {
    s32 v1;

    if (dnsServer == 0) {
        return -1;
    }
    CPS_SocUse();
    CPS_SocDatagramMode();
    CPS_SocBind(0, 0x35, dnsServer);
    v1 = ((s32(*)()) resolve_common)(name, 1, queryId, 0, 0);
    CPS_SocRelease();
    return v1;
}

u32 CPS_Resolve(const char *name) {
    u32 address;
    u8 askServer[2];
    u16 queryIds[2];
    s32 retry;
    s32 serverIndex;

    data_ov004_022f2ce4.mX = data_ov004_022f2ce4.mMul * data_ov004_022f2ce4.mX + data_ov004_022f2ce4.mAdd;
    queryIds[0] = ((data_ov004_022f2ce4.mX >> 32) * 0x10000) >> 32;
    data_ov004_022f2ce4.mX = data_ov004_022f2ce4.mMul * data_ov004_022f2ce4.mX + data_ov004_022f2ce4.mAdd;
    queryIds[1] = ((data_ov004_022f2ce4.mX >> 32) * 0x10000) >> 32;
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
