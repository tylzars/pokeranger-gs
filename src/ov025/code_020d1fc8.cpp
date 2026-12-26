#include "unk_plain_types.h"
#include "ov025/code_020d0d88.h"
#include "ov002/code_020d6408_types.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_0200910c.h"
#include "main/code_0200fbcc.h"
#include "main/code_0201071c.h"
#include "main/code_02012314.h"
#include "main/code_0201cfa4.h"
#include "main/code_02020bd4.h"
#include "main/code_02021698.h"
#include "main/code_020218b4.h"
#include "main/code_0204f230.h"
#include "main/code_02053fac.h"
#include "main/code_02062d28.h"
#include "main/code_020646d4.h"
#include "main/code_020667e0.h"
#include "ov025/code_020d00c0_ov025.h"
#include "ov025/code_020d1a34_ov025.h"
#include "main/code_02012fe8.h"
#include "fixed_arctangent.h"
#include "code_02070df0.h"
#include "main/code_0200e724.h"
#include "main/code_0204f000.h"
#include "code_02070dfc.h"
#include "ov003/code_020d9970.h"
#include "code_020793dc.h"
#include "main/code_02004774.h"
#include "main/code_0200b4c0.h"
#include "main/code_02011414.h"
#include "main/code_0205167c.h"
#include "ov002/code_020ef150.h"
#include "ov002/code_020ef888.h"
#include "ov002/code_020ef3d0.h"
#include "main/code_0204e55c.h"
#include "main/code_02009e6c.h"
#include "main/code_0201ab68.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "graphics_hardware_startup.h"
#include "unk_virtuals.h"
#include "main/code_02003060.h"
#include "main/code_02010000.h"
#include "gx_inlines.h"
#include "main/code_02012214.h"

class ScriptRunner;

const u8 data_ov025_020d2634[24] = {0, 1, 0, 1, 0, 0, 0, 1, 0, 2, 2, 0, 0, 2, 0, 1, 1, 0, 0, 2, 0, 2, 3, 0};
const u8 data_ov025_020d264c[24] = {0x80, 0, 0x80, 0, 0, 0, 0, 1, 0, 1, 1, 0, 0, 2, 0, 2, 2, 0, 0, 4, 0, 4, 3, 0};

class ScriptRunner;

Unkov025_020d1fc8::Unkov025_020d1fc8() {
    func_ov025_020d1ff0(this);
}

Unkov025_020d1fc8::~Unkov025_020d1fc8() {
    func_ov025_020d2028(this);
}

void func_ov025_020d1ff0(struct Unkov025_020d1fc8 *a0) {
    MI_CpuFill8(a0, 0, 0xb0);
    a0->mUnk_b0 = 1;
    reg_G2_BG1OFS = 0;
    reg_G2_BG2OFS = 0;
    reg_G2_BG3OFS = 0;
}

void func_ov025_020d2028(struct Unkov025_020d1fc8 *a0) {
    MI_StopDma(2);
    func_ov025_020d205c(a0);
    reg_G2_BG1OFS = 0;
    reg_G2_BG2OFS = 0;
    reg_G2_BG3OFS = 0;
}

void func_ov025_020d205c(struct Unkov025_020d1fc8 *a0) {}

void func_ov025_020d2060(struct Unkov025_020d1fc8 *a0) {
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;

    struct UnkS32x11 *v1 = &a0->mUnk_00[1];
    v2 = 1;
    for (; v2 < 4; v2++) {
        if (v1->mUnk_28 == 1) {
            if (v1->mUnk_24 != 0) {
                v3 = v1->mUnk_20 + 1;
                v1->mUnk_20 = v3;
                v4 = v1->mUnk_24;
                if (v3 >= v4) {
                    v1->mUnk_24 = 0;
                    v1->mUnk_08 = v1->mUnk_18;
                    v1->mUnk_0c = v1->mUnk_1c;
                } else {
                    v1->mUnk_08 = v1->mUnk_10 * (v4 - v3) + v1->mUnk_18 * v3;
                    v6 = v1->mUnk_24;
                    v7 = v1->mUnk_08 < 0 ? -(-v1->mUnk_08 / v6) : v1->mUnk_08 / v6;
                    v1->mUnk_08 = v7;
                    v8 = v1->mUnk_20;
                    v1->mUnk_0c = (v1->mUnk_24 - v8) * v1->mUnk_14 + v1->mUnk_1c * v8;
                    if (v1->mUnk_0c < 0) {
                        v1->mUnk_0c = -(-v1->mUnk_0c / v1->mUnk_24);
                    } else {
                        v1->mUnk_0c = v1->mUnk_0c / v1->mUnk_24;
                    }
                }
            }
            v1->mUnk_00 = v1->mUnk_00 + v1->mUnk_08;
            v1->mUnk_04 = v1->mUnk_04 + v1->mUnk_0c;
        }
        v1++;
    }
}

