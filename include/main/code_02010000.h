#pragma once

#include "unk_plain_types.h"
#include "main/code_02012000.h"
#include "main/code_02012764.h"
#include "types.h"
#include "main/code_02013730.h"
#include "main/code_02012214.h"
#include "main/code_02012314.h"
#include "code_02072fbc.h"

class CTextureBase;

struct Unk01ff8050B;
struct Unk02010a20T;
struct Unk02056c88Y {
    /* 0 */ s32 mUnk_00[3];
};

class CActor;
struct ActorData;
struct ActorAnim;

#include "fx_sincos.h"

class IDrawableListener;

class CCaptureActorDataManage;
// Height an actor is drawn at, driven by a jump, an even change, an accelerated change or an ease.
class HeightMotion {
public:
    HeightMotion() : mFlags(0), mBaseHeight(0), mOffset(0) {}
    void StartJump(s32 a1, s32 a2, s32 a3);
    void StartFall(s32 a1, s32 a2);
    void StartAccelerated(s32 a1, s32 a2, s32 a3, s32 a4);
    void StartLinear(s32 a1, s32 a2, s32 a3);
    void StartEase(s32 a1, s32 a2, s32 a3);
    void Advance(s32 a1);
    void ReverseJump();

    BOOL func_ov002_020e71a8_inline() {
        return (mFlags & 0x80000000) != 0;
    }

    /* 00 */ u32 mFlags;
    /* 04 */ s32 mBaseHeight;
    /* 08 */ s32 mOffset;
    /* 0c */ s32 mFrameCount;
    /* 10 */ s32 mFrames;
    /* 14 */ s32 mStartOrPeakHeight;
    /* 18 */ s32 mEndHeight;
    /* 1c */ s32 mSweepAngle;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mSpeed;
    /* 2c */ s32 mAcceleration;
};

class CActor {
public:
    class CDrawImp : public CDrawable {
    public:
        CDrawImp(CActor *a1)
            : mActor(a1), mX(0), mY(0), mScaleX(0x1000), mScaleY(0x1000), mAlpha(0x1f), mPaletteNumber(-1), mCell(0),
              mPlainCell(0), mVramBlock(0), mColor(0x7fff), mOutlineColor(0x7fff), mDrawFlags(0), mOwnsTexture(0),
              mPolygonId(0) {
            mAngle = 0;
            mSin = FX_SinCosTable_[(mAngle >> 4) * 2];
            mCos = FX_SinCosTable_[(mAngle >> 4) * 2 + 1];
            for (s32 i = 0; i < 8; i++) {
                mAfterimageX[i] = 0;
                mAfterimageY[i] = 0;
            }
            ClearAfterimages();
        }
        virtual ~CDrawImp() {}
        virtual s32 func_v2(s32 a1, struct Unk020031ac *a2);
        virtual void func_v3(IDrawableListener *a1);
        void func_ov003_0210a200_inline(u16 a1) {
            mAngle = a1;
            mSin = FX_SinCosTable_[(mAngle >> 4) * 2];
            mCos = FX_SinCosTable_[(mAngle >> 4) * 2 + 1];
        }
        void SetupTexture(u32 a1, class CTextureVramBlock *a2);
        void ReleaseTexture();
        s32 TransferCellChars(void *a1, CTextureBase *a2);
        void StartAfterimages(s32 a1, s32 a2, s32 a3, s32 a4);
        void StopAfterimages(s32 a1);
        void ClearAfterimages();
        void SetOutline(s32 a1);
        void ClearOutline();
        void SetSolidColor(s32 a1);
        void ClearSolidColor();
        void UpdateDrawParams(s32 a1, s32 a2, s32 a3, class CActorDLCell *a4, class CActorDLCell *a5, s32 a6);

        inline void ClearAfterimages_inline(s32 a1) {
            mAngle = a1;
            mSin = FX_SinCosTable_[(mAngle >> 4) * 2];
            mCos = FX_SinCosTable_[(mAngle >> 4) * 2 + 1];
        }

        /* 0c */ CActor *mActor;
        /* 10 */ s32 mX;
        /* 14 */ s32 mY;
        /* 18 */ s32 mScaleX;
        /* 1c */ s32 mScaleY;
        /* 20 */ u8 mAlpha;
        /* 21 */ s8 mPaletteNumber;
        /* 22 */ u16 mAngle;
        /* 24 */ s32 mSin;
        /* 28 */ s32 mCos;
        /* 2c */ class CActorDLCell *mCell;
        /* 30 */ class CActorDLCell *mPlainCell;
        /* 34 */ class CTextureVramBlock *mVramBlock;
        /* 38 */ u16 mColor;
        /* 3a */ u16 mOutlineColor;
        /* 3c */ s32 mDrawFlags;
        /* 40 */ s32 mAfterimageX[8];
        /* 60 */ s32 mAfterimageY[8];
        /* 80 */ s8 mAfterimageInterval;
        /* 81 */ s8 mAfterimageIntervalFrames;
        /* 82 */ s8 mAfterimageCount;
        /* 83 */ s8 mAfterimageGoalCount;
        /* 84 */ u16 mAfterimageColor;
        /* 86 */ u16 mTintColor;
        /* 88 */ u8 mTintAlpha;
        /* 89 */ u8 mOwnsTexture;
        /* 8a */ s8 mPolygonId;
    };

