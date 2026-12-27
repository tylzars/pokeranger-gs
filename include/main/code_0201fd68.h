#pragma once

#include "code_02077c6c.h"
#include "code_02081290.h"
#include "code_02077c2c.h"
#include "types.h"
#include "main/code_02010000.h"
#include "ov002/code_020d6408_types.h"

struct ActorData;

struct SignMarker {
    void SetAnim(s32 anim) {
        mMarkerAnim = anim;
        mMarkerActor->SetAnim(1 << mMarkerAnim, 0);
    }

    /* 0 */ CActor *mMarkerActor;
    /* 4 */ s32 mMarkerAnim;
    /* 8 */ u8 pad_08[0x8];
};

struct RecognitionJob {
    /* 0000 */ BOOL mIsDone;
    /* 0004 */ StrokePointList mStroke;
    /* 0010 */ StrokePoint mStrokePoints[0x400];
    /* 1010 */ struct PrototypeEntry *mEntries[1];
    /* 1014 */ s32 mScores[1];
    /* 1018 */ StrokePointList mInputStroke;
    /* 1024 */ StrokePoint mInputPoints[0x28];
};

extern char gLoadPatternsString[];
extern char gPatternsFileName[];
extern char gLoadPatNameString[];
