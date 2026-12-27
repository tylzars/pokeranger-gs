#pragma once

#include "unk_plain_types.h"
#include "types.h"
#include "main/code_0200fbcc.h"
#include "ov003/code_020e6140.h"

class CCapturePlayer;
class CCapturePichuSupportBigIcon;
struct CapturePichuSupportSettings;

struct CapturePichuSupportSkillSetting {
    /* 00 */ u8 mAssistKind;
    /* 01 */ u8 mStatusBits;
    /* 02 */ u16 mStatusDuration;
    /* 04 */ s32 mDamageRate;
    /* 08 */ s32 mGuardDamageRate;
    /* 0c */ s32 mLeaveFrameCount;
};

struct CapturePichuSupportSettings {
    CapturePichuSupportSettings();
    ~CapturePichuSupportSettings() {}
    /* 0 */ const struct CapturePichuSupportSkillSetting *mSkillSettings;
    /* 4 */ const struct UnkU16x4 *mRollSettings;
};

class CCaptureLineParticle : public CActor {
public:
    CCaptureLineParticle() : mUnused1d4(2) {}
    virtual ~CCaptureLineParticle() {}

    /* 1d4 */ s32 mUnused1d4;
};

struct CaptureStylerPoint {
    CaptureStylerPoint() {
        mScale = 0x1000;
    }
    void SetPaletteNumber(s32 a1);
    void SetPosition(s32 a1, s32 a2);
    void SetActorData(struct ActorData *a1);
    void Update(s32 a1);
    void Draw(s32 a1);

    /* 000 */ s32 mScale;
    /* 004 */ s32 mX;
    /* 008 */ s32 mY;
    /* 00c */ s32 mPaletteNumber;
    /* 010 */ CActor mActor;
    /* 1e4 */ CCaptureStylerChargePoint mChargePoint;
};

extern const struct UnkU16x4 gPichuSupportRollSettings;
extern const struct CapturePichuSupportSkillSetting gPichuSupportSkillSettings[4];

void func_ov003_020dcb38(struct CapturePichuSupportSettings *a0);
void func_ov003_020dcb54(void);
