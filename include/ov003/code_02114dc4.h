#pragma once

#include "unk_plain_types.h"
#include "types.h"
#include "main/code_02005e20.h"
#include "main/code_020064ac.h"

class UnkStruct_ov003_02114138;
struct Unkov003_02115698;

struct Unkov003_02115698 {
    Unkov003_02115698();
    ~Unkov003_02115698();
    void func_ov003_02115754(s32 a1, s32 a2);
    void func_ov003_02115828(u32 a1, s32 a2, s32 a3, s32 a4);

    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ CBGText mUnk_10;
    /* 5c */ s32 mUnk_5c;
};

void func_ov003_021156d8(struct Unkov003_02115698 *a0);
void func_ov003_021156e8(Unkov003_02115698 *a0);
void func_ov003_02115748(struct Unkov003_02115698 *a0, s32 a1);
void func_ov003_021157ac(struct Unkov003_02115698 *a0);
void func_ov003_02115914(void);
void func_ov003_02115958(void);
