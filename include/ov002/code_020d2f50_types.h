#pragma once

#include "types.h"

class CFieldContext;

class CFieldState {
public:
    virtual void func_v0(CFieldContext *a1) = 0;
    virtual void Proc(CFieldContext *a1, s32 a2) = 0;
    virtual void func_v2(CFieldContext *a1, s32 a2) {}
    virtual void func_v3() = 0;
    virtual void func_v4(CFieldContext *a1) = 0;
    virtual void func_v5(CFieldContext *a1, s32 a2) {}
};

class IFieldSystemEventListener {
public:
    virtual void func_v0(s32 a1, void *a2) = 0;
};
