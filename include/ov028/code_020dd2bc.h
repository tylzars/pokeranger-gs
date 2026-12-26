#pragma once

#include "types.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"

class CDemoContext;
struct Unkov028_020d42a8Y;

class CDemoState {
public:
    virtual void func_v0(CDemoContext *a1) = 0;
    virtual void func_v1(CDemoContext *a1, s32 a2) = 0;
    virtual void func_v2(CDemoContext *a1, s32 a2) {}
    virtual void func_v3() = 0;
    virtual void func_v4() {}
    virtual void func_v5(CDemoContext *a1) = 0;
};
