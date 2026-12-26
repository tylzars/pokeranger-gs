#include "main/code_02010d78.h"
#include "geometry_rotation_and_camera_matrices.h"
#include "main/code_02010000.h"
#include "main/code_0200c14c.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "g3_inlines.h"

u8 data_020a2898[8] = {0x1a, 0x18, 0x12, 0x10, 0x0c, 0x08, 0x04, 0x00};
u8 data_020a28b0[8] = {0x1c, 0x1a, 0x12, 0x11, 0x0f, 0x0a, 0x06, 0x02};

u8 data_020a2878[4] = {0xe, 0, 0, 0};
u8 data_020a287c[4] = {0x10, 8, 0, 0};
u8 data_020a2880[4] = {0x14, 0x10, 6, 0};
u8 data_020a2884[4] = {0x16, 0x14, 0xc, 6};
u8 data_020a2888[8] = {0x16, 0x14, 0x10, 0xc, 5, 0, 0, 0};
u8 data_020a2890[8] = {0x18, 0x16, 0x10, 0xe, 0xa, 4, 0, 0};

u8 *data_020a2904[8] = {data_020a2878, data_020a287c, data_020a2880, data_020a2884,
                        data_020a2888, data_020a2890, data_020a2898, data_020a28b0};

static inline u32 func_v3_inline5(struct Unk02010d78 *a) {
    return (u32) (a->mUnk_04 & 0xffff) << 3;
}

static inline s32 func_v3_inline7(struct Unk02010d78 *a) {
    return a->mUnk_00 == 2 ? 1 : 0;
}

static inline void func_v3_inline(struct Unk02010d78 *a) {
    reg_G3_TEXPLTT_BASE = func_v3_inline5(a) >> (4 - func_v3_inline7(a));
}

static inline void func_v3_inline6(struct Unk02010d78 *a, s32 b) {
    reg_G3_TEXPLTT_BASE = (func_v3_inline5(a) + (b << 5)) >> (4 - func_v3_inline7(a));
}

static inline void func_v3_inline2(s32 a, s32 b, s32 c) {
    G3_Translate(a, b, c);
}

static inline void func_v3_inline3(s32 a, s32 b, s32 c) {
    G3_Scale(a, b, c);
}

static inline void func_v3_inline4(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f) {
    reg_G3_POLYGON_ATTR = a | (b << 4) | (c << 6) | f | (d << 24) | (e << 16);
}

static inline s32 func_v3_inline8(UnkStruct_02010d78 *a) {
    return a->mUnk_04;
}