    CActor()
        : mEnabled(0), mUsesAngleSnap(0), mUnk_08(-1), mAnimId(0), mAnim(0), mAnimSpeed(0x1000),
          mTransferredCellIndex(-1), mData(0), mFacingMode(0), mFacingAngle(0), mUsesFixedSortKey(0), mSortOffsetY(0),
          mFixedSortKey(0), mAlpha(0x1f), mElapsedFrames(1), mDrawImp(this) {}
    virtual ~CActor();
    virtual void func_v2(s32 a1);
    virtual void func_v3();
    virtual void func_v4();
    virtual void func_v5(s32 a1, s32 a2);
    virtual void Enable();
    virtual void Disable();
    virtual void SetPositionAndHeight(s32 a1, s32 a2, s32 a3);
    virtual void SetPositionXY(s32 a1, s32 a2);
    virtual void SetPosition(Unk020031ac *a1);
    virtual Unk020031ac *GetPosition();
    virtual void StartMoveBySpeed(Unk020031ac *a1, s32 a2);
    virtual s32 IsMoving();
    virtual s32 IsMoveDone();
    virtual void SetSolidColor(s32 a1);
    virtual void ClearSolidColor();
    virtual void SetColor(s32 a1);
    virtual s32 GetColor();
    virtual void SaveState(struct Unk02010a20T *a1);
    virtual void RestoreState(struct Unk02010a20T *a1);
    virtual s32 GetSortKey();
    void SetData(struct ActorData *a1, class CTextureVramBlock *a2);
    void RestartAnim();
    void SetFacingAngle(s32 a1);
    void func_02053858_inline2(u16 a1) {
        mDrawImp.mAngle = a1;
        mDrawImp.mSin = FX_SinCosTable_[(mDrawImp.mAngle >> 4) * 2];
        mDrawImp.mCos = FX_SinCosTable_[(mDrawImp.mAngle >> 4) * 2 + 1];
    }
    void func_02053858_inline5(s32 a1, s32 a2) {
        mMover.mCenterX = a1;
        mMover.mCenterY = a2;
    }
    void func_02053858_inline4(s32 a1, s32 a2) {
        mDrawImp.mScaleX = a1;
        mDrawImp.mScaleY = a2;
    }
    BOOL HasAnim(u32 a1);
    void SetFacingMode(s32 a1, CActor *a2);

    BOOL func_ov026_020e19e8_inline() {
        return mAnimPlayer.mCommandPos != 0;
    }

    void func_ov002_020f63c8_inline(s32 a1, s32 a2) {
        mDrawImp.mScaleX = a1;
        mDrawImp.mScaleY = a2;
    }
    void SetFacingToPoint(Unk020031ac *a1);
    void func_ov028_020db290();
    s32 func_ov002_020f5544();

    /* 004 */ u32 mEnabled : 1;
    /* 004 */ u32 mUsesAngleSnap : 1;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mAnimId;
    /* 010 */ struct ActorAnim *mAnim;
    /* 014 */ s32 mAnimSpeed;
    /* 018 */ s32 mTransferredCellIndex;
    /* 01c */ struct ActorData *mData;
    /* 020 */ CellAnimPlayer mAnimPlayer;
    /* 0b0 */ Mover mMover;
    /* 0f0 */ HeightMotion mHeightMotion;
    /* 120 */ s32 mFacingMode;
    /* 124 */ u16 mFacingAngle;
    /* 126 */ u8 pad_126[0x2];
    /* 128 */ BOOL mUsesFixedSortKey;
    /* 12c */ s32 mSortOffsetY;
    /* 130 */ s32 mFixedSortKey;
    /* 134 */ struct Unk020031ac mMoveDirection;
    /* 13c */ s32 mAlpha;
    /* 140 */ class CActor *mFacingTarget;
    /* 144 */ s32 mElapsedFrames;
    /* 148 */ CDrawImp mDrawImp;
};

struct UnkStruct_020507c0B {
    /* 0 */ s32 mUnk_00;
    /* 4 */ u16 mUnk_04;
};

struct UnkStruct_020507c0C {
    /* 0 */ s32 mUnk_00;
    /* 4 */ Unk020031ac mUnk_04;
    /* c */ u16 mUnk_0c;
};

struct UnkStruct_020507c0D {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ u16 mUnk_08;
    /* a */ u16 mUnk_0a;
};

struct UnkStruct_020507c0F {
    /* 00 */ u8 pad_00[0x14];
    /* 14 */ u16 mUnk_14;
};

struct UnkStruct_020507c0G {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ u8 pad_0c[0x8];
    /* 14 */ s32 mUnk_14;
    /* 18 */ u16 mUnk_18;
    /* 1a */ s16 mUnk_1a;
};

