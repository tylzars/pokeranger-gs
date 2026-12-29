#pragma once

#include "System/unk_plain_types.h"
#include "System/types.h"

/* The anim sequences of the sky player, one per entry of the two tables below: a count and flags (1: a request waits
 * for the running anim to end or loop), then an anim bit and flags per entry (1: play through before the next, 2: face
 * angle 0) */
// The first step of a sequence holds the step count in place of the animation.
#define SKY_ANIM_STEP_WAITS 1
#define SKY_ANIM_STEP_FACES_FRONT 2
struct SkyAnimStep {
    /* 0 */ u8 mAnim : 5;
    /* 0 */ u8 : 0;
    /* 1 */ u8 mFlags : 3;
};

extern const struct SkyAnimStep gSkyVariantAnimSequence0[2];
extern const struct SkyAnimStep gSkyVariantAnimSequence6[2];
extern const struct SkyAnimStep gSkyVariantAnimSequence1[2];
extern const struct SkyAnimStep gSkyPlayerAnimSequence2[2];
extern const struct SkyAnimStep gSkyVariantAnimSequence4[2];
extern const struct SkyAnimStep gSkyVariantAnimSequence9[3];
extern const struct SkyAnimStep gSkyPlayerAnimSequence1[3];
extern const struct SkyAnimStep gSkyVariantAnimSequence5[3];
extern const struct SkyAnimStep gSkyVariantAnimSequence2[3];
extern const struct SkyAnimStep gSkyPlayerAnimSequence6[3];
extern const struct SkyAnimStep gSkyVariantAnimSequence7[3];
extern const struct SkyAnimStep gSkyPlayerAnimSequence0[3];
extern const struct SkyAnimStep gSkyVariantAnimSequence10[3];
extern const struct SkyAnimStep gSkyVariantAnimSequence8[3];
extern const struct SkyAnimStep gSkyPlayerAnimSequence8[3];
extern const struct SkyAnimStep gSkyPlayerAnimSequence9[3];
extern const struct SkyAnimStep gSkyPlayerAnimSequence10[3];
extern const struct SkyAnimStep gSkyPlayerAnimSequence7[3];
extern const struct SkyAnimStep gSkyVariantAnimSequence3[3];
extern const struct SkyAnimStep gSkyPlayerAnimSequence5[3];
extern const struct SkyAnimStep gSkyPlayerAnimSequence4[3];
extern const struct SkyAnimStep gSkyPlayerAnimSequence3[4];
extern const struct SkyAnimStep *gSkyPlayerAnimSequences[11];
extern const struct SkyAnimStep *gSkyVariantAnimSequences[11];

class CSkyPlayer;
struct SkyCamera;
class CActorDataManage;

void InitSkyPlayer(CSkyPlayer *actor, SkyCamera *camera, CActorDataManage *actorDataManage);

class CSkyContext;
class CSkyEnemyObject;
// Steers, speeds up and boosts the sky player from the control bits; also starts the move to the target enemy, the
// descent or the menu
class CSkyPlayerControl {
public:
    CSkyPlayerControl() : mPlayer(NULL), mRollAngle(0), mIsTurnSeqArcReady(FALSE) {}
    void Init(CSkyContext *context);
    void UpdateByControls(CSkyContext *context);
    virtual void Update(CSkyContext *context);

    /* 04 */ class CSkyPlayer *mPlayer;
    /* 08 */ struct SkyCamera *mCamera;
// Negated into the draw angle of the player
    /* 0c */ s32 mRollAngle;
// TRUE: the next turn with the accelerate bit starts seq arc 0x1c7 unless it is playing
    /* 10 */ BOOL mIsTurnSeqArcReady;
// Frames left until the boost blur stops
    /* 14 */ s32 mBoostBlurTimer;
    /* 18 */ s32 mSpeed;
    /* 1c */ s32 mSpeedMax;
    /* 20 */ s32 mNormalSpeedMax;
    /* 24 */ s32 mBoostSpeedMax;
};
