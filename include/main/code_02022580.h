#pragma once

#include "main/code_02013730.h"
#include "unk_plain_types.h"
#include "types.h"
#include "ov002/code_020d6408_types.h"
#include "main/code_020023ac.h"
#include "main/code_02022000.h"
#include "main/code_02003ca0.h"
#include "main/code_02004398.h"
#include "main/code_02009e6c.h"
#include "main/code_0200910c.h"
#include "main/code_02012314.h"
#include "main/code_02023f64.h"
#include "main/code_02052d68.h"
#include "main/code_0202f9c8.h"
struct BackupManager;

class CCapturePokemon;

class IDrawableListener;
class ScreenFaders;
struct Unk01ff8050B;
struct ScriptBlock;
struct Unk02022610;
struct EnvEffectModelRow;
struct EnvEffectParamFile;
struct EnvEffectMaterial;
class CTexture;
struct EnvEffectQuad;
struct EnvEffectCorners {
    /* 00 */ s16 mTopLeftX;
    /* 02 */ s16 mTopLeftY;
    /* 04 */ s16 mBottomLeftX;
    /* 06 */ s16 mBottomLeftY;
    /* 08 */ s16 mBottomRightX;
    /* 0a */ s16 mBottomRightY;
    /* 0c */ s16 mTopRightX;
    /* 0e */ s16 mTopRightY;
};
struct EnvCacheSlot;
struct EnvTextureSlot;
struct EnvEffectModelFile;
class EnvEffectManage;
class EnvEffectParams;
class EnvEffectCache;
struct EnvEffectAnimRecord;
struct EnvEffectParamRecord;
struct EffectSprite;
struct EffectParticle;
struct CPokemonSkillScriptManage;
struct PokemonSkillScriptSlot;
struct PokemonSkillData;
struct PokemonSkillEffectData;
struct Unk020b61a4;
struct BackupScript;
class CEnvEffMassPrimBase;
class CPokemonSkill;
class CSkyCapturePokemon;
class CSkyActor;
class CCaptureActorDataManage;
struct Vec3;

class CEnvEffectPrimTri;
struct PrimTriDescription;
struct MassEmitterRow;
struct MassEmitterSetup;
struct AlphaRamp;
struct TexAnim;
// EnvEffectParamRecord.mAnimFlags
#define TEX_ANIM_LOOP 2
struct EnvEffectParamRecord {
    void InitFade(struct AlphaRamp *a1, s32 a2);
    void InitTexAnim(struct TexAnim *a1);
    /* 00 */ u8 mTextureGroup;
    /* 01 */ u8 mTextureNumber;
    /* 02 */ u8 mFrameCount;
    /* 03 */ u8 pad_03[0x1];
    /* 04 */ u8 mAnimFlags;
    /* 05 */ u8 pad_05[0x1];
    /* 06 */ u16 mDuration;
    /* 08 */ u8 mFrameDuration;
    /* 09 */ u8 mTexS;
    /* 0a */ u8 mTexT;
    /* 0b */ u8 mWidth;
    /* 0c */ u8 mHeight;
    /* 0d */ u8 mFadeInKind;
    /* 0e */ u8 mAlpha;
    /* 0f */ u8 mFadeOutKind;
    /* 10 */ u8 mFadeOutAlpha;
    /* 11 */ u8 mAnimIndex;
    /* 12 */ u8 mPivotMode;
    /* 13 */ u8 mMaxAlpha;
    /* 14 */ u8 mRed;
    /* 15 */ u8 mGreen;
    /* 16 */ u8 mBlue;
    /* 17 */ u8 mFadeOutAnimIndex;
    /* 18 */ u8 mWrapKind;
    /* 19 */ u8 pad_19[0x5];
    /* 1e */ s16 mRollDegrees;
    /* 20 */ s16 mRollPerFrame;
    /* 22 */ s16 mRotationYDegrees;
    /* 24 */ s16 mRotationXDegrees;
    /* 26 */ u8 mPulseKind;
    /* 27 */ u8 mSortsByY;
};

