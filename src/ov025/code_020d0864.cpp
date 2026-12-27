#include "unk_plain_types.h"
#include "main/code_02023f64.h"
#include "ov025/code_020d00c0_ov025.h"
#include "main/code_02096684.h"
#include "graphics_hardware_startup.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_020023ac.h"
#include "main/code_0200910c.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_0200e724.h"
#include "main/code_0200fbcc.h"
#include "main/code_02011414.h"
#include "main/code_02012314.h"
#include "main/code_02012fe8.h"
#include "main/code_02013b3c.h"
#include "main/code_0201cfa4.h"
#include "main/code_020218b4.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_0203e6e4.h"
#include "main/code_0205ea50.h"
#include "main/code_020646d4.h"
#include "ov002/code_020d7cb4.h"
#include "ov002/code_020e6f90.h"
#include "ov025/code_020d1a34_ov025.h"
#include "registers.h"
#include "main/code_020096fc.h"
#include "code_02073038.h"
#include "code_020744a4.h"
#include "code_02074f54.h"
#include "ov025/code_020d0d88.h"
#include "main/code_02006ae4.h"
#include "main/code_0206149c.h"
#include "unk_virtuals.h"
#include "g3_inlines.h"

// Nothing reads this.
u32 gUnusedDoubleScreenWords[8];

CDoubleScreenColorFilter::CDoubleScreenColorFilter() : mFlags(0), mColor(0), mAlpha(0) {
    mDrawSortKey = 0x7fffffff;
}

void CDoubleScreenColorFilter::StartFade(s32 startAlpha, s32 goalAlpha, s32 frameCount, s32 sortKey) {
    mFadeFrames = 0;
    mFadeFrameCount = frameCount;
    mStartAlpha = startAlpha << 0xc;
    mGoalAlpha = goalAlpha << 0xc;
    mDrawSortKey = sortKey;
    mFlags = (mFlags | DOUBLE_SCREEN_FILTER_ON) & ~DOUBLE_SCREEN_FILTER_FADE_DONE;
}

void CDoubleScreenColorFilter::UpdateFade(s32 frames) {
    s32 frameCount;
    s32 startAlpha;
    s32 fadeFrames;

    if ((mFlags & DOUBLE_SCREEN_FILTER_ON) == 0) {
        return;
    }
    frameCount = mFadeFrameCount;
    if (frameCount != 0) {
        startAlpha = mStartAlpha;
        mAlpha = startAlpha + mFadeFrames * (mGoalAlpha - startAlpha) / frameCount;
    }
    fadeFrames = mFadeFrames + frames;
    mFadeFrames = fadeFrames;
    if (fadeFrames < mFadeFrameCount) {
        return;
    }
    mFadeFrames = 0;
    mFadeFrameCount = 0;
    mAlpha = mGoalAlpha;
    mFlags = mFlags | DOUBLE_SCREEN_FILTER_FADE_DONE;
    if (mAlpha <= 0) {
        mFlags = mFlags & ~DOUBLE_SCREEN_FILTER_ON;
    }
}

void CDoubleScreenColorFilter::AddToRenderer() {
    if ((mFlags & DOUBLE_SCREEN_FILTER_ON) == 0) {
        return;
    }
    gRenderer.AddDrawable(this);
}

s32 CDoubleScreenColorFilter::SetupDraw(s32 depth, Vec2 *unused) {
    G3_Identity();
    G3_Scale(0x1000000, 0x1000000, 0x1000);
    G3_Translate(0, 0, depth + 1);
    return 1;
}

void CDoubleScreenColorFilter::SubmitDraw(IDrawableListener *listener) {
    if (mAlpha >> 0xc == 0) {
        return;
    }
    reg_G3_TEXIMAGE_PARAM = 0;
    reg_G3_POLYGON_ATTR = (mAlpha >> 0xc << 0x10) | 0xc0;
    G3_Color(mColor);
    G3_Begin(1);
    G3_Vtx(0, 0, 0);
    G3_VtxXY(0, 0xc0);
    G3_VtxXY(0x100, 0xc0);
    G3_VtxXY(0x100, 0);
    G3_End();
    G3_RestoreMtx(0);
    if (!listener) {
        return;
    }
    listener->OnDrawDone();
}

