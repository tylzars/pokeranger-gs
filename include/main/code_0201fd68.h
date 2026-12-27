#pragma once

#include "code_02077c6c.h"
#include "code_02081290.h"
#include "code_02077c2c.h"
#include "types.h"
#include "main/code_02010000.h"
#include "ov002/code_020d6408_types.h"

struct ActorData;

class Unk0201fd68 {
public:
    virtual ~Unk0201fd68();
    virtual void func_v2();
    virtual void func_v3();
    virtual void func_v4();
    virtual void func_v5();
    virtual void func_v6(s32 a1);
};

struct SignMarker {
    void SetAnim(s32 anim) {
        mMarkerAnim = anim;
        mMarkerActor->SetAnim(1 << mMarkerAnim, 0);
    }

    /* 0 */ CActor *mMarkerActor;
    /* 4 */ s32 mMarkerAnim;
    /* 8 */ u8 pad_08[0x8];
};

struct PrototypeEntryView {
    /* 0 */ u8 pad_00[0x8];
    /* 8 */ u16 mPatternIndex;
    /* a */ u8 pad_0a[0x2];
    /* c */ s32 mEntryIndex;
};

struct RecognitionJob {
    /* 0000 */ BOOL mIsDone;
    /* 0004 */ StrokePointList mStroke;
    /* 0010 */ StrokePoint mStrokePoints[0x400];
    /* 1010 */ PrototypeEntryView *mEntries[1];
    /* 1014 */ s32 mScores[1];
    /* 1018 */ StrokePointList mInputStroke;
    /* 1024 */ StrokePoint mInputPoints[0x28];
};