struct EnvEffectModelRow {
    /* 00 */ u8 pad_00[0xc];
    /* 0c */ u16 mModelIndex;
    /* 0e */ u8 mTextureIndex;
    /* 0f */ u8 mDrawOrderBase;
    /* 10 */ u8 mDrawOrderOffset;
    /* 11 */ u8 pad_11[0x7];
    /* 18 */ s32 mWidth;
    /* 1c */ s32 mHeight;
};

// The key and value of one pool slot; each pool gives the value its own type.
struct EnvCacheSlot {
    /* 0 */ s32 mFileId;
    /* 4 */ void *mData;
};

struct EnvTextureSlot {
    /* 0 */ s32 mFileId;
    /* 4 */ class CTexture *mTexture;
};

struct EnvPaletteSlot {
    /* 0 */ s32 mFileId;
    /* 4 */ struct TexturePalette *mTexturePalette;
};

struct EnvFileSlot {
    /* 0 */ s32 mFileId;
    /* 4 */ class CBinaryFile *mFile;
};

struct EnvActorDataSlot {
    /* 0 */ s32 mFileId;
    /* 4 */ struct ActorData *mActorData;
};

struct EnvEffectParamFile {
    /* 00 */ u8 pad_00[0x10];
    /* 10 */ struct EnvEffectParamRecord mRecords[1];
};

// The second table of each pair.
struct EnvEffectAnimFile {
    /* 00 */ u8 pad_00[0x10];
    /* 10 */ struct EnvEffectAnimRecord mRecords[1];
};

struct EnvEffectModelFile {
    /* 00 */ u16 mRowCount;
    /* 02 */ u8 pad_02[0x6];
    /* 08 */ s32 mEntryCount;
    /* 0c */ u8 pad_0c[0x4];
    /* 10 */ struct EnvEffectModelRow mRows[1];
};

struct Unk020b61a4 {
    /* 00 */ u8 pad_00[0x54];
    /* 54 */ s32 mUnk_54;
};

class EnvEffectParamsBase {
public:
    void Init();

    /* 00 */ u16 mParamIndex;
    /* 02 */ u16 mEffectId;
    /* 04 */ u16 mDuration;
// set, never read
    /* 06 */ u16 mUnused06;
    /* 08 */ u16 mHeight;
    /* 0a */ u16 mAngle;
// never used: only copied into CEnvEfParamPrim::mUnused11E
    /* 0c */ u16 mUnused0C;
    /* 0e */ u16 mStartDelay;
    /* 10 */ u16 mTravelFrames;
    /* 12 */ u16 mWeather;
    /* 14 */ u16 mUnk_14;
    /* 18 */ s32 mSpeed;
    /* 1c */ s32 mScaleX;
    /* 20 */ s32 mScaleY;
    /* 24 */ s32 mEmitSpeed;
    /* 28 */ s32 mUnk_28;
    /* 2c */ BOOL mSortsByY;
    /* 30 */ s32 mDrawOrder;
    /* 34 */ struct EnvEffectPoint mPosition;
    /* 3c */ struct EnvEffectPoint mEndPosition;
    /* 44 */ struct EnvEffectPoint mUnk_44;
    /* 4c */ struct EnvEffectPoint mUnk_4c;
    /* 54 */ s32 mRepeatMode;
    /* 58 */ s32 mFlipMode;
    /* 5c */ s32 mPolygonId;
    /* 60 */ s32 mFlipFlags;
    /* 64 */ u16 mInterval;
    /* 66 */ u16 mIntervalSpread;
// set, never read
    /* 68 */ u16 mUnused68;
// set, never read
    /* 6a */ u16 mUnused6A;
    /* 6c */ u16 mInstanceIndex;
    /* 6e */ u16 mSpreadX;
    /* 70 */ u16 mSpreadY;
// set, never read
    /* 72 */ u16 mUnused72;
// set, never read
    /* 74 */ u16 mUnused74;
    /* 76 */ u16 mColor;
    /* 78 */ class CSkyActor *mActor;
};

class EnvEffectParams : public EnvEffectParamsBase {
public:
    EnvEffectParams() {
        Init();
    }
};

