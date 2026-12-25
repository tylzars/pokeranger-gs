#pragma once

#include "types.h"
#include "main/code_0200191c.h"
#include "ov002/code_020d2f50.h"

struct Unk01ff8050B;
struct Unk02001fa4;
struct Unk0200bb78;
struct Unk02012ae0Y;
struct Unk020a1e78;
struct Unkov002_020d4140D;
struct Unkov002_020dcee0;
struct Unkov002_020ea54cB;
struct Unkov002_02126138;
struct Unkov003_02104b60B;
struct Unkov003_02104b60C;
struct Unkov003_02116990B;
struct Unkov003_021178d4;
struct Unkov003_02122df4;
struct Unkov003_0212653c;
class UnkStruct_ov026_020d0448;
struct UnkStruct_02012934;
struct UnkStruct_020eb058;
struct Unkov026_020d099cA;
struct Unkov026_020e6290;

struct Unk02001fa4 {
    /* 00 */ struct Unk020a1e78 *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ struct Unkov002_02126138 mUnk_1c;
};

struct Unk02012ae0Y {
    /* 00 */ s32 pad_00[1];
    /* 04 */ u32 mUnk_04;
    /* 08 */ struct Unk01ff8050B ***mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 *mUnk_10;
};

struct Unkov002_020d4140D {
    /* 0 */ struct Unk0200bb78 mUnk_00[1];
};

struct Unkov002_020dcee0 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x4f];
    /* 53 */ u8 mUnk_53;
};

struct Unkov002_020ea54cB {
    /* 000 */ u8 mUnk_00[0x8];
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ u8 pad_10[0x110];
    /* 120 */ s32 mUnk_120;
    /* 124 */ u8 pad_124[0x10];
};

struct Unkov003_02104b60C {
    /* 000 */ u8 pad_00[0x10];
    /* 010 */ s32 mUnk_10;
    /* 014 */ u8 pad_14[0x244];
    /* 258 */ s32 mUnk_258;
    /* 25c */ u8 pad_25c[0x8];
};

struct Unkov003_02104b60B {
    /* 0 */ struct Unkov003_02104b60C mUnk_00[1];
};

struct Unkov003_021178d4 {
    /* 000 */ struct Unk01ff8050B *mUnk_00;
    /* 004 */ u8 pad_04[0x1d0];
    /* 1d4 */ s32 mUnk_1d4;
    /* 1d8 */ s32 mUnk_1d8;
};

struct Unkov003_02116990B {
    /* 000 */ u8 pad_00[0x388];
    /* 388 */ struct Unkov003_021178d4 mUnk_388;
};

struct Unkov003_02122df4 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x54];
    /* 58 */ s32 mUnk_58;
    /* 5c */ s32 mUnk_5c;
    /* 60 */ s32 mUnk_60;
};

struct Unkov003_0212653c {
    /* 0 */ s32 mUnk_00;
    /* 4 */ struct Unkov003_02104b60B *mUnk_04;
};

struct Unkov026_020d099cA {
    /* 00 */ struct Unkov026_020e6290 *mUnk_00;
    /* 04 */ UnkStruct_ov026_020d0448 *mUnk_04;
    /* 08 */ UnkStruct_ov026_020d0448 *mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
};

struct Unkov026_020e6290 {
    /* 0 */ u8 pad_00[0x4];
    /* 4 */ s32 (*mUnk_04)(...);
};

extern struct UnkStruct_020eb058 data_ov002_0212981c;
extern struct UnkStruct_020eb454 data_ov002_02129858;

struct UnkStruct_020eb058 *func_ov002_020d4ccc(void);
struct UnkStruct_020eb454 *func_ov002_020d4cd8(void);

void func_0200befc(void *a0);
void func_ov002_020d4a4c(void *a0);
void func_ov002_020d4a24(void *a0);
