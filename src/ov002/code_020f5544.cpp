#include "ov002/code_020f5544.h"
#include "ov002/code_020f3c80_ov002.h"
#include "main/code_02003060.h"
#include "main/code_0200910c.h"
#include "main/code_0200fbcc.h"
#include "main/code_02011414.h"
#include "ov002/code_020d1cec.h"
#include "ov002/code_020ed988.h"
#include "main/code_02012314.h"
#include "main/code_0204e55c.h"
#include "ov002/code_02101bac.h"
#include "unk_virtuals.h"
#include "ov002/code_020d8404_ov002.h"
#include "main/code_0201071c.h"
#include "main/code_02062d28.h"
#include "ov003/code_021018e4.h"
#include "main/code_02003ca0.h"
#include "main/code_02004398.h"
#include "main/code_0205c000.h"

struct Unkov002_020f5544Z {
    /* 000 */ s32 pad_00[1];
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 pad_08[507];
    /* 7f4 */ s32 mUnk_7f4;
    /* 7f8 */ s32 pad_7f8[43];
    /* 8a4 */ s32 mUnk_8a4;
};

s32 func_ov002_020f5544(CActor *a0) {
    u32 v1;
    CFieldActorManage *v2;
    struct Unkov002_020f5544Z *v3;
    s32 v4;
    s32 v5;
    s32 v6;

    v1 = 0;
    v2 = data_ov002_021260e0->mUnk_1f40;
    for (; v1 < v2->mUnk_0c; v1++) {
        v3 = (struct Unkov002_020f5544Z *) func_02012dd0((struct Unk02012dd0Z *) v2, v1);
        if (v3 && (u32) (v3->mUnk_04 << 0x1f) >> 0x1f != 0) {
            v4 = v3->mUnk_7f4;
            if (v4 == 9) {
                v5 = v3->mUnk_8a4;
                v6 = a0->mUnk_08;
                if (v5 == v6) {
                    return v1;
                }
            }
        }
    }
    return -1;
}

s32 CFieldTargetObjectTreasureBox::func_v1(CFieldContext *a1, s32 a2, s32 a3) {
    return 0;
}

CFieldTargetObjectTreasureBox::~CFieldTargetObjectTreasureBox() {}

struct Unkov002_020f5670 {
    /* 00 */ struct Unkov002_020f5670B *mUnk_00;
    /* 04 */ u8 pad_04[0x20];
    /* 24 */ s32 mUnk_24;
};

struct Unkov002_020f5670B {
    /* 00 */ u8 pad_00[0x1c];
    /* 1c */ s32 (*mUnk_1c)(...);
};

extern s32 data_ov002_02123c90[];