struct EnvEffectMaterial {
    /* 000 */ CTexture *mTexture;
    /* 004 */ struct TexturePalette *mTexturePalette;
    /* 008 */ s32 mRepeatMode;
    /* 00c */ s32 mFlipMode;
    /* 010 */ s32 mPaletteIndex;
    /* 014 */ s32 mPolygonId;
    /* 018 */ s32 mAlpha;
    /* 01c */ s32 mPolygonFlags;
    /* 020 */ u16 mColor;
};

struct EnvEffectQuad {
// set, never read
    /* 00 */ u16 mUnused00;
// set, never read
    /* 02 */ u16 mUnused02;
    /* 04 */ s16 mBufferSize;
    /* 06 */ s16 mFlipFlags;
    /* 08 */ s16 mTexT;
    /* 0a */ s16 mTexS;
    /* 0c */ s16 mWidth;
    /* 0e */ s16 mHeight;
    /* 10 */ u16 mTextureWidth;
    /* 12 */ u16 mTextureHeight;
// set, never read
    /* 14 */ s32 mUnused14;
// set, never read
    /* 18 */ s32 mUnused18;
};

struct ScaleAnim {
    s32 AdvanceUniform(s32 a1);
    void AdvanceRandomly(s32 a1);
    s32 AdvanceBoth();
    s32 AdvanceAccelerated();
    /* 00 */ struct ScaleAnimState mValues;
    /* 20 */ s32 mMaxScaleX;
    /* 24 */ s32 mMinScaleX;
    /* 28 */ s32 mMaxScaleY;
    /* 2c */ s32 mMinScaleY;
    /* 30 */ s32 mAccelerationY;
    /* 34 */ s32 mSpeedY;
    /* 38 */ s32 mMaxSpeed;
    /* 3c */ s32 mMaxSpeedY;
};

// AlphaRamp.mMode
#define ALPHA_RAMP_HOLD 0
#define ALPHA_RAMP_RISE 1
#define ALPHA_RAMP_FALL 2
#define ALPHA_RAMP_PULSE_START_RISING 3
#define ALPHA_RAMP_PULSE_START_FALLING 4
#define ALPHA_RAMP_PULSE_RISING 5
#define ALPHA_RAMP_PULSE_FALLING 6
struct AlphaRamp {
    s32 Advance(s32 a1);
    /* 0 */ u8 mPresetIndex;
    /* 1 */ u8 mMode;
// never used: only zeroed and copied from one ramp to another
    /* 2 */ u16 mUnused02;
    /* 4 */ u16 mAlpha;
    /* 6 */ s16 mGoalLevel;
    /* 8 */ s16 mLevel;
    /* a */ s16 mLevelPerFrame;
};

// SetRectAndPivot pivotMode: the pivot height
#define ENV_PIVOT_CENTER 0
#define ENV_PIVOT_BOTTOM 1
#define ENV_PIVOT_TOP 2
// EnvEffectQuad.mFlipFlags
#define ENV_QUAD_FLIP_S 2
#define ENV_QUAD_FLIP_T 4
class CEnvEffectBase : public CDrawable {
public:
    void SetFollowsCamera(s32 a1);
    void InitMaterial(struct EnvEffectMaterial *a1);
    void BuildQuad(struct EnvEffectQuad *a1, s32 a2);
    void SetTexture(CTexture *a1, struct TexturePalette *a2);
    void SetRectAndPivot(s32 a1, s32 a2, s32 a3, s32 a4, u8 a5);
    CEnvEffectBase();
    virtual ~CEnvEffectBase();
    virtual s32 SetupDraw(s32 a1, struct Vec2 *a2);
    virtual void SubmitDraw(IDrawableListener *a1);
    virtual s32 GetEffectId();
    virtual void SetEffectId(s32 a1);
    virtual void Reset();
    virtual void Setup(void *a1);
    virtual void Update(u32 a1);
    virtual void Release();
    virtual void SetPosition(struct Vec2 *a1, s32 a2);
    virtual void SetScale(struct Vec2 *a1, s32 a2);
    virtual void SetAlpha(s32 a1, s32 a2);
    virtual void SetAngle(s32 a1, s32 a2);
    virtual void SetAngleX(s32 a1);
    virtual void SetAngleY(s32 a1);
    virtual void SetAngleZ(s32 a1);
    virtual void SetEnabled(s32 a1);
    virtual void SetVisible(s32 a1, s32 a2);
    virtual void Start();
    virtual void Stop();
    virtual void SetParams(class EnvEffectParams *a1);
    virtual s32 IsDone();
    virtual void FadeIn(s32 a1);
    virtual void FadeOut(s32 a1);
    virtual s32 SetLensFlareKind(s32 a1, s32 a2);
    virtual void SetColor(s32 a1, s32 a2, s32 a3);
    void BuildMaterial(struct EnvEffectMaterial *a1);
    void InitQuad(struct EnvEffectQuad *a1, s32 a2);
    s32 AdvanceScaleAnim(struct ScaleAnimState *a1);
    s32 AdvanceLevelRamp(struct AlphaRamp *a1, BOOL a2);

