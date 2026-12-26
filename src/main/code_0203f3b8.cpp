#include "main/code_0203f3b8.h"
#include "main/code_0203ed84.h"
#include "main/code_02012fcc.h"
#include "ov002/code_020d6408_types.h"
#include "main/code_02012fcc.h"
#include "main/code_0203e000.h"
#include "fixed_arctangent.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_02003ca0.h"
#include "main/code_02004398.h"
#include "main/code_02004774.h"
#include "main/code_02008470.h"
#include "main/code_02012314.h"
#include "main/code_02012fe8.h"
#include "main/code_02013b3c.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_02027504.h"
#include "main/code_0203f8f4.h"
#include "unk_virtuals.h"
#include "main/code_0203e6e4.h"
#include "registers.h"
#include "main/code_0205b768.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"

inline CCsv2BinData::~CCsv2BinData() {}

struct Unk0203ed84B {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ u32 mUnk_04;
    /* 08 */ u8 pad_08[0x4];
    /* 0c */ u32 mUnk_0c;
};

struct Unk0203ed84C {
    /* 0 */ s32 mUnk_00;
    /* 4 */ u32 mUnk_04;
};

struct Unk0203ed84 {
    /* 00 */ u8 pad_00[0xc];
    /* 0c */ u32 mUnk_0c;
    /* 10 */ u8 pad_10[0x8];
    /* 18 */ struct Unk0203ed84C *mUnk_18;
    /* 1c */ u8 pad_1c[0x4];
    /* 20 */ struct Unk0203ed84B **mUnk_20;
};

CFieldMapDataManage::CFieldMapDataManage() : mUnk_04(0), mUnk_08(0) {}

CFieldMapDataManage::~CFieldMapDataManage() {
    mUnk_04 = 0;
    mUnk_08 = 0;
}

void CFieldMapDataManage::func_0203f420() {
    data_020aa2d4->func_v0(&mUnk_0c, 0x9b2, 0, 0);
    mUnk_04 = mUnk_0c.func_02022740();
    mUnk_08 = ((UnkStruct_0202272c *) &mUnk_0c)->func_0202272c();
}

struct Unk0203f478 *CFieldMapDataManage::func_0203f478(s32 a1) {
    if (mUnk_04 != 0 && a1 < mUnk_08) {
        return (struct Unk0203f478 *) func_02022754((struct Unk020bcf34 *) &mUnk_0c, a1);
    }
    return 0;
}

void CFieldMapDataManage::func_v0(s32 a1, s32 a2, struct Unk0203f4a8 *a3) {
    struct Unk0203f478B *v1;
    s32 v2;
    s32 v3;
    s32 v4;

    v1 = (struct Unk0203f478B *) func_0203f478(a1);
    a3->mUnk_54 = a1;
    a3->mUnk_56 = v1->mUnk_00;
    a3->mUnk_57 = v1->mUnk_01;
    a3->mUnk_58 = v1->mUnk_02;
    a3->mUnk_60 = v1->mUnk_08;
    a3->mUnk_62 = v1->mUnk_08;
    a3->mUnk_64 = v1->mUnk_0a;
    a3->mUnk_66 = v1->mUnk_0c;
    a3->mUnk_68 = v1->mUnk_0e;
    a3->mUnk_6a = v1->mUnk_10;
    a3->mUnk_6c = v1->mUnk_14;
    a3->mUnk_6e = v1->mUnk_18;
    a3->mUnk_70 = v1->mUnk_16;
    a3->mUnk_72 = v1->mUnk_05;
    a3->mUnk_74 = v1->mUnk_06;
    a3->mUnk_76 = v1->mUnk_1a;
    a3->mUnk_78 = v1->mUnk_1c;
    a3->mUnk_7a = v1->mUnk_03;
    v2 = (v1->mUnk_04 & 1) != 0;
    a3->mUnk_7b = v2;
    v3 = v1->mUnk_12;
    v4 = v3 != 0xffff ? v3 + 0x234e : 0x234e;
    a3->mUnk_50 = v4;
    a3->mUnk_59 = a2;
    a3->mUnk_a4 = v1;
}

void CMapPlacementDataLayerActor::func_v4() {
    void *v1;

    v1 = mUnk_08;
    if (v1 != 0) {
        func_02001124(v1);
        mUnk_08 = 0;
    }
    mUnk_04 = 0;
}

s32 CMapPlacementDataLayerActor::func_0203f5b8(u8 *a1, struct Unk0203f5b8X *a2, s32 a3) {
    u8 *v1 = a1;
    s32 v2;
    s32 v4;
    u16 *v5;
    s32 v6;
    s32 v7;
    u16 b4;
    s32 b12;
    s32 b8;

    MI_CpuCopy8(v1, &b12, 4);
    v1 += 4;
    mUnk_08 = (struct Unk020400f8B *) func_020010ec(b12 * sizeof(struct Unk020400f8B), 4);
    mUnk_04 = b12;
    MIi_CpuClear16(0, mUnk_08, b12 * sizeof(struct Unk020400f8B));
    for (v2 = 0; v2 < b12; v2++) {
        for (v4 = 0; v4 < a3; v4++) {
            b8 = 0;
            v6 = a2[v4].mUnk_01;
            switch (v6) {
                case 1:
                    b8 = *v1;
                    break;
                case 2:
                    MI_CpuCopy8(v1, &b4, 2);
                    b8 = b4;
                    break;
                case 4:
                    MI_CpuCopy8(v1, &b8, 4);
                    break;
            }
            v7 = a2[v4].mUnk_00;
            v1 = v1 + a2[v4].mUnk_01;
            switch (v7) {
                case 0:
                    mUnk_08[v2].mUnk_00 = b8;
                    break;
                case 1:
                    mUnk_08[v2].mUnk_02 = b8;
                    break;
                case 2:
                    mUnk_08[v2].mUnk_04 = b8;
                    break;
                case 3:
                    mUnk_08[v2].mUnk_05 = b8;
                    break;
                case 4:
                    mUnk_08[v2].mUnk_06 = b8;
                    break;
                case 5:
                    mUnk_08[v2].mUnk_08 = b8;
                    break;
                case 6:
                    mUnk_08[v2].mUnk_0a = b8;
                    break;
                case 7:
                    mUnk_08[v2].mUnk_0c = b8;
                    break;
                case 8:
                    mUnk_08[v2].mUnk_0e = b8;
                    break;
                case 9:
                    mUnk_08[v2].mUnk_10 = b8;
                    break;
                case 0xa:
                    mUnk_08[v2].mUnk_12 = b8;
                    break;
                case 0xb:
                    mUnk_08[v2].mUnk_14 = b8;
                    break;
                case 0xc:
                    mUnk_08[v2].mUnk_16 = b8;
                    break;
                case 0xd:
                    mUnk_08[v2].mUnk_18 = b8;
                    break;
                case 0xe:
                    mUnk_08[v2].mUnk_1a = b8;
                    break;
                case 0xf:
                    mUnk_08[v2].mUnk_1c = b8;
                    break;
            }
        }
    }
    return 1;
}

UnkStruct_0203f8b4::UnkStruct_0203f8b4() {
    mUnk_00 = 0;
    mUnk_04 = 0;
    mUnk_08 = 0;
}

UnkStruct_0203f8b4::~UnkStruct_0203f8b4() {
    func_0203fa74((struct Unk0203f8f4Z *) this);
}

s32 func_0203f8b4(struct Unk0203f8f4Z *a0, s32 a1) {
    func_0203fa74(a0);
    data_020aa2d4->func_v0(a0->mUnk_0c, a1, 0, 0);
    return 1;
}
