#pragma once

#include "unk_plain_types.h"
#include "types.h"
#include "main/code_0200fbcc.h"
#include "ov003/code_020e6140.h"

class CCapturePlayer;
class CCapturePichuSupportBigIcon;
struct Unkov003_020dcb38;

struct Unkov003_021195e8 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u16 mUnk_02;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

struct Unkov003_020dcb38 {
    Unkov003_020dcb38();
    ~Unkov003_020dcb38() {}
    /* 0 */ const struct Unkov003_021195e8 *mUnk_00;
    /* 4 */ const struct UnkU16x4 *mUnk_04;
};

class CCaptureLineParticle : public CActor {
public:
    CCaptureLineParticle() : mUnk_1d4(2) {}
    virtual ~CCaptureLineParticle() {}

    /* 1d4 */ s32 mUnk_1d4;
};

struct UnkStruct_020dce30 {
    UnkStruct_020dce30() {
        mUnk_00 = 0x1000;
    }
    void func_ov003_020e6f9c(s32 a1);
    void func_ov003_020e6fa8(s32 a1, s32 a2);
    void func_ov003_020e6f5c(struct ActorData *a1);
    void func_ov003_020e6fb0(s32 a1);
    void func_ov003_020e6fc4(s32 a1);

    /* 000 */ s32 mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ CActor mUnk_10;
    /* 1e4 */ CCaptureStylerChargePoint mUnk_1e4;
};

extern const struct UnkU16x4 gPichuSupportRollSettings;
extern const struct Unkov003_021195e8 gPichuSupportSkillSettings[4];

void func_ov003_020dcb38(struct Unkov003_020dcb38 *a0);
void func_ov003_020dcb54(void);
