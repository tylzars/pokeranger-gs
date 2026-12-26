#include "code_0226f034.h"
#include "code_0226efc4.h"
#include "types.h"
#include "code_020858dc.h"
#include "code_02085d68.h"
#include "code_02085854.h"
#include "code_02085c18.h"
#include "code_02085380.h"
#include "code_020854c0.h"
#include "code_0208cacc.h"
#include "code_02275a28.h"
#include "code_02078944.h"
#include "ov004/code_02272790.h"
#include "code_0226f19c.h"

s32 DecodeBase64(const u8 *encoded, u8 *decoded, s32 encodedLength, u32 capacity) {
    s32 remainder;
    u32 group;
    s32 fullLength;
    s32 groupStart;
    s32 i;
    union {
        u32 mUnk_00;
        u8 mUnk_00_bytes[4];
    } groupBytes;
    union {
        u32 mUnk_00;
        u8 mUnk_00_bytes[4];
    } tailGroup;
    s32 byteIndex;

    if (capacity >= (u32) (encodedLength * 3) >> 2) {
        remainder = encodedLength & 3;
        fullLength = encodedLength - remainder;
    } else {
        return -1;
    }
    groupStart = 0;
    for (; groupStart < fullLength; groupStart += 4) {
        group = 0;
        for (i = 0; i < 4; i++) {
            group |= CodeToValue(encoded[groupStart + i]) << ((3 - i) * 6);
        }
        groupBytes.mUnk_00 = group;
        for (byteIndex = 0; byteIndex < 3; byteIndex++) {
            decoded[groupStart / 4 * 3 + byteIndex] = groupBytes.mUnk_00_bytes[2 - byteIndex];
        }
    }
    if (remainder != 0) {
        group = 0;
        tailGroup.mUnk_00 = 0;
        for (i = 0; i < remainder; i++) {
            group |= CodeToValue(encoded[fullLength + i]) << ((3 - i) * 6);
            tailGroup.mUnk_00 |= group;
        }
        for (i = 0; i < remainder; i++) {
            decoded[fullLength * 3 / 4 + i] = tailGroup.mUnk_00_bytes[2 - i];
        }
    }
    return (u32) (encodedLength * 3) >> 2;
}

const u8 data_ov004_022acc14[4] = {0x21, 0x53, 0x44, 0x57};
u8 data_ov004_022ef354[4];

s32 func_ov004_0226f19c(s32 a0) {
    s32 v1;

    v1 = a0 >> 2;
    if ((a0 & 2) == 0) {
        v1 += 0x19;
    }
    return v1 & 0xff;
}

typedef s32 (*FN)();
extern const u8 data_ov004_022acc14[];
extern u8 data_ov004_022ef354[];
s32 DC_InvalidateRange();
s32 MI_CpuCopy8();
s32 _Z16InitRc4ByteStateP12Rc4ByteStatePhj();
s32 CryptRc4Bytes();
s32 MI_CpuFill8();

static inline BOOL func_ov004_0226f1b0_inline(struct Unkov004_0226f1b0E *entry) {
    volatile struct Unkov004_022ef354_2 *work = *(struct Unkov004_022ef354_2 *volatile *) data_ov004_022ef354;
    u16 id;
    BOOL found = 0;
    u32 i;

    i = 0;
    if (i < (u32) work->mUnk_1a88) {
        id = entry->mUnk_48;
        do {
            u16 storedId = work->mUnk_1a68[i];

            if (storedId == id) {
                found = 1;
                break;
            }
            i++;
        } while (i < (u32) work->mUnk_1a88);
    }
    return found;
}

#define WORK (*(struct Unkov004_022ef354_2 **) data_ov004_022ef354)

