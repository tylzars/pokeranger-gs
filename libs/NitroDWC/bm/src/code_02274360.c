#include "code_02274360.h"
#include "code_020792f0.h"
#include "code_02079d64.h"
#include "code_0208cacc.h"
#include "code_0227470c.h"
#include "code_02273c50.h"
#include "types.h"
#include "code_0227443c.h"
#include "code_02274480.h"
#include "code_022744ac.h"

extern u8 gPackedWiFiInfo[32];
u8 *DWCi_BACKUPlConvWifiInfo(const DWCWiFiInfo *a0);

BOOL DWCi_BM_SetWiFiInfo(const DWCWiFiInfo *info, u8 *work) {
    s32 i;
    u32 address;

    address = data_ov004_022ef41c.mUnk_08;
    DWCi_BACKUPlConvWifiInfo(info);
    MATHi_CRC16InitTableRev(work + 0x200, 0xa001);
    for (i = 0; i < 2; i++) {
        if (readNvram(address, 0x100, work) == FALSE) {
            OS_Terminate();
            return FALSE;
        }
        MI_CpuCopy8(gPackedWiFiInfo, work + 0xf0, 0xe);
        *(u16 *) (work + 0xfe) = MATH_CalcCRC16(work + 0x200, work, 0xfe);
        do {
            writeNvram(address, 0x100, work);
        } while (verify(work, address, 0x100, work + 0x100) == FALSE);
        address += 0x100;
    }
    return writeDisable() != FALSE;
}

struct Unkov004_02274e38B {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u8 mUnk_02[0xef];
    /* f1 */ u8 mUnk_f1;
    /* f2 */ u8 mUnk_f2[0xe];
};

struct Unkov004_02274e38 {
    /* 000 */ u16 mUnk_00;
    /* 002 */ u8 pad_02[0x3e];
    /* 040 */ u8 mUnk_40;
    /* 041 */ u8 pad_41[0x7f];
    /* 0c0 */ u8 mUnk_c0;
    /* 0c1 */ u8 pad_c1[0x3];
    /* 0c4 */ u8 mUnk_c4;
    /* 0c5 */ u8 pad_c5[0x3];
    /* 0c8 */ u8 mUnk_c8;
    /* 0c9 */ u8 pad_c9[0x3];
    /* 0cc */ u8 mUnk_cc;
    /* 0cd */ u8 pad_cd[0x3];
    /* 0d0 */ u8 mUnk_d0;
    /* 0d1 */ u8 pad_d1[0x16];
    /* 0e7 */ u8 mUnk_e7;
    /* 0e8 */ u8 pad_e8[0x7];
    /* 0ef */ u8 mUnk_ef;
    /* 0f0 */ u8 mUnk_f0[0xe];
    /* 0fe */ struct Unkov004_02274e38B mUnk_fe[2];
    /* 2fe */ u8 pad_2fe[0x2];
    /* 300 */ u8 mUnk_300[0xfe];
    /* 3fe */ u16 mUnk_3fe;
    /* 400 */ u8 pad_400[0x100];
    /* 500 */ u8 mCrcTable[0x2];
};

struct Unkov004_022ef41c_2 {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u8 pad_02[0x2];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

s32 ReadNvramEntriesOffset(struct Unkov004_02274e38 *a0) {
    if (readNvram(0x20, 0x20, a0) == 0) {
        return 0;
    }
    data_ov004_022ef41c.mUnk_08 = (a0->mUnk_00 << 3) - 0x400;
    return 1;
}

BOOL readNvram(u32 address, u32 size, void *buf);

BOOL ReadNvramEntries(void *buffer) {
    return readNvram(data_ov004_022ef41c.mUnk_08, 0x400, buffer) != FALSE;
}

struct Unkov004_022744acZ {
    /* 00 */ s32 pad_00[2];
    /* 08 */ s32 mUnk_08;
};

s32 WriteFlaggedNvramEntries(s32 a0, s32 *a1, s32 a2) {
    s32 v3;
    s32 v2;
    s32 v1;

    v1 = data_ov004_022ef41c.mUnk_08;
    v2 = a0;
    v3 = 0;
    do {
        if (a1[v3] != 0) {
            do {
                writeNvram(v1, 0x100, v2);
            } while (verify(v2, v1, 0x100, a2) == 0);
        }
        v3++;
        v2 += 0x100;
        v1 += 0x100;
    } while (v3 < 4);
    return writeDisable() != 0;
}

struct Unk02274534 {
    /* 00 */ u8 pad_00[0xfe];
    /* fe */ u16 mUnk_fe;
};

struct Unkov004_02274534X {
    /* 00 */ s32 pad_00[2];
    /* 08 */ s32 mUnk_08;
};

s32 WriteNvramEntriesWithCrc16(u8 *a0) {
    s32 i;
    u32 v1;
    u8 *p;

    v1 = (*(struct Unkov004_02274534X *) &data_ov004_022ef41c).mUnk_08;
    p = a0;
    for (i = 0; i < 4; i++) {
        ((struct Unk02274534 *) a0)[i].mUnk_fe = MATH_CalcCRC16(a0 + 0x500, p, 0xfe);
        do {
            writeNvram(v1, 0x100, p);
        } while (verify(p, v1, 0x100, a0 + 0x400) == 0);
        p += 0x100;
        v1 += 0x100;
    }
    return writeDisable() != 0;
}