void CActor::CDrawImp::func_v3(IDrawableListener *a1) {
    s32 i;
    BOOL v1 = (mUnk_3c & 2) != 0;
    BOOL b1 = (mUnk_3c & 1) != 0;
    s32 v2 = v1 + 1;
    s32 v3 = v1 + 1 + b1;
    G3_PushMtx();
    if ((mUnk_3c & 0x10) && mUnk_30 != 0) {
        struct Unk02010d78 *p1 = (struct Unk02010d78 *) data_020ab224;
        if (p1 != 0) {
            func_v3_inline(p1);
        }
    } else {
        if (mUnk_21 >= 0) {
            struct Unk02010d78 *p2 = ((struct Unk02010d78B *) mUnk_0c->mUnk_1c)->mUnk_18;
            if (p2 != 0) {
                func_v3_inline6(p2, mUnk_21);
            }
        }
    }
    BOOL v4 = mUnk_20 != 31 || mUnk_18 != 0x1000 || mUnk_1c != 0x1000 || (s8) mUnk_8a != 0 || mUnk_38 != 0x7fff ||
              mUnk_22 != 0;
    if (v4) {
        G3_RotZ(mUnk_24, mUnk_28);
        func_v3_inline3(mUnk_18, mUnk_1c, 0x1000);
        func_v3_inline4(0, 0, 3, (s8) mUnk_8a, mUnk_20, 0);
        reg_G3_COLOR = mUnk_38;
    }
    func_v3_inline2(0, 0, -(v1 * func_v3_inline8((UnkStruct_02010d78 *) mUnk_2c)));
    if (((mUnk_3c & 0x10) && mUnk_30 != 0) ||
        (mUnk_21 >= 0 && !(((struct Unk02010d78B *) mUnk_0c->mUnk_1c)->mUnk_08 & 0x20))) {
        ((UnkStruct_02010d78 *) mUnk_30)->func_v2(a1, v4);
    } else {
        ((UnkStruct_02010d78 *) mUnk_2c)->func_v2(a1, v4);
    }
    G3_PopMtx(1);
    if ((mUnk_3c & 1) && mUnk_30 != 0) {
        struct Unk02010d78 *p3 = (struct Unk02010d78 *) data_020ab224;
        if (p3 != 0) {
            func_v3_inline(p3);
        }
        for (i = 0; i < 4; i++) {
            G3_PushMtx();
            switch (i) {
                case 0:
                    func_v3_inline2(-2, 0, -(v2 * func_v3_inline8((UnkStruct_02010d78 *) mUnk_2c)));
                    break;
                case 1:
                    func_v3_inline2(2, 0, -(v2 * func_v3_inline8((UnkStruct_02010d78 *) mUnk_2c)));
                    break;
                case 2:
                    func_v3_inline2(0, -2, -(v2 * func_v3_inline8((UnkStruct_02010d78 *) mUnk_2c)));
                    break;
                case 3:
                    func_v3_inline2(0, 2, -(v2 * func_v3_inline8((UnkStruct_02010d78 *) mUnk_2c)));
                    break;
            }
            G3_RotZ(mUnk_24, mUnk_28);
            func_v3_inline3(mUnk_18, mUnk_1c, 0x1000);
            func_v3_inline4(0, 0, 3, (s8) mUnk_8a, mUnk_20, 0);
            reg_G3_COLOR = mUnk_3a;
            ((UnkStruct_02010d78 *) mUnk_30)->func_v2(a1, 1);
            G3_PopMtx(1);
        }
    }
    if (mUnk_3c & 4) {
        if ((mUnk_3c & 8) && mUnk_30 != 0) {
            struct Unk02010d78 *p4 = (struct Unk02010d78 *) data_020ab224;
            if (p4 != 0) {
                func_v3_inline(p4);
            }
        } else {
            if (mUnk_21 >= 0) {
                struct Unk02010d78 *p5 = ((struct Unk02010d78B *) mUnk_0c->mUnk_1c)->mUnk_18;
                if (p5 != 0) {
                    func_v3_inline6(p5, mUnk_21);
                }
            }
        }
        for (i = 0; i < (s8) mUnk_82; i++) {
            G3_PushMtx();
            struct Unk02010d78 *p6 = (struct Unk02010d78 *) data_020ab224;
            if (p6 != 0) {
                func_v3_inline(p6);
            }
            func_v3_inline2(mUnk_40[i] - mUnk_10, mUnk_60[i] - mUnk_14,
                            -((i + v3) * func_v3_inline8((UnkStruct_02010d78 *) mUnk_2c)));
            G3_RotZ(mUnk_24, mUnk_28);
            func_v3_inline3(mUnk_18, mUnk_1c, 0x1000);
            func_v3_inline4(0, 0, 3, (s8) mUnk_8a, data_020a2904[(s8) mUnk_82 - 1][i], 0);
            reg_G3_COLOR = mUnk_84;
            if ((mUnk_3c & 8) && mUnk_30 != 0) {
                ((UnkStruct_02010d78 *) mUnk_30)->func_v2(a1, 1);
            } else {
                ((UnkStruct_02010d78 *) mUnk_2c)->func_v2(a1, 1);
            }
            G3_PopMtx(1);
        }
    }
    if ((mUnk_3c & 2) && mUnk_30 != 0) {
        G3_PushMtx();
        struct Unk02010d78 *p7 = (struct Unk02010d78 *) data_020ab224;
        if (p7 != 0) {
            func_v3_inline(p7);
        }
        G3_RotZ(mUnk_24, mUnk_28);
        func_v3_inline3(mUnk_18, mUnk_1c, 0x1000);
        func_v3_inline4(0, 0, 3, (s8) mUnk_8a, mUnk_88, 0);
        reg_G3_COLOR = mUnk_86;
        ((UnkStruct_02010d78 *) mUnk_30)->func_v2(a1, 1);
        G3_PopMtx(1);
    }
}

s32 data_020ab224;
