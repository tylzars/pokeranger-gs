#include "unk_plain_types.h"
#include "ov028/code_020d7418.h"
#include "g3_inlines.h"
#include "code_02079fa8.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_020023ac.h"
#include "main/code_02003060.h"
#include "main/code_0200910c.h"
#include "main/code_0200b4c0.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_0200e724.h"
#include "main/code_02012314.h"
#include "main/code_02013b3c.h"
#include "main/code_02016094.h"
#include "main/code_02020bd4.h"
#include "main/code_02021698.h"
#include "main/code_0203e6e4.h"
#include "main/code_02053fac.h"
#include "main/code_02062d28.h"
#include "main/code_020646d4.h"
#include "main/code_020667e0.h"
#include "ov002/code_020d2f50.h"
#include "ov028/code_020d1b80_ov028.h"
#include "fixed_arctangent.h"
#include "unk_virtuals.h"
#include "geometry_rotation_and_camera_matrices.h"
#include "main/code_02010000.h"
#include "registers.h"
#include "ov028/code_020d6780.h"
#include "ov028/code_020d9310.h"

static inline void func_ov028_020d7418_inline(struct Unkov028_020d7418B *a0, s16 a1, s16 a2) {
    if (a0) {
        do {
            a0->mUnk_0c = a0->mUnk_08 - a1 - 0x20;
            a0->mUnk_0e = a0->mUnk_0a - a2 - 0xa0;
            a0 = a0->mUnk_10;
        } while (a0);
    }
}

static inline void func_ov028_020d7418_inline2(s32 a0, s32 a1, s32 a2) {
    G3_Translate(a0, a1, a2);
}

typedef s32 (*FN)(...);
s32 MTX_Identity44_(...);

s32 CDemoLargeBmpMapLayerObjects::func_v2(s32 a1, struct UnkS32x2 *a2) {
    struct Unkov028_020d7418 *a0 = (struct Unkov028_020d7418 *) this;
    struct Unk0200d0a8 *p2 = (struct Unk0200d0a8 *) a2;
    a0->mUnk_10 = a1 + 1;
    Unk020031ac v1 = *(Unk020031ac *) p2;
    v1.mUnk_00 -= 0x80000;
    v1.mUnk_04 -= 0x60000;
    a0->mUnk_14 = v1.mUnk_00 >> 12;
    a0->mUnk_16 = v1.mUnk_04 >> 12;
    G3_MtxMode(1);
    G3_PushMtx();
    G3_Identity();
    func_ov028_020d7418_inline2(0x80000, 0x60000, a0->mUnk_10);
    if (p2->mUnk_10) {
        G3_RotZ(p2->mUnk_08, p2->mUnk_0c);
    }
    func_ov028_020d7418_inline2(-0x80000, -0x60000, 0);
    G3_Scale(0x1000000, 0x1000000, 0x1000);
    reg_G3_COLOR = 0x7fff;
    v1.mUnk_00 = p2->mUnk_00 - 0xa0000;
    v1.mUnk_04 = p2->mUnk_04 - 0x100000;
    s16 x = v1.mUnk_00 >> 12;
    s16 y = v1.mUnk_04 >> 12;
    func_ov028_020d7418_inline(a0->mUnk_0c, x, y);
    return 1;
}

// non-matching: regs, sched
void CDemoLargeBmpMapLayerObjects::func_v3(IDrawableListener *a1) {
    struct Unkov028_020d7404B *v2;
    u8 sp4[64];

    MTX_Identity44_(sp4);
    G3_MtxMode(3);
    G3_Identity();
    G3_Translate(0, 0, 0);
    G3_MtxMode(1);
    reg_G3_POLYGON_ATTR = (mUnk_1d << 0x10) | ((mUnk_1c << 0x18) | 0xc0);
    v2 = mUnk_0c;
    switch ((s32) v2) {
        case 0:
            break;
        default:
            while (v2 != 0) {
                s32 x = v2->mUnk_0c;
                s32 y = v2->mUnk_0e;
                G3_TexPlttBase((u32) (mUnk_20 + (v2->mUnk_04 << 5)), mUnk_18);
                reg_G3_TEXIMAGE_PARAM = 0x1200000 | (mUnk_18 << 0x1a) | (v2->mUnk_00 >> 3) | 0x60000000;
                G3_Begin(1);
                G3_TexCoord(0, 0);
                G3_Vtx(x, y, 0);
                G3_TexCoord(0, 0x20000);
                G3_VtxXY(x, y + 0x20);
                G3_TexCoord(0x20000, 0x20000);
                G3_VtxXY(x + 0x20, y + 0x20);
                G3_TexCoord(0x20000, 0);
                G3_VtxXY(x + 0x20, y);
                G3_End();
                v2 = v2->mUnk_10;
            }
            break;
    }
    mUnk_0c = 0;
    G3_PopMtx(1);
    if (a1 == 0) {
        return;
    }
    a1->func_v0();
}

