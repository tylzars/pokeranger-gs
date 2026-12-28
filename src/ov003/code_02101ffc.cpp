#include "unk_plain_types.h"
#include "ov003/code_0210046c.h"
#include "ov003/code_0210eac0.h"
#include "ov003/code_02102428.h"
#include "main/code_02006ae4.h"
#include "ov003/code_02116654.h"
#include "main/code_02055f40.h"
#include "ov002/code_0211ccb8.h"
#include "code_02069274.h"
#include "main/scene_ids.h"
#include "main/code_02000b98.h"
#include "main/code_020023ac.h"
#include "main/code_02006cf8.h"
#include "main/code_02008470.h"
#include "main/code_02009000.h"
#include "main/code_0200910c.h"
#include "main/code_0200b4c0.h"
#include "main/code_0200da64.h"
#include "main/code_0200fbcc.h"
#include "main/code_02010668.h"
#include "main/code_0201071c.h"
#include "main/code_020218b4.h"
#include "main/code_02022000.h"
#include "main/code_0203e6e4.h"
#include "main/code_0204b960.h"
#include "main/code_02051c24.h"
#include "main/code_020528fc.h"
#include "main/code_0205f000.h"
#include "main/oam_entry.h"
#include "ov003/code_020d0c58.h"
#include "ov003/code_020d4908_ov003.h"
#include "ov003/code_020d55cc.h"
#include "ov003/code_020d5974.h"
#include "ov003/code_020edb9c.h"
#include "ov003/code_020f3408.h"
#include "ov003/code_020f4420.h"
#include "ov003/code_020f752c.h"
#include "ov003/code_020f88bc.h"
#include "ov003/code_020feb94.h"
#include "ov003/code_021018e4.h"
#include "ov003/code_021030cc.h"
#include "ov003/code_02104a44.h"
#include "ov003/code_02105720.h"
#include "ov003/code_0210b67c.h"
#include "ov003/code_021113a4.h"
#include "ov003/code_02114dc4.h"
#include "ov003/code_021159bc.h"
#include "upper_screen_base.h"
#include "code_02074a94.h"
#include "mi_memory.h"

PaletteCrossFade::PaletteCrossFade() {}

PaletteCrossFade::~PaletteCrossFade() {}

void PaletteCrossFade::Update(s32 frames) {
    if ((mFlags & 1) == 0) {
        return;
    }
    if (++mFadeFrames >= mFadeFrameCount) {
        mFlags &= ~1;
        MIi_CpuCopy16(mGoalColors, mColors, 0x20);
    } else {
        for (s32 i = 0; i < 0x10; i++) {
            union PaletteColor startColor, goalColor, color;
            startColor.raw = mStartColors[i].raw;
            goalColor.raw = mGoalColors[i].raw;
            color.bits.r = mFadeFrames * (goalColor.bits.r - startColor.bits.r) / mFadeFrameCount + startColor.bits.r;
            color.bits.g = mFadeFrames * (goalColor.bits.g - startColor.bits.g) / mFadeFrameCount + startColor.bits.g;
            color.bits.b = mFadeFrames * (goalColor.bits.b - startColor.bits.b) / mFadeFrameCount + startColor.bits.b;
            color.raw &= 0x7fff;
            mColors[i].raw = color.raw;
        }
    }
    Transfer();
}

void PaletteCrossFade::StartFade(s32 fromIndex, s32 toIndex, s32 frameCount) {
    s32 flags;

    if (mPaletteIndex == toIndex) {
        return;
    }
    flags = mFlags;
    if ((flags & 1) == 0) {
        mFlags = flags | 1;
        MIi_CpuCopy16(mPalettes + (fromIndex << 5), mStartColors, 0x20);
    } else {
        MIi_CpuCopy16(mColors, mStartColors, 0x20);
    }
    mPaletteIndex = toIndex;
    mGoalColors = (union PaletteColor *) (mPalettes + (toIndex << 5));
    mFadeFrames = 0;
    mFadeFrameCount = frameCount;
}