void func_ov004_0226f1b0(struct Unkov004_0226f1b0F *a0) {
    u32 i;

    DC_InvalidateRange(&WORK->mUnk_f00, 0x400);
    if (a0->mUnk_02 == 0 && a0->mUnk_08 == 5) {
        for (i = 0; i < a0->mUnk_0e; i++) {
            struct Unkov004_0226f1b0E *entry = a0->mUnk_10[i];

            if (entry->mUnk_40 == 1 && entry->mUnk_44 == 0x857 && func_ov004_0226f1b0_inline(entry) != 1) {
                u8 mac[4];
                u8 key[4];
                u16 *data;
                u16 crc;

                MI_CpuCopy8(entry->mUnk_50, &WORK->mUnk_1348.mUnk_00[WORK->mUnk_1a8c], 0x70);
                MI_CpuCopy8(data_ov004_022acc14, key, 4);
                MI_CpuCopy8(a0->mUnk_10[i]->mUnk_06, mac, 4);
                _Z16InitRc4ByteStateP12Rc4ByteStatePhj(&WORK->mUnk_1c96, key, 8);
                CryptRc4Bytes(&WORK->mUnk_1c96, &WORK->mUnk_1348.mUnk_00[WORK->mUnk_1a8c], 0x70,
                              &WORK->mUnk_1348.mUnk_00[WORK->mUnk_1a8c]);
                data = (u16 *) &WORK->mUnk_1348.mUnk_00[WORK->mUnk_1a8c];
                MATHi_CRC16UpdateRev(&WORK->mUnk_1a96, &WORK->mUnk_1a94, data, 0x6e);
                crc = MATH_CalcCRC16(&WORK->mUnk_1a96, data, 0x6e);
                if (crc != WORK->mUnk_1348.mUnk_00[WORK->mUnk_1a8c].mUnk_6e &&
                    WORK->mUnk_1348.mUnk_00[WORK->mUnk_1a8c].mUnk_6e != 0) {
                    MI_CpuFill8(&WORK->mUnk_1348.mUnk_00[WORK->mUnk_1a8c], 0, 0x70);
                } else {
                    WORK->mUnk_1a48[WORK->mUnk_1a8c] = func_ov004_0226f19c(a0->mUnk_10[i]->mUnk_02 & 0xff);
                    WORK->mUnk_1a68[WORK->mUnk_1a8c] = a0->mUnk_10[i]->mUnk_48;
                    WORK->mUnk_1a8c = (WORK->mUnk_1a8c + 1) % 0x10;
                    WORK->mUnk_1a88++;
                    if (WORK->mUnk_1a88 > 0x10) {
                        WORK->mUnk_1a88 = 0x10;
                    }
                }
            }
        }
    }
    WORK->mUnk_1a90 = 2;
    if (WORK->mUnk_1344 != 0) {
        ((FN) WORK->mUnk_1344)(a0);
    }
}

s32 func_ov004_0226f49c(void) {
    return 0x1da0;
}

s32 func_ov004_0226f4a8(struct Unkov004_022ef354_2 *a0, void (*a1)(), u16 a2, s32 a3) {
    s32 v1;

    if (a1 == 0) {
        return -1;
    }
    WORK = a0;
    MI_CpuFill8(WORK, 0, func_ov004_0226f49c());
    WORK->mUnk_1a90 = 0;
    WORK->mUnk_1a94 = 0;
    MATHi_CRC16InitTableRev(&WORK->mUnk_1a96, 0xa001);
    v1 = func_02085864((struct Unkov027_020d03acB *) WORK,
                       (void (*)(...)) a1, a2, a3);
    if (v1 == 2) {
        v1 = 0;
    }
    return v1;
}

s32 func_ov004_0226f540(s32 a0) {
    s32 v1;

    if (a0 == 0) {
        return -1;
    }
    WORK->mUnk_1a90 = 3;
    WORK = 0;
    v1 = WM_End(a0);
    if (v1 == 2) {
        v1 = 0;
    }
    return v1;
}

s32 func_ov004_0226f580(void (*a0)()) {
    s32 v1;

    if (a0 == 0) {
        return -1;
    }
    WORK->mUnk_1300.mUnk_00 =
        &WORK->mUnk_f00;
    WORK->mUnk_1300.mUnk_04 = 0x400;
    WORK->mUnk_1300.mUnk_06 = WM_GetAllowedChannel();
    WORK->mUnk_1300.mUnk_08 = WM_GetDispersionScanPeriod();
    WORK->mUnk_1300.mUnk_10 = 1;
    MI_CpuFill8(WORK->mUnk_1300.mUnk_0a, 0xff, 6);
    WORK->mUnk_1344 = (s32(*)()) a0;
    WORK->mUnk_1a90 = 1;
    v1 = WM_StartScanEx((WirelessMessageCallback) func_ov004_0226f1b0,
                        (ScanExParam *) &WORK->mUnk_1300);
    if (v1 == 2) {
        v1 = 0;
    }
    return v1;
}

s32 func_ov004_0226f648(s32 a0) {
    s32 v1;

    if (a0 == 0) {
        return -1;
    }
    WORK->mUnk_1a90 = 2;
    v1 = WM_EndScan(a0);
    if (v1 == 2) {
        v1 = 0;
    }
    return v1;
}

