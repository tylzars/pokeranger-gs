#include "unk_plain_types.h"
#include "ov003/code_02102428.h"
#include "ov003/code_0211a6a8.h"
#include "main/code_02000b98.h"
#include "main/code_02003ca0.h"
#include "main/code_02004398.h"
#include "main/code_02006ae4.h"
#include "main/code_0200910c.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_0200e724.h"
#include "main/code_02012314.h"
#include "main/code_02012fe8.h"
#include "main/code_0201d73c.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_02023108.h"
#include "main/code_02025778.h"
#include "main/code_02025fc4.h"
#include "main/code_0202815c.h"
#include "main/code_02056bc8.h"
#include "main/code_0205d0e8.h"
#include "main/code_0205dd9c.h"
#include "ov003/code_0210046c.h"
#include "ov003/code_021018e4.h"
#include "ov003/code_02105720.h"
#include "ov003/code_0210eac0.h"
#include "ov003/code_0210f6c4.h"
#include "ov003/code_0210fc5c.h"
#include "ov003/code_0210f230.h"
#include "ov003/code_021113a4.h"
#include "ov003/code_02111cf8.h"
#include "ov003/code_02114dc4.h"
#include "ov002/code_0211ccb8.h"
#include "main/code_0206149c.h"
#include "main/code_02062d28.h"
#include "ov003/code_02116654.h"
#include "ov003/code_02116e04.h"
#include "ov003/code_020d18d8.h"
#include "main/code_0205167c.h"
#include "ov003/code_02103d64.h"
#include "ov002/code_020d2f50.h"
#include "ov003/code_021198c8.h"
#include "fx_mtx44.h"
#include "main/scene_ids.h"

