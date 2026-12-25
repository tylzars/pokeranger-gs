#pragma once

#include "types.h"
#include "code_0207df7c.h"
#include "code_02076ecc.h"
#include "code_02079c48.h"
#include "main/code_02009000.h"
#include "main/code_02022000.h"
#include "main/code_0203f000.h"
#include "main/code_0205c000.h"
#include "main/code_0205f000.h"
#include "ov002/code_020d6408.h"
#include "ov002/code_020e457c.h"

extern "C" char SDK_OVERLAY_OV000_ID[];

class UnkStruct_020bd2ac {
public:
    s32 func_0204efd4();
    s32 func_0204eff4();
};

class UnkStruct_ov002_02120ab0 : public UnkStruct_020d3fe4 {
public:
    UnkStruct_ov002_02120ab0() {}
    virtual ~UnkStruct_ov002_02120ab0();
    virtual void *func_v14(s32 a);
};

class UnkStruct_ov002_021208d0 {
public:
    virtual ~UnkStruct_ov002_021208d0();
    virtual void func_v2();
    virtual void func_v3();
    virtual void func_v4();
    virtual void func_v5();
    virtual void func_v6();
    virtual void func_v7();
    virtual void func_v8();
    virtual void func_v9();
    virtual void func_v10();

    void func_ov002_020d2f70(Unk020d6408G *a, BOOL b);
    void func_ov002_020d1cec_inline(s32 a) {
        mUnk_10 = mUnk_14->func_v14(a);
        mUnk_14->mUnk_1f14 = a;
    }

    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 pad_08[0x8];
    /* 10 */ void *mUnk_10;
    /* 14 */ UnkStruct_020d3fe4 *mUnk_14;
};

extern UnkStruct_020bd2ac data_020bd2ac;
extern char data_ov002_02120898[];
extern char data_ov002_02120908[];
extern char data_ov002_02120918[];
extern char data_ov002_02120928[];
extern char data_ov002_02120934[];
extern char data_ov002_02120940[];
extern char data_ov002_02120950[];
extern char data_ov002_02120960[];
extern UnkStruct_020d3fe4 *data_ov002_021260e0;

void *operator new(unsigned long a);
void func_0208cf78(char *a, const char *b, u32 c);
u32 func_ov000_020d0460(void (*a)(), void (*b)(), s32 c);
u32 func_ov000_020d0514(void (*a)(), void (*b)(), s32 c);
u32 func_ov000_020d0550(void (*a)(), void (*b)(), s32 c);
void func_ov002_020d1b80();
void func_ov002_020d3758();
void func_ov002_020d3778();
