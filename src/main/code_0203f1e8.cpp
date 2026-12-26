#include "main/code_0203ed84.h"
#include "main/code_0203f3b8.h"
#include "main/code_02012fcc.h"
#include "ov002/code_020d6408_types.h"
#include "main/code_02012fcc.h"
#include "main/code_0203e000.h"
#include "fixed_arctangent.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_02003ca0.h"
#include "main/code_02004398.h"
#include "main/code_02004774.h"
#include "main/code_02008470.h"
#include "main/code_02012314.h"
#include "main/code_02012fe8.h"
#include "main/code_02013b3c.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_02027504.h"
#include "main/code_0203f8f4.h"
#include "unk_virtuals.h"
#include "main/code_0203e6e4.h"
#include "registers.h"
#include "main/code_0205b768.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"

inline CCsv2BinData::~CCsv2BinData() {}

struct Unk0203ed84B {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ u32 mUnk_04;
    /* 08 */ u8 pad_08[0x4];
    /* 0c */ u32 mUnk_0c;
};

struct Unk0203ed84C {
    /* 0 */ s32 mUnk_00;
    /* 4 */ u32 mUnk_04;
};

struct Unk0203ed84 {
    /* 00 */ u8 pad_00[0xc];
    /* 0c */ u32 mUnk_0c;
    /* 10 */ u8 pad_10[0x8];
    /* 18 */ struct Unk0203ed84C *mUnk_18;
    /* 1c */ u8 pad_1c[0x4];
    /* 20 */ struct Unk0203ed84B **mUnk_20;
};

static inline void func_0203ed84_inline3(s16 a0, s16 a1, s16 a2) {
    reg_G3_VTX_16 = (u16) a0 | ((u16) a1 << 0x10);
    reg_G3_VTX_16 = (u16) a2;
}

static inline void func_0203ed84_inline4(s16 a0, s16 a1) {
    reg_G3_VTX_XY = (u16) a0 | ((u16) a1 << 0x10);
}

s32 func_0203f1d4(s32 a0) {
    func_0200119c((void *) a0);
    return a0;
}

s32 CFieldTargetLine::func_v2(s32 a1, struct Unk020291bcB *a2) {
    reg_G3_MTX_RESTORE = 0;
    reg_G3_MTX_TRANS = 0;
    reg_G3_MTX_TRANS = 0;
    reg_G3_MTX_TRANS = a1 + 1;
    return 1;
}

void CFieldTargetLine::func_v3(IDrawableListener *a1) {
    reg_G3_TEXIMAGE_PARAM = 0;
    reg_G3_POLYGON_ATTR = 0x1f00c0;
    s32 ex = mUnk_18;
    ex -= mUnk_10;
    s32 ey = mUnk_1c;
    ey -= mUnk_14;
    s32 idx = FX_Atan2Idx(ey, ex) >> 4;
    s32 sin = FX_SinCosTable_[idx * 2];
    s32 cos = FX_SinCosTable_[idx * 2 + 1];
    s32 dy = cos * 3;
    s32 dx = sin * 3;
    reg_G3_COLOR = mUnk_20;
    reg_G3_BEGIN_VTXS = 1;
    func_0203ed84_inline3((mUnk_10 - dx) >> 12, (mUnk_14 + dy) >> 12, 0);
    func_0203ed84_inline4((mUnk_18 - dx) >> 12, (mUnk_1c + dy) >> 12);
    func_0203ed84_inline4((mUnk_18 + dx) >> 12, (mUnk_1c - dy) >> 12);
    func_0203ed84_inline4((mUnk_10 + dx) >> 12, (mUnk_14 - dy) >> 12);
    reg_G3_END_VTXS = 0;
    if (a1 != 0) {
        a1->func_v0();
    }
}

CFieldTargetLine::~CFieldTargetLine() {}
