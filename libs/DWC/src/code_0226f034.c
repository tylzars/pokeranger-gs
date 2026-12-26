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

struct Unk02067e0c_3 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 pad_02[0x2];
    /* 04 */ u8 mUnk_04;
};

struct Unk02085c18_3 {
    /* 00 */ struct Unkov004_0226f580_3 *mUnk_00;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ u16 mUnk_08;
    /* 0a */ u8 mUnk_0a[0x6];
    /* 10 */ u16 mUnk_10;
    /* 12 */ u16 mUnk_12;
    /* 14 */ u8 mUnk_14[0x20];
    /* 34 */ u16 mUnk_34;
    /* 36 */ u8 pad_36[0x2];
};

struct Unkov004_0226f580_3 {
    /* 00 */ u8 pad_00[0x1];
};

struct Unkov004_0226f1b0D_2 {
    /* 00 */ u8 pad_00[0x6e];
    /* 6e */ u16 mUnk_6e;
};

struct Unkov004_0226f1b0C_2 {
    /* 00 */ struct Unkov004_0226f1b0D_2 mUnk_00[16];
};

struct Unkov004_022ef354_2 {
    /* 0000 */ u8 pad_00[0xf00];
    /* 0f00 */ struct Unkov004_0226f580_3 mUnk_f00;
    /* 0f01 */ u8 pad_f01[0x3ff];
    /* 1300 */ struct Unk02085c18_3 mUnk_1300;
    /* 1338 */ u8 pad_1338[0xc];
    /* 1344 */ s32 (*mUnk_1344)();
    /* 1348 */ struct Unkov004_0226f1b0C_2 mUnk_1348;
    /* 1a48 */ u16 mUnk_1a48[16];
    /* 1a68 */ u16 mUnk_1a68[16];
    /* 1a88 */ s32 mUnk_1a88;
    /* 1a8c */ s32 mUnk_1a8c;
    /* 1a90 */ s32 mUnk_1a90;
    /* 1a94 */ u16 mUnk_1a94;
    /* 1a96 */ u16 mUnk_1a96;
    /* 1a98 */ u8 pad_1a98[0x1fe];
    /* 1c96 */ struct Unk02067e0c_3 mUnk_1c96;
};

struct Unkov004_0226f1b0E {
    /* 00 */ u8 pad_00[0x2];
    /* 02 */ u16 mUnk_02;
    /* 04 */ u8 pad_04[0x2];
    /* 06 */ u8 mUnk_06[0x3a];
    /* 40 */ u16 mUnk_40;
    /* 42 */ u8 pad_42[0x2];
    /* 44 */ s32 mUnk_44;
    /* 48 */ u16 mUnk_48;
    /* 4a */ u8 pad_4a[0x6];
    /* 50 */ u8 mUnk_50[1];
};

struct Unkov004_0226f1b0F {
    /* 00 */ u8 pad_00[0x2];
    /* 02 */ u16 mUnk_02;
    /* 04 */ u8 pad_04[0x4];
    /* 08 */ u16 mUnk_08;
    /* 0a */ u8 pad_0a[0x4];
    /* 0e */ u16 mUnk_0e;
    /* 10 */ struct Unkov004_0226f1b0E *mUnk_10[1];
};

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
    (*(struct Unkov004_022ef354_2 **) &data_ov004_022ef354) = a0;
    MI_CpuFill8((*(struct Unkov004_022ef354_2 **) &data_ov004_022ef354), 0, func_ov004_0226f49c());
    (*(struct Unkov004_022ef354_2 **) &data_ov004_022ef354)->mUnk_1a90 = 0;
    (*(struct Unkov004_022ef354_2 **) &data_ov004_022ef354)->mUnk_1a94 = 0;
    MATHi_CRC16InitTableRev(&(*(struct Unkov004_022ef354_2 **) &data_ov004_022ef354)->mUnk_1a96, 0xa001);
    v1 = func_02085864((struct Unkov027_020d03acB *) (*(struct Unkov004_022ef354_2 **) &data_ov004_022ef354),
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
    (*(struct Unkov004_022ef354_2 **) &data_ov004_022ef354)->mUnk_1a90 = 3;
    (*(struct Unkov004_022ef354_2 **) &data_ov004_022ef354) = 0;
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
    (*(struct Unkov004_022ef354_2 **) &data_ov004_022ef354)->mUnk_1300.mUnk_00 =
        &(*(struct Unkov004_022ef354_2 **) &data_ov004_022ef354)->mUnk_f00;
    (*(struct Unkov004_022ef354_2 **) &data_ov004_022ef354)->mUnk_1300.mUnk_04 = 0x400;
    (*(struct Unkov004_022ef354_2 **) &data_ov004_022ef354)->mUnk_1300.mUnk_06 = WM_GetAllowedChannel();
    (*(struct Unkov004_022ef354_2 **) &data_ov004_022ef354)->mUnk_1300.mUnk_08 = WM_GetDispersionScanPeriod();
    (*(struct Unkov004_022ef354_2 **) &data_ov004_022ef354)->mUnk_1300.mUnk_10 = 1;
    MI_CpuFill8((*(struct Unkov004_022ef354_2 **) &data_ov004_022ef354)->mUnk_1300.mUnk_0a, 0xff, 6);
    (*(struct Unkov004_022ef354_2 **) &data_ov004_022ef354)->mUnk_1344 = (s32(*)()) a0;
    (*(struct Unkov004_022ef354_2 **) &data_ov004_022ef354)->mUnk_1a90 = 1;
    v1 = WM_StartScanEx((WirelessMessageCallback) func_ov004_0226f1b0,
                        (ScanExParam *) &(*(struct Unkov004_022ef354_2 **) &data_ov004_022ef354)->mUnk_1300);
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
    (*(struct Unkov004_022ef354_2 **) &data_ov004_022ef354)->mUnk_1a90 = 2;
    v1 = WM_EndScan(a0);
    if (v1 == 2) {
        v1 = 0;
    }
    return v1;
}