ScriptSyscallFunc data_ov003_0211c9c8[241] = {
    (ScriptSyscallFunc) GetRandomSyscallTwin,
    (ScriptSyscallFunc) StartSkyFadeInSyscall,
    (ScriptSyscallFunc) StartSkyFadeOutSyscall,
    (ScriptSyscallFunc) IsFadingSyscallTwin,
    (ScriptSyscallFunc) StartColorFilterFadeSyscall,
    (ScriptSyscallFunc) IsColorFilterFadingSyscall,
    (ScriptSyscallFunc) SetUnusedStringSyscall,
    (ScriptSyscallFunc) RequestSkySceneSyscall,
    (ScriptSyscallFunc) func_ov003_02102428,
    (ScriptSyscallFunc) func_ov003_021024f0,
    (ScriptSyscallFunc) func_ov003_02102524,
    (ScriptSyscallFunc) func_ov003_02102548,
    (ScriptSyscallFunc) func_ov003_02102570,
    (ScriptSyscallFunc) func_ov003_02102598,
    (ScriptSyscallFunc) func_ov003_021025fc,
    (ScriptSyscallFunc) func_ov003_02102668,
    (ScriptSyscallFunc) func_ov003_021026bc,
    (ScriptSyscallFunc) func_ov003_021026d8,
    (ScriptSyscallFunc) func_ov003_021026f8,
    (ScriptSyscallFunc) func_ov003_02102758,
    (ScriptSyscallFunc) func_ov003_02102794,
    (ScriptSyscallFunc) func_ov003_021027bc,
    (ScriptSyscallFunc) func_ov003_021027e4,
    (ScriptSyscallFunc) func_ov003_02102814,
    (ScriptSyscallFunc) func_ov003_02102850,
    (ScriptSyscallFunc) func_ov003_0210287c,
    (ScriptSyscallFunc) func_ov003_021028a4,
    (ScriptSyscallFunc) func_ov003_021028cc,
    (ScriptSyscallFunc) func_ov003_021028f4,
    (ScriptSyscallFunc) func_ov003_0210291c,
    (ScriptSyscallFunc) func_ov003_02102998,
    (ScriptSyscallFunc) func_ov003_02102afc,
    (ScriptSyscallFunc) func_ov003_02102b18,
    (ScriptSyscallFunc) func_ov003_02102b2c,
    (ScriptSyscallFunc) func_ov003_02102b44,
    (ScriptSyscallFunc) func_ov003_02102b60,
    (ScriptSyscallFunc) func_ov003_02102b7c,
    (ScriptSyscallFunc) func_ov003_02102bec,
    (ScriptSyscallFunc) func_ov003_02102c24,
    (ScriptSyscallFunc) func_ov003_02102c3c,
    (ScriptSyscallFunc) func_ov003_02102c5c,
    (ScriptSyscallFunc) func_ov003_02102c7c,
    (ScriptSyscallFunc) func_ov003_02102c9c,
    (ScriptSyscallFunc) func_ov003_02102cbc,
    (ScriptSyscallFunc) func_ov003_02102cdc,
    (ScriptSyscallFunc) func_ov003_02102cfc,
    (ScriptSyscallFunc) func_ov003_02102d28,
    (ScriptSyscallFunc) func_ov003_02102d48,
    (ScriptSyscallFunc) func_ov003_021029c4,
    (ScriptSyscallFunc) func_ov003_021029f0,
    (ScriptSyscallFunc) func_ov003_02102a88,
    (ScriptSyscallFunc) func_ov003_02102dac,
    (ScriptSyscallFunc) func_ov003_02102dcc,
    (ScriptSyscallFunc) func_ov003_02102e28,
    (ScriptSyscallFunc) func_ov003_02102e44,
    (ScriptSyscallFunc) func_ov003_02102e78,
    (ScriptSyscallFunc) func_ov003_02102e98,
    (ScriptSyscallFunc) func_ov003_02102eb0,
    (ScriptSyscallFunc) func_ov003_02102ed0,
    (ScriptSyscallFunc) func_ov003_02102f1c,
    (ScriptSyscallFunc) func_ov003_02102f64,
    (ScriptSyscallFunc) func_ov003_02102f88,
    (ScriptSyscallFunc) func_ov003_02102fe0,
    (ScriptSyscallFunc) func_ov003_02103068,
    (ScriptSyscallFunc) func_ov003_021030cc,
    (ScriptSyscallFunc) func_ov003_02103138,
    (ScriptSyscallFunc) func_ov003_02103158,
    (ScriptSyscallFunc) func_ov003_02103188,
    (ScriptSyscallFunc) func_ov003_021031a8,
    (ScriptSyscallFunc) func_ov003_0210329c,
    (ScriptSyscallFunc) func_ov003_021032ec,
    (ScriptSyscallFunc) func_ov003_0210333c,
    (ScriptSyscallFunc) func_ov003_02103380,
    (ScriptSyscallFunc) func_ov003_021033c4,
    (ScriptSyscallFunc) func_ov003_02103404,
    (ScriptSyscallFunc) func_ov003_02103460,
    (ScriptSyscallFunc) func_ov003_02103488,
    (ScriptSyscallFunc) func_ov003_021034a0,
    (ScriptSyscallFunc) func_ov003_021034c8,
    (ScriptSyscallFunc) func_ov003_02103538,
    (ScriptSyscallFunc) func_ov003_02103560,
    (ScriptSyscallFunc) func_ov003_02103584,
    (ScriptSyscallFunc) func_ov003_021035a8,
    (ScriptSyscallFunc) func_ov003_021035d8,
    (ScriptSyscallFunc) func_ov003_0210360c,
    (ScriptSyscallFunc) func_ov003_02103694,
    (ScriptSyscallFunc) func_ov003_021036bc,
    (ScriptSyscallFunc) func_ov003_021036dc,
    (ScriptSyscallFunc) func_ov003_02103708,
    (ScriptSyscallFunc) func_ov003_02103730,
    (ScriptSyscallFunc) func_ov003_02103758,
    (ScriptSyscallFunc) func_ov003_02103800,
    (ScriptSyscallFunc) func_ov003_02103828,
    (ScriptSyscallFunc) func_ov003_02103860,
    (ScriptSyscallFunc) func_ov003_02103884,
    (ScriptSyscallFunc) func_ov003_021038b4,
    (ScriptSyscallFunc) func_ov003_021038d4,
    (ScriptSyscallFunc) func_ov003_021038f8,
    (ScriptSyscallFunc) func_ov003_02103974,
    (ScriptSyscallFunc) func_ov003_021039a0,
    (ScriptSyscallFunc) func_ov003_021039d0,
    (ScriptSyscallFunc) func_ov003_02103a1c,
    (ScriptSyscallFunc) func_ov003_02103a48,
    (ScriptSyscallFunc) func_ov003_02103a68,
    (ScriptSyscallFunc) func_ov003_02103a8c,
    (ScriptSyscallFunc) func_ov003_02103ac0,
    (ScriptSyscallFunc) func_ov003_02103ae4,
    (ScriptSyscallFunc) func_ov003_02103b08,
    (ScriptSyscallFunc) func_ov003_02103b40,
    (ScriptSyscallFunc) func_ov003_02103b68,
    (ScriptSyscallFunc) func_ov003_02103b8c,
    (ScriptSyscallFunc) func_ov003_02103bc4,
    (ScriptSyscallFunc) func_ov003_02103be8,
    (ScriptSyscallFunc) func_ov003_02103c0c,
    (ScriptSyscallFunc) func_ov003_02103c38,
    (ScriptSyscallFunc) func_ov003_02103cb4,
    (ScriptSyscallFunc) func_ov003_02103d10,
    (ScriptSyscallFunc) func_ov003_02103d40,
    (ScriptSyscallFunc) func_ov003_02103d64,
    (ScriptSyscallFunc) func_ov003_02103e28,
    (ScriptSyscallFunc) func_ov003_02103e84,
    (ScriptSyscallFunc) func_ov003_02103ed0,
    (ScriptSyscallFunc) func_ov003_02103f30,
    (ScriptSyscallFunc) func_ov003_02103f94,
    (ScriptSyscallFunc) func_ov003_02103fb4,
    (ScriptSyscallFunc) func_ov003_02103fd4,
    (ScriptSyscallFunc) func_ov003_0210402c,
    (ScriptSyscallFunc) func_ov003_02104084,
    (ScriptSyscallFunc) func_ov003_021040d8,
    (ScriptSyscallFunc) func_ov003_021040f8,
    (ScriptSyscallFunc) func_ov003_02104128,
    (ScriptSyscallFunc) func_ov003_0210414c,
    (ScriptSyscallFunc) func_ov003_021041a0,
    (ScriptSyscallFunc) func_ov003_021041f8,
    (ScriptSyscallFunc) func_ov003_02104284,
    (ScriptSyscallFunc) func_ov003_02104340,
    (ScriptSyscallFunc) func_ov003_02104418,
    (ScriptSyscallFunc) func_ov003_02104480,
    (ScriptSyscallFunc) func_ov003_021044a0,
    (ScriptSyscallFunc) func_ov003_021044ec,
    (ScriptSyscallFunc) func_ov003_02104514,
    (ScriptSyscallFunc) func_ov003_0210453c,
    (ScriptSyscallFunc) func_ov003_02104578,
    (ScriptSyscallFunc) func_ov003_021045a0,
    (ScriptSyscallFunc) func_ov003_021045f0,
    (ScriptSyscallFunc) func_ov003_0210464c,
    (ScriptSyscallFunc) func_ov003_02104698,
    (ScriptSyscallFunc) func_ov003_021046b8,
    (ScriptSyscallFunc) func_ov003_021046e8,
    (ScriptSyscallFunc) func_ov003_0210472c,
    (ScriptSyscallFunc) func_ov003_02104758,
    (ScriptSyscallFunc) func_ov003_0210477c,
    (ScriptSyscallFunc) func_ov003_0210479c,
    (ScriptSyscallFunc) func_ov003_021047bc,
    (ScriptSyscallFunc) func_ov003_021047e0,
    (ScriptSyscallFunc) func_ov003_02104800,
    (ScriptSyscallFunc) func_ov003_02104824,
    (ScriptSyscallFunc) func_ov003_02104840,
    (ScriptSyscallFunc) func_ov003_02104884,
    (ScriptSyscallFunc) func_ov003_021048c8,
    (ScriptSyscallFunc) func_ov003_0210490c,
    (ScriptSyscallFunc) func_ov003_0210492c,
    (ScriptSyscallFunc) func_ov003_02104950,
    (ScriptSyscallFunc) func_ov003_02104980,
    (ScriptSyscallFunc) func_ov003_02104994,
    (ScriptSyscallFunc) func_ov003_021049b4,
    (ScriptSyscallFunc) func_ov003_021049d4,
    (ScriptSyscallFunc) func_ov003_021049fc,
    (ScriptSyscallFunc) func_ov003_02104a24,
    (ScriptSyscallFunc) func_ov003_02104a44,
    (ScriptSyscallFunc) func_ov003_02104af0,
    (ScriptSyscallFunc) func_ov003_02104b24,
    (ScriptSyscallFunc) func_ov003_02104b60,
    (ScriptSyscallFunc) func_ov003_02104ba8,
    (ScriptSyscallFunc) func_ov003_02104bf0,
    (ScriptSyscallFunc) func_ov003_02104c68,
    (ScriptSyscallFunc) func_ov003_02104cc8,
    (ScriptSyscallFunc) func_ov003_02104d0c,
    (ScriptSyscallFunc) func_ov003_02104d7c,
    (ScriptSyscallFunc) func_ov003_02104da8,
    (ScriptSyscallFunc) func_ov003_02104dd4,
    (ScriptSyscallFunc) func_ov003_02104dec,
    (ScriptSyscallFunc) func_ov003_02104e24,
    (ScriptSyscallFunc) func_ov003_02104e5c,
    (ScriptSyscallFunc) func_ov003_02104e88,
    (ScriptSyscallFunc) func_ov003_02104ea4,
    (ScriptSyscallFunc) func_ov003_02104ec0,
    (ScriptSyscallFunc) func_ov003_02104edc,
    (ScriptSyscallFunc) func_ov003_02104ef4,
    (ScriptSyscallFunc) func_ov003_02104f10,
    (ScriptSyscallFunc) func_ov003_02104f2c,
    (ScriptSyscallFunc) func_ov003_02104f48,
    (ScriptSyscallFunc) func_ov003_02104f64,
    (ScriptSyscallFunc) func_ov003_02104f80,
    (ScriptSyscallFunc) func_ov003_02104f9c,
    (ScriptSyscallFunc) func_ov003_02104fbc,
    (ScriptSyscallFunc) func_ov003_02104fd8,
    (ScriptSyscallFunc) func_ov003_02104ff4,
    (ScriptSyscallFunc) func_ov003_02105030,
    (ScriptSyscallFunc) func_ov003_02105070,
    (ScriptSyscallFunc) func_ov003_021050b0,
    (ScriptSyscallFunc) func_ov003_02105110,
    (ScriptSyscallFunc) func_ov003_02105124,
    (ScriptSyscallFunc) func_ov003_0210513c,
    (ScriptSyscallFunc) func_ov003_0210516c,
    (ScriptSyscallFunc) func_ov003_02105188,
    (ScriptSyscallFunc) func_ov003_021051a0,
    (ScriptSyscallFunc) func_ov003_021051b8,
    (ScriptSyscallFunc) func_ov003_021051d4,
    (ScriptSyscallFunc) func_ov003_021051ec,
    (ScriptSyscallFunc) func_ov003_02105208,
    (ScriptSyscallFunc) func_ov003_02105220,
    (ScriptSyscallFunc) func_ov003_02105228,
    (ScriptSyscallFunc) func_ov003_0210523c,
    (ScriptSyscallFunc) func_ov003_02105250,
    (ScriptSyscallFunc) func_ov003_02105274,
    (ScriptSyscallFunc) func_ov003_02105298,
    (ScriptSyscallFunc) func_ov003_021052b4,
    (ScriptSyscallFunc) func_ov003_021052cc,
    (ScriptSyscallFunc) func_ov003_021052ec,
    (ScriptSyscallFunc) func_ov003_02105304,
    (ScriptSyscallFunc) func_ov003_02105324,
    (ScriptSyscallFunc) func_ov003_0210533c,
    (ScriptSyscallFunc) func_ov003_0210535c,
    (ScriptSyscallFunc) func_ov003_02105384,
    (ScriptSyscallFunc) func_ov003_021053b0,
    (ScriptSyscallFunc) func_ov003_021053d0,
    (ScriptSyscallFunc) func_ov003_021053f8,
    (ScriptSyscallFunc) func_ov003_02105410,
    (ScriptSyscallFunc) func_ov003_0210542c,
    (ScriptSyscallFunc) func_ov003_02105448,
    (ScriptSyscallFunc) func_ov003_021054a8,
    (ScriptSyscallFunc) func_ov003_021054c0,
    (ScriptSyscallFunc) func_ov003_021054e0,
    (ScriptSyscallFunc) func_ov003_02105514,
    (ScriptSyscallFunc) func_ov003_02105534,
    (ScriptSyscallFunc) func_ov003_0210553c,
    (ScriptSyscallFunc) func_ov003_02105588,
    (ScriptSyscallFunc) func_ov003_0210561c,
    (ScriptSyscallFunc) func_ov003_02105644,
    NULL,
};