s32 func_ov004_0226f680(s32 a0, struct Unkov004_0226f680 *a1) {
    if (WORK->mUnk_1a90 != 2) {
        return -1;
    }
    if (a0 < 0 || a0 >= WORK->mUnk_1a88) {
        return -1;
    }
    MI_CpuFill8(a1, 0, 0x78);
    a1->mUnk_00 = 1;
    a1->mUnk_04 = WORK->mUnk_1a48[a0];
    MI_CpuCopy8(&WORK->mUnk_1348.mUnk_00[a0], a1->mUnk_06, 0x70);
    return 0;
}

s32 func_ov004_0226f71c(struct Unkov004_0226f680 *a0) {
    s32 i;

    if (WORK->mUnk_1a90 != 2) {
        return -1;
    }
    MI_CpuFill8(a0, 0, 0x780);
    for (i = 0; i < 0x10; i++) {
        a0[i].mUnk_00 = 0;
    }
    for (i = 0; i < WORK->mUnk_1a88; i++) {
        if (func_ov004_0226f680(i, &a0[i]) == -1) {
            break;
        }
    }
    return 0;
}

struct Unkov004_022ef358 data_ov004_022ef358;

s32 func_ov004_0226f7c0(u8 *a0, s32 a1) {
    struct Unkov004_0226f830 *v1;

    data_ov004_022ef358.mUnk_04 = DWC_Alloc(1, func_ov004_0226f49c());
    v1 = DWC_Alloc(1, 0x794);
    data_ov004_022ef358.mUnk_00 = v1;
    MI_CpuFill8(v1, 0, 0x794);
    data_ov004_022ef358.mUnk_00->mUnk_000 = (struct Unkov004_0226f830B *) a0;
    data_ov004_022ef358.mUnk_00->mUnk_790 = a1;
    data_ov004_022ef358.mUnk_08 = 0;
    return 1;
}

void func_ov004_0226fc14();
s32 func_ov004_0226f580();
void func_ov004_0226fc28();
s64 _ll_udiv();
void func_ov004_0226fc3c();
s32 func_ov004_0226fbe0();
void func_ov004_0226fc50();
void func_ov004_0226fc64();