struct Unkov004_0226f680 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u8 mUnk_06[0x72];
};

s32 func_ov004_0226f680(s32 a0, struct Unkov004_0226f680 *a1) {
    if ((*(struct Unkov004_022ef354_2 **) &data_ov004_022ef354)->mUnk_1a90 != 2) {
        return -1;
    }
    if (a0 < 0 || a0 >= (*(struct Unkov004_022ef354_2 **) &data_ov004_022ef354)->mUnk_1a88) {
        return -1;
    }
    MI_CpuFill8(a1, 0, 0x78);
    a1->mUnk_00 = 1;
    a1->mUnk_04 = (*(struct Unkov004_022ef354_2 **) &data_ov004_022ef354)->mUnk_1a48[a0];
    MI_CpuCopy8(&(*(struct Unkov004_022ef354_2 **) &data_ov004_022ef354)->mUnk_1348.mUnk_00[a0], a1->mUnk_06, 0x70);
    return 0;
}

s32 func_ov004_0226f71c(struct Unkov004_0226f680 *a0) {
    s32 i;

    if ((*(struct Unkov004_022ef354_2 **) &data_ov004_022ef354)->mUnk_1a90 != 2) {
        return -1;
    }
    MI_CpuFill8(a0, 0, 0x780);
    for (i = 0; i < 0x10; i++) {
        a0[i].mUnk_00 = 0;
    }
    for (i = 0; i < (*(struct Unkov004_022ef354_2 **) &data_ov004_022ef354)->mUnk_1a88; i++) {
        if (func_ov004_0226f680(i, &a0[i]) == -1) {
            break;
        }
    }
    return 0;
}

struct Unkov004_0226f7c0Z {
    /* 000 */ s32 mUnk_00;
    /* 004 */ s32 pad_04[483];
    /* 790 */ s32 mUnk_790;
};

struct Unkov004_0226f7c0Y {
    /* 00 */ struct Unkov004_0226f7c0Z *mUnk_00;
    /* 04 */ struct Unkov004_0226f7c0Z *mUnk_04;
    /* 08 */ s32 mUnk_08;
};

extern struct Unkov004_0226f7c0Y data_ov004_022ef358;

s32 func_ov004_0226f7c0(u8 *a0, s32 a1) {
    struct Unkov004_0226f7c0Z *v1;

    data_ov004_022ef358.mUnk_04 = DWC_Alloc(1, func_ov004_0226f49c());
    v1 = DWC_Alloc(1, 0x794);
    data_ov004_022ef358.mUnk_00 = v1;
    MI_CpuFill8(v1, 0, 0x794);
    data_ov004_022ef358.mUnk_00->mUnk_00 = a0;
    data_ov004_022ef358.mUnk_00->mUnk_790 = a1;
    data_ov004_022ef358.mUnk_08 = 0;
    return 1;
}

struct Unkov004_0226f830Z {
    /* 00 */ s32 pad_00[1];
    /* 04 */ u8 mUnk_04[0x4];
    /* 08 */ u8 mUnk_08[0x4];
};

void func_ov004_0226fc14();
s32 func_ov004_0226f580();
void func_ov004_0226fc28();
s64 _ll_udiv();
void func_ov004_0226fc3c();
s32 func_ov004_0226fbe0();
void func_ov004_0226fc50();
void func_ov004_0226fc64();

