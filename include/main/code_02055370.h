#pragma once

#include "unk_plain_types.h"
#include "types.h"

struct Unk01ff8050B;
struct UnkS32x4;
class CPokemonSkill;
class CSkyCapturePokemon;

struct PokemonSkillEffectData {
    /* 00 */ s16 mStartScaleX;
    /* 02 */ s16 mStartScaleY;
    /* 04 */ s16 mMainScaleX;
    /* 06 */ s16 mMainScaleY;
    /* 08 */ s16 mEndScaleX;
    /* 0a */ s16 mEndScaleY;
    /* 0c */ u16 mStartGraphicNo;
    /* 0e */ u16 mMainGraphicNo;
    /* 10 */ u16 mEndGraphicNo;
    /* 12 */ u16 mLaunchGraphicNo;
    /* 14 */ u8 mStartHitRadius;
    /* 15 */ u8 mMainHitRadius;
    /* 16 */ u8 mStartPaletteNo;
    /* 17 */ u8 mMainPaletteNo;
    /* 18 */ u8 mEndPaletteNo;
    /* 19 */ u8 mLaunchPaletteNo;
    /* 1a */ s8 mStartHitOffsetX;
    /* 1b */ s8 mMainHitOffsetX;
    /* 1c */ s8 mStartHitOffsetY;
    /* 1d */ s8 mMainHitOffsetY;
    /* 1e */ u8 mSortKinds[2];
    /* 20 */ u8 mStartFadeKind;
    /* 21 */ u8 mEndFadeKind;
    /* 22 */ u8 mVramLayout;
    /* 23 */ u8 mShadowRadius;
};

BOOL DoesSkillMoveUser(CPokemonSkill *skill);
