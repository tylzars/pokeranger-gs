#pragma once

#include "types.h"
#include "main/code_0200fbcc.h"
struct Unkov003_021178d4_25;
struct Unkov003_02117438Y;
struct Unk01ff8050B;
class CSkyCaptureContext;

class CSkyRatiButton : public CActor {
public:
    CSkyRatiButton();
    virtual ~CSkyRatiButton();
    virtual void func_v2(s32 a1);
    virtual void func_v3();
    void func_ov003_021176e4();
    void func_ov003_021176f4();
    void func_ov003_021176f8();
    void func_ov003_0211784c();
    void func_ov003_021178d4();
    s32 func_ov003_02117930();

    /* 1d4 */ s32 mUnk_1d4;
    /* 1d8 */ s32 mUnk_1d8;
};


void func_ov003_02117438(struct Unkov003_02117438Y *a0);