struct Unkov003_02102428Z {
    /* 00 */ s32 pad_00[3];
};

struct Unkov003_02102428Y {
    /* 00 */ struct Unkov003_02102428Z mUnk_00;
};

s32 data_ov003_0211c9c0[2] = {0xf3, 0xf4};

s32 func_ov003_02102428(s32 *a0) {
    class CSkyContext *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    struct Unkov003_02102428Y sp0;

    v2 = a0[0];
    v1 = gCurrentSkyContext;
    v1->mExitSceneId = SCENE_ID_SKY_GAME;
    sp0.mUnk_00 = ((Unkov003_02102428Y *) gSkyCameras[0].mTarget)->mUnk_00;
    v4 = *(s32 *) (&sp0) + 0x1100000;
    v3 = *(s32 *) ((u8 *) &sp0 + 8) + 0xcc0000;
    v5 = gSkyStartParams.mPlayerKind;
    gSkyStartParams.mScriptIndex = v2;
    gSkyStartParams.mPlayerKind = v5;
    gSkyStartParams.mStartX = v4 / 0x2200 << 8 >> 0xc;
    *(s32 *) (&sp0) = v4;
    *(s32 *) ((u8 *) &sp0 + 8) = v3;
    gSkyStartParams.mStartY = v3 / 0x1980 * 0xc0 >> 0xc;
    gSkyStartParams.mRunsStartFunction = 1;
    v1->mNextState = SKY_STATE_EXIT;
    return 0;
}