s32 func_ov004_0226f830(s32 a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v5;
    s64 v6;
    s32 v7;
    s64 v8;
    s32 v9;
    u32 v10;
    s64 v11;
    s32 v12;
    u32 v13;
    s32 v4;
    s32 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    s32 v18;
    s32 v19;

    v1 = *(s32 *) ((u8 *) ((struct Unkov004_0226f830Z *) &data_ov004_022ef358) + 4);
    if (v1 == 0 || (v2 = *(s32 *) ((u8 *) ((struct Unkov004_0226f830Z *) &data_ov004_022ef358))) == 0) {
        return 3;
    }
    v3 = *(s32 *) ((u8 *) ((struct Unkov004_0226f830Z *) &data_ov004_022ef358) + 8);
    v4 = 1;
    switch (v3) {
        case 0:
            *(s32 *) ((u8 *) ((struct Unkov004_0226f830Z *) &data_ov004_022ef358) + 8) = v4;
            if (func_ov004_0226f4a8(v1, func_ov004_0226fc14, 0, *(s32 *) ((u8 *) v2 + 0x790)) != 0) {
                *(s32 *) ((u8 *) ((struct Unkov004_0226f830Z *) &data_ov004_022ef358) + 8) = 0xb;
            }
            break;
        case 2:
            *(s32 *) ((u8 *) ((struct Unkov004_0226f830Z *) &data_ov004_022ef358) + 8) = 3;
            if (func_ov004_0226f580(func_ov004_0226fc28) == 0) {
                v5 = *(s32 *) ((u8 *) ((struct Unkov004_0226f830Z *) &data_ov004_022ef358));
                if (*(u64 *) ((u8 *) v5 + 4) == 0) {
                    v6 = OS_GetTick();
                    v7 = *(s32 *) ((u8 *) ((struct Unkov004_0226f830Z *) &data_ov004_022ef358));
                    *(s64 *) ((u8 *) v7 + 4) = v6;
                }
            } else {
                *(s32 *) ((u8 *) ((struct Unkov004_0226f830Z *) &data_ov004_022ef358) + 8) = 0xa;
            }
            break;
        case 4:
            v8 = OS_GetTick();
            v9 = *(s32 *) ((u8 *) ((struct Unkov004_0226f830Z *) &data_ov004_022ef358));
            if (((u64) v8 - *(u64 *) ((u8 *) v9 + 4)) * 64 / 0x82ea < 0xbb8) {
                *(s32 *) ((u8 *) ((struct Unkov004_0226f830Z *) &data_ov004_022ef358) + 8) = 2;
            } else {
                *(s32 *) ((u8 *) ((struct Unkov004_0226f830Z *) &data_ov004_022ef358) + 8) = 5;
            }
            break;
        case 5:
            *(s32 *) ((u8 *) ((struct Unkov004_0226f830Z *) &data_ov004_022ef358) + 8) = 6;
            if (((s32(*)()) func_ov004_0226f648)(func_ov004_0226fc3c) != 0) {
                *(s32 *) ((u8 *) ((struct Unkov004_0226f830Z *) &data_ov004_022ef358) + 8) = 0xa;
            }
            break;
        case 7:
            if (func_ov004_0226f71c(v2 + 0xc) != 0) {
                *(s32 *) ((u8 *) ((struct Unkov004_0226f830Z *) &data_ov004_022ef358) + 8) = 0xa;
            }
            v12 = 0;
            v13 = 0;
            *(s32 *) ((u8 *) *(s32 *) ((u8 *) ((struct Unkov004_0226f830Z *) &data_ov004_022ef358)) + 0x78c) = v12 - 1;
            for (; v12 < 0x10; v12++) {
                v14 = *(s32 *) ((u8 *) ((struct Unkov004_0226f830Z *) &data_ov004_022ef358));
                if (*(s32 *) ((u8 *) v14 + v12 * 0x78 + 0xc) != 0 &&
                    (*(u8 *) ((u8 *) v14 + v12 * 0x78 + 0x78) & 2) != 0 &&
                    (u32) * (u8 *) ((u8 *) v14 + v12 * 0x78 + 0x77) <= 3 &&
                    func_ov004_0226fbe0(v14 + 0x32 + v12 * 0x78) != 0) {
                    v15 = *(s32 *) ((u8 *) ((struct Unkov004_0226f830Z *) &data_ov004_022ef358));
                    if ((u32) * (u16 *) ((u8 *) v15 + v12 * 0x78 + 0x10) >= v13) {
                        *(s32 *) ((u8 *) v15 + 0x78c) = v12;
                        v13 = *(u16 *) ((u8 *) *(s32 *) ((u8 *) ((struct Unkov004_0226f830Z *) &data_ov004_022ef358)) +
                                        v12 * 0x78 + 0x10);
                    }
                }
            }
            *(s32 *) ((u8 *) ((struct Unkov004_0226f830Z *) &data_ov004_022ef358) + 8) = 8;
            if (((s32(*)()) func_ov004_0226f540)(func_ov004_0226fc50) != 0) {
                *(s32 *) ((u8 *) ((struct Unkov004_0226f830Z *) &data_ov004_022ef358) + 8) = 0xb;
            }
            break;
        case 9:
            v16 = *(s32 *) ((u8 *) v2 + 0x78c);
            if (v16 < 0) {
                *(s32 *) ((u8 *) ((struct Unkov004_0226f830Z *) &data_ov004_022ef358) + 8) = 0xb;
            } else {
                MI_CpuCopy8(v16 * 0x78 + (v2 + 0x12), *(s32 *) ((u8 *) v2), 0x20);
                v17 = *(s32 *) ((u8 *) ((struct Unkov004_0226f830Z *) &data_ov004_022ef358));
                MI_CpuCopy8(*(s32 *) ((u8 *) v17 + 0x78c) * 0x78 + (v17 + 0x56), *(s32 *) ((u8 *) v17) + 0x20, 0x20);
                v18 = *(s32 *) ((u8 *) ((struct Unkov004_0226f830Z *) &data_ov004_022ef358));
                *(s32 *) ((u8 *) *(s32 *) ((u8 *) v18) + 0x40) =
                    *(u8 *) ((u8 *) v18 + *(s32 *) ((u8 *) v18 + 0x78c) * 0x78 + 0x77);
                v19 = *(s32 *) ((u8 *) ((struct Unkov004_0226f830Z *) &data_ov004_022ef358));
                MI_CpuCopy8(*(s32 *) ((u8 *) v19 + 0x78c) * 0x78 + (v19 + 0x32), *(s32 *) ((u8 *) v19) + 0x44, 0xa);
                v4 = 2;
            }
            break;
        case 0xa:
            *(s32 *) ((u8 *) ((struct Unkov004_0226f830Z *) &data_ov004_022ef358) + 8) = 8;
            if (((s32(*)()) func_ov004_0226f540)(func_ov004_0226fc64) != 0) {
                *(s32 *) ((u8 *) ((struct Unkov004_0226f830Z *) &data_ov004_022ef358) + 8) = 0xb;
            }
            break;
        case 0xb:
            v4 = 3;
            break;
    }
    return v4;
}