ScriptSyscallFunc gDoubleScreenSyscalls[54] = {
    (ScriptSyscallFunc) GetDoubleScreenRandomSyscall,
    (ScriptSyscallFunc) StartDoubleScreenFadeInSyscall,
    (ScriptSyscallFunc) StartDoubleScreenFadeOutSyscall,
    (ScriptSyscallFunc) IsDoubleScreenFadingSyscall,
    (ScriptSyscallFunc) StartDoubleScreenFilterFadeSyscall,
    (ScriptSyscallFunc) IsDoubleScreenFilterFadingSyscall,
    (ScriptSyscallFunc) SetDoubleScreenToFieldIndexSyscall,
    (ScriptSyscallFunc) GetDoubleScreenPlayerSexSyscall,
    (ScriptSyscallFunc) LoadDoubleScreenActorDataSyscall,
    (ScriptSyscallFunc) MoveDoubleScreenByDistanceSyscall,
    (ScriptSyscallFunc) MoveDoubleScreenObjectSyscall,
    (ScriptSyscallFunc) MoveDoubleScreenObjectBySpeedSyscall,
    (ScriptSyscallFunc) MoveDoubleScreenObjectInArcSyscall,
    (ScriptSyscallFunc) StartDoubleScreenObjectSwaySyscall,
    (ScriptSyscallFunc) StopDoubleScreenObjectSyscall,
    (ScriptSyscallFunc) IsDoubleScreenObjectBusySyscall,
    (ScriptSyscallFunc) SetDoubleScreenObjectSpeedSyscall,
    (ScriptSyscallFunc) SetDoubleScreenObjectPositionSyscall,
    (ScriptSyscallFunc) GetDoubleScreenObjectXSyscall,
    (ScriptSyscallFunc) GetDoubleScreenObjectYSyscall,
    (ScriptSyscallFunc) SetDoubleScreenObjectAnimSyscall,
    (ScriptSyscallFunc) IsDoubleScreenAnimUnfinishedSyscall,
    (ScriptSyscallFunc) SpawnDoubleScreenObjectSyscall,
    (ScriptSyscallFunc) GetUpdatingDoubleScreenObjectIdSyscall,
    (ScriptSyscallFunc) StartDoubleScreenObjectScriptSyscall,
    (ScriptSyscallFunc) ResumeDoubleScreenObjectScriptSyscall,
    (ScriptSyscallFunc) SuspendDoubleScreenObjectScriptSyscall,
    (ScriptSyscallFunc) EnableDoubleScreenObjectSyscall,
    (ScriptSyscallFunc) DisableDoubleScreenObjectSyscall,
    (ScriptSyscallFunc) SetDoubleScreenFacingAngleSyscall,
    (ScriptSyscallFunc) StartDoubleScreenSpeedChangeSyscall,
    (ScriptSyscallFunc) NopDoubleScreenSyscall31,
    (ScriptSyscallFunc) StartDoubleScreenScaleChangeSyscall,
    (ScriptSyscallFunc) StartDoubleScreenAlphaChangeSyscall,
    (ScriptSyscallFunc) SetDoubleScreenObjectSortKeySyscall,
    (ScriptSyscallFunc) SetDoubleScreenSolidColorSyscall,
    (ScriptSyscallFunc) ClearDoubleScreenSolidColorSyscall,
    (ScriptSyscallFunc) SetDoubleScreenObjectAnimSpeedSyscall,
    (ScriptSyscallFunc) LoadDoubleScreenBgSyscall,
    (ScriptSyscallFunc) SetDoubleScreenBgScrollSpeedSyscall,
    (ScriptSyscallFunc) StartDoubleScreenBgScrollChangeSyscall,
    (ScriptSyscallFunc) LoadDoubleScreenSeqGroupSyscall,
    (ScriptSyscallFunc) StartDoubleScreenSeqSyscall,
    (ScriptSyscallFunc) StopDoubleScreenSeqSyscall,
    (ScriptSyscallFunc) IsDoubleScreenSeqPlayingSyscall,
    (ScriptSyscallFunc) SetDoubleScreenSeqTempoRatioSyscall,
    (ScriptSyscallFunc) SetDoubleScreenSeqVolumeSyscall,
    (ScriptSyscallFunc) LoadDoubleScreenSoundGroupSyscall,
    (ScriptSyscallFunc) StartDoubleScreenSeqArcSyscall,
    (ScriptSyscallFunc) StartDoubleScreenSeqArcVolumeSyscall,
    (ScriptSyscallFunc) StopDoubleScreenSeqArcSyscall,
    (ScriptSyscallFunc) StartDoubleScreenStreamSyscall,
    (ScriptSyscallFunc) StopDoubleScreenStreamSyscall,
    NULL,
};