    /* 0c */ BOOL mIsDone;
    /* 10 */ BOOL mVisible;
    /* 14 */ BOOL mEnabled;
    /* 18 */ BOOL mFollowsCamera;
    /* 1c */ void *mMaterialList;
    /* 20 */ const struct EnvEffectCorners *mCornerOffsets;
    /* 24 */ s32 mMaterialListSize;
    /* 28 */ void *mQuadLists[5];
    /* 3c */ s32 mQuadListSizes[5];
    /* 50 */ s32 mQuadListIndex;
// set, never read
    /* 54 */ s32 mUnused54;
    /* 58 */ s32 mDepthCount;
    /* 5c */ u8 pad_5c[0x14];
    /* 70 */ s32 mCounter;
    /* 74 */ s32 mTimer;
    /* 78 */ s32 mInstanceIndex;
    /* 7c */ s32 mEffectId;
    /* 80 */ s32 mTextureWidth;
    /* 84 */ s32 mTextureHeight;
    /* 88 */ s32 mX;
    /* 8c */ s32 mY;
    /* 90 */ s32 mWidth;
    /* 94 */ s32 mHeight;
    /* 98 */ s16 mPivotX;
    /* 9a */ s16 mPivotY;
    /* 9c */ u16 mMaxAlpha;
    /* 9e */ u16 mAlpha;
    /* a0 */ CTexture *mTexture;
    /* a4 */ struct TexturePalette *mTexturePalette;
    /* a8 */ struct EnvEffectMaterial mMaterial;
};

// EnvEffectCache::FindSlot cacheKind: which of the four slot tables
#define ENV_CACHE_TEXTURE 0
#define ENV_CACHE_PALETTE 1
#define ENV_CACHE_FILE 2
#define ENV_CACHE_ACTOR_DATA 3
class EnvEffectCache {
public:
    EnvEffectCache();
    ~EnvEffectCache();
    CTexture *GetTexture(s32 a1);
    struct TexturePalette *GetPalette(s32 a1);
    struct EnvEffectModelFile *GetFileData(s32 a1);
    void Setup(s32 a1, s32 a2);
    void ReleaseAllWrapper();
    void ReleaseAll();
    void *GetActorData(s32 a1);
    s32 FindSlot(s32 a1, s32 a2);
    void FreeActorDataSlot(s32 a1);
    BOOL LoadTexture(s32 a1);
    s32 LoadTextureAsync(s32 a1);
    BOOL FinishTextureLoad(s32 a1);
    BOOL LoadPalette(s32 a1);
    s32 LoadPaletteAsync(s32 a1);
    BOOL FinishPaletteLoad(s32 a1);
    BOOL LoadBinaryFile(s32 a1);
    BOOL LoadActorData(s32 a1);
    void FreeTexture(s32 a1);
    void FreePalette(s32 a1);
    void FreeBinaryFile(s32 a1);
    void FreeTextureSlot(s32 a1);
    void FreePaletteSlot(s32 a1);
    void FreeFileSlot(s32 a1);
    class CActor *TakeActor();
    void DeleteActorData(struct ActorData *a1);

    /* 000 */ CNCGRFile mCharFile;
    /* 01c */ CNCLRFile mPaletteFile;
    /* 038 */ struct EnvTextureSlot mTextureSlots[24];
    /* 0f8 */ u8 pad_f8[0x8];
    /* 100 */ struct EnvPaletteSlot mPaletteSlots[24];
    /* 1c0 */ struct EnvFileSlot mFileSlots[16];
    /* 240 */ struct EnvActorDataSlot mActorDataSlots[4];
    /* 260 */ CActorDataManage mActorDataManage;
    /* 298 */ CActorManage mActorManage;
    /* 2ac */ u16 mUsedActorCount;
    /* 2ae */ u16 mActorCount;
    /* 2b0 */ class CActor *mPreparedActors[20];
};

