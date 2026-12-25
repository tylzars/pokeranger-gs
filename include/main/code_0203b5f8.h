#pragma once

#include "types.h"
#include "main/code_02022580.h"

struct Unk020291bcB;
struct Unk02033348B;

class UnkStruct_0203bfec : public CEnvEffMassPrimBase {
public:
    s32 func_0203c61c(s32 a1, s32 a2, s32 a3);
    UnkStruct_0203bfec();
    virtual ~UnkStruct_0203bfec();
    virtual s32 func_v2(s32 a1, struct Unk020291bcB *a2);
    virtual void func_v3(s32 (***a1)(...), s32 a2, s32 a3);
    virtual void func_v6();
    virtual void func_v7(struct Unk02033348B *a1);
    virtual void func_v8(u32 a1);
    virtual void func_v9();
    virtual void func_v27(s32 a1);
    virtual void func_v28();
    virtual void func_v29();
};
