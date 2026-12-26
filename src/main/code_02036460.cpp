#include "main/code_02036460.h"
#include "main/code_02000b98.h"
#include "main/code_02012314.h"
#include "main/code_02013b3c.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_02025fc4.h"
#include "main/code_02026a44.h"
#include "main/code_02029ac4.h"
#include "main/code_02033348.h"
#include "main/code_02033ff8.h"
#include "main/code_02028e3c.h"
#include "mi_dma_itcm.h"
#include "main/code_0203068c.h"
#include "main/code_0202f9c8.h"
#include "main/code_0203271c.h"
#include "unk_virtuals.h"
#include "main/code_02037c78.h"
#include "main/code_020388a0.h"
#include "main/code_020392e4.h"
#include "main/code_02039e60.h"
#include "main/code_02037054.h"
#include "main/code_0203577c.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "g3_inlines.h"

inline CEnvEffectFilterBase::~CEnvEffectFilterBase() {}

CEnvEffectVolcanoFilter::~CEnvEffectVolcanoFilter() {}

typedef s32 (*FN)(...);

extern const struct Unk0209bdb8 data_0209c150[2];
extern const struct Unk0209bdd8 data_0209c164[2];

s32 func_02037b38(...);
s32 func_020374e8(...);

s32 func_020374e8(...);

struct A6ee8 {
    u8 pad_00[0x80];
};
struct B6ee8 {
    u8 pad_00[8];
    s32 mUnk_08;
    s32 mUnk_0c;
    s32 mUnk_10;
    s32 mUnk_14;
    u8 pad_18[0x20];
    s32 mUnk_38;
    s32 mUnk_3c;
    u8 pad_40[8];
    u8 mUnk_48[0x1c];
    s32 mUnk_64;
    s32 mUnk_68;
    u8 pad_6c[0x38];
};
struct V6ee8 {
    s32 x;
    s32 y;
};
struct C6ee8 {
    u8 pad_00[0x41];
    u8 mUnk_41;
};
struct S6ee8 {
    void *v;
};
typedef void (S6ee8::*Pmf6ee8)(A6ee8 *, B6ee8 *);
