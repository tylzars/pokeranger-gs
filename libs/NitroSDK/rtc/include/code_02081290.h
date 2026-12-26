#pragma once

#include "types.h"

struct PRCPrototypeDB;
struct PRCInputPattern;
struct PRCInputPatternBuffer;
struct PRCPrototypeEntry;
struct PRCInputPatternParam;

#ifdef __cplusplus
extern "C" {
#endif

// A point.
struct PRCPoint {
    /* 0 */ s16 mX;
    /* 2 */ s16 mY;
};

// A list of points.
struct PRCStrokes {
    /* 0 */ struct PRCPoint *mPoints;
    /* 4 */ s32 mCount;
    /* 8 */ u32 mCapacity;
};

// The table of prototypes, followed by the points they index.
struct PRCPrototypeList {
    /* 00 */ struct PRCPrototypeEntry *mEntries;
    /* 04 */ s32 mEntryCount;
    /* 08 */ struct PRCPoint *mPoints;
    /* 0c */ s32 mPointCount;
    /* 10 */ s32 mNormalizeSize;
};

struct PRCPrototypeEntry {
    /* 00 */ s32 mEnabled;
    /* 04 */ s32 mKind;
    /* 08 */ u16 mUnk_08;
    /* 0a */ s16 mCorrection;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mPointIndex;
    /* 14 */ u16 mPointCount;
    /* 16 */ u16 mStrokeCount;
};

struct PRCInputPatternParam {
    /* 0 */ s32 mNormalizeSize;
    /* 4 */ s32 mResampleMethod;
    /* 8 */ s32 mResampleThreshold;
};

extern s32 data_020c8608;

void func_02081290(void);
void func_020812ac(struct PRCStrokes *a0, struct PRCPrototypeList *a1, struct PRCPrototypeEntry *a2);
BOOL func_020812e8(struct PRCStrokes *a0, struct PRCStrokes *a1);
s32 func_02081344(struct PRCPrototypeList *a0, s32 a1, s32 a2, s32 a3);
s32 func_02081384(struct PRCPrototypeDB *a0, void *a1, struct PRCPrototypeList *a2, s32 a3, s32 a4);
s32 func_02081454(s32 a0, s32 a1);
s32 func_02081460(struct PRCInputPattern *a0, void *a1, struct PRCStrokes *a2, s32 a3, s32 a4,
                  struct PRCInputPatternParam *a5);
void func_020814fc(struct PRCStrokes *a0, struct PRCInputPattern *a1);
void func_02081508(s32 *a0, s32 *a1, s32 *a2, s32 *a3, s32 *a4, struct PRCPrototypeList *a5, s32 a6, s32 a7);
s32 func_020815d0(s32 a0, s32 a1, s32 a2);
s32 func_0208179c(s32 a0, s32 a1);
s32 func_020817cc(struct PRCInputPatternBuffer *a0, void *a1, s32 a2, s32 a3);

#ifdef __cplusplus
}
#endif
