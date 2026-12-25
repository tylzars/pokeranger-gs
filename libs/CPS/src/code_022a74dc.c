#include "types.h"
#include "code_022a6ef0.h"
#include "code_02079d64.h"
#include "code_022a679c.h"
#include "https_protocol.h"
#include "code_022a9f14.h"
#include "code_022a5324.h"
#include "code_022a9900.h"
#include "code_022a74dc.h"
#include "code_022a4f1c.h"

struct Unkov004_022f2d06_4 {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u8 pad_02[0x6];
    /* 08 */ struct Unkov004_022f2d06_4 *mUnk_08;
};

struct Unkov004_022a74dc {
    /* 00 */ u8 pad_00[0xc];
    /* 0c */ struct Unkov004_022a6c80 *mUnk_0c;
};

struct Unkov004_022a8f38 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ u32 mUnk_18;
    /* 1c */ u8 mUnk_1c[0x4];
};

struct Unkov004_022a90fc {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 mUnk_02;
};

struct Unkov004_022a866c {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ u8 mUnk_18[0x4];
};

struct Unkov004_022a6c80 {
    /* 000 */ u8 pad_00[0x32];
    /* 032 */ u16 mUnk_32;
    /* 034 */ u8 pad_34[0x88];
    /* 0bc */ s32 mUnk_bc;
    /* 0c0 */ u8 pad_c0[0x8];
    /* 0c8 */ struct Unkov004_022a90fc mUnk_c8;
    /* 0cb */ u8 pad_cb[0x101];
    /* 1cc */ u8 mUnk_1cc[0x8];
    /* 1d4 */ u8 mUnk_1d4;
    /* 1d5 */ u8 pad_1d5[0x117];
    /* 2ec */ u8 mUnk_2ec[0x5c];
    /* 348 */ struct Unkov004_022a8f38 mUnk_348;
    /* 368 */ u8 pad_368[0x3c];
    /* 3a4 */ u8 mUnk_3a4[0x58];
    /* 3fc */ struct Unkov004_022a866c mUnk_3fc;
    /* 418 */ u8 pad_418[0x3d];
    /* 455 */ u8 mUnk_455;
};

struct Unkov004_022a74dcZ {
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
    /* 0c */ u8 mUnk_0c;
    /* 0d */ u8 mUnk_0d;
    /* 0e */ u8 mUnk_0e;
    /* 0f */ u8 mUnk_0f[0x10];
    /* 1f */ u8 mUnk_1f[0x4];
};

s32 func_ov004_022a3a40(const u8 *a0, u32 a1, const u8 *a2, s32 a3, CPSSoc *a4);

const u8 data_ov004_022b00c8[8] = {0x15, 3, 0, 0, 2, 1, 0x29, 0};

void func_ov004_022a74dc(struct Unkov004_022a74dc *a0) {
    struct Unkov004_022a6c80 *v1;
    struct Unkov004_022a74dcZ *v2;

    v1 = a0->mUnk_0c;
    v2 = (*(s32(**)()) & data_ov004_022f2c90)(0x83);
    if (!v2) {
        v1->mUnk_455 = 9;
        return;
    }
    v2->mUnk_00 = 0x14;
    v2->mUnk_01 = 3;
    v2->mUnk_02 = 0;
    v2->mUnk_03 = 0;
    v2->mUnk_04 = 1;
    v2->mUnk_05 = 1;
    ((s32(*)()) MI_CpuFill8)(v1->mUnk_1cc, 0, 8);
    v2->mUnk_06 = 0x16;
    v2->mUnk_07 = 3;
    v2->mUnk_08 = 0;
    v2->mUnk_09 = 0;
    v2->mUnk_0a = 0x28;
    v2->mUnk_0b = 0x14;
    v2->mUnk_0c = 0;
    v2->mUnk_0d = 0;
    v2->mUnk_0e = 0x24;
    ((struct Unkov004_022f2d06_4 * (*) ()) MI_CpuCopy8)(v1->mUnk_3a4, &v1->mUnk_3fc, 0x58);
    func_ov004_022a679c((HttpsState *) v1, (u8 *) v2->mUnk_0f, 0);
    ((struct Unkov004_022f2d06_4 * (*) ()) MI_CpuCopy8)(&v1->mUnk_3fc, v1->mUnk_3a4, 0x58);
    ((struct Unkov004_022f2d06_4 * (*) ()) MI_CpuCopy8)(v1->mUnk_2ec, &v1->mUnk_348, 0x5c);
    func_ov004_022a6878((HttpsState *) v1, (u8 *) v2->mUnk_1f, 0);
    ((struct Unkov004_022f2d06_4 * (*) ()) MI_CpuCopy8)(&v1->mUnk_348, v1->mUnk_2ec, 0x5c);
    func_ov004_022a6ef0((HttpsState *) v1, (u8 *) &v2->mUnk_0b, 0x28);
    func_ov004_022a3a40((const u8 *) v2, func_ov004_022a6c80((HttpsState *) v1, (u8 *) &v2->mUnk_06) + 6, 0, 0,
                        (CPSSoc *) a0);
    (*(s32(**)()) & data_ov004_022f2cbc)(v2);
}

