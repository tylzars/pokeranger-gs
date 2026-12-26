#pragma once

#include "types.h"
#include "ov002/code_0210bb3c_ov002.h"

struct Unk01ff8050B;
class UnkStruct_020422a4;
class CCommuWaitingRoomState;
struct Unkov002_020d8568Z;
struct Unkov002_02115ffc;
struct Unkov002_021160d8;

class CFieldContext;
class CCommuWaitingRoomState : public CCommuFieldState {
public:
    CCommuWaitingRoomState();
    ~CCommuWaitingRoomState();
    virtual void Proc(CFieldContext *a1, s32 a2);
    virtual void func_v2(CFieldContext *a1, s32 a2);
    s32 func_ov002_021160d8(struct Unkov002_021160d8 *a1, struct Unk01ff8050B **a2);
    s32 func_ov002_02116170(UnkStruct_020422a4 *a1);
    void func_ov002_02116240(s32 a1);
    s32 func_ov002_02116294(Unk020031ac a1, s32 a2, s32 a3);
    s32 func_ov002_0211635c(class CCommuContext *a1);
    s32 func_ov002_02115d40(CFieldContext *a1, UnkStruct_020422a4 *a2);
    s32 func_ov002_02115e64(CFieldContext *a1, UnkStruct_020422a4 *a2);
    s32 func_ov002_02115f34(void *a1, UnkStruct_020422a4 *a2);
    s32 func_ov002_02115fa8(CFieldContext *a1);
    s32 func_ov002_02115ffc(struct Unkov002_02115ffc *a1, UnkStruct_020422a4 *a2);
    s32 func_ov002_02115b1c(void *a1x, void *a2);

    /* 90 */ s32 mUnk_90;
    /* 94 */ s32 mUnk_94;
    /* 98 */ s32 mUnk_98;
    /* 9c */ u8 mUnk_9c;
    /* 9d */ u8 pad_9d[0x3];
};

class UnkStruct_02115438 : public CFieldPlayer {
public:
    /* 890 */ u8 pad_890[0x4];
    /* 894 */ struct Unk020031ac mUnk_894;
    /* 89c */ struct Unk020031ac mUnk_89c;
    /* 8a4 */ u8 pad_8a4[0x4];
    /* 8a8 */ u16 mUnk_8a8;
};

struct Unkov002_02115ffc {
    /* 0000 */ u8 pad_00[0x1f2c];
    /* 1f2c */ s32 mUnk_1f2c;
};

struct Unkov002_021160d8 {
    /* 0000 */ u8 pad_00[0x1f2c];
    /* 1f2c */ s32 mUnk_1f2c;
};

s32 func_ov002_02115970(s32 a0);