s32 func_ov003_021024f0(s32 *a0) {
    s32 v1;
    CSkyContext *v2;

    v1 = *a0;
    v2 = (gCurrentSkyContext);
    v2->mExitSceneId = SCENE_ID_SKY_TO_FIELD;
    gSkyToFieldIndex = v1;
    v2->mNextState = SKY_STATE_EXIT;
    return 0;
}

s32 func_ov003_02102524(void) {
    return gSaveData.GetSaveValue_inline()->mPlayerSex & 0xff;
}

s32 func_ov003_02102548(UnkS32x7 *a0) {
    gCurrentSkyContext->mScriptPlayer.func_ov003_0210579c((const char *) a0->mUnk_00);
    return 0;
}

s32 func_ov003_02102570(UnkS32x7 *a0) {
    gCurrentSkyContext->mScriptPlayer.func_ov003_021057f0((const char *) a0->mUnk_00);
    return 0;
}

s32 func_ov003_02102598(UnkS32x7 *a0) {
    s32 v1;
    s32 v2;
    s32 v3;

    v1 = a0->mUnk_08;
    v2 = FX_SinCosTable_[((u16) ((v1 << 0x10) / 0x168) >> 4) * 2];
    v3 = a0->mUnk_04;
    return a0->mUnk_00 + FX_Mul(v2, v3);
}