struct ActorEmitter {
    /* 00 */ BOOL mIsActive;
// set, never read
    /* 04 */ s32 mUnused04;
    /* 08 */ u16 mAngle;
// set, never read
    /* 0a */ u16 mUnused0A;
    /* 0c */ s32 mSpeed;
    /* 10 */ CActor *mActor;
};

struct MapEmitterPlacement;
struct MapEmitPrimPlacement;
struct ZeroedEnvParticleSetup;
class EnvEffectManage {
public:
    EnvEffectManage();
    ~EnvEffectManage();
    void Update(s32 a1);
    s32 AddParamPrim(EnvEffectParams *a, s32 b);
    BOOL AddEmitterForEffect(EnvEffectParams *a);
    s32 AddMapParamPrim(EnvEffectParams *a);
    s32 AddEmitter(s32 a, EnvEffectParams *b);
    CEnvEffectBase *CreateEffect(s32 a, EnvEffectParams *b, s32 c);
    CEnvEffectBase *CreateEffectInstance(s32 a, s32 b);
    void FillEffectSetup(s32 a, struct EnvParticleSetup *b);
    s32 AddPresetParamPrim(s32 a, EnvEffectParams *b, s32 c, s32 d);
    CEnvEffectBase *CreateFilter(s32 a);
    void LoadWeatherEffects(s32 a1, s32 a2);
    void LoadBaseEffects();
    void LoadWaterEffects();
    s32 AddPresetParamPrimWrapper(s32 a1, EnvEffectParams *a2, s32 a3);
    CEnvEffectPrimTri *CreatePrimTri(struct PrimTriDescription *a1);
    void SetupEffectTexture(s32 a1, s32 a2);
    s32 AddMassEmitter(s32 a1, s32 a2, s32 a3);
    const struct MassEmitterRow *FillMassEmitterParams(s32 a1, struct MassEmitterSetup *a2);
    void SpawnWithParams(s32 a1, s32 a2);
    void SetSpawnTiming(u32 interval, s32 duration);
    void SetLensFlareKind(s32 a1, s32 a2);
    void AddEffectAt(s32 a1, s32 a2, s32 a3, class CSkyActor *a4, s32 a5);
    void AddEffectAtWrapper(s32 a1, s32 a2, s32 a3, s32 a4);
    s32 LoadEffectTextureAsync(s32 a1);
    s32 AddEffectWrapper(s32 a1, s32 a2);
    s32 AddEffect(s32 a1);
    s32 SpawnEffect(EnvEffectParams *a1);
    s32 LoadEffectFiles(s32 a1);
    void SetSlotDrawOrder(s32 a1, s32 a2, s32 a3);
    s32 IsSlotDone(s32 a1, s32 a2);
    void SetEffectDrawOrder(s32 a1, s32 a2, s32 a3);
    void SetEffectVisible(s32 a1, s32 a2, s32 a3);
    void SetEffectAxisAngle(s32 a1, s32 a2, s32 a3, s32 a4);
    void SetEffectAngleX(s32 a1, s32 a2, s32 a3);
    void SetEffectAngleY(s32 a1, s32 a2, s32 a3);
    void StartEffect(s32 a1, s32 a2);
    void StopEffect(s32 a1, s32 a2);
    s32 FindEffectSlot(s32 a1, s32 a2, s32 a3);
    void SetParamPrimRunning(s32 a1, s32 a2, s32 a3);
    void ReleaseAll();
    void SetSlotPosition(s32 a1, s32 a2, void *a3);
    void SetEffectAlpha(s32 a1, s32 a2, s32 a3);
    void SetEffectAngle(s32 a1, s32 a2, s32 a3);
    void SetEffectRunning(s32 a1, s32 a2, s32 a3);
    void SetEffectParams(s32 a1, u32 a2, class EnvEffectParams *a3);
    void SetEffectPosition(s32 a1, void *a2, s32 a3);
    void SetEffectScale(s32 a1, struct Vec2 *a2, s32 a3);
    void SetSpawnPoints(struct Vec2 a1, struct Vec2 a2);
    void SpawnBetween(s32 a1, struct Vec2 a2, struct Vec2 a3, s32 a4);
    void SetEffectColor(u32 a1, s32 a2, s32 a3, s32 a4, s32 a5);
    void LoadMapEffects(FieldMapParams *a1);
    s32 AddEffectInstance(s32 a1, s32 a2);
    BOOL IsEffectTextureLoaded(s32 a1);
    void SetSpawnScale(s32 a1, s32 a2);
    s32 SpawnEffectParts(EnvEffectParams *a1);
    void AddWeather(s32 a1, s32 a2, s32 a3);
    void AddMapPlacements(s32 a1);
    void AddMapEmitter(const struct MapEmitterPlacement *a1, struct PointS16 *a2);
    void LoadMapTextures(s32 a1);
    void AddActorEmitter(CActor *a1, s32 a2, u16 a3, u16 a4, s32 a5);
    void RemoveActorEmitter(CActor *a1);
    void UpdateActorEmitter(s32 a1);
    void SetSlotAlpha(s32 a1, s32 a2, s32 a3);
    void SetSlotScale(s32 a1, s32 a2, s32 a3, s32 a4);
    void AddEmitPrim(const struct MapEmitPrimPlacement *a1, struct PointS16 *a2);
    void InitPools();
    s32 FindFreeSlot();
    void SetEffectAngleZ(s32 a1, s32 a2, s32 a3);
    void AddDrawables();
    s32 SetupEffectFiles(struct ZeroedEnvParticleSetup *a1, s32 a2, s32 a3);
    void *GetEffectActorData(s32 a1);
    void FreeEffectTexture(s32 a1);
    void ResetSpawnParams();
    s32 GetTextureFileId(struct EnvEffectParamRecord *a1);

