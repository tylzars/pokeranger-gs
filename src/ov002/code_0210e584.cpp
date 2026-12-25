#include "ov002/code_0210e584.h"
#include "main/code_02010000.h"
#include "main/code_02013b3c.h"
#include "main/code_02041f14.h"
#include "main/code_02043bdc.h"
#include "main/code_02044308.h"
#include "ov002/code_020d6408_types.h"
#include "ov002/code_0210b420.h"
#include "ov002/code_0210bb3c_ov002.h"
#include "ov002/code_0210f3c8.h"
#include "main/code_0204b960.h"
#include "ov002/code_020d3a54.h"
#include "ov002/code_020d4f3c.h"
#include "ov002/code_020ebfe0.h"
#include "ov002/code_020eccb0.h"
#include "ov002/code_020d5920.h"
#include "ov002/code_020e9be0.h"

struct Unkov002_0210e584Z {
    /* 00 */ s32 pad_00[1];
    /* 04 */ s32 mUnk_04;
};

s32 data_ov002_0212c5a8;
u8 data_ov002_0212c858[20];
u8 data_ov002_0212c878[24];
u8 data_ov002_0212c89c[24];
u8 data_ov002_0212c8c0[20];
u8 data_ov002_0212c8e0[124];
u8 data_ov002_0212c988[732];

void CCommuContext::func_v5() {
    u32 v1;
    struct Unkov002_0210e584Z *v2;
    CFieldPartyManage *v3;
    UnkStruct_0204c1c8 *v4;
    CCommuIcon *v5;
    CFieldTargetObjectManage *v6;
    CFieldActorManage *v7;

    ((CActorManage *) &data_ov002_0212c838)->func_v3();
    for (v1 = 0; v1 < 4; v1 = (v1 + 1) & 0xff) {
        v2 = (Unkov002_0210e584Z *) func_v11(v1);
        if (v2 && (u32) (v2->mUnk_04 << 0x1f) >> 0x1f != 0) {
            v3 = func_v39(v1);
            v3->func_v3();
        }
    }
    func_ov002_020d5b44((struct Unkov002_020d5aac_2 *) this);
    v4 = mUnk_2434;
    if (v4) {
        v4->func_v6();
    }
    v5 = mUnk_569c;
    if (v5) {
        func_0204bf30((struct Unk0204bf30 *) v5);
    }
    v6 = mUnk_5698;
    v6->func_v3();
    v7 = mUnk_237c;
    v7->func_v3();
}

void CCommuContext::func_v17() {
    UnkStruct_0204c1c8 *v1;

    v1 = mUnk_2434;
    if (!v1) {
        return;
    }
    v1->func_v8();
}

void CCommuContext::func_v42(struct Unkov002_02114490Z **a1, s32 a2) {
    CFieldPlayer *v1;
    struct Unk020b8a92 *v2;
    s32 v3;
    s32 v4;

    v1 = func_v11(-1);
    v2 = (struct Unk020b8a92 *) (a2 * sizeof(struct Unk020b8a92) + (s32) data_020b8a92);
    v3 = data_020b8a92[a2].mUnk_00 & 0x80;
    v3 |= v1->mUnk_7f4 & 0xff;
    ((u8 *) data_020b8a92)[a2 * sizeof(struct Unk020b8a92)] = v3;
    v4 = v2->mUnk_00 & 0x7f;
    switch (v4) {
        case 9:
            v2->mUnk_04 = v1->func_v11()->mUnk_00 >> 0xc;
            v2->mUnk_06 = v1->func_v11()->mUnk_04 >> 0xc;
            v2->mUnk_08 = ((struct Unkov002_0210b774 *) v1)->mUnk_8a4;
            break;
        case 3:
            v2->mUnk_08 = v1->mUnk_124;
            v2->mUnk_04 = v1->mUnk_b0.mUnk_14 >> 0xc;
            v2->mUnk_06 = v1->mUnk_b0.mUnk_18 >> 0xc;
            break;
        case 1:
            v2->mUnk_08 = v1->mUnk_124;
            v2->mUnk_04 = v1->mUnk_b0.mUnk_14 >> 0xc;
            v2->mUnk_06 = v1->mUnk_b0.mUnk_18 >> 0xc;
            break;
        case 0xa:
            v2->mUnk_08 = v1->mUnk_124;
            v2->mUnk_04 = v1->func_v11()->mUnk_00 >> 0xc;
            v2->mUnk_06 = v1->func_v11()->mUnk_04 >> 0xc;
            break;
        case 0:
        case 4:
        case 5:
            v2->mUnk_08 = v1->mUnk_124;
            v2->mUnk_04 = v1->func_v11()->mUnk_00 >> 0xc;
            v2->mUnk_06 = v1->func_v11()->mUnk_04 >> 0xc;
            break;
        case 2:
        case 6:
        case 7:
        case 8:
        default:
            v2->mUnk_08 = v1->mUnk_124;
            v2->mUnk_04 = v1->mUnk_b0.mUnk_14 >> 0xc;
            v2->mUnk_06 = v1->mUnk_b0.mUnk_18 >> 0xc;
            break;
    }
    for (u8 i = 0; i < 4; i++) {
        data_020b874c.mUnk_12c[i].mUnk_214 = data_020b8a92[i].mUnk_01[0] & 0xf;
    }
    ((UnkStruct_020422a4 *) a1)->func_02044308(a2);
}