s32 func_ov003_021025fc(UnkS32x7 *a0) {
    s32 v1;
    s32 v2;
    s32 v3;

    v1 = a0->mUnk_08;
    v2 = FX_SinCosTable_[((u16) ((v1 << 0x10) / 0x168) >> 4 << 1) + 1];
    v3 = a0->mUnk_04;
    return a0->mUnk_00 + FX_Mul(v2, v3);
}

s32 func_ov003_02102668(UnkS32x7 *a0) {
    gCurrentSkyContext->mActorDataManage.FindOrLoadData(a0->mUnk_00, -1, 5, 0, 0, 0, 0, 0, 0);
    return 0;
}

s32 func_ov003_021026bc(void) {
    gCurrentSkyContext->mNextState = SKY_STATE_CAPTURE_BEFORE;
    return 0;
}

s32 func_ov003_021026d8(void) {
    return gCurrentSkyContext->mNextState == SKY_STATE_CAPTURE_BEFORE;
}

s32 func_ov003_021026f8(UnkS32x5 *a0) {
    Vec2 p;

    p.mX = a0->mUnk_0c << 0xc;
    p.mY = a0->mUnk_10 << 0xc;
    data_ov003_02126550.func_ov003_02116774((u16) a0->mUnk_00, -1, (u16) a0->mUnk_04, a0->mUnk_08, p);
    return 0;
}

s32 func_ov003_02102758(UnkS32x7 *a0) {
    u32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    Unkov003_02115698 *v5;

    v1 = a0->mUnk_00;
    v2 = a0->mUnk_04;
    v3 = a0->mUnk_08;
    v4 = a0->mUnk_0c;
    v5 = &gCurrentSkyContext->mCaption;
    if (v5 != 0) {
        v5->func_ov003_02115828(v1, v2, v3, v4);
    }
    return 0;
}

s32 func_ov003_02102794(void) {
    if (&gCurrentSkyContext->mCaption != 0) {
        func_ov003_02115914();
    }
    return 0;
}

s32 func_ov003_021027bc(void) {
    if (&gCurrentSkyContext->mCaption != 0) {
        func_ov003_02115958();
    }
    return 0;
}

s32 func_ov003_021027e4(UnkS32x7 *a0) {
    s32 v1;
    s32 v2;
    Unkov003_02115698 *v3;

    v1 = a0->mUnk_00;
    v2 = a0->mUnk_04;
    v3 = &gCurrentSkyContext->mCaption;
    if (v3 != 0) {
        v3->func_ov003_02115754(v1, v2);
    }
    return 0;
}

s32 func_ov003_02102814(s32 *a0) {
    if (*a0 != 0) {
        gEnvEffectManage.StartEffect(0xef, -1);
    } else {
        gEnvEffectManage.StopEffect(0xef, -1);
    }
    return 0;
}

