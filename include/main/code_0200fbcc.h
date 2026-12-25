#pragma once

#include "types.h"

struct Unk0201046cY;
#include "main/code_0200910c.h"
#include "main/code_02010000.h"

struct UnkStruct_020ea134;
#include "main/code_0200c14c.h"

struct Unk020106e8_2;
struct Unk0200fe6cB_2;
struct Unk0200fe6c_2;
struct Unk0200fbcc;
struct Unk0200fbccB;
struct Unk0200fbccE;
class UnkStruct_0201032c;
struct Unk01ff8050B;
struct Unk02003040B;
struct Unk0200bb78Y;
struct Unk0200c9e4;
struct Unk0200ed34;
struct Unk0200ee10;
struct Unk0200f478;
struct Unk0200fe58;
struct Unk0200fe58C;
struct Unk0200fe58Y;
struct Unk0200fe6c;
struct Unk0200fe6cB;
struct Unk0201071cB;
struct Unk0201071cF;
struct Unk02010a20T;
struct Unk02010a20V;
struct Unk02010a20W;
struct Unk02010a20Y;
struct Unk020114d4;
struct Unk02012e2cZ;
struct Unk0205f25c;
struct Unk0205f2b4;
struct Unk02063d28;
struct Unkov002_02113460U;
struct Unkov023_020d75f4B;

struct Unk0200c9e4 {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
};

struct Unk0201071cB {
    /* 0 */ s32 mUnk_00;
    /* 4 */ u8 pad_04[0x4];
};

struct Unk0200fe58 {
    s32 func_ov003_0210a200_inline(u32 a1) {
        if (mUnk_20 != 0 && a1 < mUnk_0c) {
            return mUnk_20[a1].mUnk_00;
        }
        return 0;
    }

    /* 00 */ s32 pad_00[3];
    /* 0c */ u32 mUnk_0c;
    /* 10 */ s32 pad_10[4];
    /* 20 */ struct Unk0201071cB *mUnk_20;
    /* 24 */ s32 mUnk_24;
};

struct Unk0200fe58C {
    s32 func_ov003_0210a200_inline(s32 a1) {
        return mUnk_0c != 0 ? (s32) mUnk_0c[a1] : 0;
    }

    /* 00 */ s32 mUnk_00;
    /* 04 */ u32 mUnk_04;
    /* 08 */ UnkStruct_0201032c **mUnk_08;
    /* 0c */ UnkStruct_0201032c **mUnk_0c;
    /* 10 */ s32 mUnk_10;
};

struct Unk0200fe58Y {
    /* 0 */ s32 pad_00[2];
    /* 8 */ s32 mUnk_08;
};

struct Unk0201071cF {
    BOOL func_ov003_0210a200_inline() {
        return mUnk_08 != 0;
    }

    /* 0 */ u8 pad_00[0x8];
    /* 8 */ s32 mUnk_08;
};

struct Unk02010a20V {
    /* 0 */ s32 pad_00[5];
};

struct Unk02010a20W {
    /* 0 */ s32 pad_00[2];
};

struct Unk02010a20Y {
    /* 0 */ s32 pad_00[2];
};

class UnkStruct_020a2800 {
public:
    UnkStruct_020a2800() {
        mUnk_04 = 0;
        mUnk_08 = 0;
        mUnk_0c = 0;
    }
    virtual ~UnkStruct_020a2800();
    virtual void func_v2(s32 a1, s32 a2) = 0;
    virtual void func_v3(s32 a1) = 0;

    /* 04 */ s32 mUnk_04;
    /* 08 */ u16 *mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

class UnkStruct_020a2868 : public UnkStruct_020a2800 {
public:
    UnkStruct_020a2868(struct Unk02069f44 *a1) : mUnk_10(a1) {
        mUnk_04 = *(u16 *) a1;
    }
    virtual ~UnkStruct_020a2868() {}
    virtual void func_v2(s32 a1, s32 a2);
    virtual void func_v3(s32 a1);

    void *operator new(unsigned long a, void *b) {
        return b;
    }

    /* 10 */ struct Unk02069f44 *mUnk_10;
};

class UnkStruct_0201032c : public UnkStruct_020a2800 {
public:
    void *operator new(unsigned long a, void *b) {
        return b;
    }

    UnkStruct_0201032c(void *a1, s32 a2, u16 a3);
    virtual ~UnkStruct_0201032c() {}
    virtual void func_v2(s32 a1, s32 a2);
    virtual void func_v3(s32 a1);

    /* 10 */ struct Unk0200ce0c mUnk_10;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
};

s32 func_0200fbcc(struct Unk0200fbcc *a0, s32 a1, struct Unk0200fbccB *a2, s32 a3, s32 a4, s32 a5, s32 *a6, s32 *a7,
                  struct Unk0200fbccE *a8, s32 a9);
struct Unk0200fe58C *func_0200fe58(struct Unk0200fe58 *a0, struct Unk0200fe58Y *a1);
struct Unk0200fe6cB_2 *func_0200fe6c(struct Unk0200fe6c_2 *a0, s32 a1);
s32 func_0200feac(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8, s32 a9);
void func_0201006c(struct Unk0200ed34 *a0);
s32 func_0201009c(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5);
void *func_0201025c(struct Unk02003040B **a0, u32 a1);
void func_0201027c(s32 *a0, struct Unk0200bb78Y *a1, s32 a2);
void func_0201029c(s32 *a0);
void func_020102c8(struct Unk0200c9e4 **a0, struct Unkov002_02113460U *a1);
void func_020102e8(struct Unk0200f478 *a0);
void **func_020103f4(void **a0);
void **func_02010448(void **a0);
void func_0201046c(struct Unk0201046cY *a0, s32 a1);
void func_02010668(void *p0, void *p1, s32 a2);
s32 func_020106e8(struct Unk020106e8_2 *a0);