struct Unkov002_021298b0_12 {
    /* 00 */ u8 pad_00[0x14];
    /* 14 */ s32 mUnk_14;
};

struct Unk0204b7b4B_15 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 mUnk_02;
    /* 03 */ u8 pad_03[0x1];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

struct Unk0204b7b4_16 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 pad_01[0x2];
    /* 03 */ u8 mUnk_03;
    /* 04 */ u8 mUnk_04;
    /* 05 */ u8 mUnk_05;
    /* 06 */ u8 pad_06[0x2];
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unk0204b7b4B_15 mUnk_0c[1];
};

struct Unkov002_0210e89cB {
    /* 00 */ struct Unkov002_0210e89cD *mUnk_00;
    /* 04 */ u8 pad_04[0xf8];
    /* fc */ struct Unk0204b7b4_16 mUnk_fc;
};

struct Unkov002_0212c268 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u16 mUnk_10;
    /* 12 */ u8 mUnk_12;
    /* 13 */ u8 mUnk_13;
};

struct Unkov002_0210e89cD {
    /* 00 */ u8 pad_00[0x48];
    /* 48 */ s32 (*mUnk_48)(...);
    /* 4c */ u8 pad_4c[0x28];
    /* 74 */ s32 (*mUnk_74)(...);
};

struct Unkov002_0210e89cY {
    /* 00 */ s32 pad_00[16];
    /* 40 */ struct Unkov002_0212c268 *mUnk_40;
    /* 44 */ s32 mUnk_44;
    /* 48 */ s32 mUnk_48;
    /* 4c */ s32 mUnk_4c;
    /* 50 */ s32 mUnk_50;
    /* 54 */ u16 mUnk_54;
    /* 56 */ u8 mUnk_56;
    /* 57 */ u8 mUnk_57;
    /* 58 */ u8 mUnk_58;
    /* 59 */ u8 mUnk_59;
    /* 5a */ u16 mUnk_5a;
    /* 5c */ u16 mUnk_5c;
    /* 5e */ u8 pad_5e[0x2];
    /* 60 */ u16 mUnk_60;
    /* 62 */ u16 mUnk_62;
    /* 64 */ u16 mUnk_64;
    /* 66 */ u16 mUnk_66;
    /* 68 */ u16 mUnk_68;
    /* 6a */ u16 mUnk_6a;
    /* 6c */ u16 mUnk_6c;
    /* 6e */ u16 mUnk_6e;
    /* 70 */ u16 mUnk_70;
    /* 72 */ u16 mUnk_72;
    /* 74 */ u16 mUnk_74;
    /* 76 */ u8 pad_76[0x6];
    /* 7c */ struct Unkov002_0210e89cB *mUnk_7c;
    /* 80 */ u8 mUnk_80;
    /* 81 */ u8 pad_81[0x3];
};

extern s32 data_ov002_0212c5a8;
struct Unkov002_0212c268 data_ov002_0212c5ac[32];

