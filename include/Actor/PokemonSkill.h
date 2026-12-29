#pragma once

#include "System/unk_plain_types.h"
#include "Field/FieldContext.h"
#include "Actor/ActorEffect.h"
#include "Graphics/LineBase.h"

struct ScriptBlock;

class IDrawableListener;
class CLineBase;
struct Segment;
class CCaptureCircle;
Vec2;
struct PokemonSkillScriptSlot;
class CPokemonSkill;
struct CPokemonSkillScriptManage;

struct PokemonSkillScriptSlot {
    PokemonSkillScriptSlot();
    ~PokemonSkillScriptSlot();

    /* 00 */ BOOL mIsReady;
    /* 04 */ CScriptData mScriptData;
};

// CCaptureStylerLine.mChargeLevel: the highest level the drawing and the power know; charging ends at 2
#define CAPTURE_STYLER_MAX_CHARGE_LEVEL 3

class CCaptureStylerLine : public CLineBase, public CDrawable {
public:
    struct LineSegment *FindRayHit(struct Segment *ray, s32 radius);
    BOOL UpdateColorAndLevelFrames();
    BOOL GetFirstPoint(struct Vec2 *out);
    void SetActorData(struct ActorData *actorData);
    BOOL FindSelfCrossing(struct Segment *segment);
    struct LineSegment *FindSegmentInCircle(struct Vec3 *circle);
    void CloseLoop(CCaptureCircle *circle);
    void CloseLinkedLoop(CCaptureCircle *circle);
    BOOL IsNearLineStart(struct Vec2 *point);
    void DrawNormal();
    void DrawCharged();
    void DrawHighCharged();
    void SetPaletteNumber(s32 paletteNumber);
    CCaptureStylerLine();
    virtual s32 GetLength();
    virtual ~CCaptureStylerLine();
    virtual void Init(s32 capacity);
    virtual void Release();
    virtual void AddPoint(s32 x, s32 y);
    virtual void Clear();
    virtual s32 ExtendTo(s32 x, s32 y, CCaptureCircle *circle, s32 *didClose);
    virtual s32 SetupDraw(s32 depth, struct Vec2 *position);
    virtual void SubmitDraw(IDrawableListener *listener);
    BOOL FindLinkedCrossing(struct Segment *segment, s32 otherCount);
    void TakeLoopSegments(struct Segment *outSegments);
    BOOL IsStillAtStart(struct Vec2 *point);
    BOOL IsFirstChargeLevel();
    BOOL IsNearFirstChargeStart(struct Vec2 *point);
    u32 GetLoopStartIndex();

    /* 3c */ u8 pad_3c[0x4];
    /* 40 */ s32 mCrossingPos;
    /* 44 */ s32 mLoopSegmentCount;
    /* 48 */ u8 mChargeLevel;
    /* 49 */ u8 mColorIndex;
    /* 4a */ u16 mLevelFrames;
    /* 4c */ BOOL mIsOwnLine;
    /* 50 */ s32 mMaxLength;
    /* 54 */ u16 mColor;
    /* 56 */ u8 pad_56[0x2];
    /* 58 */ s32 mPaletteNumber;
    /* 5c */ struct ActorData *mActorData;
    /* 60 */ class CCaptureStylerLine *mLinkedLine;
};

extern u16 gRepeatedSeqArcIndices[];
extern s32 gPokemonSkillScriptFileIds[];

s32 GetPokemonSkillScriptFileId(s32 scriptIndex);
BOOL IsRepeatedSeqArc(s32 seqArcIndex);
void RegisterPokemonSkillSyscalls(void);

extern class PokemonSkillDataTables gPokemonSkillDataTables;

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
