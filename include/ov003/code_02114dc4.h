#pragma once

#include "types.h"
#include "main/code_02005e20.h"

struct Unkov003_021156e8;
class UnkStruct_ov003_02114138;
struct Unk02026704Y;
struct Unkov003_02115698;
struct Unkov003_02115754;
struct Unkov003_021157ac;
struct Unkov003_02115828Y;

struct Unkov003_02115698 {
    Unkov003_02115698();
    ~Unkov003_02115698();

    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 pad_08[0x8];
    /* 10 */ UnkStruct_020064ac mUnk_10;
    /* 5c */ s32 mUnk_5c;
};

struct Unkov003_021157ac {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
    /* c */ s32 mUnk_0c;
};

void func_ov003_021156d8(s32 a0);
void func_ov003_021156e8(struct Unkov003_021156e8 *a0);
void func_ov003_02115748(void *a0, s32 a1);
void func_ov003_02115754(struct Unkov003_02115754 *a0, s32 a1, s32 a2);
void func_ov003_021157ac(struct Unkov003_021157ac *a0);
void func_ov003_02115828(struct Unkov003_02115828Y *a0, struct Unk02026704Y *a1, s32 a2, s32 a3, s32 a4);
void func_ov003_02115914(void);
void func_ov003_02115958(void);
void func_ov003_02114dc4(UnkStruct_ov003_02114138 *a0, s32 a1);
void func_ov003_02115114(UnkStruct_ov003_02114138 *a0);
