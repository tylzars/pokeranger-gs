#include "unk_plain_types.h"
#include "main/code_02023f64.h"
#include "ov023/code_020d0d98.h"
#include "g3_inlines.h"
#include "unk_virtuals.h"
#include "ov023/code_020d26bc.h"
#include "main/code_02096684.h"
#include "code_0208d024.h"
#include "main/code_02000b98.h"
#include "main/code_02003ca0.h"
#include "main/code_02004398.h"
#include "main/code_02004774.h"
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
#include "main/code_0201d73c.h"
#include "main/code_02020bd4.h"
#include "main/code_02021698.h"
#include "main/code_020218b4.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_0203e6e4.h"
#include "main/code_0204e55c.h"
#include "main/code_0204f230.h"
#include "main/code_02053fac.h"
#include "main/code_02056bc8.h"
#include "main/code_0205d0e8.h"
#include "main/code_0206149c.h"
#include "main/code_02062d28.h"
#include "main/code_020646d4.h"
#include "main/code_020667e0.h"
#include "ov002/code_020d7cb4.h"
#include "ov002/code_020e6f90.h"
#include "ov023/code_020d33a0.h"
#include "ov023/code_020d59f4.h"
#include "ov023/code_020d70bc.h"
#include "ov023/code_020d7d58.h"
#include "ov023/code_020d7ec0.h"
#include "main/code_02006ae4.h"

CWaterColorFilter::CWaterColorFilter() : mFlags(0), mColor(0), mAlpha(0) {
    mDrawSortKey = 0x7fffffff;
}

void CWaterColorFilter::StartFade(s32 startAlpha, s32 goalAlpha, s32 frameCount, s32 sortKey) {
    mFadeFrames = 0;
    mFadeFrameCount = frameCount;
    mStartAlpha = startAlpha << 0xc;
    mGoalAlpha = goalAlpha << 0xc;
    mDrawSortKey = sortKey;
    mFlags = (mFlags | WATER_FILTER_ON) & ~WATER_FILTER_FADE_DONE;
}

