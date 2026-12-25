#pragma once

#include "types.h"

struct Unk020b617c_24;
#include "ov002/code_020d6408_types.h"
#include "main/code_020023ac.h"

struct Unk02021700;
struct Unk02021700B_3;
struct Unk020215a8Z;
struct Unk02021394W;
struct Unk02021070W;
struct Unk02020f70;
struct Unk0201fcec;
struct Unk02020d98Z;
struct Unk02010668;
struct Unk02021350Y;
struct Unk02021700B;
struct Unk02021814Z;

struct Unk02021814Z {
    /* 00 */ s32 pad_00[1];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
};

class UnkStruct_02021694 {
public:
    ~UnkStruct_02021694();
    /* 0 */ s32 mUnk_00;
};

class UnkStruct_0202172c {
public:
    UnkStruct_0202172c();
    ~UnkStruct_0202172c();
    /* 0 */ u8 pad_00[0x28];
};

void func_02020d98(struct Unk02020d98Z *a0);
void func_02020ed0(struct Unk0201fcec *a0);
void func_02020f70(struct Unk02020f70 *a0, s32 a1);
void func_02021070(struct Unk02021070W *a0);
struct Unk02010668 *func_020212f8(s32 a0, s32 a1, s32 a2);
s32 func_02021394(struct Unk02021394W *a0, s32 a1);
void func_020215a8(struct Unk020215a8Z *a0, s32 a1);
s32 func_02021658(void);
s32 func_02021660(void);
s32 func_02021668(void);
s32 func_02021670(void);
void func_02021678(s32 a0);
extern s32 (*data_020a2f18[5])(void);
void **func_02021698(void **a0);
void *func_020216b8(void *a0);
struct Unk02021700B_3 *func_02021700(struct Unk02021700 *a0);
void func_02021850(struct Unk020b617c_24 *a0);
void func_0202172c(s32 *a0);
s32 *func_02021738(s32 *a0);
void func_02021814(struct Unk02021814Z *a0);
void func_02021840(s32 a0);