s32 func_ov003_02102850(UnkS32x7 *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    class CSkyEnvEffectManage *v4;

    v1 = a0->mUnk_00;
    v2 = a0->mUnk_04;
    v3 = a0->mUnk_08;
    v4 = gCurrentSkyContext->mEnvEffectManage;
    if (v4 != 0) {
        v4->func_ov003_0210f194(v1, v2, v3);
    }
    return 0;
}

s32 func_ov003_0210287c(UnkS32x7 *a0) {
    s32 v1;
    class CSkyEnvEffectManage *v2;

    v1 = a0->mUnk_00 << 0xc;
    v2 = gCurrentSkyContext->mEnvEffectManage;
    if (v2 != 0) {
        v2->mSpawnY = v1;
    }
    return 0;
}

s32 func_ov003_021028a4(UnkS32x7 *a0) {
    s32 v1;
    class CSkyEnvEffectManage *v2;

    v1 = a0->mUnk_00 << 0xc;
    v2 = gCurrentSkyContext->mEnvEffectManage;
    if (v2 != 0) {
        v2->mSecondSpawnY = v1;
    }
    return 0;
}

s32 func_ov003_021028cc(UnkS32x7 *a0) {
    s32 v1;
    class CSkyEnvEffectManage *v2;

    v1 = a0->mUnk_00 << 0xc;
    v2 = gCurrentSkyContext->mEnvEffectManage;
    if (v2 != 0) {
        v2->mOffsetY = v1;
    }
    return 0;
}

s32 func_ov003_021028f4(void) {
    class CSkyEnvEffectManage *v1;

    v1 = gCurrentSkyContext->mEnvEffectManage;
    if (v1 != 0) {
        v1->mFlags |= SKY_ENV_SECOND_SPAWN;
    }
    return 0;
}

s32 func_ov003_0210291c(UnkS32x7 *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    struct Vec2 b0;

    v1 = data_ov003_0211c9c0[a0->mUnk_00];
    v2 = gEnvEffectManage.AddEffect(v1);
    v3 = a0->mUnk_08 << 0xc;
    b0.mX = a0->mUnk_04 << 0xc;
    b0.mY = v3;
    gEnvEffectManage.SetSlotPosition(v1, v2, &b0);
    gEnvEffectManage.SetSlotDrawOrder(v1, v2, 0xb01);
    return 0;
}

s32 func_ov003_02102998(s32 *a0) {
    CSkyContext *v1;
    s32 v3;

    v1 = (gCurrentSkyContext);
    v3 = *a0 != 0 ? v1->mFlags | 4 : v1->mFlags & ~4;
    v1->mFlags = v3;
    return 0;
}

s32 func_ov003_021029c4(UnkS32x7 *a0) {
    s32 v1;
    s32 v2;

    v1 = a0->mUnk_00;
    v2 = a0->mUnk_04;
    if (v1 < 0xa) {
        data_ov003_02126550.mUnk_14[v1].mUnk_04 = v2;
    }
    return 0;
}

s32 func_ov003_021029f0(s32 *a0) {
    s32 v2 = (a0[1] << 0x10) / 0x168;
    s32 v3 = (a0[2] << 0x10) / 0x168;
    struct SkyCamera *p = &gSkyCameras[1];
    s32 v1 = (a0[0] << 0x10) / 0x168;

    p->mFlags &= ~(SKY_CAMERA_FOLLOW_PITCH | SKY_CAMERA_FOLLOW_YAW | SKY_CAMERA_FOLLOW_ROLL);
    p->mAngles.x = v1;
    p->mAngles.y = v2;
    p->mAngles.z = v3;
    struct SkyCamera *q = &gSkyCameras[3];
    q->mAngles.x = v1;
    q->mAngles.y = 0;
    q->mAngles.z = v3;
    q->mFlags &= ~(SKY_CAMERA_FOLLOW_PITCH | SKY_CAMERA_FOLLOW_YAW | SKY_CAMERA_FOLLOW_ROLL);
    return 0;
}

s32 func_ov003_02102a88(UnkS32x7 *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    struct Vec2 b0;

    v1 = a0->mUnk_00;
    v2 = a0->mUnk_08 << 0xc;
    b0.mX = a0->mUnk_04 << 0xc;
    b0.mY = v2;
    v3 = a0->mUnk_0c;
    if (v1 == 0) {
        v4 = gEnvEffectManage.AddEffect(0xf3);
        gEnvEffectManage.SetSlotPosition(0xf3, v4, &b0);
        gEnvEffectManage.SetSlotDrawOrder(0xf3, v4, v3);
    }
    return 0;
}