struct Unkov004_022ef358 {
    /* 00 */ struct Unkov004_0226f830 *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

struct Unkov004_022ef358 *func_ov004_0226fb68(void) {
    struct Unkov004_022ef358 *v1;

    v1 = ((struct Unkov004_022ef358 *) &data_ov004_022ef358);
    if (v1->mUnk_08 == 4) {
        v1->mUnk_08 = 5;
    }
    return v1;
}

struct Unkov004_0226f830H {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 pad_01[0x77];
};

struct Unkov004_0226f830 {
    /* 000 */ struct Unkov004_0226f830B *mUnk_00;
    /* 004 */ u8 pad_04[0x4];
    /* 008 */ s32 mUnk_08;
    /* 00c */ u8 mUnk_0c[0x4];
    /* 010 */ u8 mUnk_10[0x2];
    /* 012 */ u8 mUnk_12[0x20];
    /* 032 */ u8 mUnk_32[0x24];
    /* 056 */ u8 mUnk_56[0x21];
    /* 077 */ struct Unkov004_0226f830H mUnk_77[15];
    /* 77f */ u8 pad_77f[0xd];
    /* 78c */ s32 mUnk_78c;
    /* 790 */ s32 mUnk_790;
};

s32 DWC_Free();

struct Unkov004_022ef358 *func_ov004_0226fb84(void) {
    s32 v1;
    struct Unkov004_0226f830 *v2;

    v1 = (*(struct Unkov004_022ef358 *) &data_ov004_022ef358).mUnk_04;
    if (v1 != 0) {
        DWC_Free(1, v1, 0);
        (*(struct Unkov004_022ef358 *) &data_ov004_022ef358).mUnk_04 = 0;
    }
    v2 = (*(struct Unkov004_022ef358 *) &data_ov004_022ef358).mUnk_00;
    if (!v2) {
        return ((struct Unkov004_022ef358 *) &data_ov004_022ef358);
    }
    DWC_Free(1, v2, 0);
    (*(struct Unkov004_022ef358 *) &data_ov004_022ef358).mUnk_00 = 0;
    return ((struct Unkov004_022ef358 *) &data_ov004_022ef358);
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

struct Unkov004_022b01f8B_2 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 (*mUnk_0c)();
    /* 10 */ s32 (*mUnk_10)();
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
};
