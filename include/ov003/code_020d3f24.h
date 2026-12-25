#pragma once

#include "types.h"
#include "ov002/code_020da1d0.h"

struct Unkov003_020d1578B_2;
struct Unkov003_020d3f24;
struct Unk0205b1f8;
class CCaptureContext;
struct Unkov003_020d2284;
struct Unkov003_020d4088Y;
struct Unkov003_020d4088Z;
struct Unkov003_020d41c8Z;
struct Unkov003_020d42f4Z;
struct Unkov003_020d43e4;
struct Unkov003_0211e230;

class CCaptureBeforeEventActorDataManage : public CActorDataManage {
public:
    virtual ~CCaptureBeforeEventActorDataManage();
};

class CCapturePokemonSkillActorDataManage : public CActorDataManage {
public:
    virtual ~CCapturePokemonSkillActorDataManage();
};

class CCaptureActorDataManage : public CActorDataManage {
public:
    virtual ~CCaptureActorDataManage();
};

struct Unkov003_020d4088Y {
    /* 00 */ s32 pad_00[20];
    /* 50 */ struct Unkov003_020d4088Z **mUnk_50;
};

struct Unkov003_020d4088Z {
    /* 00 */ s32 pad_00[13];
    /* 34 */ s32 (*mUnk_34)(...);
};

struct Unkov003_020d41c8Z {
    /* 00 */ s32 pad_00[19];
    /* 4c */ u8 mUnk_4c;
    /* 4d */ u8 mUnk_4d;
};

struct Unkov003_020d42f4Z {
    /* 00 */ u8 pad_00[0x2d];
    /* 2d */ u8 mUnk_2d;
};

struct Unkov003_020d43e4 {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
};

s32 func_ov003_020d3f24(struct Unkov003_020d3f24 *a0, struct Unkov003_020d1578B_2 *a1);
void func_ov003_020d3fd8(struct Unkov003_020d2284 *a0, s32 a1);
void func_ov003_020d3fe8(void *a0);
s32 func_ov003_020d4088(struct Unkov003_020d4088Y *a0);
struct Unkov003_0211e230 *func_ov003_020d40cc(CCaptureContext *a0);
s32 func_ov003_020d4160(CCaptureContext *a0);
s32 func_ov003_020d40e0(struct Unkov003_020f93e4Y *a0);
s32 func_ov003_020d40fc(CCaptureContext *a0);
s32 func_ov003_020d4110(struct Unkov003_020d2284 *a0);
void func_ov003_020d41c8(struct Unkov003_020d41c8Z *a0, s32 a1);
s32 func_ov003_020d41dc(struct Unkov003_020d41c8Z *a0);
void func_ov003_020d4230(s32 a0);
void func_ov003_020d42f4(struct Unkov003_020d42f4Z *a0);
void func_ov003_020d43e4(struct Unkov003_020d43e4 *a0, s32 a1, s32 a2, s32 a3);
void func_ov003_020d48fc(struct Unk0205b1f8 *a0, s32 a1);
struct Unkov003_0211da34;
void func_ov003_020d3ff8(s32 a0, struct Unkov003_0211da34 *a1, s32 a2);
void func_ov003_020d4774(s32 a0);