struct Unkov004_022a50e8 {
    /* 000 */ u8 pad_00[0x30];
    /* 030 */ u8 mUnk_30;
    /* 031 */ u8 pad_31[0x3];
    /* 034 */ u8 mUnk_34;
    /* 035 */ u8 mUnk_35;
    /* 036 */ u8 mUnk_36;
    /* 037 */ u8 mUnk_37;
    /* 038 */ u8 mUnk_38;
    /* 039 */ u8 pad_39[0x3b];
    /* 074 */ u8 mUnk_74[0x3e1];
    /* 455 */ u8 mUnk_455;
};

struct Unkov004_022a7634 {
    /* 00 */ u8 pad_00[0xc];
    /* 0c */ struct Unkov004_022a50e8 *mUnk_0c;
    /* 10 */ u8 pad_10[0x8];
    /* 18 */ u16 mUnk_18;
    /* 1a */ u8 pad_1a[0x2];
    /* 1c */ s32 mUnk_1c;
};

struct Unkov004_022b306c {
    /* 00 */ u16 mUnk_00[2];
    /* 04 */ u32 mUnk_04;
};

struct Unkov004_022a7634Z {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
};

struct Unkov004_022a7634Y {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ struct Unkov004_022a7634Z mUnk_02;
};

struct Unkov004_022a7634X {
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
    /* 0b */ u8 mUnk_0b[0x20];
    /* 2b */ u8 mUnk_2b;
    /* 2c */ struct Unkov004_022a7634Y mUnk_2c;
    /* 32 */ u8 pad_32[0x1a];
    /* 4c */ struct Unkov004_022a7634Y mUnk_4c;
};

extern struct Unkov004_022b306c data_ov004_022b306c;

void func_ov004_022a7634(CPSSoc *a0) {
    HttpsState *v1 = a0->mHttpsState;
    u8 *v2;
    u8 *v3;
    u8 *v4;
    u32 v5;
    s32 v6;
    u32 v7;

    v2 = data_ov004_022f2c90(0x98);
    if (v2 == NULL) {
        v1->mSetupState = 9;
        return;
    }
    v3 = v2 + 9;
    v2[9] = 3;
    v3[1] = 0;
    v5 = GetRtcSecondsPlusFixedOffset();
    v1->mOfferBlock[0] = v5 >> 24;
    v1->mOfferBlock[1] = v5 >> 16;
    v1->mOfferBlock[2] = v5 >> 8;
    v1->mOfferBlock[3] = v5;
    func_ov004_022a733c(&v1->mOfferBlock[4], 0x1c);
    MI_CpuCopy8(v1->mOfferBlock, v3 + 2, sizeof(v1->mOfferBlock));
    func_ov004_022a50e8((struct Unkov004_022a50e8_2 *) v1, a0->mRemoteIp, a0->mRemotePort);
    if (v1->mReusedEntry != 0) {
        v3[0x22] = 0x20;
        MI_CpuCopy8(v1->mDerivedBytes, v3 + 0x23, 0x20);
        v3 += 0x43;
    } else {
        v4 = v3 + 0x22;
        v3 += 0x23;
        *v4 = 0;
    }
    v7 = 0;
    *v3 = 0;
    v4 = v3 + 1;
    v3 += 2;
    *v4 = 4;
    for (; v7 < 2; v7++) {
        *v3 = data_ov004_022b306c.mUnk_00[v7] >> 8;
        v4 = v3 + 1;
        v3 += 2;
        *v4 = data_ov004_022b306c.mUnk_00[v7];
    }
    *v3 = 1;
    v3[1] = 0;
    v4 = v3 + 2;
    v6 = v4 - v2 - 5;
    v2[0] = 0x16;
    v2[1] = 3;
    v2[2] = 0;
    v2[3] = v6 >> 8;
    v2[4] = v6;
    v2[5] = 1;
    v2[6] = (v6 - 4) >> 16;
    v2[7] = (v6 - 4) >> 8;
    v2[8] = v6 - 4;
    func_ov004_022a3a40(v2, v6 + 5, 0, 0, a0);
    func_ov004_022a6ef0(v1, v2 + 5, v6);
    data_ov004_022f2cbc(v2);
}