void CWaterColorFilter::UpdateFade(s32 frames) {
    s32 frameCount;
    s32 startAlpha;
    s32 fadeFrames;

    if ((mFlags & WATER_FILTER_ON) == 0) {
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
    mFlags = mFlags | WATER_FILTER_FADE_DONE;
    if (mAlpha <= 0) {
        mFlags = mFlags & ~WATER_FILTER_ON;
    }
}

void CWaterColorFilter::AddToRenderer() {
    if ((mFlags & WATER_FILTER_ON) == 0) {
        return;
    }
    gRenderer.AddDrawable(this);
}

s32 CWaterColorFilter::SetupDraw(s32 depth, Vec2 *unused) {
    G3_Identity();
    G3_Scale(0x1000000, 0x1000000, 0x1000);
    G3_Translate(0, 0, depth + 1);
    return 1;
}

void CWaterColorFilter::SubmitDraw(IDrawableListener *listener) {
    if (mAlpha >> 0xc == 0) {
        return;
    }
    reg_G3_TEXIMAGE_PARAM = 0;
    G3_PolygonAttr(0, 0, 3, 0, mAlpha >> 0xc, 0);
    G3_Color(mColor);
    G3_Begin(1);
    G3_Vtx(0, 0, 0);
    G3_VtxXY(0, 0x100);
    G3_VtxXY(0xc0, 0x100);
    G3_VtxXY(0xc0, 0);
    G3_End();
    G3_RestoreMtx(0);
    if (!listener) {
        return;
    }
    listener->OnDrawDone();
}

ScriptSyscallFunc gWaterSyscalls[97] = {
    (ScriptSyscallFunc) GetWaterRandomSyscall,
    (ScriptSyscallFunc) StartWaterFadeInSyscall,
    (ScriptSyscallFunc) StartWaterFadeOutSyscall,
    (ScriptSyscallFunc) IsWaterFadingSyscall,
    (ScriptSyscallFunc) StartWaterColorFilterFadeSyscall,
    (ScriptSyscallFunc) IsWaterColorFilterFadingSyscall,
    (ScriptSyscallFunc) SetWaterEventFunctionSyscall,
    (ScriptSyscallFunc) SetWaterToFieldIndexSyscall,
    (ScriptSyscallFunc) RunWaterScriptFunctionSyscall,
    (ScriptSyscallFunc) StartWaterScriptFunctionSyscall,
    (ScriptSyscallFunc) SetWaterStartAndSpeedYSyscall,
    (ScriptSyscallFunc) LoadWaterActorDataSyscall,
    (ScriptSyscallFunc) SetWaterPlayerSpeedYSyscall,
    (ScriptSyscallFunc) StartWaterBannerSyscall,
    (ScriptSyscallFunc) GetWaterBannerStateSyscall,
    (ScriptSyscallFunc) ReleaseWaterBannerSyscall,
    (ScriptSyscallFunc) HideWaterPlayerGaugeSyscall,
    (ScriptSyscallFunc) ShowWaterTitleSyscall,
    (ScriptSyscallFunc) HideWaterTitleSyscall,
    (ScriptSyscallFunc) IsWaterDoubleTapSyscall,
    (ScriptSyscallFunc) GetWaterEnemyDistanceSyscall,
    (ScriptSyscallFunc) SetWaterNearDistanceSyscall,
    (ScriptSyscallFunc) MoveWaterEnemyByDistanceSyscall,
    (ScriptSyscallFunc) MoveWaterEnemyToXSyscall,
    (ScriptSyscallFunc) MoveWaterEnemySyscall,
    (ScriptSyscallFunc) MoveWaterEnemyInArcSyscall,
    (ScriptSyscallFunc) StartWaterEnemySwaySyscall,
    (ScriptSyscallFunc) StopWaterEnemySyscall,
    (ScriptSyscallFunc) IsWaterEnemyBusySyscall,
    (ScriptSyscallFunc) SetWaterEnemySpeedSyscall,
    (ScriptSyscallFunc) SetWaterEnemyPositionSyscall,
    (ScriptSyscallFunc) GetWaterEnemyXSyscall,
    (ScriptSyscallFunc) GetWaterEnemyYSyscall,
    (ScriptSyscallFunc) SetWaterEnemyAnimSyscall,
    (ScriptSyscallFunc) IsWaterEnemyAnimUnfinishedSyscall,
    (ScriptSyscallFunc) SpawnWaterEnemySyscall,
    (ScriptSyscallFunc) GetUpdatingWaterEnemyIdSyscall,
    (ScriptSyscallFunc) StartWaterEnemyScriptFunctionSyscall,
    (ScriptSyscallFunc) ResumeWaterEnemyScriptSyscall,
    (ScriptSyscallFunc) SuspendWaterEnemyScriptSyscall,
    (ScriptSyscallFunc) EnableWaterEnemySyscall,
    (ScriptSyscallFunc) DisableWaterEnemySyscall,
    (ScriptSyscallFunc) SetWaterEnemyFacingAngleSyscall,
    (ScriptSyscallFunc) EnableWaterEnemyAutoFacingSyscall,
    (ScriptSyscallFunc) DisableWaterEnemyAutoFacingSyscall,
    (ScriptSyscallFunc) EnableWaterEnemyAutoAnimSyscall,
    (ScriptSyscallFunc) DisableWaterEnemyAutoAnimSyscall,
    (ScriptSyscallFunc) EnableWaterEnemyMoveFacingSyscall,
    (ScriptSyscallFunc) StartWaterEnemyScaleChangeSyscall,
    (ScriptSyscallFunc) StartWaterEnemyAlphaChangeSyscall,
    (ScriptSyscallFunc) SetWaterEnemySortKeySyscall,
    (ScriptSyscallFunc) SetWaterEnemySolidColorSyscall,
    (ScriptSyscallFunc) ClearWaterEnemySolidColorSyscall,
    (ScriptSyscallFunc) SetWaterEnemyAnimSpeedSyscall,
    (ScriptSyscallFunc) HideWaterEnemyIconSyscall,
    (ScriptSyscallFunc) FireWaterEnemyShotSyscall,
    (ScriptSyscallFunc) SetWaterShotParamsSyscall,
    (ScriptSyscallFunc) SetWaterShotKindSyscall,
    (ScriptSyscallFunc) SetWaterShotKnockbackSyscall,
    (ScriptSyscallFunc) IsWaterShotActiveSyscall,
    (ScriptSyscallFunc) StopWaterLaserSyscall,
    (ScriptSyscallFunc) LoadWaterBgSyscall,
    (ScriptSyscallFunc) SetWaterBgScrollSpeedSyscall,
    (ScriptSyscallFunc) SetWaterPlayerPositionSyscall,
    (ScriptSyscallFunc) MoveWaterPlayerByFramesSyscall,
    (ScriptSyscallFunc) GetWaterPlayerXSyscall,
    (ScriptSyscallFunc) GetWaterPlayerYSyscall,
    (ScriptSyscallFunc) EnableWaterControlSyscall,
    (ScriptSyscallFunc) DisableWaterControlSyscall,
    (ScriptSyscallFunc) SetWaterPlayerAnimSpeedSyscall,
    (ScriptSyscallFunc) SetWaterPlayerOutlineSyscall,
    (ScriptSyscallFunc) ClearWaterPlayerOutlineSyscall,
    (ScriptSyscallFunc) SetWaterPlayerSpeedXSyscall,
    (ScriptSyscallFunc) ShowWaterGaugeSyscall,
    (ScriptSyscallFunc) HideWaterGaugeSyscall,
    (ScriptSyscallFunc) SetWaterGaugeColorSyscall,
    (ScriptSyscallFunc) StartWaterGaugeEffectSyscall,
    (ScriptSyscallFunc) StopWaterGaugeEffectSyscall,
    (ScriptSyscallFunc) SetWaterPlayerSolidColorSyscall,
    (ScriptSyscallFunc) ClearWaterPlayerSolidColorSyscall,
    (ScriptSyscallFunc) StartWaterPlayerBlurSyscall,
    (ScriptSyscallFunc) StopWaterPlayerBlurSyscall,
    (ScriptSyscallFunc) IsWaterPlayerKnockedBackSyscall,
    (ScriptSyscallFunc) SetWaterEnvSpeedSyscall,
    (ScriptSyscallFunc) LoadWaterSeqGroupSyscall,
    (ScriptSyscallFunc) StartWaterSeqSyscall,
    (ScriptSyscallFunc) StopWaterSeqSyscall,
    (ScriptSyscallFunc) IsWaterSeqPlayingSyscall,
    (ScriptSyscallFunc) SetWaterSeqTempoRatioSyscall,
    (ScriptSyscallFunc) SetWaterSeqVolumeSyscall,
    (ScriptSyscallFunc) LoadWaterSoundGroupSyscall,
    (ScriptSyscallFunc) StartWaterSeqArcSyscall,
    (ScriptSyscallFunc) StartWaterSeqArcWithVolumeSyscall,
    (ScriptSyscallFunc) StopWaterSeqArcSyscall,
    (ScriptSyscallFunc) StartWaterStreamSyscall,
    (ScriptSyscallFunc) StopWaterStreamSyscall,
    NULL,
};
