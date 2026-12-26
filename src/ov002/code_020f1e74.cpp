#include "ov002/code_020f162c.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_0201cfa4.h"
#include "main/code_020218b4.h"
#include "ov002/code_020d2f50.h"
#include "ov002/code_020d8404_ov002.h"
#include "ov002/code_020ed988.h"
#include "ov002/code_020ee594.h"
#include "ov002/code_020efe14.h"
#include "main/code_0204e55c.h"
#include "unk_virtuals.h"
#include "main/code_02012314.h"
#include "main/code_020422a4.h"
#include "main/code_02043bdc.h"
#include "ov002/code_020fe19c.h"
#include "main/code_02000b98.h"
#include "main/code_02003060.h"
#include "ov002/code_020f09e0.h"
#include "ov002/code_020f22d8.h"

struct Unkov002_020edc20_3 {
    /* 000 */ struct Unkov002_020edc20B *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ u8 pad_08[0x1c];
    /* 024 */ s32 mUnk_24;
    /* 028 */ u8 pad_28[0x104];
    /* 12c */ s32 mUnk_12c;
    /* 130 */ u8 pad_130[0x4b0];
    /* 5e0 */ struct Unkov002_020efc54B *mUnk_5e0;
    /* 5e4 */ u8 pad_5e4[0x220];
    /* 804 */ Unkov002_020ec880B mUnk_804;
    /* 814 */ u8 pad_814[0xc];
    /* 820 */ s32 mUnk_820;
    /* 824 */ s32 mUnk_824;
    /* 828 */ s32 mUnk_828;
    /* 82c */ s32 mUnk_82c;
    /* 830 */ s32 mUnk_830;
    /* 834 */ s32 mUnk_834;
    /* 838 */ u8 pad_838[0x8];
    /* 840 */ s32 mUnk_840;
    /* 844 */ s32 mUnk_844;
    /* 848 */ s32 mUnk_848;
    /* 84c */ s32 mUnk_84c;
    /* 850 */ s32 mUnk_850;
    /* 854 */ s32 mUnk_854;
    /* 858 */ s32 mUnk_858;
    /* 85c */ s32 mUnk_85c[6];
    /* 874 */ u8 mUnk_874;
    /* 875 */ u8 mUnk_875;
    /* 876 */ u16 mUnk_876;
    /* 878 */ u8 pad_878[0xa8];
    /* 920 */ struct Unkov002_020edc20C *mUnk_920;
    /* 924 */ u8 pad_924[0x4];
    /* 928 */ s32 mUnk_928;
    /* 92c */ s32 mUnk_92c;
};

struct P020f1a {
    s32 x, y;
};

void CFieldTargetObjectRaikouJump::func_v3() {
    CFieldContext *v1;

    v1 = data_ov002_021260e0;
    if (v1->func_v11(-1)->mUnk_83c == 0 && v1->mUnk_1f14 == 1) {
        CFieldTargetObject::func_v3();
    }
}

void CFieldTargetObjectRaikouJump::func_v48(s32 a1, s32 a2, s32 a3, u16 a4, u16 a5, u16 a6) {
    CFieldTargetObject::func_v48(a1, a2, a3, a4, a5, a6);
    mUnk_13c = 0x16;
}

void CFieldTargetObjectSuikunJump::func_v3() {
    CFieldContext *v1;

    v1 = data_ov002_021260e0;
    if (v1->func_v11(-1)->mUnk_83c == 2 && v1->mUnk_1f14 == 1) {
        CFieldTargetObject::func_v3();
    }
}

void CFieldTargetObjectSuikunJump::func_v48(s32 a1, s32 a2, s32 a3, u16 a4, u16 a5, u16 a6) {
    CFieldTargetObject::func_v48(a1, a2, a3, a4, a5, a6);
    mUnk_13c = 0x16;
}

CFieldTargetObjectRaikouJump::~CFieldTargetObjectRaikouJump() {}

CFieldTargetObjectSuikunJump::~CFieldTargetObjectSuikunJump() {}
