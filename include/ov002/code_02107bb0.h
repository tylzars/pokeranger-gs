#pragma once

#include "types.h"
#include "main/code_02016000.h"
#include "ov002/code_02106254.h"

struct Unkov002_02107ebcZ;
class UnkStruct_02106cc4;
struct Unkov002_02106884B;

class UnkStruct_021081e0 : public UnkStruct_02124a90 {
public:
    UnkStruct_021081e0();
    virtual ~UnkStruct_021081e0();
    virtual void func_v2();
    virtual void func_v3();
    virtual void func_v4();
    virtual s32 func_v5();
    virtual void func_v6();
    virtual s32 func_v7();
    virtual void func_v8();
    virtual void func_v9();
    virtual void func_v10();

    /* 0008 */ UnkStruct_02016094 mUnk_08;
    /* 2390 */ s32 mUnk_2390;
    /* 2394 */ s32 mUnk_2394;
    /* 2398 */ s32 mUnk_2398;
    /* 239c */ s32 mUnk_239c;
    /* 23a0 */ s32 mUnk_23a0;
};

void func_ov002_02107bb0(s32 a0, s32 a1, s32 a2, s32 a3);
void func_ov002_02107cd8(s32 a0);
void func_ov002_02107ebc(struct Unkov002_02107ebcZ *a0);
void func_ov002_02107f5c(s32 a0);
s32 func_ov002_02108184(UnkStruct_02106cc4 *a0);
