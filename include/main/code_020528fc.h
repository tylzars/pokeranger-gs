#pragma once

#include "unk_plain_types.h"
#include "types.h"
#include "ov002/code_020d6408_types.h"
#include "main/code_02012fcc.h"
#include "main/code_02051c24.h"
#include "main/code_020524c8.h"
#include "main/code_020522c0.h"

struct ScriptBlock;

class IDrawableListener;
class CLineBase;
struct Segment;
class CCaptureCircle;
struct Unk01ff8050B;
Vec2;
struct PokemonSkillScriptSlot;
struct Unk020a1e78;
class CPokemonSkill;
struct CPokemonSkillScriptManage;

struct PokemonSkillScriptSlot {
    PokemonSkillScriptSlot();
    ~PokemonSkillScriptSlot();

    /* 00 */ BOOL mIsReady;
    /* 04 */ CScriptData mScriptData;
};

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
    virtual void AddPoint(s32 a1, s32 a2);
    virtual void Clear();
    virtual s32 ExtendTo(s32 a1, s32 a2, CCaptureCircle *circle, s32 *didClose);
    virtual s32 SetupDraw(s32 a1, struct Vec2 *a2);
    virtual void SubmitDraw(IDrawableListener *a1);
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
