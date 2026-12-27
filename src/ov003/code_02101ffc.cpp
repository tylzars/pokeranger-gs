#include "unk_plain_types.h"
#include "ov003/code_0210046c.h"
#include "ov003/code_0210eac0.h"
#include "code_0207178c.h"
#include "code_02071fe8.h"
#include "code_020727d4.h"
#include "fixed_vector_operations.h"
#include "main/code_02000b98.h"
#include "main/code_02003060.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "matrix_4x3_basic_2.h"
#include "ov003/code_020feb94.h"
#include "fx_mtx44.h"
#include "code_0207182c.h"
#include "fx_vec.h"
#include "ov003/code_02102428.h"
#include "ov003/code_021018e4.h"
#include "main/code_020646d4.h"
#include "main/code_02006ae4.h"
#include "main/code_0205341c.h"
#include "main/code_0205787c.h"
#include "main/code_02062d28.h"
#include "ov003/code_02116654.h"
#include "ov003/code_02116e04.h"
#include "ov003/code_0210b67c.h"
#include "ov003/code_02113810.h"
#include "ov003/code_02113aec.h"
#include "ov003/code_02114a34_ov003.h"
#include "ov003/code_02114dc4.h"
#include "main/code_02055f40.h"
#include "ov003/code_02104a44.h"
#include "main/code_02023108.h"
#include "ov003/code_021159bc.h"
#include "main/code_0200e724.h"
#include "main/code_02059f14.h"
#include "code_0207112c.h"
#include "ov003/code_020d18d8.h"
#include "ov003/code_021113a4.h"
#include "ov003/code_02111cf8.h"
#include "types.h"
#include "ov003/code_02114138.h"
#include "unk_virtuals.h"
#include "ov003/code_021011d4.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_020023ac.h"
#include "main/code_0200910c.h"
#include "main/code_02025fc4.h"
#include "main/code_02058300.h"
#include "main/code_020596a0.h"
#include "main/code_0205aab0.h"
#include "ov002/code_0211ccb8.h"
#include "ov003/code_02105720.h"
#include "ov003/code_0210cff4.h"
#include "ov003/code_0210f6c4.h"
#include "ov003/code_0210fc5c.h"
#include "ov003/code_0210f230.h"
#include "ov003/code_021122e0.h"
#include "main/code_02023f64.h"
#include "code_0208d024.h"
#include "main/code_02003ca0.h"
#include "main/code_02004398.h"
#include "main/code_02004774.h"
#include "main/code_02009e6c.h"
#include "main/code_0200ab40.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_0200fbcc.h"
#include "main/code_02011414.h"
#include "main/code_02012314.h"
#include "main/code_02013b3c.h"
#include "main/code_0201ab68.h"
#include "main/code_020218b4.h"
#include "main/code_0203e6e4.h"
#include "main/code_0204fea8.h"
#include "main/code_0205d0e8.h"
#include "main/code_020620e8.h"
#include "ov002/code_020d7cb4.h"
#include "ov002/code_020da1d0.h"
#include "ov002/code_020daedc.h"
#include "ov002/code_020e6f90.h"
#include "ov003/code_020d0c58.h"
#include "code_02069274.h"
#include "registers.h"
#include "main/scene_ids.h"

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
    result = MATH_Rand16_i(&gRandContext, range);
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

s32 IsColorFilterFadingSyscall(void) {
    CSkyColorFilter *filter;

    filter = &gCurrentSkyContext->mColorFilter;
    if (filter != NULL) {
        return (filter->mFlags & SKY_FILTER_FADE_DONE) == 0;
    }
    return 0;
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
    params->func_ov024_020d077c_inline(scriptIndex, params->mPlayerKind, startX, startY, runsStartFunction);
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
