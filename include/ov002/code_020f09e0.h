#pragma once

#include "types.h"
#include "ov002/code_020ed988.h"

struct Unkov002_020f0db4Z;
struct Unkov002_020f0e54Z;
struct Unkov002_020f0f04Z;

class UnkStruct_020f0934 : public UnkStruct_020ed9e8 {
public:
    UnkStruct_020f0934();
    virtual void func_v3();
    virtual s32 func_v30();
    virtual void func_v48(s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);
    virtual void func_v49(void *a1, s32 a2);
    virtual void func_v50(void *a1, s32 a2, s32 a3);
    virtual s32 func_v53(s32 a1, s32 a2);

    /* 924 */ s32 mUnk_924;
    /* 928 */ s32 mUnk_928;
    /* 92c */ s32 mUnk_92c;
    /* 930 */ s32 mUnk_930;
};

class UnkStruct_02122784 : public UnkStruct_020f0934 {
public:
    virtual void func_v48(s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);
};

class UnkStruct_02122884 : public UnkStruct_020f0934 {
public:
    virtual void func_v48(s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);
};

class UnkStruct_020f1044 : public UnkStruct_020ed9e8 {
public:
    UnkStruct_020f1044();
    virtual s32 func_v30();
    virtual void func_v49(void *a1, s32 a2);
    virtual void func_v50(void *a1, s32 a2, s32 a3);
    virtual s32 func_v53(s32 a1, s32 a2);
};

class UnkStruct_02122b18 : public UnkStruct_020f1044 {
public:
    virtual void func_v49(void *a1, s32 a2);
};

class UnkStruct_02122c18 : public UnkStruct_020f1044 {
public:
    virtual void func_v49(void *a1, s32 a2);
};

class UnkStruct_020f15dc : public UnkStruct_020ed9e8 {
public:
    UnkStruct_020f15dc();
    virtual s32 func_v30();
    virtual void func_v48(s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);
    virtual void func_v49(void *a1, s32 a2);
    virtual void func_v50(void *a1, s32 a2, s32 a3);
    virtual s32 func_v53(s32 a1, s32 a2);

    /* 924 */ s32 mUnk_924;
};

struct Unkov002_020f0db4Z {
    /* 000 */ s32 pad_00[586];
    /* 928 */ s32 mUnk_928;
    /* 92c */ s32 mUnk_92c;
    /* 930 */ s32 mUnk_930;
};

struct Unkov002_020f0e54Z {
    /* 000 */ s32 pad_00[587];
    /* 92c */ s32 mUnk_92c;
};

struct Unkov002_020f0f04Z {
    /* 000 */ s32 pad_00[587];
    /* 92c */ s32 mUnk_92c;
    /* 930 */ s32 mUnk_930;
};

void func_ov002_020f0db4(struct Unkov002_020f0db4Z *a0, s32 a1, s32 a2, s32 a3, u16 a4, u16 a5, u16 a6);
void func_ov002_020f0e54(struct Unkov002_020f0e54Z *a0, s32 a1, s32 a2, s32 a3, u16 a4, u16 a5, u16 a6);
void func_ov002_020f0f04(struct Unkov002_020f0f04Z *a0, s32 a1, s32 a2, s32 a3, u16 a4, u16 a5, u16 a6);
void func_ov002_020f10b4(void *a0);
void func_ov002_020f10c0(void);
void func_ov002_020f161c(void *a0);
void func_ov002_020f1628(void);

struct Unkov002_020eef28;
struct Unkov002_020f15dcZ;
struct Unkov002_020eef28 *func_ov002_020f107c(struct Unkov002_020eef28 *a0);
struct Unkov002_020eef28 *func_ov002_020f1044(struct Unkov002_020eef28 *a0);
struct Unkov002_020f15dcZ *func_ov002_020f15dc(struct Unkov002_020f15dcZ *a0);
