#include "main/code_02021698.h"
#include "main/code_02020bd4.h"
#include "code_02077c6c.h"
#include "code_020846d0.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_020023ac.h"
#include "main/code_02005e20.h"
#include "main/code_020064ac.h"
#include "main/code_02008470.h"
#include "main/code_0200910c.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_0200e724.h"
#include "main/code_0202068c.h"
#include "main/code_0203e6e4.h"
#include "main/code_020646d4.h"
#include "code_020792f0.h"
#include "code_02081844.h"
#include "code_02077c2c.h"
#include "code_02077350.h"
#include "code_020776b4.h"
#include "code_02079d64.h"
#include "main/code_0200fbcc.h"
#include "main/code_0205c000.h"
#include "main/code_0205c43c.h"
#include "main/code_0205d0e8.h"
#include "unk_virtuals.h"
#include "main/code_0203e000.h"
#include "code_02082198.h"
#include "main/code_0201f814.h"
#include "main/code_02010000.h"
#include "main/code_02022000.h"
#include "main/code_02062d28.h"
#include "main/code_0201fd68.h"

s32 func_0203eb9c(...);

typedef s32 (*FN)(...);
extern u8 data_020a2ef8[];
extern u8 data_020a2f08[];

extern u8 data_020a2eec[];

CScriptData::CScriptData() {}

CScriptData::~CScriptData() {}

s32 CScriptData::func_v2() {
    return func_02021700(this) != 0;
}

Unk02021700B *func_02021700(CScriptData *a0) {
    Unk02021700B *v1;

    v1 = (Unk02021700B *) a0->mUnk_0c;
    if (v1 && v1->mUnk_00 < v1) {
        ((s32(*)(...)) func_0206588c)(v1);
    }
    return v1;
}

UnkStruct_020b617c::UnkStruct_020b617c() {
    mUnk_00 = 0;
}

UnkStruct_020b617c::~UnkStruct_020b617c() {
    struct Unk02005fc4Z *v1;

    v1 = mUnk_00;
    if (v1 != 0) {
        if (v1 != 0) {
            func_02005fb0(v1);
            func_0200119c(v1);
        }
        mUnk_00 = 0;
    }
}

void UnkStruct_020b617c::func_02021770() {
    Unk02005fc4Z *v1;
    Unk02005fc4Z *v2;

    v1 = mUnk_00;
    if (!v1) {
        v2 = (Unk02005fc4Z *) operator new(0xd8);
        if (v2) {
            v2 = func_02005fac(v2);
        }
        mUnk_00 = v2;
        func_02005fc4(v2);
    } else {
        func_020060c4(v1);
        func_020060fc(mUnk_00);
    }
    mUnk_04 = -1;
    mUnk_08 = -1;
    mUnk_0c = -1;
    mUnk_10 = -1;
    mUnk_14 = -1;
    mUnk_18 = -1;
    mUnk_1c = -1;
    data_020bd32c.func_0205c43c(6, 0);
    data_020bd32c.func_0205c43c(7, 0);
    data_020bd32c.func_0205c43c(8, 0);
    mUnk_20 = -1;
    mUnk_24 = -1;
}

void UnkStruct_020b617c::func_02021814() {
    mUnk_04 = -1;
    mUnk_08 = -1;
    mUnk_0c = -1;
    mUnk_10 = -1;
    mUnk_14 = -1;
    mUnk_18 = -1;
    mUnk_1c = -1;
    mUnk_20 = -1;
    mUnk_24 = -1;
}

void func_02021840(s32 a0) {
    func_020060b8(((s32 *) a0)[0]);
}

s32 func_02021af8(...);

void UnkStruct_020b617c::func_02021850() {
    s32 v1;
    Unk02005fc4Z *v2;

    if (func_02021af8() != 0) {
        return;
    }
    if ((s32) func_02021c0c() != 0) {
        return;
    }
    v1 = data_020bd32c.func_0205d944();
    v2 = mUnk_00;
    if (v1 == v2->mUnk_b8) {
        return;
    }
    func_020061a0(v2, 0);
    func_020060c4(mUnk_00);
    func_0200611c(mUnk_00, v1);
}

UnkStruct_020b617c data_020b617c;