s32 func_ov004_0226f830(void) {
    struct Unkov004_022ef354_2 *v1;
    struct Unkov004_0226f830 *v2;
    s32 v3;
    s64 v6;
    s64 v8;
    s32 v12;
    u32 v13;
    s32 v4;
    s32 v16;

    v1 = data_ov004_022ef358.mUnk_04;
    if (v1 == NULL || (v2 = data_ov004_022ef358.mUnk_00) == NULL) {
        return 3;
    }
    v3 = data_ov004_022ef358.mUnk_08;
    v4 = 1;
    switch (v3) {
        case 0:
            data_ov004_022ef358.mUnk_08 = v4;
            if (func_ov004_0226f4a8(v1, func_ov004_0226fc14, 0, v2->mUnk_790) != 0) {
                data_ov004_022ef358.mUnk_08 = 0xb;
            }
            break;
        case 2:
            data_ov004_022ef358.mUnk_08 = 3;
            if (func_ov004_0226f580(func_ov004_0226fc28) == 0) {
                if (data_ov004_022ef358.mUnk_00->mUnk_004 == 0) {
                    v6 = OS_GetTick();
                    data_ov004_022ef358.mUnk_00->mUnk_004 = v6;
                }
            } else {
                data_ov004_022ef358.mUnk_08 = 0xa;
            }
            break;
        case 4:
            v8 = OS_GetTick();
            if (((u64) v8 - data_ov004_022ef358.mUnk_00->mUnk_004) * 64 / 0x82ea < 0xbb8) {
                data_ov004_022ef358.mUnk_08 = 2;
            } else {
                data_ov004_022ef358.mUnk_08 = 5;
            }
            break;
        case 5:
            data_ov004_022ef358.mUnk_08 = 6;
            if (((s32(*)()) func_ov004_0226f648)(func_ov004_0226fc3c) != 0) {
                data_ov004_022ef358.mUnk_08 = 0xa;
            }
            break;
        case 7:
            if (func_ov004_0226f71c(v2->mUnk_00c) != 0) {
                data_ov004_022ef358.mUnk_08 = 0xa;
            }
            v12 = 0;
            v13 = 0;
            data_ov004_022ef358.mUnk_00->mUnk_78c = v12 - 1;
            for (; v12 < 0x10; v12++) {
                if (data_ov004_022ef358.mUnk_00->mUnk_00c[v12].mUnk_00 != 0 &&
                    (data_ov004_022ef358.mUnk_00->mUnk_00c[v12].mUnk_6c & 2) != 0 &&
                    (u32) data_ov004_022ef358.mUnk_00->mUnk_00c[v12].mUnk_6b <= 3 &&
                    func_ov004_0226fbe0(data_ov004_022ef358.mUnk_00->mUnk_00c[v12].mUnk_26) != 0) {
                    if ((u32) data_ov004_022ef358.mUnk_00->mUnk_00c[v12].mUnk_04 >= v13) {
                        data_ov004_022ef358.mUnk_00->mUnk_78c = v12;
                        v13 = data_ov004_022ef358.mUnk_00->mUnk_00c[v12].mUnk_04;
                    }
                }
            }
            data_ov004_022ef358.mUnk_08 = 8;
            if (((s32(*)()) func_ov004_0226f540)(func_ov004_0226fc50) != 0) {
                data_ov004_022ef358.mUnk_08 = 0xb;
            }
            break;
        case 9:
            v16 = v2->mUnk_78c;
            if (v16 < 0) {
                data_ov004_022ef358.mUnk_08 = 0xb;
            } else {
                MI_CpuCopy8(v2->mUnk_00c[v16].mUnk_06, v2->mUnk_000->mUnk_00, 0x20);
                MI_CpuCopy8(data_ov004_022ef358.mUnk_00->mUnk_00c[data_ov004_022ef358.mUnk_00->mUnk_78c].mUnk_4a,
                            data_ov004_022ef358.mUnk_00->mUnk_000->mUnk_20, 0x20);
                data_ov004_022ef358.mUnk_00->mUnk_000->mUnk_40 =
                    data_ov004_022ef358.mUnk_00->mUnk_00c[data_ov004_022ef358.mUnk_00->mUnk_78c].mUnk_6b;
                MI_CpuCopy8(data_ov004_022ef358.mUnk_00->mUnk_00c[data_ov004_022ef358.mUnk_00->mUnk_78c].mUnk_26,
                            data_ov004_022ef358.mUnk_00->mUnk_000->mUnk_44, 0xa);
                v4 = 2;
            }
            break;
        case 0xa:
            data_ov004_022ef358.mUnk_08 = 8;
            if (((s32(*)()) func_ov004_0226f540)(func_ov004_0226fc64) != 0) {
                data_ov004_022ef358.mUnk_08 = 0xb;
            }
            break;
        case 0xb:
            v4 = 3;
            break;
    }
    return v4;
}

void func_ov004_0226fb68(void) {
    if (data_ov004_022ef358.mUnk_08 == 4) {
        data_ov004_022ef358.mUnk_08 = 5;
    }
}

s32 DWC_Free();

void func_ov004_0226fb84(void) {
    struct Unkov004_022ef354_2 *v1;
    struct Unkov004_0226f830 *v2;

    v1 = data_ov004_022ef358.mUnk_04;
    if (v1 != NULL) {
        DWC_Free(1, v1, 0);
        data_ov004_022ef358.mUnk_04 = 0;
    }
    v2 = data_ov004_022ef358.mUnk_00;
    if (!v2) {
        return;
    }
    DWC_Free(1, v2, 0);
    data_ov004_022ef358.mUnk_00 = 0;
}

s32 func_ov004_0226fbe0(u8 *a0) {
    s32 v1;
    u32 v2;

    for (v1 = 0; v1 < 0xa; v1++) {
        v2 = a0[v1];
        if (v2 < 0x20 || v2 > 0x7e) {
            return 0;
        }
    }
    return 1;
}

void func_ov004_0226fc14(void) {
    data_ov004_022ef358.mUnk_08 = 2;
}

void func_ov004_0226fc28(void) {
    data_ov004_022ef358.mUnk_08 = 4;
}

void func_ov004_0226fc3c(void) {
    data_ov004_022ef358.mUnk_08 = 7;
}

void func_ov004_0226fc50(void) {
    data_ov004_022ef358.mUnk_08 = 9;
}

void func_ov004_0226fc64(void) {
    data_ov004_022ef358.mUnk_08 = 0xb;
}

