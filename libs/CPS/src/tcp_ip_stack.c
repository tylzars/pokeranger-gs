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

struct Unkov004_022a03f8S {
    /* 00 */ struct OSThread *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 mUnk_08;
};

struct Unkov004_022a03f8T {
    /* 00 */ u8 pad_00[0x68];
    /* 68 */ struct Unkov004_022a03f8T *mUnk_68;
    /* 6c */ u8 pad_6c[0x38];
    /* a4 */ struct Unkov004_022a03f8S *mUnk_a4;
};

void reset_network_vars(u32 a0) {
    BOOL v1;
    OSThread *v2;
    struct Unkov004_022a03f8S *v3;
    s32 i;

    v1 = CPSMyIp != 0;
    data_ov004_022f2c88 = a0;
    CPSMyIp = 0;
    CPSNetMask = 0;
    CPSGatewayIp = 0;
    CPSDnsIp[0] = 0;
    CPSDnsIp[1] = 0;
    data_ov004_022f2c9c = 0;
    if (!v1) {
        return;
    }
    MI_CpuFill8(data_ov004_022f2cfc, 0, 0x60);
    for (v2 = OSi_ThreadInfo.mListHead; v2 != NULL; v2 = v2->mNext) {
        v3 = v2->mSpecific[0];
        if (v3 != NULL && v3->mUnk_00 != NULL) {
            if (v3->mUnk_08 != 10 && v3->mUnk_08 != 11) {
                v3->mUnk_08 = 0;
            }
            if (v3->mUnk_04 != 0) {
                v3->mUnk_04 = 0;
                OS_WakeupThreadDirect(v3->mUnk_00);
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
    s32 v1;

    v1 = data_ov004_022f2ca0;
    if (v1 == 0) {
        OS_YieldThread();
        return;
    }
    OS_Sleep(v1);
}

void empty_func(void) {}

u32 default_link_is_on(void) {
    return 1;
}

void CPS_Startup(CPSConfig *config) {
    OSi_ReferSymbol(BuildInfo.mSsl + 0xc);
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
    data_ov004_022f2cd4 = (u8 *) config->mLanBuf;
    data_ov004_022f2cd8 = config->mLanBufLen;
    data_ov004_022f2cac = 0;
    data_ov004_022f2ca4 = 0;
    data_ov004_022f2c84 = MATH_Rand32(&data_ov004_022f2ce4, 0xf88) + 0x400;
    OS_GetMacAddress(CPSMyMac);
    data_ov004_022f2c7d = 0;
    OS_CreateThread((OSThread *) &gTcpipThread, (void (*)(void *)) tcpip, 0,
                    data_ov004_022f3cc0 + sizeof(data_ov004_022f3cc0), 0x800, data_ov004_022b3040);
    OS_CreateThread(&data_ov004_022f2e24, (void (*)(void *)) scavenger, 0,
                    data_ov004_022f34c0 + sizeof(data_ov004_022f34c0), 0x800, data_ov004_022b3040);
    OS_WakeupThreadDirect((OSThread *) &gTcpipThread);
    OS_WakeupThreadDirect(&data_ov004_022f2e24);
}

s32 CPS_CalmDown(void) {
    s32 v1;
    s32 v2;
    s32 v3;

    v1 = OS_DisableInterrupts();
    v2 = OS_IsThreadTerminated(&data_ov004_022f2e24);
    if (v2 == 0) {
        v3 = data_ov004_022f2cc0;
        if (v3 == 0) {
            data_ov004_022f2cc0 = 1;
            OS_WakeupThreadDirect(&data_ov004_022f2e24);
        }
    }
    OS_RestoreInterrupts(v1);
    return v2;
}

void CPS_SetScavengerCallback(void (*callback)(void)) {
    data_ov004_022f2cb8 = callback;
}

struct Unk02077058_4 {
    /* 00 */ struct Unk020cfca8 *mUnk_00;
    /* 04 */ struct Unk020cfca8 *mUnk_04;
};

struct Unk0208bdf4 {
    /* 00 */ struct Unk0208bdf4 *mUnk_00;
    /* 04 */ u32 mUnk_04;
    /* 08 */ s32 (*mUnk_08)();
    /* 0c */ s32 (*mUnk_0c)();
    /* 10 */ struct Unk0208bb94B *mUnk_10;
    /* 14 */ struct Unk0208bb94 *mUnk_14;
};

void CPS_Cleanup(void) {
    CPS_CalmDown();
    OS_JoinThread(&data_ov004_022f2e24);
    OS_DestroyThread((OSThread *) &gTcpipThread);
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

struct Unkov004_022f2d06_22 {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u8 pad_02[0x6];
    /* 08 */ struct Unkov004_022f2d06_22 *mUnk_08;
};

struct Unkov004_022a24f4_4 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 pad_01[0x1];
    /* 02 */ u16 mUnk_02;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ u8 pad_08[0x1];
    /* 09 */ u8 mUnk_09;
    /* 0a */ u8 pad_0a[0x2];
    /* 0c */ u16 mUnk_0c;
    /* 0e */ u16 mUnk_0e;
    /* 10 */ u16 mUnk_10;
    /* 12 */ u16 mUnk_12;
};

s32 is_broadcast();

s32 ip_isme(s32 a0) {
    return CPSMyIp == 0 || a0 == CPSMyIp || a0 == 0x7f000001 || is_broadcast(a0) != 0 || is_multicast(a0) != 0;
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

struct Unkov004_022f2d06_10 {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u8 pad_02[0x6];
    /* 08 */ struct Unkov004_022f2d06_10 *mUnk_08;
};

s32 func_ov004_022ac748();

u8 data_ov004_022b3044[8] = {0xff, 0xff, 0xff, 0xff, 0xff, 0xff, 0, 0};

void send_packet(s32 a0, s32 a1, s32 a2, s32 a3) {
    MI_CpuCopy8(gIpv4LlcSnapHeader, a0 + 6, 6);
    gSendFailed = func_ov004_022ac748(a0, a0 + 6, a1 - 6, a2, a3) < 0;
}

struct Unkov004_022a0b44 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 mUnk_02;
    /* 03 */ u8 pad_03[0x3];
    /* 06 */ u8 mUnk_06;
    /* 07 */ u8 mUnk_07;
};

void put_in_buffer(const void *a0, const void *a1, u8 *a2, u32 a3, void *a4, u32 a5) {
    u32 v5;
    u32 v4;
    u16 v3;
    u32 v2;
    u8 *v1;

    v1 = data_ov004_022f2cd4;
    if (v1 == 0) {
        return;
    }
    v2 = data_ov004_022f2cd8;
    if (v2 == 0) {
        return;
    }
    v5 = a3 + a5;
    if (v5 < 8 || v5 > 0x5e4) {
        return;
    }
    if (a2[0] != gIpv4LlcSnapHeader[0] || a2[1] != gIpv4LlcSnapHeader[1] || a2[2] != gIpv4LlcSnapHeader[2] ||
        a2[6] != 8) {
        return;
    }
    if (a2[7] != 0 && a2[7] != 6) {
        return;
    }
    v3 = (v5 + 9) & ~1;
    v4 = data_ov004_022f2ca4 + v3;
    if (data_ov004_022f2ca4 < data_ov004_022f2cac && data_ov004_022f2cac <= v4) {
        return;
    }
    if (v4 == data_ov004_022f2cd8) {
        v4 = 0;
        if (data_ov004_022f2cac == 0) {
            return;
        }
    } else if (v4 > data_ov004_022f2cd8) {
        v4 = v3;
        if (data_ov004_022f2cac <= v3) {
            return;
        }
    }
    if (data_ov004_022f2ca4 + v3 > data_ov004_022f2cd8) {
        if (data_ov004_022f2cd8 - data_ov004_022f2ca4 >= 2) {
            *(u16 *) (v1 + data_ov004_022f2ca4) = 0;
        }
        data_ov004_022f2ca4 = 0;
    }
    *(u16 *) (data_ov004_022f2cd4 + data_ov004_022f2ca4) = v3;
    MI_CpuCopy8(a1, data_ov004_022f2cd4 + data_ov004_022f2ca4 + 2, 6);
    MI_CpuCopy8(a0, data_ov004_022f2cd4 + data_ov004_022f2ca4 + 8, 6);
    MI_CpuCopy8(a2 + 6, data_ov004_022f2cd4 + data_ov004_022f2ca4 + 0xe, a3 - 6);
    if (a4 != 0 && a5 != 0) {
        MI_CpuCopy8(a4, data_ov004_022f2cd4 + data_ov004_022f2ca4 + 8 + a3, a5);
    }
    data_ov004_022f2ca4 = v4;
}

void CPSi_RecvCallbackFunc(void *a0, void *a1, void *a2, u16 a3) {
    put_in_buffer(a0, a1, a2, a3, 0, 0);
    if (data_ov004_022f2cd0 == 0) {
        return;
    }
    if (OS_IsThreadTerminated(data_ov004_022f2cd0) == 0) {
        OS_WakeupThreadDirect(data_ov004_022f2cd0);
    }
}

struct Unkov004_022a0d90Y {
    /* 00 */ s32 pad_00[10];
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 pad_2c[1];
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 pad_34[8];
    /* 54 */ s32 mUnk_54;
    /* 58 */ s32 mUnk_58;
    /* 5c */ s32 mUnk_5c;
};

s32 receive_packet(s32 *a0) {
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
        if ((u32) (data_ov004_022f2cd8 - data_ov004_022f2cac) < 2) {
            data_ov004_022f2cac = 0;
        }
        v3 = *(u16 *) ((u8 *) v2 + data_ov004_022f2cac);
        if (v3 == 0) {
            data_ov004_022f2cac = 0;
            continue;
        }
    } while (v3 == 0);
    *a0 = v3 - 2;
    return data_ov004_022f2cd4 + data_ov004_022f2cac + 2;
}

void throw_packet(void) {
    u32 v1;

    v1 = OS_DisableInterrupts();
    data_ov004_022f2cac = data_ov004_022f2cac + *(u16 *) (data_ov004_022f2cd4 + data_ov004_022f2cac);
    if (data_ov004_022f2cac >= data_ov004_022f2cd8) {
        data_ov004_022f2cac = 0;
    }
    OS_RestoreInterrupts(v1);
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

struct Unkov004_022a0f64 {
    /* 00 */ u8 mUnk_00[6];
    /* 06 */ u8 mUnk_06[6];
    /* 0c */ u16 mUnk_0c;
    /* 0e */ u8 mUnk_0e;
    /* 0f */ u8 mUnk_0f;
    /* 10 */ u8 mUnk_10;
    /* 11 */ u8 mUnk_11;
    /* 12 */ u16 mUnk_12;
    /* 14 */ u8 mUnk_14;
    /* 15 */ u8 mUnk_15;
    /* 16 */ u8 mUnk_16[6];
    /* 1c */ u16 mUnk_1c;
    /* 1e */ u16 mUnk_1e;
    /* 20 */ u8 mUnk_20[6];
    /* 26 */ u16 mUnk_26;
    /* 28 */ u16 mUnk_28;
};

void send_arprequest(u32 a0) {
    struct Unkov004_022a0f64 v1;
    u32 v2;

    MI_CpuFill8(&v1, 0, sizeof(v1));
    MI_CpuFill8(&v1, 0xff, 6);
    MI_CpuCopy8(CPSMyMac, v1.mUnk_06, 6);
    v1.mUnk_0c = 0x608;
    v1.mUnk_0f = 1;
    v1.mUnk_10 = 8;
    v1.mUnk_12 = 0x406;
    v1.mUnk_15 = 1;
    MI_CpuCopy8(CPSMyMac, v1.mUnk_16, 6);
    v2 = CPSMyIp;
    v1.mUnk_1c = ((u16) (v2 >> 16) >> 8) | ((u16) (v2 >> 16) << 8);
    v1.mUnk_1e = ((u16) v2 >> 8) | ((u16) v2 << 8);
    v1.mUnk_26 = ((u16) (a0 >> 16) >> 8) | ((u16) (a0 >> 16) << 8);
    v1.mUnk_28 = ((u16) a0 >> 8) | ((u16) a0 << 8);
    send_packet(&v1, 0x2a, 0, 0);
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

void reg_arpcache(u8 *a0, u32 a1, u32 a2) {
    u16 v1;
    u32 v3;
    u16 v2;
    u32 v4;
    struct CPSArpCache *v5;

    if (a1 == 0x7f000001 || a1 == CPSMyIp || ip_islocal(a1) == 0 || is_multicast(a1) != 0) {
        return;
    }
    v1 = OS_GetTick() >> 16;
    for (v4 = 0; v4 < 8; v4++) {
        if (a1 == data_ov004_022f2cfc[v4].mIp) {
            data_ov004_022f2cfc[v4].mWhen = v1;
            MI_CpuCopy8(a0, data_ov004_022f2cfc[v4].mMac, 6);
            return;
        }
    }
    if (a2 != 0) {
        v2 = 0;
        v3 = 0;
        for (v4 = 0, v5 = data_ov004_022f2cfc; v4 < 8; v4++) {
            if (v5->mIp == 0) {
                v3 = v4;
                break;
            }
            if ((s16) (v1 - v5->mWhen) > v2) {
                v2 = v1 - v5->mWhen;
                v3 = v4;
            }
            v5++;
        }
        data_ov004_022f2cfc[v3].mIp = a1;
        MI_CpuCopy8(a0, data_ov004_022f2cfc[v3].mMac, 6);
        data_ov004_022f2cfc[v3].mWhen = v1;
    }
}

BOOL is_multicast(u32 address);
u8 *arprequest(u32 address);
u32 get_targetip(u32 a0);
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

void reg_arpcache(u8 *a0, u32 a1, u32 a2);

struct Unkov004_022f2d06_9 {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u8 pad_02[0x6];
    /* 08 */ struct Unkov004_022f2d06_9 *mUnk_08;
};

struct Unkov004_022a24f4_2 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 pad_01[0x1];
    /* 02 */ u16 mUnk_02;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ u8 pad_08[0x1];
    /* 09 */ u8 mUnk_09;
    /* 0a */ u8 pad_0a[0x2];
    /* 0c */ u16 mUnk_0c;
    /* 0e */ u16 mUnk_0e;
    /* 10 */ u16 mUnk_10;
    /* 12 */ u16 mUnk_12;
};

void put_in_buffer(const void *a0, const void *a1, u8 *a2, u32 a3, void *a4, u32 a5);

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

void send_ip(void *a0, s32 a1, void *a2, u32 a3, u32 a4, u8 a5) {
    u16 v1;
    s32 v2;
    u16 v3;
    u16 v4;
    u16 v5;
    u16 v6;
    u32 v7;
    u8 *v8;
    u32 v9;
    u8 *v10;
    s32 v11;
    IpHeader *v12 = a0;

    v12[-1].mVersionIhl = 0x45;
    v1 = 0;
    v12[-1].mTos = v1;
    data_ov004_022f2c82 = data_ov004_022f2c82 + 1;
    v2 = data_ov004_022f2c82;
    v12[-1].mIdentifier = (v2 >> 8) | (v2 << 8);
    v12[-1].mTtl = 0x80;
    v12[-1].mProtocol = a5;
    v3 = CPSMyIp >> 0x10;
    v12[-1].mSourceAddressHigh = (v3 >> 8) | (v3 << 8);
    v4 = a4 >> 0x10;
    v5 = CPSMyIp;
    v6 = a4;
    v12[-1].mSourceAddressLow = (v5 >> 8) | (v5 << 8);
    v7 = a1;
    v12[-1].mDestAddressHigh = (v4 >> 8) | (v4 << 8);
    v8 = a2;
    v9 = a3;
    v12[-1].mDestAddressLow = (v6 >> 8) | (v6 << 8);
    if (v7 > 0x5c8) {
        v10 = a0;
        while (v7 > 0x5c8) {
            send_ip_frag(a0, 0, v10, 0x5c8, a4, v1 | 0x2000);
            v10 += 0x5c8;
            v7 -= 0x5c8;
            v1 += 0xb9;
        }
        if (v7 != 0) {
            if (v9 != 0) {
                send_ip_frag(a0, 0, v10, v7, a4, v1 | 0x2000);
            } else {
                send_ip_frag(a0, 0, v10, v7, a4, v1);
            }
            v1 += v7 >> 3;
            v7 = 0;
        }
    }
    if ((v7 + v9) > 0x5c8) {
        do {
            v11 = 0x5c8 - v7;
            send_ip_frag(a0, v7, v8, v11, a4, v1 | 0x2000);
            v9 -= v11;
            v7 = 0;
            v8 += v11;
            v1 += 0xb9;
        } while (v9 > 0x5c8);
    }
    if (v7 + v9 == 0) {
        return;
    }
    send_ip_frag(a0, v7, v8, v9, a4, v1);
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
struct Unkov004_022a16acZ {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
};

struct Unkov004_022a16acY {
    /* 00 */ u8 pad_00[0x22];
    /* 22 */ struct Unkov004_022a16acZ mUnk_22;
};

struct Unkov004_022a16acP {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u16 mUnk_02;
    /* 4 */ u16 mUnk_04;
    /* 6 */ u16 mUnk_06;
    /* 8 */ u16 mUnk_08;
    /* a */ u16 mUnk_0a;
};

struct Unkov004_022a16acX {
    /* 00 */ u8 pad_00[0xa];
    /* 0a */ u16 mLocalPort;
    /* 0c */ s32 pad_0c[3];
    /* 18 */ u16 mRemotePort;
    /* 1a */ u8 pad_1a[0x2];
    /* 1c */ u32 mRemoteIp;
    /* 20 */ s32 pad_20[11];
    /* 4c */ struct Unkov004_022a16acY *mUnk_4c;
};

void send_udp(void *a0, s32 a1, struct Unkov004_022a16acX *a2) {
    u16 v1;
    struct Unkov004_022a16acY *v2;
    struct Unkov004_022a16acZ *v3;
    u16 v4;
    u16 v5;
    u16 v6;
    u16 v7;
    s32 v8;
    s32 v9;
    s32 v10;

    v1 = CPSMyIp >> 0x10;
    v2 = a2->mUnk_4c;
    v3 = &v2->mUnk_22;
    ((struct Unkov004_022a16acP *) v3)[-1].mUnk_00 = (v1 >> 8) | (v1 << 8);
    v4 = CPSMyIp;
    ((struct Unkov004_022a16acP *) v3)[-1].mUnk_02 = (v4 >> 8) | (v4 << 8);
    v5 = a2->mRemoteIp >> 0x10;
    ((struct Unkov004_022a16acP *) v3)[-1].mUnk_04 = (v5 >> 8) | (v5 << 8);
    v6 = a1 + 8;
    v7 = a2->mRemoteIp;
    ((struct Unkov004_022a16acP *) v3)[-1].mUnk_06 = (v7 >> 8) | (v7 << 8);
    ((struct Unkov004_022a16acP *) v3)[-1].mUnk_08 = 0x1100;
    v3->mUnk_04 = (v6 >> 8) | (v6 << 8);
    ((struct Unkov004_022a16acP *) v3)[-1].mUnk_0a = v3->mUnk_04;
    v8 = a2->mRemotePort;
    v3->mUnk_02 = (v8 >> 8) | (v8 << 8);
    v9 = a2->mLocalPort;
    v2->mUnk_22.mUnk_00 = (v9 >> 8) | (v9 << 8);
    v3->mUnk_06 = 0;
    v10 = invert_checksum(calc_checksum_do(a0, a1, calc_checksum_do((struct Unkov004_022a16acP *) v3 - 1, 0x14, 0)));
    v3->mUnk_06 = (v10 >> 8) | (v10 << 8);
    send_ip(v3, 8, a0, a1, a2->mRemoteIp, 0x11);
}

static inline u16 send_tcp_inline(u16 a0) {
    return (a0 >> 8) | (a0 << 8);
}

void send_tcp(const u8 *data, u32 length, CPSSoc *socket, u32 flag, u16 urgent) {
    u8 *v1;
    u32 v2;
    u32 v3;
    u16 v4;
    u32 v5;

    if (socket->mState == 0) {
        return;
    }
    if ((void *) OSi_ThreadInfo.mCurrentThread == (void *) &gTcpipThread) {
        v1 = (data_ov004_022f316c + 0x22);
    } else {
        v1 = socket->mSendBuffer.mStart + 0x22;
    }
    v2 = flag & 2 ? 0x18 : 0x14;
    v3 = v2 + length;
    *(u16 *) (v1 - 0xc) = send_tcp_inline(CPSMyIp >> 16);
    *(u16 *) (v1 - 0xa) = send_tcp_inline(CPSMyIp);
    *(u16 *) (v1 - 8) = send_tcp_inline(socket->mRemoteIp >> 16);
    *(u16 *) (v1 - 6) = send_tcp_inline(socket->mRemoteIp);
    *(u16 *) (v1 - 4) = 0x600;
    *(u16 *) (v1 - 2) = send_tcp_inline(v3);
    *(u16 *) v1 = send_tcp_inline(socket->mLocalPort);
    *(u16 *) (v1 + 2) = send_tcp_inline(socket->mRemotePort);
    *(u16 *) (v1 + 4) = send_tcp_inline(socket->mSeqNo >> 16);
    *(u16 *) (v1 + 6) = send_tcp_inline(socket->mSeqNo);
    *(u16 *) (v1 + 8) = send_tcp_inline(socket->mAckNo >> 16);
    *(u16 *) (v1 + 0xa) = send_tcp_inline(socket->mAckNo);
    v1[0xc] = (v2 >> 2) << 4;
    v1[0xd] = flag;
    *(u16 *) (v1 + 0xe) = send_tcp_inline(socket->mReceiveBuffer.mSize - socket->mReceiveBufferLength);
    *(u16 *) (v1 + 0x10) = 0;
    *(u16 *) (v1 + 0x12) = 0;
    if (flag & 2) {
        *(u16 *) (v1 + 0x14) = send_tcp_inline((data_ov004_022f2c7e + 0x2040000u) >> 16);
        *(u16 *) (v1 + 0x16) = send_tcp_inline(data_ov004_022f2c7e + 0x2040000);
    }
    v5 = calc_checksum_do(v1 - 0xc, v2 + 0xc, 0);
    v4 = invert_checksum((u16) calc_checksum_do(data, length, v5));
    *(u16 *) (v1 + 0x10) = send_tcp_inline(v4);
    send_ip(v1, v2, data, length, socket->mRemoteIp, 6);
    socket->mSeqNo += length;
    if (flag & 3) {
        socket->mSeqNo++;
    }
}

struct Unkov004_022a1a5c {
    /* 00 */ u16 mHardwareType;
    /* 02 */ u16 mProtocolType;
    /* 04 */ u16 mAddressLengths;
    /* 06 */ u16 mOperation;
    /* 08 */ u16 mSenderMac[3];
    /* 0e */ u16 mSenderAddressHigh;
    /* 10 */ u16 mSenderAddressLow;
    /* 12 */ u16 mTargetMac[3];
    /* 18 */ u16 mTargetAddressHigh;
    /* 1a */ u16 mTargetAddressLow;
};

void reply_arp(struct Unkov004_022a1a5c *a0) {
    a0->mOperation = 0x200;
    MI_CpuCopy8(a0->mSenderMac, a0->mTargetMac, 10);
    MI_CpuCopy8(CPSMyMac, a0->mSenderMac, 6);
    a0->mSenderAddressHigh = ((u16) (CPSMyIp >> 16) >> 8) | ((u16) (CPSMyIp >> 16) << 8);
    a0->mSenderAddressLow = ((u16) CPSMyIp >> 8) | ((u16) CPSMyIp << 8);
    MI_CpuCopy8(a0->mTargetMac, (u8 *) a0 - 0xe, 6);
    MI_CpuCopy8(CPSMyMac, (u8 *) a0 - 8, 6);
    send_packet((u8 *) a0 - 0xe, 0x2a, 0, 0);
}

void dispatch_arp(struct Unkov004_022a1a5c *a0, u32 a1) {
    u32 v1;
    u32 v2;
    u32 v3;
    u32 v4;
    u32 v5;

    if (a1 < 0x1c) {
        return;
    }
    if (maccmp(a0->mSenderMac, CPSMyMac) == 0) {
        return;
    }
    if (CPSMyIp == 0) {
        return;
    }
    if (a0->mHardwareType != 0x100) {
        return;
    }
    if (a0->mProtocolType != 8) {
        return;
    }
    if (a0->mAddressLengths != 0x406) {
        return;
    }
    v1 = (u16) ((a0->mOperation >> 8) | (a0->mOperation << 8));
    if (v1 != 1 && v1 != 2) {
        return;
    }
    v5 = ((u16) ((a0->mSenderAddressHigh >> 8) | (a0->mSenderAddressHigh << 8)) << 16) |
         (u16) ((a0->mSenderAddressLow >> 8) | (a0->mSenderAddressLow << 8));
    v4 = CPSMyIp;
    if (v5 == v4) {
        v2 = 1;
    } else {
        v2 = 0;
    }
    if (v4 == (((u16) ((a0->mTargetAddressHigh >> 8) | (a0->mTargetAddressHigh << 8)) << 16) |
               (u16) ((a0->mTargetAddressLow >> 8) | (a0->mTargetAddressLow << 8)))) {
        v3 = 1;
    } else {
        v3 = 0;
    }
    if (v2 == 0) {
        reg_arpcache(a0->mSenderMac, v5, v3);
    }
    if (v1 == 1 && v3 != 0) {
        reply_arp(a0);
        return;
    }
    if (v1 == 2 && v3 != 0 && v2 != 0) {
        data_ov004_022f2c7d = 1;
    }
}

u8 *inq_arpcache(u32 address);
void send_ip(void *a0, s32 a1, void *a2, u32 a3, u32 a4, u8 a5);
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
            (u32) (((u16) ((ipHeader->mSourceAddressHigh >> 8) | (ipHeader->mSourceAddressHigh << 8)) << 16) |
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

void process_icmp_reply(IpHeader *v1, IcmpHeader *v2, u32 v3);
void reply_icmp(IpHeader *v1, IcmpHeader *v2, u32 v3);

void dispatch_icmp(IpHeader *ipHeader, IcmpHeader *icmp, s32 length) {
    if (calc_checksum(icmp, length) == 0xffff) {
        if (valid_IP((u32) (((u16) ((ipHeader->mSourceAddressHigh >> 8) | (ipHeader->mSourceAddressHigh << 8)) << 16) |
                            (u16) ((ipHeader->mSourceAddressLow >> 8) | (ipHeader->mSourceAddressLow << 8))),
                     (u32) (((u16) ((ipHeader->mDestAddressHigh >> 8) | (ipHeader->mDestAddressHigh << 8)) << 16) |
                            (u16) ((ipHeader->mDestAddressLow >> 8) | (ipHeader->mDestAddressLow << 8)))) != 0) {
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

void send_tcp(const u8 *data, u32 length, CPSSoc *socket, u32 flag, u16 urgent);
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
                (u32) (((u16) ((ipHeader->mSourceAddressHigh >> 8) | (ipHeader->mSourceAddressHigh << 8)) << 16) |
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
            (u32) (((u16) ((ipHeader->mSourceAddressHigh >> 8) | (ipHeader->mSourceAddressHigh << 8)) << 16) |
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

struct Unkov004_022a24f4_3 {
    /* 00 */ u8 mVersionIhl;
    /* 01 */ u8 pad_01[0x1];
    /* 02 */ u16 mTotalLength;
    /* 04 */ u16 mIdentifier;
    /* 06 */ u16 mFragOffset;
    /* 08 */ u8 pad_08[0x1];
    /* 09 */ u8 mProtocol;
    /* 0a */ u8 pad_0a[0x2];
    /* 0c */ u16 mSourceAddressHigh;
    /* 0e */ u16 mSourceAddressLow;
    /* 10 */ u16 mDestAddressHigh;
    /* 12 */ u16 mDestAddressLow;
};

struct Unkov004_022a24f4B {
    /* 00 */ u16 mSourcePort;
    /* 02 */ u16 mDestPort;
    /* 04 */ u16 mSeqNoHigh;
    /* 06 */ u16 mSeqNoLow;
    /* 08 */ u16 mAckNoHigh;
    /* 0a */ u16 mAckNoLow;
    /* 0c */ u8 mDataOffset;
    /* 0d */ u8 mFlags;
    /* 0e */ u16 mWindow;
    /* 10 */ u8 pad_10[0x4];
    /* 14 */ u8 mMssOptionHigh[0x4];
};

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
    socket->mAckNo = length + (u32) (((u16) ((tcpHeader->mSeqNoHigh >> 8) | (tcpHeader->mSeqNoHigh << 8)) << 16) |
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
    socket->mAckNo = (u32) (((u16) ((tcpHeader->mSeqNoHigh >> 8) | (tcpHeader->mSeqNoHigh << 8)) << 16) |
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

BOOL find_specific_socket(IpHeader *ipHeader, TcpHeader *tcpHeader, u32 length);
void dt_syn_listen(IpHeader *a0, TcpHeader *a1, CPSSoc *a2);
BOOL valid_IP(int sourceAddress, int destAddress);
void OS_YieldThread(void);
CPSSoc *check_listener(const IpHeader *ipHeader, const TcpHeader *tcpHeader);

void dt_syn(IpHeader *ipHeader, TcpHeader *tcpHeader, u32 length) {
    CPSSoc *socket;

    if (valid_IP((u32) (((u16) ((ipHeader->mSourceAddressHigh >> 8) | (ipHeader->mSourceAddressHigh << 8)) << 16) |
                        (u16) ((ipHeader->mSourceAddressLow >> 8) | (ipHeader->mSourceAddressLow << 8))),
                 (u32) (((u16) ((ipHeader->mDestAddressHigh >> 8) | (ipHeader->mDestAddressHigh << 8)) << 16) |
                        (u16) ((ipHeader->mDestAddressLow >> 8) | (ipHeader->mDestAddressLow << 8)))) != 0) {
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
CPSSoc *find_socket(const IpHeader *ipHeader, const TcpHeader *tcpHeader);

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

void dt_fin(IpHeader *v1, TcpHeader *v2, u32 v3);
void dt_synack(IpHeader *v1, TcpHeader *v2, u32 v3);
void dt_ack(IpHeader *v1, TcpHeader *v2, u32 v3);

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

struct Unkov004_022f2d06_6 {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u8 pad_02[0x6];
    /* 08 */ struct Unkov004_022f2d06_6 *mUnk_08;
};

struct Unkov004_022a24f4 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 pad_01[0x1];
    /* 02 */ u16 mUnk_02;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ u8 pad_08[0x1];
    /* 09 */ u8 mUnk_09;
    /* 0a */ u8 pad_0a[0x2];
    /* 0c */ u16 mUnk_0c;
    /* 0e */ u16 mUnk_0e;
    /* 10 */ u16 mUnk_10;
    /* 12 */ u16 mUnk_12;
};

struct Unkov004_022a2e10Z {
    /* 00 */ u8 pad_00[0xe];
    /* 0e */ struct Unkov004_022a24f4 mUnk_0e;
};

// non-matching: order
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

struct Unkov004_022a30dcZ {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 pad_01[0x1];
    /* 02 */ u16 mUnk_02;
    /* 04 */ s32 pad_04[1];
};

struct Unkov004_022a30dcY {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 pad_01[0x1];
    /* 02 */ u16 mUnk_02;
    /* 04 */ u8 pad_04[0x5];
    /* 09 */ u8 mUnk_09;
};

struct Unkov004_022a30dcX {
    /* 00 */ s32 pad_00[16];
    /* 40 */ s32 (*mUnk_40)();
    /* 44 */ s32 pad_44[3];
    /* 50 */ s32 mUnk_50;
};

s32 ip_isme(s32 a0);
void reg_arpcache(u8 *a0, u32 a1, u32 a2);

void dispatch_ip(IpHeader *a0, u32 a1) {
    u32 b0;

    if ((u32) (((u16) ((a0->mDestAddressHigh >> 8) | (a0->mDestAddressHigh << 8)) << 16) |
               (u16) ((a0->mDestAddressLow >> 8) | (a0->mDestAddressLow << 8))) !=
        (u32) (((u16) ((a0->mSourceAddressHigh >> 8) | (a0->mSourceAddressHigh << 8)) << 16) |
               (u16) ((a0->mSourceAddressLow >> 8) | (a0->mSourceAddressLow << 8)))) {
        if (ip_isme(((u16) ((a0->mDestAddressHigh >> 8) | (a0->mDestAddressHigh << 8)) << 16) |
                    (u16) ((a0->mDestAddressLow >> 8) | (a0->mDestAddressLow << 8))) == 0) {
            return;
        }
        if (a1 < (u16) ((a0->mTotalLength >> 8) | (a0->mTotalLength << 8))) {
            return;
        }
        if (calc_checksum(a0, (a0->mVersionIhl & 0xf) << 2) != 0xffff) {
            return;
        }
        if (CPSMyIp == (u32) (((u16) ((a0->mDestAddressHigh >> 8) | (a0->mDestAddressHigh << 8)) << 16) |
                              (u16) ((a0->mDestAddressLow >> 8) | (a0->mDestAddressLow << 8)))) {
            reg_arpcache((u8 *) a0 - 8,
                         ((u16) ((a0->mSourceAddressHigh >> 8) | (a0->mSourceAddressHigh << 8)) << 16) |
                             (u16) ((a0->mSourceAddressLow >> 8) | (a0->mSourceAddressLow << 8)),
                         1);
        }
    }
    a0 = check_frag(a0, &b0);
    if (a0 != NULL) {
        u32 v1 = (a0->mVersionIhl & 0xf) << 2;
        void *v2 = (u8 *) a0 + v1;
        u32 v3 = (u16) ((a0->mTotalLength >> 8) | (a0->mTotalLength << 8)) - v1;
        u32 v4 = a0->mProtocol;

        if (v4 == 0x11) {
            dispatch_udp(a0, v2, v3);
        } else if (CPSMyIp != 0) {
            if (v4 == 1) {
                dispatch_icmp(a0, v2, v3);
            } else if (v4 == 6) {
                dispatch_tcp(a0, v2, v3);
            }
        }
        if (b0 != 0) {
            data_ov004_022f2cbc((u8 *) a0 - 0xe);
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

struct Unkov004_022f2dc0_4 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 mUnk_08;
    /* 09 */ u8 mUnk_09;
    /* 0a */ u16 mUnk_0a;
    /* 0c */ struct Unkov004_022a80dc *mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ u16 mUnk_18;
    /* 1a */ u16 mUnk_1a;
    /* 1c */ u32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ u32 mUnk_24;
    /* 28 */ u32 mUnk_28;
    /* 2c */ u16 mUnk_2c;
    /* 2e */ u16 mUnk_2e;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ u8 pad_38[0x4];
    /* 3c */ s32 mUnk_3c;
    /* 40 */ s32 mUnk_40;
    /* 44 */ s32 mUnk_44;
    /* 48 */ u8 pad_48[0x4];
    /* 4c */ struct Unkov004_022a17e8 *mUnk_4c;
};

struct Unkov004_022a3f04_2 {
    /* 00 */ u8 pad_00[0x68];
    /* 68 */ struct Unkov004_022a3f04_2 *mUnk_68;
    /* 6c */ u8 pad_6c[0x38];
    /* a4 */ struct Unkov004_022f2dc0_4 *mUnk_a4;
};

s32 CPS_SocGetEport(void) {
    s32 v2;
    OSThread *v4;
    s32 v5;
    struct Unkov004_022f2dc0_4 *v6;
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
                    v7 = v6->mUnk_00;
                    if (v7 != 0 && v6->mUnk_0a == v5) {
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

struct Unkov004_022a8f38_6 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ u32 mUnk_18;
    /* 1c */ u8 mUnk_1c[0x4];
};

struct Unkov004_022a866c_6 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ u8 mUnk_18[0x4];
};

struct Unkov004_022a6e84_5 {
    /* 000 */ struct Unk020c6594_13 *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ u8 mUnk_08;
    /* 009 */ u8 mUnk_09;
    /* 00a */ u16 mUnk_0a;
    /* 00c */ struct Unkov004_022a6e84_5 *mUnk_0c;
    /* 010 */ u8 pad_10[0x8];
    /* 018 */ u16 mUnk_18;
    /* 01a */ u16 mUnk_1a;
    /* 01c */ s32 mUnk_1c;
    /* 020 */ s32 mUnk_20;
    /* 024 */ u8 pad_24[0x8];
    /* 02c */ u16 mUnk_2c;
    /* 02e */ u16 mUnk_2e;
    /* 030 */ u8 mUnk_30;
    /* 031 */ u8 mUnk_31;
    /* 032 */ u16 mUnk_32;
    /* 034 */ u8 mUnk_34[0x4];
    /* 038 */ s32 mUnk_38;
    /* 03c */ s32 mUnk_3c;
    /* 040 */ s32 mUnk_40;
    /* 044 */ s32 mUnk_44;
    /* 048 */ u8 pad_48[0xc];
    /* 054 */ u8 mUnk_54[0x8];
    /* 05c */ s32 mUnk_5c;
    /* 060 */ s32 mUnk_60;
    /* 064 */ u8 pad_64[0x10];
    /* 074 */ u8 mUnk_74[0x160];
    /* 1d4 */ s32 mUnk_1d4;
    /* 1d8 */ u8 pad_1d8[0x10c];
    /* 2e4 */ u8 mUnk_2e4[0x8];
    /* 2ec */ u8 mUnk_2ec;
    /* 2ed */ u8 pad_2ed[0x5b];
    /* 348 */ struct Unkov004_022a8f38_6 mUnk_348;
    /* 368 */ u8 pad_368[0x3c];
    /* 3a4 */ u8 mUnk_3a4[0x58];
    /* 3fc */ struct Unkov004_022a866c_6 mUnk_3fc;
    /* 418 */ u8 pad_418[0x3c];
    /* 454 */ u8 mUnk_454;
    /* 455 */ u8 mUnk_455;
    /* 456 */ u8 mUnk_456;
    /* 457 */ u8 pad_457[0x1];
    /* 458 */ s32 mUnk_458;
    /* 45c */ s32 mUnk_45c;
    /* 460 */ struct Unkov004_022a5554B *mUnk_460;
    /* 464 */ struct Unkov004_022a5554B *mUnk_464;
    /* 468 */ u8 mUnk_468[0x14];
    /* 47c */ s32 mUnk_47c;
    /* 480 */ u8 mUnk_480[0x4];
    /* 484 */ s32 mUnk_484;
    /* 488 */ struct Unkov004_022a5554B *mUnk_488;
    /* 48c */ s32 mUnk_48c;
    /* 490 */ struct Unkov004_022a5554B *mUnk_490;
    /* 494 */ u8 mUnk_494[0x100];
    /* 594 */ u32 mUnk_594;
    /* 598 */ u8 mUnk_598[0x8];
    /* 5a0 */ s32 mUnk_5a0;
    /* 5a4 */ struct Unkov004_022a5554B *mUnk_5a4;
    /* 5a8 */ s32 mUnk_5a8;
    /* 5ac */ u8 mUnk_5ac;
    /* 5ad */ u8 mUnk_5ad;
    /* 5ae */ u8 mUnk_5ae;
    /* 5af */ u8 mUnk_5af;
    /* 5b0 */ u8 mUnk_5b0;
    /* 5b1 */ u8 pad_5b1[0xff];
    /* 6b0 */ u8 mUnk_6b0;
    /* 6b1 */ u8 pad_6b1[0xff];
    /* 7b0 */ u8 mUnk_7b0[80];
    /* 800 */ s32 mUnk_800;
    /* 804 */ struct Unkov004_022a5d60 *mUnk_804;
    /* 808 */ s32 mUnk_808;
    /* 80c */ s32 mUnk_80c;
    /* 810 */ s32 (*mUnk_810)();
    /* 814 */ s32 **mUnk_814;
    /* 818 */ s32 mUnk_818;
    /* 81c */ s32 mUnk_81c;
    /* 820 */ u8 pad_820[0x4];
    /* 824 */ struct Unkov004_022a6a50 *mUnk_824;
    /* 828 */ s32 mUnk_828;
    /* 82c */ s32 mUnk_82c;
};

struct Unk02077058_12 {
    /* 00 */ struct Unk020cfca8 *mUnk_00;
    /* 04 */ struct Unk020cfca8 *mUnk_04;
};

struct Unk0208bdf4_9 {
    /* 00 */ struct Unk0208bdf4_9 *mUnk_00;
    /* 04 */ u32 mUnk_04;
    /* 08 */ s32 (*mUnk_08)();
    /* 0c */ s32 (*mUnk_0c)();
    /* 10 */ struct Unk0208bb94B *mUnk_10;
    /* 14 */ struct Unk0208bb94 *mUnk_14;
};

struct Unk020c6594_13 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ s32 mUnk_38;
    /* 3c */ s32 (*mUnk_3c)();
    /* 40 */ s32 mUnk_40;
    /* 44 */ s32 mUnk_44;
    /* 48 */ u8 pad_48[0x1c];
    /* 64 */ s32 mUnk_64;
    /* 68 */ struct Unk020c6594_13 *mUnk_68;
    /* 6c */ s32 mUnk_6c;
    /* 70 */ u32 mUnk_70;
    /* 74 */ s32 mUnk_74;
    /* 78 */ s32 mUnk_78;
    /* 7c */ struct Unk020c6594_13 *mUnk_7c;
    /* 80 */ struct Unk020c6594_13 *mUnk_80;
    /* 84 */ struct Unk020cfca8 *mUnk_84;
    /* 88 */ struct Unk02077058_12 mUnk_88;
    /* 90 */ s32 *mUnk_90;
    /* 94 */ s32 mUnk_94;
    /* 98 */ s32 mUnk_98;
    /* 9c */ s32 mUnk_9c;
    /* a0 */ s32 mUnk_a0;
    /* a4 */ struct Unkov004_022a6e84_5 *mUnk_a4;
    /* a8 */ u8 pad_a8[0x8];
    /* b0 */ struct OSVAlarm *mUnk_b0;
    /* b4 */ s32 (*mUnk_b4)();
    /* b8 */ u8 pad_b8[0x8];
    /* c0 */ struct Unk0208bdf4_9 *mUnk_c0;
    /* c4 */ struct Unk0208bdf4_9 mUnk_c4;
};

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

struct Unkov004_022a353cZ {
    /* 00 */ s32 pad_00[1];
    /* 04 */ s32 mBlockType;
    /* 08 */ u8 mState;
    /* 09 */ u8 pad_09[0x7];
    /* 10 */ s32 mHandshakeStartTime;
    /* 14 */ s32 pad_14[5];
    /* 28 */ s32 mSeqNo;
};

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

void tcp_send_ack(void *socket, u16 urgent);
void tcp_send_finack(void *socket, u16 urgent);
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

struct Unkov004_022a8f38_5 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ u32 mUnk_18;
    /* 1c */ u8 mUnk_1c[0x4];
};

struct Unkov004_022a866c_5 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ u8 mUnk_18[0x4];
};

struct Unkov004_022a6e84_4 {
    /* 000 */ struct Unk020c6594_12 *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ u8 mUnk_08;
    /* 009 */ u8 mUnk_09;
    /* 00a */ u16 mUnk_0a;
    /* 00c */ struct Unkov004_022a6e84_4 *mUnk_0c;
    /* 010 */ u8 pad_10[0x8];
    /* 018 */ u16 mUnk_18;
    /* 01a */ u16 mUnk_1a;
    /* 01c */ s32 mUnk_1c;
    /* 020 */ s32 mUnk_20;
    /* 024 */ u8 pad_24[0x8];
    /* 02c */ u16 mUnk_2c;
    /* 02e */ u16 mUnk_2e;
    /* 030 */ u8 mUnk_30;
    /* 031 */ u8 mUnk_31;
    /* 032 */ u16 mUnk_32;
    /* 034 */ u8 mUnk_34[0x4];
    /* 038 */ s32 mUnk_38;
    /* 03c */ s32 mUnk_3c;
    /* 040 */ s32 mUnk_40;
    /* 044 */ s32 mUnk_44;
    /* 048 */ u8 pad_48[0xc];
    /* 054 */ u8 mUnk_54[0x8];
    /* 05c */ s32 mUnk_5c;
    /* 060 */ s32 mUnk_60;
    /* 064 */ u8 pad_64[0x10];
    /* 074 */ u8 mUnk_74[0x160];
    /* 1d4 */ s32 mUnk_1d4;
    /* 1d8 */ u8 pad_1d8[0x10c];
    /* 2e4 */ u8 mUnk_2e4[0x8];
    /* 2ec */ u8 mUnk_2ec;
    /* 2ed */ u8 pad_2ed[0x5b];
    /* 348 */ struct Unkov004_022a8f38_5 mUnk_348;
    /* 368 */ u8 pad_368[0x3c];
    /* 3a4 */ u8 mUnk_3a4[0x58];
    /* 3fc */ struct Unkov004_022a866c_5 mUnk_3fc;
    /* 418 */ u8 pad_418[0x3c];
    /* 454 */ u8 mUnk_454;
    /* 455 */ u8 mUnk_455;
    /* 456 */ u8 mUnk_456;
    /* 457 */ u8 pad_457[0x1];
    /* 458 */ s32 mUnk_458;
    /* 45c */ s32 mUnk_45c;
    /* 460 */ struct Unkov004_022a5554B *mUnk_460;
    /* 464 */ struct Unkov004_022a5554B *mUnk_464;
    /* 468 */ u8 mUnk_468[0x14];
    /* 47c */ s32 mUnk_47c;
    /* 480 */ u8 mUnk_480[0x4];
    /* 484 */ s32 mUnk_484;
    /* 488 */ struct Unkov004_022a5554B *mUnk_488;
    /* 48c */ s32 mUnk_48c;
    /* 490 */ struct Unkov004_022a5554B *mUnk_490;
    /* 494 */ u8 mUnk_494[0x100];
    /* 594 */ u32 mUnk_594;
    /* 598 */ u8 mUnk_598[0x8];
    /* 5a0 */ s32 mUnk_5a0;
    /* 5a4 */ struct Unkov004_022a5554B *mUnk_5a4;
    /* 5a8 */ s32 mUnk_5a8;
    /* 5ac */ u8 mUnk_5ac;
    /* 5ad */ u8 mUnk_5ad;
    /* 5ae */ u8 mUnk_5ae;
    /* 5af */ u8 mUnk_5af;
    /* 5b0 */ u8 mUnk_5b0;
    /* 5b1 */ u8 pad_5b1[0xff];
    /* 6b0 */ u8 mUnk_6b0;
    /* 6b1 */ u8 pad_6b1[0xff];
    /* 7b0 */ u8 mUnk_7b0[80];
    /* 800 */ s32 mUnk_800;
    /* 804 */ struct Unkov004_022a5d60 *mUnk_804;
    /* 808 */ s32 mUnk_808;
    /* 80c */ s32 mUnk_80c;
    /* 810 */ s32 (*mUnk_810)();
    /* 814 */ s32 **mUnk_814;
    /* 818 */ s32 mUnk_818;
    /* 81c */ s32 mUnk_81c;
    /* 820 */ u8 pad_820[0x4];
    /* 824 */ struct Unkov004_022a6a50 *mUnk_824;
    /* 828 */ s32 mUnk_828;
    /* 82c */ s32 mUnk_82c;
};

struct Unk02077058_11 {
    /* 00 */ struct Unk020cfca8 *mUnk_00;
    /* 04 */ struct Unk020cfca8 *mUnk_04;
};

struct Unk0208bdf4_8 {
    /* 00 */ struct Unk0208bdf4_8 *mUnk_00;
    /* 04 */ u32 mUnk_04;
    /* 08 */ s32 (*mUnk_08)();
    /* 0c */ s32 (*mUnk_0c)();
    /* 10 */ struct Unk0208bb94B *mUnk_10;
    /* 14 */ struct Unk0208bb94 *mUnk_14;
};

struct Unk020c6594_12 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ s32 mUnk_38;
    /* 3c */ s32 (*mUnk_3c)();
    /* 40 */ s32 mUnk_40;
    /* 44 */ s32 mUnk_44;
    /* 48 */ u8 pad_48[0x1c];
    /* 64 */ s32 mUnk_64;
    /* 68 */ struct Unk020c6594_12 *mUnk_68;
    /* 6c */ s32 mUnk_6c;
    /* 70 */ u32 mUnk_70;
    /* 74 */ s32 mUnk_74;
    /* 78 */ s32 mUnk_78;
    /* 7c */ struct Unk020c6594_12 *mUnk_7c;
    /* 80 */ struct Unk020c6594_12 *mUnk_80;
    /* 84 */ struct Unk020cfca8 *mUnk_84;
    /* 88 */ struct Unk02077058_11 mUnk_88;
    /* 90 */ s32 *mUnk_90;
    /* 94 */ s32 mUnk_94;
    /* 98 */ s32 mUnk_98;
    /* 9c */ s32 mUnk_9c;
    /* a0 */ s32 mUnk_a0;
    /* a4 */ struct Unkov004_022a6e84_4 *mUnk_a4;
    /* a8 */ u8 pad_a8[0x8];
    /* b0 */ struct OSVAlarm *mUnk_b0;
    /* b4 */ s32 (*mUnk_b4)();
    /* b8 */ u8 pad_b8[0x8];
    /* c0 */ struct Unk0208bdf4_8 *mUnk_c0;
    /* c4 */ struct Unk0208bdf4_8 mUnk_c4;
};

s32 ResetHttpsState();
void yield_thread(void);

void CPS_TcpClose(void) {
    CPSSoc *v1;
    s32 v2;

    v1 = (CPSSoc *) OSi_ThreadInfo.mCurrentThread->mSpecific[0];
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

struct Unkov004_022f2dc0_5 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 mUnk_08;
    /* 09 */ u8 mUnk_09;
    /* 0a */ u16 mUnk_0a;
    /* 0c */ struct Unkov004_022a80dc *mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ u16 mUnk_18;
    /* 1a */ u16 mUnk_1a;
    /* 1c */ u32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ u32 mUnk_24;
    /* 28 */ u32 mUnk_28;
    /* 2c */ u16 mUnk_2c;
    /* 2e */ u16 mUnk_2e;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ u8 pad_38[0x4];
    /* 3c */ s32 mUnk_3c;
    /* 40 */ s32 mUnk_40;
    /* 44 */ s32 mUnk_44;
    /* 48 */ u8 pad_48[0x4];
    /* 4c */ struct Unkov004_022a17e8 *mUnk_4c;
};

s32 tcp_write_do(const u8 *a0, s32 a1, CPSSoc *a2, s32 a3) {
    u32 v1;
    u32 v2;
    s32 v3;
    s32 v4;
    s32 v5;

    if (a3 != 0) {
        v2 = 1;
    } else {
        v2 = a2->mRemoteWin;
    }
    v3 = a2->mAckrcvd;
    v4 = v3 * 2 + 4;
    while (a1 != 0 && a2->mState == 4) {
        v1 = a2->mRemoteMss;
        if (v1 >= v2) {
            v1 = v2;
        }
        if (data_ov004_022f2c7e < v1) {
            v1 = data_ov004_022f2c7e;
        }
        if (a3 == 0) {
            v1 &= ~1;
        }
        if (a1 < v1) {
            v1 = a1;
        }
        v5 = v4 + (a2->mAckrcvd - v3);
        v3 = a2->mAckrcvd;
        v4 = v5 - 1;
        if (v5 == 0) {
            v1 = 0;
        }
        if (v1 == 0) {
            break;
        }
        v2 -= v1;
        send_tcp(a0, v1, a2, 0x18, 0);
        OS_YieldThread();
        a0 += v1;
        a1 -= v1;
    }
    return v1;
}

s32 tcp_write_do(const u8 *buffer, s32 length, CPSSoc *socket, s32 probeFlag);

void tcp_write_do2(const u8 *buffer, s32 length, const u8 *secondBuffer, s32 secondLength, CPSSoc *socket,
                   s32 probeFlag) {
    if (tcp_write_do(buffer, length, socket, probeFlag) != 0 && secondLength != 0) {
        tcp_write_do(secondBuffer, secondLength, socket, 0);
    }
}

struct Unkov004_022a3a40Z {
    /* 00 */ s32 pad_00[2];
    /* 08 */ u8 mUnk_08;
    /* 09 */ u8 pad_09[0x1f];
    /* 28 */ s32 mUnk_28;
    /* 2c */ u16 mUnk_2c;
    /* 2e */ u8 pad_2e[0x2];
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
};

void yield_thread(void);

s32 CPSi_TcpWrite2Raw(const u8 *a0, u32 a1, const u8 *a2, s32 a3, CPSSoc *a4) {
    s32 v1;
    s32 v2;
    u32 v3;
    s32 v4;
    u32 v5;
    BOOL v6;

    v1 = 0;
    a4->mAckrcvd = 0;
    v6 = FALSE;
    v3 = OS_GetTick() >> 16;
    while (data_ov004_022f2cc4() != 0 && a1 != 0 && a4->mState == 4 && (s32) ((u32) (OS_GetTick() >> 16) - v3) < 0x9f) {
        v2 = a4->mSeqNo;
        tcp_write_do2(a0, a1, a2, a3, a4, v6);
        v5 = OS_GetTick() >> 16;
        do {
            yield_thread();
        } while (data_ov004_022f2cc4() != 0 && a4->mState == 4 && a4->mSeqNo != a4->mRemoteAckNo &&
                 (s32) ((u32) (OS_GetTick() >> 16) - v5) < 0xf && (v6 == FALSE || a4->mRemoteWin == 0));
        v4 = a4->mRemoteAckNo - v2;
        if (v4 > (u32) (a4->mSeqNo - v2)) {
            v4 = 0;
        }
        v1 += v4;
        if (v4 != 0) {
            v3 = OS_GetTick() >> 16;
        }
        a4->mSeqNo = a4->mRemoteAckNo;
        if (a4->mState == 4 && a4->mRemoteWin == 0 && v4 == 0) {
            if (v6 == FALSE) {
                v5 = OS_GetTick() >> 16;
                while (data_ov004_022f2cc4() != 0 && (s32) ((u32) (OS_GetTick() >> 16) - v5) < 0xf) {
                    yield_thread();
                    if (a4->mRemoteWin != 0) {
                        break;
                    }
                }
                if (a4->mRemoteWin == 0) {
                    v6 = TRUE;
                }
            }
        } else {
            v6 = FALSE;
        }
        if (v4 >= a1) {
            v4 -= a1;
            a0 = a2 + v4;
            a1 = a3 - v4;
            a2 = NULL;
            a3 = 0;
        } else {
            a0 += v4;
            a1 -= v4;
        }
    }
    return v1;
}

s32 ReadHttpsRecordIfBufferedAndGetUnreadByteCount(CPSSoc *a0);
void *memmove(void *dst, const void *src, u32 count);
s32 CPSi_TcpWrite2Raw(const u8 *a0, u32 a1, const u8 *a2, s32 a3, CPSSoc *a4);
s32 SendHttpsBytesInChunks(const u8 *a0, u32 a1, const u8 *a2, u32 a3, CPSSoc *a4);

s32 CPSi_SocWrite2(const u8 *v2, s32 v3, const u8 *v4, s32 v5) {
    CPSSoc *v6;
    u8 v7;
    s32 v1;

    v6 = *OSi_ThreadInfo.mCurrentThread->mSpecific;
    if (v6 != NULL) {
        v7 = v6->mState;
        if (v7 == 10) {
            if (v3 != 0) {
                send_udp((void *) v2, v3, (struct Unkov004_022a16acX *) v6);
            }
            if (v5 != 0) {
                send_udp((void *) v4, v5, (struct Unkov004_022a16acX *) v6);
            }
            v1 = v3 + v5;
        } else if (v7 == 11) {
            if (v3 != 0) {
                send_ping((void *) v2, v3, v6);
            }
            if (v5 != 0) {
                send_ping((void *) v4, v5, v6);
            }
            v1 = v3 + v5;
        } else if (v6->mUseHttps != 0) {
            v1 = SendHttpsBytesInChunks(v2, v3, v4, v5, v6);
        } else {
            v1 = CPSi_TcpWrite2Raw(v2, v3, v4, v5, v6);
        }
        if (gSendFailed == 0) {
            return v1;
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

void send_arprequest(u32 a0);
void reset_network_vars(u32 a0);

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

struct Unkov004_022a3f04T {
    /* 00 */ u8 pad_00[0x68];
    /* 68 */ struct Unkov004_022a3f04T *mUnk_68;
    /* 6c */ u8 pad_6c[0x38];
    /* a4 */ CPSSoc *mUnk_a4;
};

BOOL dhcp_discover_server(void);
s32 dhcp_request_server(u32 *a0, s32 a1);
void CPS_SocRegister(void *socket);
void CPS_SocUnRegister(void);
void OS_WakeupThreadDirect(struct OSThread *thread);

void scavenger(void) {
    u32 v1;
    u32 v2;
    u32 v3;
    BOOL v4;
    s32 v5;
    s32 i;
    OSThread *v8;
    CPSSoc *v9;
    struct CPSArpCache *v6;
    struct CPSFragTable *v7;

    data_ov004_022f2cc0 = 0;
    MI_CpuFill8(&data_ov004_022f2d5c, 0, sizeof(data_ov004_022f2d5c));
    data_ov004_022f2d5c.mReceiveBuffer.mSize = 0x180;
    data_ov004_022f2d5c.mReceiveBuffer.mStart = data_ov004_022f3328;
    data_ov004_022f2d5c.mSendBuffer.mSize = 0x180;
    data_ov004_022f2d5c.mSendBuffer.mStart = data_ov004_022f31a8;
    CPS_SocRegister(&data_ov004_022f2d5c);
    v5 = 1;
    v4 = TRUE;
    v1 = 1;
    data_ov004_022f2c88 = 1;
    v2 = 0;
    while (1) {
        OS_Sleep(1000);
        if (data_ov004_022f2cc0 != 0) {
            break;
        }
        v3 = OS_GetTick() >> 16;
        if (data_ov004_022f2cc4() != 0) {
            v1--;
            if (v1 == 0) {
                if ((data_ov004_022f2c8c & 1) != 0) {
                    if (v2 == 0) {
                        set_fixed_ip();
                        v2 = 1;
                    }
                } else {
                    switch (v2) {
                        case 0:
                            if (v4 != FALSE) {
                                data_ov004_022f2c88 = 2;
                                v4 = FALSE;
                            }
                            if (dhcp_discover_server() == 0 || dhcp_request_server(&v1, 0) == FALSE) {
                                set_fixed_ip();
                                v2 = 3;
                            } else {
                                v2 = 1;
                            }
                            break;
                        case 1:
                            if (dhcp_request_server(&v1, 1) == FALSE && v1 < 0x3c) {
                                v2 = 2;
                            }
                            break;
                        case 2:
                            if (dhcp_request_server(&v1, 2) != FALSE) {
                                v2 = 1;
                            } else if (v1 < 0x3c) {
                                reset_network_vars(3);
                                v5 = 1;
                                v1 = v5;
                                v2 = 0;
                            }
                            break;
                        case 3:
                            break;
                    }
                }
            }
        } else {
            reset_network_vars(1);
            v5 = 1;
            v1 = v5;
            v2 = 0;
        }
        i = 0;
        v6 = data_ov004_022f2cfc;
        for (; i < 8; i++) {
            if (v6->mIp != 0 && (s16) (v3 - v6->mWhen) > 0x3bd) {
                v6->mIp = 0;
            }
            v6++;
        }
        if (CPSGatewayIp != 0) {
            v5--;
            if (v5 == 0) {
                send_arprequest(CPSGatewayIp);
                v5 = 0x69;
            }
        }
        v8 = OSi_ThreadInfo.mListHead;
        if (v8 != NULL) {
            do {
                v9 = v8->mSpecific[0];
                if (v9 != NULL && v9->mThread != NULL) {
                    if (v9->mState == 3 && (s32) (v3 - v9->mHandshakeStartTime) > 0x27) {
                        v9->mState = 1;
                        v9->mRemotePort = v9->mRemotePortBound;
                        v9->mRemoteIp = v9->mRemoteIpBound;
                    } else if (v9->mState == 2 && (s32) (v3 - v9->mHandshakeStartTime) > 0x27) {
                        if (v9->mBlockType == 1) {
                            v9->mState = 0;
                            v9->mBlockType = 0;
                            OS_WakeupThreadDirect(v9->mThread);
                        }
                    } else if (v9->mState != 4 && v9->mBlockType == 2) {
                        v9->mBlockType = 0;
                        OS_WakeupThreadDirect(v9->mThread);
                    }
                }
                v8 = v8->mNext;
            } while (v8 != NULL);
        }
        i = 0;
        v7 = data_ov004_022f2fa4;
        for (; i < 8; i++) {
            if (v7->mFrags != 0 && (s32) (v3 - v7->mWhen) > 0xef) {
                data_ov004_022f2cbc(v7->mBuf);
                v7->mFrags = 0;
            }
            v7++;
        }
        CPSi_SslPeriodical(v3);
        if (data_ov004_022f2cb8 != NULL) {
            data_ov004_022f2cb8();
        }
    }
    if ((data_ov004_022f2c8c & 1) == 0 && v2 != 3) {
        dhcp_release_server();
    }
    CPS_SocUnRegister();
}

struct Unkov004_022f3164 {
    /* 00 */ u8 pad_00[0x8];
    /* 08 */ u8 mUnk_08[0x4];
};

struct Unkov004_022f2d06_7 {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u8 pad_02[0x6];
    /* 08 */ struct Unkov004_022f2d06_7 *mUnk_08;
};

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

u8 *dhcp_setcommon(struct DhcpRequestMessage *a0, s32 a1, s32 *a2) {
    u32 v1;

    MI_CpuFill8(a0, 0, 0xec);
    a0->mOpAndHardwareType = 0x101;
    a0->mHardwareAddressLength = 6;
    v1 = MATH_Rand32(&data_ov004_022f2ce4, 0);
    if (a2 != NULL) {
        *a2 = v1;
    }
    a0->mTransactionIdHigh = (u16) (v1 >> 16) >> 8 | (u16) (v1 >> 16) << 8;
    a0->mTransactionIdLow = (u16) v1 >> 8 | (u16) v1 << 8;
    a0->mMyAddressHigh = (u16) (CPSMyIp >> 16) >> 8 | (u16) (CPSMyIp >> 16) << 8;
    a0->mMyAddressLow = (u16) CPSMyIp >> 8 | (u16) CPSMyIp << 8;
    MI_CpuCopy8(CPSMyMac, a0->mMyMac, 6);
    a0->mMagicHigh = 0x8263;
    a0->mMagicLow = 0x6353;
    a0->mMessageTypeCodeAndLength = 0x135;
    a0->mMessageType = a1;
    a0->mMacOptionCode = 0x3d;
    a0->mMacOptionLength = 7;
    a0->mMacOptionType = 1;
    MI_CpuCopy8(CPSMyMac, a0->mMacOptionAddress, 6);
    a0->mHostNameCode = 0xc;
    a0->mHostNameLength = 10;
    MI_CpuCopy8((u8 *) "NintendoDS", a0->mHostName, 10);
    a0->mParameterListCode = 0x37;
    a0->mParameterListLength = 3;
    a0->mRequestedNetMask = 1;
    a0->mRequestedGateway = 3;
    a0->mRequestedDnsServer = 6;
    return a0->mMoreOptions;
}

u8 *pad_mem(u8 pattern, u32 minimum, u8 *position, u32 currentLength) {
    if (currentLength < minimum) {
        MI_CpuFill8(position, pattern, minimum - currentLength);
        position = position + (minimum - currentLength);
    }
    return position;
}

struct Unkov004_022a4434Z {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 mUnk_02;
    /* 03 */ u8 mUnk_03;
    /* 04 */ u8 mUnk_04;
    /* 05 */ u8 mUnk_05;
};

u8 *dhcp_setcommon();

s32 dhcp_send_discover(void) {
    void *v2;
    struct Unkov004_022a4434Z *v1;
    s32 b0;

    v2 = data_ov004_022f31a8 + 0x2a;
    v1 = (struct Unkov004_022a4434Z *) dhcp_setcommon(v2, 1, &b0);
    if (data_ov004_022f2cb0 != 0) {
        v1->mUnk_00 = 0x32;
        v1->mUnk_01 = 4;
        v1->mUnk_02 = (u16) (data_ov004_022f2cb0 >> 0x10) >> 8;
        v1->mUnk_03 = data_ov004_022f2cb0 >> 0x10;
        v1->mUnk_04 = (u16) data_ov004_022f2cb0 >> 8;
        v1->mUnk_05 = data_ov004_022f2cb0;
        v1++;
    }
    v1->mUnk_00 = 0xff;
    CPS_SocWrite(v2, (s32) (pad_mem(0, 0x12c, &v1->mUnk_01, (u32) (&v1->mUnk_01 - (s32) v2)) - (s32) v2));
    return b0;
}

struct Unkov004_022a44f8Z {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 mUnk_02;
    /* 03 */ u8 mUnk_03;
    /* 04 */ u8 mUnk_04;
    /* 05 */ u8 mUnk_05;
    /* 06 */ u8 mUnk_06;
    /* 07 */ u8 mUnk_07;
    /* 08 */ u8 mUnk_08;
    /* 09 */ u8 mUnk_09;
    /* 0a */ u8 mUnk_0a;
    /* 0b */ u8 mUnk_0b;
};

s32 dhcp_send_request(s32 a0) {
    void *v1;
    struct Unkov004_022a44f8Z *v2;
    s32 b0;

    v1 = data_ov004_022f31a8 + 0x2a;
    v2 = (struct Unkov004_022a44f8Z *) dhcp_setcommon(v1, 3, &b0);
    if (a0 == 0) {
        v2->mUnk_00 = 0x32;
        v2->mUnk_01 = 4;
        v2->mUnk_02 = (u16) (data_ov004_022f2cb0 >> 0x10) >> 8;
        v2->mUnk_03 = data_ov004_022f2cb0 >> 0x10;
        v2->mUnk_04 = (u16) data_ov004_022f2cb0 >> 8;
        v2->mUnk_05 = data_ov004_022f2cb0;
        v2->mUnk_06 = 0x36;
        v2->mUnk_07 = 4;
        v2->mUnk_08 = (u16) (data_ov004_022f2c9c >> 0x10) >> 8;
        v2->mUnk_09 = data_ov004_022f2c9c >> 0x10;
        v2->mUnk_0a = (u16) data_ov004_022f2c9c >> 8;
        v2->mUnk_0b = data_ov004_022f2c9c;
        v2++;
    }
    v2->mUnk_00 = 0xff;
    CPS_SocWrite(v1, (s32) (pad_mem(0, 0x12c, &v2->mUnk_01, (u32) (&v2->mUnk_01 - (s32) v1)) - (s32) v1));
    return b0;
}

struct Unkov004_022a4600Z {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 pad_01[0x3];
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ u8 pad_08[0x8];
    /* 10 */ u8 mUnk_10[0x4];
    /* 14 */ u8 pad_14[0x8];
    /* 1c */ u8 mUnk_1c[0xd0];
    /* ec */ u8 mUnk_ec[0x4];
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

s32 dhcp_analyze_response(u32 a0, s32 a1) {
    s32 limit = (a1 + 1) * 15;
    s32 start = OS_GetTick() >> 16;
    s32 state = 0;
    u32 len;

    while (data_ov004_022f2cc4() != 0 && state == 0 && (s32) (OS_GetTick() >> 16) - start < limit) {
        struct Unkov004_022a4600Z *msg;

        if (CPS_SocGetLength() == 0) {
            yield_thread();
            continue;
        }
        msg = (struct Unkov004_022a4600Z *) CPS_SocRead(&len);
        if (len > 0xf0 && msg->mUnk_00 == 2 && a0 == func_ov004_022a4600_swap32(msg->mUnk_04, msg->mUnk_06) &&
            maccmp(msg->mUnk_1c, CPSMyMac) == 0) {
            u8 *end;
            u32 ip = func_ov004_022a4600_read32(msg->mUnk_10);
            u8 *p = msg->mUnk_ec;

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

void CPS_SocRelease(void);
s32 dhcp_analyze_response(u32 queryId, s32 retry);
void CPS_SocUse(void);
void CPS_SocDatagramMode(void);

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

struct Unk02077058_8 {
    /* 00 */ struct Unk020cfca8 *mUnk_00;
    /* 04 */ struct Unk020cfca8 *mUnk_04;
};

struct Unk0208bdf4_5 {
    /* 00 */ struct Unk0208bdf4_5 *mUnk_00;
    /* 04 */ u32 mUnk_04;
    /* 08 */ s32 (*mUnk_08)();
    /* 0c */ s32 (*mUnk_0c)();
    /* 10 */ struct Unk0208bb94B *mUnk_10;
    /* 14 */ struct Unk0208bb94 *mUnk_14;
};

struct Unk020c6594_9 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ s32 mUnk_38;
    /* 3c */ s32 (*mUnk_3c)();
    /* 40 */ s32 mUnk_40;
    /* 44 */ s32 mUnk_44;
    /* 48 */ u8 pad_48[0x1c];
    /* 64 */ s32 mUnk_64;
    /* 68 */ struct Unk020c6594_9 *mUnk_68;
    /* 6c */ s32 mUnk_6c;
    /* 70 */ u32 mUnk_70;
    /* 74 */ s32 mUnk_74;
    /* 78 */ s32 mUnk_78;
    /* 7c */ struct Unk020c6594_9 *mUnk_7c;
    /* 80 */ struct Unk020c6594_9 *mUnk_80;
    /* 84 */ struct Unk020cfca8 *mUnk_84;
    /* 88 */ struct Unk02077058_8 mUnk_88;
    /* 90 */ s32 *mUnk_90;
    /* 94 */ s32 mUnk_94;
    /* 98 */ s32 mUnk_98;
    /* 9c */ s32 mUnk_9c;
    /* a0 */ s32 mUnk_a0;
    /* a4 */ struct Unkov004_022a6e84 *mUnk_a4;
    /* a8 */ u8 pad_a8[0x8];
    /* b0 */ struct OSVAlarm *mUnk_b0;
    /* b4 */ s32 (*mUnk_b4)();
    /* b8 */ u8 pad_b8[0x8];
    /* c0 */ struct Unk0208bdf4_5 *mUnk_c0;
    /* c4 */ struct Unk0208bdf4_5 mUnk_c4;
};

s32 dhcp_analyze_response();
s32 dhcp_send_request();

s32 dhcp_request_server(u32 *a0, s32 a1) {
    u32 v4;
    s32 v3;
    s32 v2;
    s32 v1;

    CPS_SocUse();
    CPS_SocDatagramMode();
    if (a1 == 1) {
        CPS_SocBind(0x44, 0x43, data_ov004_022f2c9c);
    } else {
        CPS_SocBind(0x44, 0x43, -1);
    }
    for (v1 = 0; v1 < 4; v1++) {
        v2 = dhcp_analyze_response(dhcp_send_request(a1), v1);
        if (v2 != 0) {
            break;
        }
    }
    CPS_SocRelease();
    if (v2 == 2) {
        *a0 = data_ov004_022f2cc8 >> 1;
        v3 = data_ov004_022f2cc8;
        data_ov004_022f2cb4 = (u32) (v3 + (v3 << 1)) >> 3;
        return 1;
    }
    v4 = data_ov004_022f2cb4 >> 1;
    data_ov004_022f2cb4 = v4;
    *a0 = v4;
    switch (a1) {
        case 1:
            if (v4 < 0x3c) {
                *a0 = 1;
                data_ov004_022f2cb4 = data_ov004_022f2cc8 >> 3;
            }
            break;
        case 2:
            if (v4 < 0x3c) {
                *a0 = 1;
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

struct Unkov004_022a4b40Z {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ u16 mUnk_08;
    /* 0a */ u16 mUnk_0a;
    /* 0c */ u8 mUnk_0c[0x30];
};

void yield_thread(void);

static inline u16 func_ov004_022a4b40_swap16(u16 a) {
    return (u16) ((a >> 8) | (a << 8));
}

static inline u16 func_ov004_022a4b40_read16(const u8 *p) {
    return (u16) ((p[0] << 8) | p[1]);
}

static inline u32 func_ov004_022a4b40_read32(const u8 *p) {
    return (u32) (func_ov004_022a4b40_read16(p) << 16) | func_ov004_022a4b40_read16(p + 2);
}

s32 resolve_common(const u8 *a0, u32 a1, u16 a2, void *a3, u32 a4) {
    struct Unkov004_022a4b40Z packet;
    u32 len;
    u8 *label;
    u8 *p;
    s32 n;
    s32 c;
    s32 state;
    s32 start;

    packet.mUnk_00 = func_ov004_022a4b40_swap16(a2);
    if (a1 != 0x20) {
        packet.mUnk_02 = 1;
    } else {
        packet.mUnk_02 = 0x1001;
    }
    packet.mUnk_04 = 0x100;
    packet.mUnk_06 = 0;
    packet.mUnk_08 = 0;
    packet.mUnk_0a = 0;
    label = packet.mUnk_0c;
    p = label + 1;
    n = len = 0;
    while ((c = *a0++) != 0) {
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
    *p++ = a1 >> 8;
    *p++ = a1;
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
        if (len > 12 && a2 == func_ov004_022a4b40_swap16(*(u16 *) msg)) {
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
                    if (a1 == func_ov004_022a4b40_read16(q)) {
                        if (a1 != 12) {
                            const u8 *hi = q + 6;
                            const u8 *lo = q + 8;

                            state = (u32) (func_ov004_022a4b40_read16(hi + size) << 16) |
                                    func_ov004_022a4b40_read16(lo + size);
                        } else if (size > a4) {
                            state = 2;
                        } else {
                            MI_CpuCopy8(q + 10, a3, size);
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
    fieldIndex = 0;
    do {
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
        fieldIndex++;
    } while (fieldIndex < 4);
    *address = result;
    return TRUE;
}

s32 resolve_sub(const u8 *a0, s32 a1, s32 a2) {
    s32 v1;

    if (a1 == 0) {
        return -1;
    }
    CPS_SocUse();
    CPS_SocDatagramMode();
    CPS_SocBind(0, 0x35, a1);
    v1 = ((s32(*)()) resolve_common)(a0, 1, a2, 0, 0);
    CPS_SocRelease();
    return v1;
}

struct Unkov004_022f2d06_18 {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u8 pad_02[0x6];
    /* 08 */ struct Unkov004_022f2d06_18 *mUnk_08;
};

struct Unkov004_022a8f38_3 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ u32 mUnk_18;
    /* 1c */ u8 mUnk_1c[0x4];
};

struct Unkov004_022a866c_3 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ u8 mUnk_18[0x4];
};

struct Unkov004_02291f80_7 {
    /* 00 */ u8 pad_00[0x6];
    /* 06 */ u8 mUnk_06[1];
};

struct Unkov004_022afdecB_8 {
    /* 00 */ struct UsbScanEntry *mUnk_00;
    /* 04 */ u8 pad_04[0x4];
    /* 08 */ u16 mUnk_08;
    /* 0a */ u8 pad_0a[0x6];
};

struct Unkov004_02291ae4_8 {
    /* 00 */ struct Unkov004_022afdecB_8 mUnk_00;
};

struct Unk02078118_8 {
    /* 000 */ u8 pad_00[0x300];
    /* 300 */ struct Unkov004_02291f80_7 mUnk_300;
    /* 307 */ u8 pad_307[0x69];
    /* 370 */ s32 (*mUnk_370)();
    /* 374 */ struct Unkov004_02291ae4_8 mUnk_374;
    /* 384 */ u8 pad_384[0x4];
    /* 388 */ u8 mUnk_388[0x9];
    /* 391 */ u8 mUnk_391;
    /* 392 */ u8 pad_392[0x2];
    /* 394 */ u8 mUnk_394[0x24];
    /* 3b8 */ u16 mUnk_3b8;
    /* 3ba */ u8 pad_3ba[0x7ce];
    /* b88 */ s64 mUnk_b88;
    /* b90 */ s32 mUnk_b90;
    /* b94 */ u8 mUnk_b94;
    /* b95 */ u8 mUnk_b95;
    /* b96 */ u8 pad_b96[0x2];
};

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
