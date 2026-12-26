#include "unk_plain_types.h"
#include "main/code_0204f000.h"
#include "main/code_0204f230.h"
#include "main/code_02000b98.h"
#include "main/code_0204fea8.h"
#include "main/code_0200fbcc.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "fx_sincos.h"
#include "main/code_0204e55c.h"
#include "code_0206ac44.h"
#include "code_02076ecc.h"
#include "main/code_02003ca0.h"
#include "main/code_02004398.h"
#include "main/code_02005e20.h"
#include "main/code_020064ac.h"
#include "main/code_02008470.h"
#include "main/code_02009000.h"
#include "main/code_0200ab40.h"
#include "main/code_02016094.h"
#include "main/code_020179ac.h"
#include "main/code_0204058c.h"
#include "main/code_02040e90.h"
#include "main/code_02040710.h"
#include "main/code_0204ccf0.h"
#include "main/code_0205ea50.h"
#include "main/code_02016d6c.h"
#include "code_02094ec4.h"
#include "code_0208cf44.h"
#include "main/code_02045bb4.h"
#include "main/code_02043bdc.h"
#include "main/code_020422a4.h"
#include "main/code_0204d88c.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_0204b960.h"
#include "main/code_02010000.h"
#include "main/code_0200e724.h"
#include "main/code_02011414.h"
#include "main/code_02012fe8.h"
#include "main/code_02050b60.h"
#include "main/code_02053fac.h"
#include "main/code_0200910c.h"
#include "main/code_0205167c.h"
#include "unk_virtuals.h"
#include "fx_mtx44.h"
#include "main/code_0205103c.h"
#include "main/code_0201071c.h"
#include "main/code_0200b4c0.h"
#include "main/code_02013b3c.h"
#include "main/code_02051c24.h"
#include "main/code_020524c8.h"
#include "main/code_020522c0.h"
#include "main/code_02012314.h"
#include "main/code_02028e3c.h"
#include "main/code_020528fc.h"
#include "main/code_02003060.h"
#include "fixed_arctangent.h"

struct Unk02056d9c_3 {
    /* 00 */ u8 pad_00[0x1c];
};

struct Unk02056d9cC_2 {
    /* 00 */ struct UnkS32x3 mUnk_00;
};

struct Unk02056d9c_4 {
    /* 00 */ u8 pad_00[0x1c];
};

struct Unk02056d9cC_3 {
    /* 00 */ struct UnkS32x3 mUnk_00;
};

struct Unk020520d4 {
    /* 000 */ void *mUnk_00;
    /* 004 */ u8 pad_04[0xf0];
    /* 0f4 */ s32 mUnk_f4;
    /* 0f8 */ s32 mUnk_f8;
    /* 0fc */ u8 pad_fc[0x11c];
    /* 218 */ s32 mUnk_218;
    /* 21c */ s32 mUnk_21c;
};

void CActorEffectBullet::func_v2(s32 a1) {
    CActorEffect::func_v2(a1);
}

void CActorEffectBullet::func_v3() {
    CActorEffect::func_v3();
}

s32 CActorEffectBullet::func_v22(s32 a1, s32 a2, s32 a3) {
    CActorEffect::func_v22(a1, a2, a3);
}

s32 CActorEffectBullet::func_v23(s32 a1) {
    CActorEffect::func_v23(a1);
}

void CActorEffectBullet::func_v28(void *a1) {
    MIi_CpuCopyFast(a1, (void *) (((s32) this) + 0x224), 0x20);
}
