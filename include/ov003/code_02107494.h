#pragma once

#include "types.h"
#include "main/code_02006cf8.h"
#include "main/code_0200fbcc.h"
#include "ov003/code_020ff7fc.h"

struct Unk01ff8050B;
struct Unk02009370;
struct Unk0200e61cY;
struct Unk020a1e78;
class CStaffrollContext;
struct Unkov003_021062b0X;
struct Unkov003_02106bbc_108;

class N14CSkyObjMessage11CDrawWindowE : public CDrawable {
public:
    N14CSkyObjMessage11CDrawWindowE(CActor *a1) : mUnk_0c(a1) {}
    virtual ~N14CSkyObjMessage11CDrawWindowE() {}
    virtual s32 func_v2(s32 a1, struct Unk020291bcB *a2);
    virtual void func_v3(s32 (***a1)(...), s32 a2, s32 a3);

    /* 0c */ CActor *mUnk_0c;
};

class CSkyObjMessage : public CActor {
public:
    CSkyObjMessage();
    void func_ov003_02115c60(struct Unk0200e61cY *a1);
    void func_ov003_02115eac(struct Unkov003_02106bbc_108 *a1, s32 a2, s32 a3);
    s32 func_ov003_02115ef0(u8 *a1);
    virtual ~CSkyObjMessage();
    virtual void func_v2(s32 a1);
    virtual void func_v3();
    virtual void func_v6();
    virtual void func_v7();

    /* 1d4 */ COBJText mUnk_1d4;
    /* 21c */ u8 pad_21c[0x8];
    /* 224 */ s32 mUnk_224;
    /* 228 */ s32 mUnk_228;
    /* 22c */ s32 mUnk_22c;
    /* 230 */ s32 mUnk_230;
    /* 234 */ N14CSkyObjMessage11CDrawWindowE mUnk_234;
};

class UnkStruct_02113da0 {
public:
    UnkStruct_02113da0();
    ~UnkStruct_02113da0();

    /* 000 */ CActor mUnk_00;
    /* 1d4 */ CSkyObjMessage mUnk_1d4;
    /* 418 */ u8 pad_418[0x8];
    /* 420 */ s32 mUnk_420;
    /* 424 */ s32 mUnk_424;
    /* 428 */ s32 mUnk_428;
};

class CSkyCaptureBeforeState : public CSkyState, public CActorManage {
public:
    CSkyCaptureBeforeState();
    virtual void func_v3();
    virtual void func_v0(CStaffrollContext *a1);
    virtual void func_v1(struct Unkov003_021062b0X *a1, s32 a2);
    virtual void func_v4();
    virtual void func_v5();
    virtual ~CSkyCaptureBeforeState();

    /* 018 */ s32 mUnk_18;
    /* 01c */ s32 mUnk_1c;
    /* 020 */ s32 mUnk_20;
    /* 024 */ s32 mUnk_24;
    /* 028 */ s32 mUnk_28;
    /* 02c */ CSkyObjMessage mUnk_2c;
    /* 270 */ struct Unk02009370 *mUnk_270[2];
    /* 278 */ s32 mUnk_278;
    /* 27c */ s32 mUnk_27c;
};