    /* 000 */ CEnvEffectBase *mEffects[32];
    /* 080 */ s32 mEffectIds[32];
    /* 100 */ class CEnvEfParamPrim *mParamPrims[84];
    /* 250 */ s32 mParamPrimIds[84];
    /* 3a0 */ class CEnvEffectEmitterBase *mMapEmitters[20];
// set, never read
    /* 3f0 */ s32 mAddedMapEmitterCount;
    /* 3f4 */ class CEnvEffectEmitterBase *mEmitters[20];
    /* 444 */ s32 mEmitterIds[20];
// set, never read
    /* 494 */ s32 mUnused494;
    /* 498 */ struct ActorEmitter mActorEmitters[4];
    /* 4e8 */ EnvEffectCache mCache;
// the effect of id 0xf1, also moved by SetEffectPosition; always NULL, CreateEffectInstance makes none for 0xf1
    /* 7e8 */ class CEnvEffectBase *mFollowerEffect;
    /* 7ec */ u8 mEmitsParticles;
// only ever 1: at 0, emitter 0x10c and prim 0x10b would keep updating while mEmitsParticles is FALSE
    /* 7ed */ u8 mCanStopParticles;
    /* 7ee */ u8 mIsFadeOutRequested;
    /* 7ef */ u8 mIsFadeInRequested;
// set, never read
    /* 7f0 */ CCapturePokemon *mFadeRequestValue;
// set, never read
    /* 7f4 */ s32 mLensFlareKind;
    /* 7f8 */ EnvEffectParamsBase mSpawnParams;
    /* 874 */ struct EnvEffectParamFile *mParamTable;
    /* 878 */ struct EnvEffectParamFile *mMapParamTable;
    /* 87c */ struct EnvEffectAnimFile *mAnimTable;
    /* 880 */ struct EnvEffectAnimFile *mMapAnimTable;
    /* 884 */ struct EnvEffectParamFile *mEmitterTable;
// set, never read
    /* 888 */ s32 mUnused888;
// set, never read
    /* 88c */ s32 mUnused88C;
// set, never read
    /* 890 */ s32 mUnused890;
// set, never read
    /* 894 */ s32 mUnused894;
// set, never read
    /* 898 */ s32 mUnused898;
// set, never read
    /* 89c */ s32 mUnused89C;
// set, never read
    /* 8a0 */ s32 mUnused8A0;
};