void func_ov025_020d2168(struct Unkov025_020d1fc8 *a0) {
    s32 v1;

    v1 = 0;
    if (data_ov025_020d2b10.mUnk_3dc != 0) {
        v1 += 0xc0;
    }
    reg_G2_BG1OFS =
        (0x1ff & (a0->mUnk_00[1].mUnk_00 >> 0xc)) | (0x1ff0000 & (v1 + (a0->mUnk_00[1].mUnk_04 >> 0xc) << 0x10));
    reg_G2_BG2OFS =
        (0x1ff & (a0->mUnk_00[2].mUnk_00 >> 0xc)) | (0x1ff0000 & (v1 + (a0->mUnk_00[2].mUnk_04 >> 0xc) << 0x10));
    reg_G2_BG3OFS =
        (0x1ff & (a0->mUnk_00[3].mUnk_00 >> 0xc)) | (0x1ff0000 & (v1 + (a0->mUnk_00[3].mUnk_04 >> 0xc) << 0x10));
}

struct Unkov025_020d21f8Z {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ u16 mUnk_04;
};

void func_ov025_020d21f8(struct Unkov025_020d1fc8 *a0, s32 a1, s32 a2, s32 a3) {
    s32 v1 __attribute__((aligned(4)));
    struct Unkov025_020d21f8Z *v2;
    s32 v3;
    s32 t5;

    struct Unk0200a910 b0;
    v1 = a2;
    b0.func_0200a8b8(&b0.mUnk_04, v1, 0);
    b0.func_0200a8b8(&b0.mUnk_3c, v1 + 1, 0);
    b0.func_0200a8b8(&b0.mUnk_20, v1 + 2, 0);
    DC_StoreAll();
    v2 = (struct Unkov025_020d21f8Z *) b0.mUnk_20.mUnk_18;
    v1 = !v2->mUnk_04 ? 0 : 1;
    v3 = func_ov025_020d24b4((s32) a0, (struct Unkov025_020d24b4Y *) data_ov025_020d2634, (s32) v2->mUnk_00,
                             (s32) v2->mUnk_02);
    switch (a1) {
        case 1:
            reg_G2_BG1CNT = (reg_G2_BG1CNT & 0x43) | (v3 << 0xe) | (v1 << 7) | 0x200 | (a0->mUnk_b0 << 2) | 0x2000;
            break;
        case 2:
            reg_G2_BG2CNT = (reg_G2_BG2CNT & 0x43) | (v3 << 0xe) | (v1 << 7) | 0x400 | (a0->mUnk_b0 << 2);
            break;
        case 3:
            reg_G2_BG3CNT = (reg_G2_BG3CNT & 0x43) | (v3 << 0xe) | (v1 << 7) | 0x600 | (a0->mUnk_b0 << 2);
            break;
        case 0x13:
            reg_G2_BG3CNT = (reg_G2_BG3CNT & 0x43) |
                            (func_ov025_020d24b4((s32) a0, (struct Unkov025_020d24b4Y *) data_ov025_020d264c,
                                                 (s32) v2->mUnk_00, (s32) v2->mUnk_02)
                             << 0xe) |
                            0x600 | (a0->mUnk_b0 << 2);
            break;
    }
    a0->mUnk_b0 = a0->mUnk_b0 + (func_0200d2f8(&b0.mUnk_04) + 0x3fff >> 0xe);
    a1 &= 3;
    b0.mUnk_00 = a1 | (a3 << 2);
    b0.func_0200a910(0, 0, 0);
    b0.func_0200a988(0, 0, 0);
    if (v1 == 1 && func_02074494() != 0) {
        func_0200aab8((struct Unk0200aa80 *) &b0, 0, 0);
    } else {
        b0.func_0200aa00(0, 0, 0);
    }
    b0.func_0200a8e0();
    b0.func_0200a8f0();
    b0.func_0200a900();
    t5 = GX_GetVisiblePlane() | (1 << a1);
    GX_SetVisiblePlane(t5);
}

