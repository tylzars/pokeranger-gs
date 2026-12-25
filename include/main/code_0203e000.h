#pragma once

#include "types.h"
#include "main/code_02010000.h"

struct Unk02010668;

class UnkStruct_020b6d20 : public UnkStruct_020a29a4 {
public:
    UnkStruct_020b6d20() : mUnk_c08(0), mUnk_c10(0x400000), mUnk_c14(0x3ff) {
        mUnk_04 = 0x7fffffff;
    }
    virtual ~UnkStruct_020b6d20();
    virtual s32 func_v2(s32 a1, struct Unk020291bcB *a2);
    virtual void func_v3(s32 (***a1)(...), s32 a2, s32 a3);
    void func_0203eac0();
    void func_0203ead4(struct Unk02010668 *a1);
    s32 func_0203eb9c(s32 a1, s32 a2);
    void func_0203f0f0(s32 a1, s32 a2);

    /* 00c */ u8 pad_0c[0xbfc];
    /* c08 */ s32 mUnk_c08;
    /* c0c */ s32 mUnk_c0c;
    /* c10 */ s32 mUnk_c10;
    /* c14 */ u16 mUnk_c14;
    /* c18 */ u8 pad_c18[0x8];
    /* c20 */ struct Unk02010668 *mUnk_c20;
    /* c24 */ s32 mUnk_c24;
};

extern UnkStruct_020b6d20 data_020b6d20;