s32 func_ov003_02102afc(s32 *a0) {
    gMessageWindow.func_0201df40(*a0);
    return 0;
}

void func_ov003_02102b18(void) {
    gMessageWindow.func_0201df68();
}

s32 func_ov003_02102b2c(void) {
    gMessageWindow.func_0201df70();
    return 0;
}

s32 func_ov003_02102b44(UnkS32x7 *a0) {
    gSkyCameras->StartPitchChange(a0->mUnk_00, a0->mUnk_04);
    return 0;
}

s32 func_ov003_02102b60(void) {
    return gSkyCameras[0].mPitchFrameCount != 0;
}

s32 func_ov003_02102b7c(UnkS32x7 *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    CSkyContext *v4;
    struct Unkov003_0210baec *v5;
    class CSkyEnvEffectManage *v6;

    v1 = a0->mUnk_00;
    v2 = a0->mUnk_04;
    v3 = a0->mUnk_08;
    v4 = gCurrentSkyContext;
    v5 = &v4->mBackground;
    if (v5 != 0) {
        v5->mUnk_5c.StartFade(v1, v2, v3);
    }
    v6 = v4->mEnvEffectManage;
    if (v6 != 0) {
        v6->mPaletteFade.StartFade(v1, v2, v3);
    }
    gEnvEffectManage.SetLensFlareKind(v2, v3);
    return 0;
}

s32 func_ov003_02102bec(Vec2 *a0) {
    s32 to = a0->mX << 0xc;
    s32 frames = a0->mY;
    CSkyEnvEffectManage *v1 = gCurrentSkyContext->mEnvEffectManage;
    v1->mOffsetYFrames = 0;
    v1->mOffsetYFrameCount = frames;
    v1->mStartOffsetY = v1->mOffsetY;
    v1->mGoalOffsetY = to;
    return 0;
}

s32 func_ov003_02102c24(void) {
    return gCurrentSkyContext->mEnvEffectManage->mOffsetYFrameCount;
}

s32 func_ov003_02102c3c(void) {
    CSkyContext *v1;

    v1 = (gCurrentSkyContext);
    v1->mFlags = v1->mFlags & ~8;
    return 0;
}

s32 func_ov003_02102c5c(void) {
    CSkyContext *v1;

    v1 = (gCurrentSkyContext);
    v1->mFlags = v1->mFlags & ~0x10;
    return 0;
}

s32 func_ov003_02102c7c(void) {
    CSkyContext *v1;

    v1 = (gCurrentSkyContext);
    v1->mFlags = v1->mFlags & ~0x20;
    return 0;
}

s32 func_ov003_02102c9c(void) {
    CSkyContext *v1;

    v1 = (gCurrentSkyContext);
    v1->mFlags = v1->mFlags | 8;
    return 0;
}

s32 func_ov003_02102cbc(void) {
    CSkyContext *v1;

    v1 = (gCurrentSkyContext);
    v1->mFlags = v1->mFlags | 0x10;
    return 0;
}

s32 func_ov003_02102cdc(void) {
    CSkyContext *v1;

    v1 = (gCurrentSkyContext);
    v1->mFlags = v1->mFlags | 0x20;
    return 0;
}

s32 func_ov003_02102cfc(s32 *a0) {
    CSkyContext *v1;
    s32 v2;

    v2 = *a0;
    v1 = (gCurrentSkyContext);
    v1->mFlags = v1->mFlags | 0x40;
    v1->mShakeRange = v2;
    return 0;
}

s32 func_ov003_02102d28(void) {
    CSkyContext *v1;

    v1 = (gCurrentSkyContext);
    v1->mFlags = v1->mFlags & ~0x40;
    return 0;
}

s32 func_ov003_02102d48(Vec2 *a0) {
    s32 v1;
    s32 v2;
    CSkyContext *v7;

    v1 = a0->mX << 0xc;
    v2 = a0->mY << 0xc;
    if (v1 < 0) {
        Vec2 rp = *(Vec2 *) &gSkyStartParams.mStartX;
        v1 = rp.mX << 0xc;
        v2 = rp.mY << 0xc;
    }
    v7 = gCurrentSkyContext;
    v7->mFirstMarkerPos.mX = v1 - 0x8000;
    v7->mFirstMarkerPos.mY = v2 - 0x8000;
    return 0;
}

s32 func_ov003_02102dac(s32 *a0) {
    gSaveData.AddPokePortId(*a0 & 0xff);
    return 0;
}