// non-matching: size, frame
void CCommuContext::func_v7(s32 a1, s32 a2, s32 param_3) {
    struct Unkov002_0210e89cB *a3 = (struct Unkov002_0210e89cB *) param_3;
    CFieldPlayer *v7;
    CFieldPartyManage *v6;
    s32 v5;
    s32 v4;
    s32 v3;
    s32 v2;
    struct Unk0204b7b4B_15 *v1;
    struct Unkov002_0210e89cY sp0;

    func_ov002_020ec858((struct Unkov002_020ec858 *) ((struct Unkov002_021298b0_12 *) &data_ov002_021298b0));
    func_ov002_020eccd4((struct Unkov002_020eccd4 *) ((u8 *) &data_ov002_021298dc));
    func_v10();
    MIi_CpuClearFast(0, &sp0, 0x84);
    sp0.mUnk_7c = a3;
    sp0.mUnk_80 = ((UnkStruct_020422a4 *) a3)->vfunc_74();
    v1 = (struct Unk0204b7b4B_15 *) ((UnkStruct_0204b7b4 *) &a3->mUnk_fc)->func_0204b7b4(a1);
    sp0.mUnk_54 = a1;
    sp0.mUnk_56 = 1;
    sp0.mUnk_57 = v1->mUnk_00;
    sp0.mUnk_58 = v1->mUnk_01;
    if ((data_ov002_0212c5a8 & 1) == 0) {
        data_ov002_0212c5a8 |= 1;
    }
    sp0.mUnk_60 = v1->mUnk_08;
    sp0.mUnk_62 = v1->mUnk_0c;
    sp0.mUnk_64 = 0xffff;
    sp0.mUnk_66 = 0xffff;
    sp0.mUnk_68 = 0xffff;
    sp0.mUnk_6a = 0xffff;
    sp0.mUnk_59 = a2;
    sp0.mUnk_4c = 0x30000000;
    sp0.mUnk_72 = 0;
    sp0.mUnk_74 = 0;
    sp0.mUnk_5a = 0;
    sp0.mUnk_5c = 0;
    sp0.mUnk_50 = v1->mUnk_04;
    sp0.mUnk_6c = 0xffff;
    sp0.mUnk_6e = 0xffff;
    sp0.mUnk_70 = 0xffff;
    sp0.mUnk_44 =
        func_ov002_0210ea5c(this, (s32) sp0.mUnk_54, (struct Unkov002_0210ea5cZ *) data_ov002_0212c5ac, (s32) a3);
    sp0.mUnk_40 = data_ov002_0212c5ac;
    sp0.mUnk_48 = v1->mUnk_02 + 0x20000000;
    func_v9((struct Unk02022d24Y *) &sp0);
    for (v5 = 0; v5 < 4; v5++) {
        if (((UnkStruct_020422a4 *) a3)->vfunc_48(v5) != 0) {
            v6 = func_v39(v5);
            v7 = func_v11(v5);
            func_ov002_020ea78c((struct Unkov002_020ea78c *) v6, (struct Unk020031ac *) ((CActor *) v7)->func_v11());
        }
    }
}

s32 func_ov002_0210ea5c(CCommuContext *a0, s32 a1, struct Unkov002_0210ea5cZ *a2, s32 a3) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    struct Unk020422a4C *v5;

    v1 = 0;
    for (v2 = 0; v2 < data_020b874c.mUnk_18; v2++) {
        v3 = v2 % 3;
        v4 = v2 / 3;
        v5 = &((struct Unkov002_0210ea5cV *) data_020b911c)[v4].mUnk_00[v3];
        if (v5->mUnk_01 == a1) {
            u16 v6 = v5->mUnk_04 & 0x3fff;
            u16 v7 = v5->mUnk_06 & 0x3fff;

            a2->mUnk_00 = v2 | 0x20000000;
            a2->mUnk_04 = data_020b9110[v4].mUnk_00[v3];
            a2->mUnk_08 = v6 << 12;
            a2->mUnk_0c = v7 << 12;
            a2->mUnk_10 = v5->mUnk_0c;
            a2->mUnk_12 = 1;
            a2->mUnk_13 = 0;
            a2++;
            v1++;
        }
    }
    return v1;
}

void *CCommuContext::func_v14(s32 a1) {
    switch (a1) {
        case 1:
            return data_ov002_0212c4f4;
        case 4:
            return data_ov002_0212c858;
        case 0xa:
            return data_ov002_0212c878;
        case 0xb:
            return data_ov002_0212c89c;
        case 3:
            return data_ov002_0212c8c0;
        case 0xc:
            return data_ov002_0212c8e0;
        case 0x18:
            return data_ov002_0212c988;
        case 0x19:
            return &data_ov002_0212cc78;
        case 0x1a:
            return data_ov002_0212cf00;
        default:
            return 0;
    }
}