void PaletteCrossFade::Init(const u8 *palettes, s32 index) {
    mTransferKind = 1;
    mFlags = 0;
    mVramOffset = index << 5;
    mPalettes = palettes;
    mPaletteIndex = index;
}

struct TexturePaletteView {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 mVramKey;
    /* 08 */ const u8 *mData;
};

void PaletteCrossFade::InitFromTexturePalette(TexturePaletteView *palette, s32 index) {
    mTransferKind = 0;
    mFlags = 0;
    mVramOffset = ((u16) palette->mVramKey * 0x8) + (index << 5);
    mPalettes = palette->mData;
    mPaletteIndex = index;
}

void PaletteCrossFade::Transfer() {
    void *colors;

    colors = mColors;
    if (mTransferKind == 1) {
        NNS_GfdRegisterNewVramTransferTask(0xf, mVramOffset, colors, 0x20);
        return;
    }
    NNS_GfdRegisterNewVramTransferTask(1, mVramOffset, colors, 0x20);
}

CSkyEnemyObject *FindSkyEnemyObject(s32 enemyId) {
    return (CSkyEnemyObject *) gCurrentSkyContext->mEnemyObjectManage->FindActor(enemyId | 0x10000000);
}

s32 GetRandomSyscallTwin(s32 *args) {
    u32 unused;
    u16 range;
    s32 result;

    range = *args;
    result = RandFromContext16(&gRandContext, range);
    return result;
}

s32 StartSkyFadeInSyscall(ScreenFadeSyscallArgs *args) {
    gScreenFaders.StartFadeIn(args->mScreen, args->mFrames, args->mMode);
    return 0;
}

s32 StartSkyFadeOutSyscall(ScreenFadeSyscallArgs *args) {
    gScreenFaders.StartFadeOut(args->mScreen, args->mFrames, args->mMode);
    return 0;
}

s32 IsFadingSyscallTwin(s32 *args) {
    class ScreenFaders *faders;

    faders = &gScreenFaders;
    if (!faders) {
        return 0;
    }
    return faders->IsFading(*args);
}

s32 StartColorFilterFadeSyscall(ColorFilterFadeSyscallArgs *args) {
    s32 startAlpha;
    s32 goalAlpha;
    s32 frameCount;
    CSkyColorFilter *filter;

    startAlpha = args->mStartAlpha;
    goalAlpha = args->mGoalAlpha;
    frameCount = args->mFrames;
    filter = &gCurrentSkyContext->mColorFilter;
    if (filter != NULL) {
        filter->StartFade(startAlpha, goalAlpha, frameCount, 0x10000);
    }
    return 0;
}

BOOL IsColorFilterFadingSyscall(void) {
    CSkyColorFilter *filter;

    filter = &gCurrentSkyContext->mColorFilter;
    if (filter != NULL) {
        return (filter->mFlags & SKY_FILTER_FADE_DONE) == 0;
    }
    return FALSE;
}

s32 SetUnusedStringSyscall(s32 *args) {
    gCurrentSkyContext->SetUnusedString((void *) args[0]);
    return 0;
}

static inline void StoreSkyStartParams(u16 scriptIndex, s32 startX, s32 startY, s32 runsStartFunction) {
    struct SkyStartParams *params = &gSkyStartParams;

    if (startX < 0) {
        startX = params->mStartX;
        startY = params->mStartY;
    }
    params->SetSkyStart(scriptIndex, params->mPlayerKind, startX, startY, runsStartFunction);
}

s32 RequestSkySceneSyscall(RequestSkySceneSyscallArgs *args) {
    u16 scriptIndex = args->mScriptIndex;
    s32 runsStartFunction = args->mRunsStartFunction;
    s32 startX = args->mStartX;
    s32 startY = args->mStartY;
    CSkyContext *context = gCurrentSkyContext;

    context->mExitSceneId = SCENE_ID_SKY;
    StoreSkyStartParams(scriptIndex, startX, startY, runsStartFunction);
    context->mNextState = SKY_STATE_EXIT;
    return 0;
}