s32 func_ov003_02102dcc(s32 *a0) {
    s32 v1;
    SaveData *v2;
    s32 v3;

    v1 = *a0 & 0xff;
    v2 = &gSaveData;
    for (v3 = 0; v3 < v2->GetAllPokePortIdCount(); v3++) {
        if (v1 == v2->GetAllPokePortId(v3)) {
            return 1;
        }
    }
    return 0;
}

s32 func_ov003_02102e28(UnkS32x7 *a0) {
    s32 v1;

    v1 = a0->mUnk_04;
    data_ov003_02126550.mUnk_08 = a0->mUnk_00;
    data_ov003_02126550.mUnk_0c = v1;
    return 0;
}

s32 func_ov003_02102e44(s32 *a0) {
    CSkyContext *v1;

    gTutorialManage.LoadScript(*a0);
    v1 = gCurrentSkyContext;
    v1->mFlags = v1->mFlags | 0x800;
    return 0;
}

s32 func_ov003_02102e78(void) {
    CSkyContext *v1;

    v1 = (gCurrentSkyContext);
    v1->mFlags = v1->mFlags & ~0x400;
    return 0;
}

s32 func_ov003_02102e98(s32 *a0) {
    data_ov003_02126550.mUnk_10 = *a0;
    return 0;
}

s32 func_ov003_02102eb0(void) {
    return (gCurrentSkyContext->mFlags & 0x2000) != 0;
}

s32 func_ov003_02102ed0(void) {
    CCapturePlayer *v3;
    s32 v1;
    CapturePlayerManage *v2;

    v1 = 0;
    v2 = (gCapturePlayerManage);
    while (TRUE) {
        v3 = v2->mPlayers[v1];
        if (!v3 || v3->mKind != 1) {
            v1++;
            if (v1 < 4) {
                continue;
            }
            v3 = 0;
            break;
        }
        break;
    }
    return v3->mStylerLine.CLineBase::mUnk_08 != 0;
}

s32 func_ov003_02102f1c(UnkS32x7 *a0) {
    u32 v1;
    s32 v2;
    s32 v3;
    CSkyContext *v4;

    v1 = a0->mUnk_00;
    v2 = a0->mUnk_04 - 5 << 0xc;
    v3 = a0->mUnk_08 - 5 << 0xc;
    v4 = gCurrentSkyContext;
    if (v1 < 4) {
        v4->mMarkerPositions[v1].mX = v2;
        v4->mMarkerPositions[v1].mY = v3;
    }
    return 0;
}

s32 func_ov003_02102f64(UnkS32x7 *a0) {
    gCurrentSkyContext->DeleteActorData(a0->mUnk_00);
    return 0;
}

s32 func_ov003_02102f88(UnkS32x7 *a0) {
    s32 v1;
    CSkyEnemyObject *v2;
    struct Vec3 b0;

    v1 = a0->mUnk_0c;
    v2 = FindSkyEnemyObject(a0->mUnk_00);
    if (v2) {
        b0.x = a0->mUnk_04 << 0xc;
        b0.y = a0->mUnk_08 << 0xc;
        b0.z = v2->mUnk_1dc.z;
        v2->func_ov003_02111408(&b0, v1);
    }
    return 0;
}

s32 func_ov003_02102fe0(UnkS32x5 *a0) {
    s32 v1;
    CSkyEnemyObject *v2;
    struct UnkS32x3 sp0;

    v1 = a0->mUnk_10;
    v2 = FindSkyEnemyObject(a0->mUnk_00);
    if (v2) {
        if ((v2->mUnk_1e8 & 1) != 0) {
            sp0.mUnk_00 = (a0->mUnk_04 << 0xc) - 0x80000;
            sp0.mUnk_04 = 0x60000 - (a0->mUnk_08 << 0xc);
        } else {
            sp0.mUnk_00 = (a0->mUnk_04 << 0xc);
            sp0.mUnk_04 = a0->mUnk_08 << 0xc;
        }
        sp0.mUnk_08 = -(a0->mUnk_0c << 0xc);
        v2->func_ov003_02111408((Vec3 *) &sp0, v1);
    }
    return 0;
}

s32 func_ov003_02103068(UnkS32x7 *a0) {
    s32 v1;
    s32 v2;
    CSkyEnemyObject *v3;
    struct Vec3 b0;

    v1 = a0->mUnk_0c << 0xc;
    v2 = a0->mUnk_10;
    v3 = FindSkyEnemyObject(a0->mUnk_00);
    if (v3) {
        b0.x = a0->mUnk_04 << 0xc;
        b0.y = a0->mUnk_08 << 0xc;
        b0.z = v3->mUnk_1dc.z;
        v3->func_ov003_02111480(&b0, v1, v2);
    }
    return 0;
}