void func_ov025_020d2454(struct Unkov025_020d1fc8 *a0, s32 a1, s32 a2, s32 a3) {
    struct UnkS32x11 *v1;

    v1 = &a0->mUnk_00[a1];
    v1->mUnk_08 = a2;
    v1->mUnk_0c = a3;
    v1->mUnk_28 = 1;
}

void func_ov025_020d2470(struct Unkov025_020d1fc8 *a0, s32 a1, s32 a2, s32 a3, s32 a4) {
    struct UnkS32x11 *v1;

    v1 = &a0->mUnk_00[a1];
    v1->mUnk_20 = 0;
    v1->mUnk_24 = a4;
    if (a4 == 0) {
        v1->mUnk_08 = a2;
        v1->mUnk_0c = a3;
        return;
    }
    v1->mUnk_10 = v1->mUnk_08;
    v1->mUnk_14 = v1->mUnk_0c;
    v1->mUnk_18 = a2;
    v1->mUnk_1c = a3;
}

struct Unkov025_020d24b4Z {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u8 mUnk_02[0x4];
};

struct Unkov025_020d24b4Y {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ struct Unkov025_020d24b4Z mUnk_04[3];
    /* 16 */ u16 mUnk_16;
};

s32 func_ov025_020d24b4(s32 a0, struct Unkov025_020d24b4Y *a1, s32 a2, s32 a3) {
    s32 v2;
    s32 v3;
    s32 v4;

    struct v1 {
        u16 m[3];
    };
    v2 = 0;
    for (; v2 < 4; v2++) {
        v3 = ((v1 *) a1)[v2].m[0];
        if (a2 <= v3) {
            v4 = ((v1 *) a1)[v2].m[1];
            if (a3 <= v4) {
                return a1->mUnk_04[v2].mUnk_00;
            }
        }
    }
    return a1->mUnk_16;
}

Unkov025_020d25f8::Unkov025_020d25f8() {}

Unkov025_020d25f8::~Unkov025_020d25f8() {
    func_ov025_020d2570(this);
}

void func_ov025_020d253c(s32 a0, s32 a1) {
    CBinaryFileLoadManage *v1;

    v1 = *(CBinaryFileLoadManage **) &data_020aa2d4;
    v1->func_v0((void *) a0, a1, 0, 0);
}

void func_ov025_020d2570(struct Unkov025_020d25f8 *a0) {
    ((CBinaryFile *) a0)->func_02002150();
}

void func_ov025_020d257c(struct Unkov025_020d25f8 *a0) {
    a0->mUnk_30.func_02065940(a0->mUnk_54, 0x80);
    ((ScriptRunner *) &a0->mUnk_30)->RunNamedFunction(func_02021700((CScriptData *) a0), "init", 0);
    func_ov025_020d25c8(a0, (s8 *) "main");
}

void func_ov025_020d25c8(struct Unkov025_020d25f8 *a0, s8 *a1) {
    ((ScriptRunner *) &a0->mUnk_30)->Reset();
    ((ScriptRunner *) &a0->mUnk_30)->StartNamedFunction(func_02021700((CScriptData *) a0), a1);
}

s32 func_ov025_020d25f8(struct Unkov025_020d25f8 *a0) {
    s32 v1;
    s32 v2;

    v1 = a0->mUnk_00.mUnk_14 == 5;
    if (v1 == 0) {
        return 0;
    }
    v2 = ((ScriptRunner *) &a0->mUnk_30)->ExecInstructions(0xfffff);
    a0->mUnk_254 = v2;
    return v2;
}
