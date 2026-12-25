#pragma once

#include "types.h"
#include "ov002/code_0210bb3c_ov002.h"

struct Unk0200e61cZ;
struct Unk02010668;
struct Unk02022d24Y;
class UnkStruct_020422a4;
class CCommuWaitingRoomContext;
struct Unkov002_02114490Z;
struct Unkov002_02115308Y;

class CCommuWaitingRoomContext : public CCommuContext {
public:
    CCommuWaitingRoomContext() {
        mUnk_57a8 = 0;
        mUnk_57b4 = 0;
    }
    s32 func_ov002_02115438(s32 a1);
    void func_ov002_021157f8();
    s32 func_ov002_02115970();
    virtual ~CCommuWaitingRoomContext();
    virtual void func_v2(struct Unk020d6408G *a1);
    virtual void func_v3();
    virtual void func_v4(s32 a1, UnkStruct_020422a4 *a2);
    virtual void func_v5();
    virtual void func_v9(struct Unk02022d24Y *a1);
    virtual void func_v17();
    virtual void func_v40(s32 a1, s32 a2);
    virtual void func_v42(struct Unkov002_02114490Z **a1, s32 a2);

    /* 56b8 */ CActorDataManage mUnk_56b8[4];
    /* 5798 */ struct Unk0200e61cZ *mUnk_5798[4];
    /* 57a8 */ s32 mUnk_57a8;
    /* 57ac */ struct Unk02010668 *mUnk_57ac;
    /* 57b0 */ struct Unk02010668 *mUnk_57b0;
    /* 57b4 */ u8 mUnk_57b4;
    /* 57b5 */ u8 mUnk_57b5;
    /* 57b6 */ u8 pad_57b6[0x2];
    /* 57b8 */ s32 mUnk_57b8[4];
    /* 57c8 */ s32 mUnk_57c8;
    /* 57cc */ u8 mUnk_57cc[4][6];
};

struct Unkov002_02115308Y {
    /* 0 */ s32 pad_00[14];
};

struct Unk02010668 *func_ov002_02115308(CCommuWaitingRoomContext *a0, s32 a1, s32 a2, s32 a3);
