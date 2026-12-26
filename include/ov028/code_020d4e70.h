#pragma once

#include "types.h"
#include "ov028/code_020dd2bc.h"
#include "main/code_02012314.h"
#include "main/code_02012fcc.h"
#include "main/code_02009e6c.h"
#include "main/code_0200b4c0.h"

struct Unk0201071cF;
class CDemoActor;
class CDemoObject;
class CDemoTextureDataManage;
struct Unkov028_020d59a0Z;
struct Unkov002_02113460Y;

struct Unkov028_020d5684B {
    /* 0 */ u8 pad_00[0x4];
    /* 4 */ s32 mUnk_04;
};

struct Unkov028_020d59a0Z {
    /* 00 */ s32 mUnk_00;
    /* 04 */ CNCGRFile mUnk_04;
    /* 20 */ CNCLRFile mUnk_20;
    /* 3c */ CTextureBase *mUnk_3c;
    /* 40 */ struct Unkov002_02113460Y *mUnk_40;
};

class CDemoTextureDataManage {
public:
    CDemoTextureDataManage()
        : mUnk_04(0), mUnk_08(0) {
    }
    virtual ~CDemoTextureDataManage();
    void func_ov028_020d576c(s32 a1);
    void func_ov028_020d57a4();
    struct Unkov028_020d59a0Z *func_ov028_020d57d8(s32 a1);
    struct Unkov028_020d59a0Z *func_ov028_020d5854(s32 a1);
    struct Unkov028_020d59a0Z *func_ov028_020d5954(s32 a1);
    void func_ov028_020d59a0(struct Unkov028_020d59a0Z *a1);
    void func_ov028_020d59fc();

    /* 04 */ struct Unkov028_020d59a0Z **mUnk_04;
    /* 08 */ s32 mUnk_08;
};

struct Unkov028_020d5a4c {
    Unkov028_020d5a4c();
    ~Unkov028_020d5a4c();
    void func_ov028_020d5a64();
    void func_ov028_020d5a68();
    void func_ov028_020d5a88();
    void func_ov028_020d5a8c();
    void func_ov028_020d5ac4();

    /* 0 */ s32 mUnk_00;
};

void func_ov028_020d5a84(void);
