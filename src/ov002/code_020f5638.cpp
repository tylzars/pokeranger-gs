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

s32 data_ov002_02123c90[7] = {0x1ee, 0x1f0, 0x1f1, 0x1ef, 0x1ec, 0x1ed, 0x1eb};

CFieldTargetObjectTreasureEffect::CFieldTargetObjectTreasureEffect() {}

struct Unkov002_020f5670 {
    /* 00 */ struct Unkov002_020f5670B *mUnk_00;
    /* 04 */ u8 pad_04[0x20];
    /* 24 */ s32 mUnk_24;
};

struct Unkov002_020f5670B {
    /* 00 */ u8 pad_00[0x1c];
    /* 1c */ s32 (*mUnk_1c)(...);
};

s32 func_ov002_020f5670(struct Unkov002_020f5670 *a0, s32 a1) {
    s32 v1;

    func_0201046c((struct Unk0201046cY *) a0, a1);
    v1 = a0->mUnk_24 == 0;
    if (v1 == 0) {
        return v1;
    }
    return ((UnkVirtuals *) a0)->func_v7();
}

s32 CFieldTargetObjectTreasureEffect::func_v30(s32 a1) {
    return 0;
}

extern s32 data_ov002_02123c90[];

s32 CFieldTargetObjectTreasureEffect::func_v33(s32 a1) {
    CFieldContext *v1;
    s32 v2;

    func_v6();
    func_02010938();
    func_v5(0x20 << a1, 0);
    v1 = data_ov002_021260e0;
    v2 = func_ov002_020d8a9c((struct Unkov002_020d8a9cZ *) v1, (struct Unkov002_020d8a9cY *) func_v11(), 0x30, 0x60,
                             0x260);
    if (v2 > 0) {
        data_020b617c.func_0202209c(data_ov002_02123c90[a1], v2);
    }
    return 0;
}

s32 CFieldTargetObjectTreasureEffect::func_v34(s32 a1) {
    return 0;
}

s32 CFieldTargetObjectTreasureEffect::func_v35(s32 a1) {
    return 0;
}

void CFieldTargetObjectTreasureEffect::func_v50(void *a1, s32 a2, s32 a3) {}

void CFieldTargetObjectTreasureEffect::func_v49(void *a1, s32 a2) {}

s32 CFieldTargetObjectTreasureEffect::func_v53(s32 a1, s32 a2) {
    return 0;
}

CFieldTargetObjectTreasureEffect::~CFieldTargetObjectTreasureEffect() {}