extern const u8 data_ov004_022b00c8[];

void func_ov004_022a77c8(CPSSoc *a0) {
    HttpsState *v1 = a0->mHttpsState;
    u16 *v4;
    u8 *v12;
    u16 *v7;
    u16 *v5;
    s32 v3;
    u8 *v8;
    u8 *v9;
    u8 *v11;
    s32 v13;
    s32 v2;
    s32 v10;
    u16 *v6;

    if (v1->mDatesSeen != 0) {
        func_ov004_022a3a40(data_ov004_022b00c8, 7, 0, 0, a0);
    }
    v1->mMasterSecret[0] = 3;
    v1->mMasterSecret[1] = 0;
    func_ov004_022a733c(&v1->mMasterSecret[2], 0x2e);
    v2 = v1->mFirstValueLength;
    v3 = (v2 * 2) / 2;
    v8 = data_ov004_022f2c90(v2);
    if (v8 == NULL) {
        v1->mSetupState = 9;
        return;
    }
    v8[0] = 0;
    v8[1] = 2;
    func_ov004_022a733c(v8 + 2, v2 - 0x33);
    v8[v2 - 0x31] = 0;
    MI_CpuCopy8(v1->mMasterSecret, v8 + v2 - 0x30, sizeof(v1->mMasterSecret));
    v4 = (u16 *) data_ov004_022f2c90(v3 * 8);
    if (v4 == NULL) {
        data_ov004_022f2cbc(v8);
        v1->mSetupState = 9;
        return;
    }
    v5 = v4 + v3;
    v6 = v5 + v3;
    v7 = v6 + v3;
    CPSi_big_from_char(v5, v8, v2, v3);
    CPSi_big_from_char(v6, v1->mSecondValue, v1->mSecondValueLength, v3);
    CPSi_big_from_char(v7, v1->mFirstValue, v2, v3);
    v10 = func_ov004_022a5334();
    CPSi_big_power(v4, v5, v6, v3, v7);
    func_ov004_022a5380(v10);
    v9 = data_ov004_022f2c90(v2 + 0x49);
    if (v9 == NULL) {
        data_ov004_022f2cbc(v8);
        data_ov004_022f2cbc(v4);
        v1->mSetupState = 9;
        return;
    }
    v9[0] = 0x16;
    v9[1] = 3;
    v9[2] = 0;
    v9[3] = (v2 + 4) >> 8;
    v9[4] = v2 + 4;
    v9[5] = 0x10;
    v9[6] = v2 >> 16;
    v9[7] = v2 >> 8;
    v11 = v9 + 9;
    v9[8] = v2;
    if (v2 & 1) {
        *v11++ = v4[v2 / 2];
    }
    for (v13 = v2 / 2 - 1; v13 >= 0; v13--) {
        *v11 = v4[v13] >> 8;
        v12 = v11 + 1;
        v11 += 2;
        *v12 = v4[v13];
    }
    func_ov004_022a3a40(v9, v2 + 9, 0, 0, a0);
    func_ov004_022a6ef0(v1, v9 + 5, v2 + 4);
    data_ov004_022f2cbc(v9);
    data_ov004_022f2cbc(v4);
    data_ov004_022f2cbc(v8);
}