struct Unk0205103cC {
    /* 00 */ u8 pad_00[0x8];
    /* 08 */ u16 mUnk_08;
};

struct Unk0205103cD {
    /* 00 */ u8 pad_00[0x8];
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ u16 mUnk_14;
    /* 16 */ u16 mUnk_16;
};

struct Unk0205103cE {
    /* 00 */ u8 pad_00[0xc];
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
};

struct Unk0205103cF {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ u16 mUnk_0c;
    /* 0e */ u16 mUnk_0e;
};

struct UnkStruct_020507c0E {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u16 mUnk_10;
};

union UnkStruct_020507c0H {
    s32 mUnk_00;
    UnkStruct_020507c0B mUnk_00_1;
    UnkStruct_020507c0C mUnk_00_2;
    UnkStruct_020507c0D mUnk_00_3;
    UnkStruct_020507c0E mUnk_00_4;
    UnkStruct_020507c0F mUnk_00_5;
    UnkStruct_020507c0G mUnk_00_6;
    struct Unk0205f634 mUnk_00_7;
    struct Unk0205103cC mUnk_00_8;
    struct Unk0205103cD mUnk_00_9;
    struct Unk0205103cE mUnk_00_10;
    struct Unk0205103cF mUnk_00_11;
};

class CActorEffect : public CActor {
public:
    void func_02050b60();
    void func_02050b9c();
    void func_02050c00(s32 a1);
    s32 func_02050f2c();
    void func_02051a1c();
    void func_0205167c(s32 a1);
    void func_02051c24();
    void func_02051794(void *a1);
    void func_020517b0(void *a1);
    void func_020517cc(void *a1);
    CActorEffect();
    virtual ~CActorEffect();
    virtual void func_v2(s32 a1);
    virtual void func_v3();
    virtual s32 func_v22(s32 a1, s32 a2, s32 a3);
    virtual s32 func_v23(s32 a1);
    virtual void func_v24();
    virtual void func_v25(s32 a1);
    virtual void func_v26();
    virtual void func_v27();
    s32 func_02051784(s32 a1, struct ActorData *a2);
    void func_0205209c();

    /* 1d4 */ s32 mUnk_1d4;
    /* 1d8 */ s32 mUnk_1d8;
    /* 1dc */ s32 mUnk_1dc;
    /* 1e0 */ s32 mUnk_1e0;
    /* 1e4 */ u8 mUnk_1e4;
    /* 1e5 */ u8 mUnk_1e5;
    /* 1e6 */ u8 mUnk_1e6;
    /* 1e7 */ u8 mUnk_1e7;
    /* 1e8 */ u8 mUnk_1e8;
    /* 1e9 */ u8 mUnk_1e9;
    /* 1ea */ u16 mUnk_1ea;
    /* 1ec */ u16 mUnk_1ec;
    /* 1ee */ u8 pad_1ee[0x2];
    /* 1f0 */ s32 mUnk_1f0;
    /* 1f4 */ s32 mUnk_1f4;
    /* 1f8 */ s32 mUnk_1f8;
    /* 1fc */ s32 mUnk_1fc;
    /* 200 */ Unk020031ac mUnk_200;
    /* 208 */ Unk020031ac mUnk_208;
    /* 210 */ Unk020031ac mUnk_210;
    /* 218 */ s32 mUnk_218;
    /* 21c */ s32 mUnk_21c;
    /* 220 */ s32 mUnk_220;
    /* 224 */ UnkStruct_020507c0H mUnk_224;
    /* 240 */ u16 mUnk_240;
    /* 242 */ u16 mUnk_242;
    /* 244 */ s32 mUnk_244;
    /* 248 */ s32 mUnk_248;
    /* 24c */ u8 mUnk_24c;
    /* 24d */ u8 pad_24d[0x3];
    /* 250 */ Unk02056c88Y mUnk_250;
    /* 25c */ u8 mUnk_25c;
    /* 25d */ u8 pad_25d[0x3];
    /* 260 */ struct ActorData *mUnk_260[3];
};

class CActorManage {
public:
    CActorManage() : mCapacity(0), mActors(0), mActorCount(0), mUnownedMask(0) {}
    virtual ~CActorManage();
    virtual void Setup();
    virtual void func_v3(s32 a1);
    virtual void ReleaseActors();
    virtual void func_v5(CActor *a1);
    virtual void func_v6(s32 a1);
    virtual void func_v3();
    virtual CActor *func_v8();
    CActor *GetActor(u32 a1);
    CActor *FindActor(s32 a1);
    CActor *AddActor(CActor *a1, s32 a2);
// Same result as GetActor, reached by a loop.
    CActor *GetActorTwin(s32 a1);
    s32 func_ov002_020ea8c0(s32 a1, s32 a2);
    void RemoveAllActors();

    /* 04 */ u32 mCapacity;
    /* 08 */ CActor **mActors;
    /* 0c */ u32 mActorCount;
// One bit per slot; a set bit keeps the manager from deleting that actor.
    /* 10 */ s32 *mUnownedMask;
};
