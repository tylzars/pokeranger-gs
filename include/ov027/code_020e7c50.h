#pragma once

#include "types.h"
#include "main/code_0200910c.h"

struct Unkov027_020e8294_2;
struct Unk02026704Y;
struct Unkov027_020e3460;
struct Unkov027_020e84e0;
struct Unkov027_020e86f4Z;
struct Unkov027_020e8778Z;

struct Unkov027_020e84e0 {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unkov027_020e86f4Z {
    /* 0 */ void *mUnk_00;
    /* 4 */ void *mUnk_04;
};

struct Unkov027_020e8778Z {
    /* 0 */ void *mUnk_00;
    /* 4 */ void *mUnk_04;
};

/* pairs of a message and the number that goes with it */
extern const s32 data_ov027_020ea474[8];
/* pairs of a message and the number that goes with it */
extern const s32 data_ov027_020ea524[14];

void func_ov027_020e812c(s32 *a0);
void func_ov027_020e8240(s32 a0);
struct Unkov027_020e3460 *func_ov027_020e8268(struct Unkov027_020e3460 *a0);
void func_ov027_020e8290(void *a0);
void func_ov027_020e8294(struct Unkov027_020e3460 *a0, void *a1, s32 a2, s32 a3);
void func_ov027_020e839c(struct Unkov027_020e3460 *a0);
s32 func_ov027_020e8400(s32 *a0);
s32 func_ov027_020e8414(struct Unkov027_020e8294_2 *a0, s32 a1);
struct Unkov027_020e84e0 *func_ov027_020e84e0(struct Unkov027_020e84e0 *a0);
void func_ov027_020e84f4(void *a0);
void func_ov027_020e84f8(struct Unkov027_020e84e0 *a0, s32 a1, s32 a2);
void func_ov027_020e8588(void *a0);
void func_ov027_020e86f4(struct Unkov027_020e86f4Z *a0, s32 a1);
void func_ov027_020e8778(struct Unkov027_020e8778Z *a0, s32 a1);

class CRangerNetScene;
struct Unk02016750;
struct Unk02026704Y;
struct Unk0226c0a4;
struct Unkov027_020e8844Z;
struct Unkov027_020e8958Z;
struct Unkov027_020e89ecZ;
struct Unkov027_020e8a70Z;
struct Unkov027_020e8b88Z;

struct Unkov027_020e8844Z {
    /* 0 */ void *mUnk_00;
    /* 4 */ void *mUnk_04;
};

struct Unkov027_020e8958Z {
    /* 0 */ struct Unk02016750 *mUnk_00;
    /* 4 */ void *mUnk_04;
};

struct Unkov027_020e89ecZ {
    /* 0 */ struct Unk02016750 *mUnk_00;
    /* 4 */ void *mUnk_04;
};

struct Unkov027_020e8a70Z {
    /* 0 */ void *mUnk_00;
    /* 4 */ void *mUnk_04;
};

struct Unkov027_020e8b88Z {
    /* 0 */ struct Unk02016750 *mUnk_00;
    /* 4 */ void *mUnk_04;
};

struct Unk020e8de0B {
    /* 00 */ char mUnk_00[0xac];
    /* ac */ s32 mUnk_ac;
};

class UnkStruct_ov027_020e8de0 {
public:
    UnkStruct_ov027_020e8de0(CRangerNetScene *a);
    ~UnkStruct_ov027_020e8de0();
    s32 func_ov027_020e8e48();
    void func_ov027_020e92e0();
    void func_ov027_020e931c();
    void func_ov027_020e9358();
    void func_ov027_020e9364();
    s32 func_ov027_020e9370();
    void func_ov027_020e939c(s32 a);
    void func_ov027_020e93a4(s32 *a, s32 b);
    s32 func_ov027_020e940c();
    void func_ov027_020e9d68();
    void func_ov027_020e9d90();
    void func_ov027_020e9d9c();
    s32 func_ov027_020e9da8();
    s32 func_ov027_020e9db0();
    s32 func_ov027_020e9db8();
    BOOL func_ov027_020e9dc4();
    void func_ov027_020e9dc0();
    void func_ov027_020e9e30();

    /* 000 */ u16 mUnk_00;
    /* 002 */ u8 pad_02[0x6];
    /* 008 */ s32 mUnk_08;
    /* 00c */ Unk020e8de0B mUnk_0c[12];
    /* 84c */ s32 mUnk_84c[12];
    /* 87c */ s32 mUnk_87c[12];
    /* 8ac */ s32 mUnk_8ac;
    /* 8b0 */ u16 mUnk_8b0;
    /* 8b2 */ u16 mUnk_8b2;
    /* 8b4 */ s32 mUnk_8b4;
    /* 8b8 */ s32 mUnk_8b8;
    /* 8bc */ void *mUnk_8bc;
    /* 8c0 */ s32 mUnk_8c0;
    /* 8c4 */ s32 mUnk_8c4;
    /* 8c8 */ s32 mUnk_8c8;
    /* 8cc */ s32 mUnk_8cc;
    /* 8d0 */ s32 mUnk_8d0;
    /* 8d4 */ s32 mUnk_8d4;
    /* 8d8 */ s32 mUnk_8d8;
    /* 8dc */ s32 mUnk_8dc;
    /* 8e0 */ s32 mUnk_8e0;
    /* 8e4 */ s32 mUnk_8e4;
    /* 8e8 */ s32 mUnk_8e8;
    /* 8ec */ struct Unk0226c0a4 *mUnk_8ec;
    /* 8f0 */ CRangerNetScene *mUnk_8f0;
    /* 8f4 */ s32 mUnk_8f4;
};

extern u8 data_ov004_022b32c4[];
/* pairs of a message and the number that goes with it */
extern const s32 data_ov027_020ea55c[14];
extern u8 data_ov027_020eac14[];
extern u8 data_ov027_020eac24[];
extern u8 data_ov027_020eac28[];
extern u8 data_ov027_020eac30[];
extern s32 data_ov027_020eac38;

void func_ov027_020e8844(struct Unkov027_020e8844Z *a0, s32 a1);
void func_ov027_020e8958(struct Unkov027_020e8958Z *a0, s32 a1, s32 a2, s32 a3);
void func_ov027_020e89ec(struct Unkov027_020e89ecZ *a0, s32 a1, s32 a2);
s32 func_ov027_020e8a70(struct Unkov027_020e8a70Z *a0, s32 a1);
void func_ov027_020e8b88(struct Unkov027_020e8b88Z *a0);
void func_ov027_020e8c50(void *a0, s32 a1);
s32 func_ov027_020e8d48(s32 a0, s32 a1);

/* per row: the first and last value of a range, and what the range stands for */
extern const s32 data_ov027_020ea5f8[147];
