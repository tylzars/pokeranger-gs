#include "main/code_020522c0.h"
#include "main/code_02051c24.h"
#include "main/code_020524c8.h"
#include "main/code_02000b98.h"
#include "main/code_0200910c.h"
#include "main/code_0200fbcc.h"
#include "main/code_0201071c.h"
#include "main/code_02011414.h"
#include "main/code_02012314.h"
#include "main/code_02012fe8.h"
#include "main/code_02013b3c.h"
#include "main/code_0204fea8.h"
#include "main/code_02028e3c.h"
#include "unk_virtuals.h"
#include "main/code_020528fc.h"
#include "main/code_02003060.h"
#include "main/code_02010000.h"
#include "code_02094ec4.h"
#include "fixed_arctangent.h"
#include "fx_mtx44.h"
#include "fx_sincos.h"

struct Unk020520d4 {
    /* 000 */ void *mUnk_00;
    /* 004 */ u8 pad_04[0xf0];
    /* 0f4 */ s32 mUnk_f4;
    /* 0f8 */ s32 mUnk_f8;
    /* 0fc */ u8 pad_fc[0x11c];
    /* 218 */ s32 mUnk_218;
    /* 21c */ s32 mUnk_21c;
};

CActorEffectManage::CActorEffectManage() {}

CActorEffectManage::~CActorEffectManage() {}

s32 CActorEffectManage::func_v8() {
    return (s32) new CActorEffect;
}

UnkStruct_02051784 *CActorEffectManage::func_v9(s32 a1) {
    u32 i;
    UnkStruct_02051784 *v1;

    v1 = 0;
    if (!mUnk_08) {
        return v1;
    }
    for (i = 0; i < mUnk_04; i++) {
        if (!mUnk_08[i]) {
            mUnk_08[i] = (s32) func_020523b8(a1);
            v1 = (UnkStruct_02051784 *) mUnk_08[i];
            mUnk_0c++;
            break;
        }
    }
    return v1;
}

struct Unk020523b8Z *func_020523b8(s32 a0) {
    switch (a0) {
        case 0:
            return (struct Unk020523b8Z *) new CActorEffect;
        case 1:
            return (struct Unk020523b8Z *) new CActorEffectBullet;
        case 2:
            return (struct Unk020523b8Z *) new CActorEffectDirect;
        case 3:
            return (struct Unk020523b8Z *) new CActorEffectExplosion;
        case 4:
            return (struct Unk020523b8Z *) new CActorEffectLump;
        default:
            return 0;
    }
}
