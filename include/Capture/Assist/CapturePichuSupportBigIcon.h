#pragma once

#include "System/unk_plain_types.h"
#include "Actor/ActorData.h"
#include "Capture/Player/CaptureStyler.h"
#include "Capture/Assist/CapturePartyAssist.h"

class CCapturePichuSupportBigIcon;

void NopCapturePichuSupportBigIcon(CCapturePichuSupportBigIcon *bigIcon);

class CCapturePlayer;
struct CapturePichuSupportSettings;

struct CapturePichuSupportSkillSetting {
    /* 00 */ u8 mAssistKind;
    /* 01 */ u8 mStatusBits;
    /* 02 */ u16 mStatusDuration;
    /* 04 */ s32 mDamageRate;
    /* 08 */ s32 mGuardDamageRate;
    /* 0c */ s32 mLeaveFrameCount;
};

struct CapturePichuSupportRollSetting {
    /* 00 */ u16 mRollWeight;
    /* 02 */ u16 mBaseRollRange;
    /* 04 */ u16 mRollFrameCount;
    /* 06 */ u16 mSeqVolume;
};

struct CapturePichuSupportSettings {
    CapturePichuSupportSettings();
    ~CapturePichuSupportSettings() {}
    /* 0 */ const struct CapturePichuSupportSkillSetting *mSkillSettings;
    /* 4 */ const struct CapturePichuSupportRollSetting *mRollSettings;
};

class CCaptureLineParticle : public CActor {
public:
    CCaptureLineParticle() : mUnused1d4(2) {}
    virtual ~CCaptureLineParticle() {}

    /* 1d4 */ s32 mUnused1d4;
};

struct CaptureStylerPoint {
    CaptureStylerPoint() {
        mScale = FIXED12_UNIT;
    }
    void SetPaletteNumber(s32 paletteNumber);
    void SetPosition(s32 x, s32 y);
    void SetActorData(struct ActorData *actorData);
    void Update(s32 frames);
    void Draw(s32 level);

    /* 000 */ s32 mScale;
    /* 004 */ s32 mX;
    /* 008 */ s32 mY;
    /* 00c */ s32 mPaletteNumber;
    /* 010 */ CActor mActor;
    /* 1e4 */ CCaptureStylerChargePoint mChargePoint;
};

extern const struct CapturePichuSupportRollSetting gPichuSupportRollSettings;
extern const struct CapturePichuSupportSkillSetting gPichuSupportSkillSettings[4];