class ScriptRunner;

void func_ov028_020d76f0(struct Unkov028_020d76f0 *a0, s32 a1, s32 a2, s32 a3) {
    s32 *v1;
    s32 v2;

    v1 = a0->mUnk_c730[a1];
    if (!v1) {
        return;
    }
    v2 = a3 == 2;
    *v1 = a2 >> 4 - v2;
}

s32 CDemoLargeBmpMap::func_ov028_020d7720(s32 a1) {
    struct Unk02003040B *b0;

    if (mUnk_e20c == 0) {
        return 0;
    }
    b0 = 0;
    func_02003058(&b0, (struct Unk02003040B *) mUnk_e20c);
    return func_02003094((struct Unk0201025c **) &b0, a1);
}

s32 CDemoLargeBmpMap::func_ov028_020d776c(s32 a1, void *a2) {
    s32 *v1;
    s32 v2;
    s32 v3;
    struct Unk02003040B *b0;

    if (mUnk_e20c != 0) {
        b0 = 0;
        func_02003058(&b0, (struct Unk02003040B *) mUnk_e20c);
        v1 = (s32 *) func_02003060((s32 *) &b0, a1);
        v2 = func_020030c4(&b0, a1);
        v3 = func_02003094((struct Unk0201025c **) &b0, a1);
        if (v2 != 0) {
            if ((*v1 & 0xf0) == 0x10) {
                func_02079fa8(v1, (struct Unk0200bb78 **) a2);
            }
        } else {
            MIi_CpuCopyFast(v1, a2, v3);
        }
        DC_StoreRange(a2, v3);
        return 1;
    }
    return 0;
}

void CDemoLargeBmpMap::func_ov028_020d7820(s32 a1, s32 a2, s32 a3, s32 a4, s32 a5) {
    mUnk_a8.mUnk_04 = a1;
    mUnk_d208[0].mUnk_04 = a2;
    mUnk_d208[1].mUnk_04 = a3;
    mUnk_d208[2].mUnk_04 = a4;
    mUnk_d208[3].mUnk_04 = a5;
}

Unkov028_020d7844::Unkov028_020d7844() {}

Unkov028_020d7844::~Unkov028_020d7844() {
    func_ov028_020d78b8();
}

void Unkov028_020d7844::func_ov028_020d7884(s32 a1) {
    CBinaryFileLoadManage *v1;

    v1 = *(CBinaryFileLoadManage **) &data_020aa2d4;
    v1->func_v0(this, a1, 0, 0);
}

void Unkov028_020d7844::func_ov028_020d78b8() {
    mUnk_00.func_02002150();
}

void func_ov028_020d78c4(s32 a0) {
    ((ScriptRunner *) (a0 + 0x30))->func_02065940((u8 *) (a0 + 0x54), 0x100);
}

void func_ov028_020d78e0(s32 a0, s8 *a1) {
    ((ScriptRunner *) ((a0 + 0x30)))->Reset();
    ((ScriptRunner *) (a0 + 0x30))->StartNamedFunction(func_02021700((CScriptData *) a0), a1);
}

void func_ov028_020d7910(s32 a0, s8 *a1) {
    ((ScriptRunner *) (a0 + 0x30))->RunNamedFunction(func_02021700((CScriptData *) a0), a1, 0);
}

void func_ov028_020d7938(s32 a0, s8 *a1) {
    ((ScriptRunner *) (a0 + 0x30))->StartNamedFunction(func_02021700((CScriptData *) a0), a1);
}

s32 func_ov028_020d795c(struct Unkov028_020d795c *a0) {
    s32 v1;
    s32 v2;

    v1 = a0->mUnk_14 == 5;
    if (v1 == 0) {
        return 0;
    }
    v2 = a0->mUnk_30.ExecInstructions(0xfffff);
    a0->mUnk_454 = v2;
    return v2;
}

struct Unkov028_020d7b08Y {
    /* 000 */ s32 pad_00[4];
    /* 010 */ struct UnkS32x2 mUnk_10;
    /* 018 */ s32 pad_18[509];
    /* 80c */ u16 mUnk_80c[1];
    /* 80e */ u16 mUnk_80e[1];
    /* 810 */ u16 mUnk_810[256];
    /* a10 */ s32 mUnk_a10;
};