class CEnvEffMassPrimBase : public CEnvEffectBase {
public:
    CEnvEffMassPrimBase();
    virtual void SetEffectId(s32 a1) {
        mEffectId = a1;
    }
    virtual void Release();
    virtual void FadeIn(s32 a1);
    virtual void FadeOut(s32 a1);
    virtual void InitParticles(s32 a1);
    virtual void func_v28() = 0;
    virtual void Advance() = 0;
    void InitPartMaterialAndQuad(s32 a1, struct EnvEffectParamRecord *a2);
    void StartFade(s32 a1, s32 a2);
    s32 AdvanceFade();
    void ResetFade();
    void SetPartSizeAndPivot(s32 a1, s32 a2, s32 a3, u8 a4);
    void SetPartTexture(s32 a1, CTexture *a2, struct TexturePalette *a3);
    void InitMaterialAndQuad(struct EnvEffectParamRecord *a1);

    /* 0cc */ struct EnvEffectQuad mQuad;
    /* 0e8 */ BOOL mIsFadedIn;
    /* 0ec */ s32 mUnk_ec;
    /* 0f0 */ s32 mState;
    /* 0f4 */ s32 mUpdateFrames;
    /* 0f8 */ struct EnvEffectParamRecord *mParamRecord;
    /* 0fc */ struct EnvEffectAnimRecord *mAnimRecord;
    /* 100 */ s32 mUnk_100;
    /* 104 */ struct EnvEffectParamRecord *mParamRecords[4];
    /* 114 */ struct EnvEffectAnimRecord *mAnimRecords[4];
    /* 124 */ struct ScaleAnim mScaleAnim;
    /* 164 */ struct AlphaRamp mAlphaRamp;
    /* 170 */ BOOL mIsPlaced;
    /* 174 */ s32 mParticleCount;
    /* 178 */ s32 pad_178[2];
    /* 180 */ s32 mUnk_180;
    /* 184 */ s32 mWrapCheckFrames;
    /* 188 */ u8 pad_188[0x8];
    /* 190 */ s32 mViewX;
    /* 194 */ s32 mViewY;
    /* 198 */ struct EffectParticle *mParticles;
    /* 19c */ struct EffectSprite *mParticleSprites;
    /* 1a0 */ CTexture *mTextures[5];
    /* 1b4 */ struct TexturePalette *mTexturePalettes[5];
    /* 1c8 */ s32 mTextureWidths[5];
    /* 1dc */ s32 mTextureHeights[5];
    /* 1f0 */ u8 pad_1f0[0x28];
    /* 218 */ s32 mWidths[5];
    /* 22c */ s32 mHeights[5];
    /* 240 */ s16 mPivotXs[5];
    /* 24a */ s16 mPivotYs[5];
    /* 254 */ s32 mFixedPivotXs[5];
    /* 268 */ s32 mFixedPivotYs[5];
    /* 27c */ struct EnvEffectMaterial mMaterials[5];
    /* 330 */ struct EnvEffectQuad mQuads[5];
    /* 3bc */ struct AlphaRamp mFade;
    /* 3c8 */ struct Vec2 mUnk_3c8;
};

struct FieldMapDataRow;
FieldMapParams;

class CFieldMapDataManage {
public:
    CFieldMapDataManage();
    ~CFieldMapDataManage();
    void Load();
    struct FieldMapDataRow *GetRow(s32 a1);
    void JumpToChapterStart(s32 a1);
    virtual void ReadMapData(s32 a1, s32 a2, struct FieldMapParams *a3);

    void func_ov002_020d1cec_inline(s32 a1, FieldMapParams *a2) {
        ReadMapData(a1, -1, a2);
    }

    /* 04 */ s32 mRows;
    /* 08 */ s32 mRowCount;
    /* 0c */ CCsv2BinData mFile;
};

extern struct Unk020b61a4 data_020b61a4;
extern BackupScript gBackupScript;

extern EnvEffectManage gEnvEffectManage;

void EnableScreenFaders(void);
void DisableScreenFaders(void);
