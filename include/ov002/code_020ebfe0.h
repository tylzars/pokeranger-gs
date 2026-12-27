#pragma once

#include "unk_plain_types.h"
#include "types.h"
#include "ov002/code_020d3a54.h"

#include "ov002/field_follow_trail.h"

class CFieldPartyNpc;

struct FieldButtonManage;

// The buttonable objects added this frame; Update hands the keys to their listeners in priority order
struct FieldButtonManage {
    FieldButtonManage();
    ~FieldButtonManage();
    void Init(s32 capacity);
    void Release();
    void Reset();
    s32 Add(class CFieldButtonable *buttonable, BOOL isFront);
    void Update(class CFieldContext *context);

    /* 00 */ class CFieldButtonable **mButtonables;
    /* 04 */ s32 mCapacity;
    /* 08 */ s32 mFrontCount;
    /* 0c */ s32 mBackIndex;
    /* 10 */ class CFieldButtonable *mListHead;
};
