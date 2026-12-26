#pragma once

#include "unk_plain_types.h"
#include "types.h"
#include "main/code_02013730.h"
#include "main/code_02012314.h"
#include "main/code_02012fcc.h"

class CDemoContext;
class IDrawableListener;
struct Unk01ff8050B;
class CDemoColorFilter;
struct Unkov028_020d2e74;

class CDemoColorFilter {
public:
    class CDraw : public CDrawable {
    public:
        CDraw();
        virtual ~CDraw() {}
        virtual s32 func_v2(s32 a1, struct Unk020031ac *a2);
        virtual void func_v3(IDrawableListener *a1);

        /* 0c */ s32 mUnk_0c;
        /* 10 */ s32 mUnk_10;
        /* 14 */ u16 mUnk_14;
        /* 16 */ u8 pad_16[0x2];
    };

    CDemoColorFilter();
    void func_ov028_020d2c7c(s32 a1, s32 a2, s32 a3, s32 a4);
    void func_ov028_020d2cb4(s32 a1);

    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ CDraw mUnk_18[2];
};

s32 func_ov028_020d28c0(s32 a0, s32 a1);

void func_ov028_020d2d58(s32 *a0);
void func_ov028_020d31b0(s32 a0);
class CDemoObject *func_ov028_020d3228(s32 a0);
s32 func_ov028_020d3280(struct UnkS32x5 *a0);
s32 func_ov028_020d329c(struct UnkS32x5 *a0);
s32 func_ov028_020d32b8(s32 *a0);
s32 func_ov028_020d32e0(s32 a0);
s32 func_ov028_020d3324(void);
s32 func_ov028_020d3354(s32 a0);
s32 func_ov028_020d33f8(struct UnkS32x5 *a0);
s32 func_ov028_020d3438(struct UnkS32x5 *a0);
s32 func_ov028_020d3248(s32 *a0);
s32 func_ov028_020d3380(s32 *a0);
s32 func_ov028_020d33b0(s32 *a0);
s32 func_ov028_020d33d4(s32 *a0);
s32 func_ov028_020d3490(struct UnkS32x4 *a0);
