#include "unk_plain_types.h"
#include "ov003/code_020e4864.h"
#include "main/code_02000b98.h"
#include "main/code_02008470.h"
#include "main/code_0200910c.h"
#include "main/code_0200b4c0.h"
#include "main/code_02012314.h"
#include "main/code_02051c24.h"
#include "main/code_020524c8.h"
#include "main/code_020522c0.h"
#include "main/code_020528fc.h"
#include "main/code_02062d28.h"
#include "ov002/code_0211a728.h"
#include "ov003/code_020d00c0_ov003.h"
#include "ov003/code_020d0c58.h"
#include "ov003/code_020d18d8.h"
#include "ov003/code_020dd640.h"
#include "ov003/code_020deddc.h"
#include "ov003/code_020dfa94.h"
#include "ov003/code_020e062c.h"
#include "ov003/code_020e2908.h"
#include "ov003/code_020e8508.h"
#include "fixed_arctangent.h"
#include "main/code_02023f64.h"
#include "ov003/code_020e1c74.h"
#include "main/code_02022000.h"
#include "ov003/code_020e54e4.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "main/code_0203e6e4.h"
#include "ov002/code_020d4a24.h"
#include "ov002/code_0211b408.h"
#include "main/code_02003060.h"
#include "ov003/code_020e6dfc.h"
#include "ov003/code_020e71e0.h"
#include "main/code_02012fe8.h"
#include "mi_dma_itcm.h"
#include "main/code_02010000.h"
#include "code_02072fbc.h"
#include "ov003/code_020e6140.h"
#include "g3_inlines.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_020096fc.h"
#include "main/code_0200c14c.h"
#include "main/code_02013b3c.h"
#include "code_02074ddc.h"
#include "code_02074cc8.h"
#include "unk_virtuals.h"
#include "ov003/code_020dca10.h"
#include "code_02094ec4.h"
#include "geometry_rotation_and_camera_matrices.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_0200e724.h"
#include "main/code_0204fea8.h"
#include "ov003/code_020da4c8.h"

s32 func_ov003_020e4aec(Unkov003_020e45d8 *a0);

struct Unkov003_020e4cb0 {
    /* 00 */ struct Unkov003_020e4cb0B *mUnk_00[8];
    /* 20 */ struct Unkov003_020e461c *mUnk_20;
};

struct Unkov003_020e4cb0B {
    /* 000 */ u8 pad_00[0x159];
    /* 159 */ u8 mUnk_159;
};

struct Unkov003_020e5758B {
    /* 0 */ struct UnkS32x2 mUnk_00;
    /* 8 */ struct UnkS32x2 mUnk_08;
};

#include "fx_sincos.h"
#include "main/code_02009e6c.h"

CNCGRFile data_ov003_0211e5bc;
CNCLRFile data_ov003_0211e5a0;

struct Unk02052954_2 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

typedef s32 (*FN)(...);

const s32 data_ov003_0211966c[7] = {0x2000, 0x1ccc, 0x1999, 0x1666, 0x1333, 0x1199, 0x1000};
const s32 data_ov003_02119688[7] = {0x4000, 0x3999, 0x3333, 0x2ccc, 0x2666, 0x2333, 0x2000};
u8 data_ov003_0211e57c[12];
u8 data_ov003_0211e5d8[128];

struct Quad6550 {
    s32 x0;
    s32 y0;
    s32 x1;
    s32 y1;
};
struct Half6550 {
    s32 x;
    s32 y;
};
struct Trail6550 {
    u8 pad_00[4];
    u32 mUnk_04;
    s32 mUnk_08;
    u32 mUnk_0c;
    u8 pad_10[0x10];
    Quad6550 *mUnk_20;
    Half6550 *mUnk_24;
    u8 pad_28[0x21];
    u8 mUnk_49;
    u8 pad_4a[2];
    s32 mUnk_4c;
    u8 pad_50[8];
    s32 mUnk_58;
};

struct Img6200 {
    u8 pad_00[4];
    s32 mUnk_04;
    u8 pad_08[4];
    s32 mUnk_0c;
};
struct Pltt6200 {
    s32 mUnk_00;
    s32 mUnk_04;
};
struct Tex6200 {
    u8 pad_00[0xc];
    u32 mUnk_0c;
    u8 pad_10[8];
    Pltt6200 *mUnk_18;
    u8 pad_1c[4];
    Img6200 **mUnk_20;
};
struct Ref6200 {
    u8 pad_00[0x4c];
    s32 mUnk_4c;
};
struct Trail6200 {
    u8 pad_00[4];
    u32 mUnk_04;
    s32 mUnk_08;
    u32 mUnk_0c;
    u8 pad_10[0x10];
    Quad6550 *mUnk_20;
    Half6550 *mUnk_24;
    u8 pad_28[0x24];
    s32 mUnk_4c;
    u8 pad_50[4];
    u16 mUnk_54;
    u16 pad_56;
    s32 mUnk_58;
    Tex6200 *mUnk_5c;
    Ref6200 *mUnk_60;
};

extern const u8 data_ov003_02119654[];

struct Unkov003_020e69f0Z {
    /* 00 */ s32 pad_00[1];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 pad_10[4];
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
};

struct Unkov003_020e69f0X {
    /* 000 */ s32 mUnk_00;
    /* 004 */ struct Unkov003_020e69f0Z *mUnk_04;
    /* 008 */ struct UnkS32x2 *mUnk_08;
    /* 00c */ s32 pad_0c[12];
    /* 03c */ s32 mUnk_3c;
    /* 040 */ s32 pad_40[6];
    /* 058 */ s32 mUnk_58;
};

extern u8 data_ov003_0211e5d8[];

static inline void func_ov003_020e69f0_inline(void *a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7,
                                              u32 a8) {
    AddCommandListTexImage(a0, a1, a2, a3, a4, a5, a6, a7, a8);
}

void func_ov003_020e69f0(void) {
    struct Unkov003_020e69f0Z *v2;
    struct UnkS32x2 *v3;
    s32 v4;
    u8 sp14[20] __attribute__((aligned(4)));

    func_ov003_020e6be4();
    CBinaryFileLoadManage *v1 = data_020aa2d4;
    v1->func_v0(&data_ov003_0211e5bc, 0x1ab1, 0, 0);
    v1->func_v0(&data_ov003_0211e5a0, 0x1ab2, 0, 0);
    (*(struct Unkov003_020e69f0X *) &data_ov003_0211e57c).mUnk_04 = (struct Unkov003_020e69f0Z *) func_0200bff4(
        (struct Unk020ab014 *) &data_020ab014,
        (struct Unk0200bbbcY *) (*(struct Unkov003_020e69f0X *) &data_ov003_0211e57c).mUnk_58, 0, 1);
    (*(struct Unkov003_020e69f0X *) &data_ov003_0211e57c).mUnk_08 =
        ((struct UnkS32x2 * (*) (...))
             func_0200c9e4)(&data_020ab234, (*(struct Unkov003_020e69f0X *) &data_ov003_0211e57c).mUnk_3c, 1);
    InitCommandList((struct Unk0207638cB *) sp14, (void *) data_ov003_0211e5d8, 0x80);
    v2 = (*(struct Unkov003_020e69f0X *) &data_ov003_0211e57c).mUnk_04;
    func_ov003_020e69f0_inline(sp14, v2->mUnk_04, 1, v2->mUnk_20, v2->mUnk_24, 0, 0, v2->mUnk_08,
                               (u16) v2->mUnk_0c * 0x8);
    v3 = (*(struct Unkov003_020e69f0X *) &data_ov003_0211e57c).mUnk_08;
    AddCommandListTexPalette(sp14, (u16) v3->mUnk_04 * 0x8, v3->mUnk_00);
    AddCommandListBegin(sp14, 1);
    AddCommandListColor(sp14, 0x7fff);
    AddCommandListTexCoord(sp14, 0, 0);
    AddCommandListVertex(sp14, -8, -8, 0);
    AddCommandListTexCoord(sp14, 0, 0x10000);
    AddCommandListVertexXy(sp14, -8, 8);
    AddCommandListTexCoord(sp14, 0x10000, 0x10000);
    AddCommandListVertexXy(sp14, 8, 8);
    AddCommandListTexCoord(sp14, 0x10000, 0);
    AddCommandListVertexXy(sp14, 8, -8);
    AddCommandListEnd(sp14);
    v4 = FinishCommandList((struct Unk0207638cB *) sp14);
    (*(struct Unkov003_020e69f0X *) &data_ov003_0211e57c).mUnk_00 = v4;
    DC_StoreRange(data_ov003_0211e5d8, v4);
}

void func_ov003_020e6be4(void) {
    s32 v1;
    s32 v2;

    v1 = (*(struct Unkov003_020e6be4Z *) data_ov003_0211e57c).mUnk_04;
    if (v1 != 0) {
        data_020ab014.func_0200c37c(v1);
        ((CBinaryFile *) &data_ov003_0211e5bc)->func_02002150();
        (*(struct Unkov003_020e6be4Z *) data_ov003_0211e57c).mUnk_04 = 0;
    }
    v2 = (*(struct Unkov003_020e6be4Z *) data_ov003_0211e57c).mUnk_08;
    if (v2 == 0) {
        return;
    }
    data_020ab234.func_0200cbb0(v2);
    ((CBinaryFile *) &data_ov003_0211e5a0)->func_02002150();
    (*(struct Unkov003_020e6be4Z *) data_ov003_0211e57c).mUnk_08 = 0;
}

void func_ov003_020e6c58(struct Unkov003_020e6c58 *a0, s32 a1) {
    u32 v1;

    a0->mUnk_04 = 0x801;
    v1 = a0->mUnk_1c + 1;
    a0->mUnk_1c = v1;
    if (v1 >= 7) {
        a0->mUnk_1c = 0;
    }
    a0->mUnk_18 = 0x1000;
    if (a1 == 1) {
        a0->mUnk_18 = data_ov003_0211966c[a0->mUnk_1c];
    } else if (a1 >= 2) {
        a0->mUnk_18 = data_ov003_02119688[a0->mUnk_1c];
    }
    func_0200ce9c(&data_020ab4a0, (struct Unk0200cef8 *) a0);
}

s32 CCaptureStylerChargePoint::func_v2(s32 a1, struct UnkS32x2 *a2) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;

    reg_G3_MTX_RESTORE = 0;
    v1 = mUnk_10;
    G3_Translate(mUnk_0c >> 0xc, v1 >> 0xc, a1 + 1);
    v2 = mUnk_18;
    v3 = mUnk_14;
    v4 = (s32) (((s64) v2 * v3 + 0x800) >> 12);
    G3_Scale(v4, v4, 0x1000);
    return 1;
}

void CCaptureStylerChargePoint::func_v3(IDrawableListener *a1) {
    reg_G3_POLYGON_ATTR = 0x1f1f00c0;
    MI_SendGXCommand(3, data_ov003_0211e5d8, (*(struct Unkov003_020e69f0X *) &data_ov003_0211e57c).mUnk_00);
    if (!a1) {
        return;
    }
    ((UnkVirtuals *) a1)->func_v0();
}

void func_ov003_020e6d94(CCaptureDeltaChargePoint *a0) {
    s32 v1;

    a0->mUnk_04 = 0x801;
    a0->mUnk_1c += 0x800;
    a0->mUnk_14 = FX_SinCosTable_[(a0->mUnk_1c >> 4) * 2];
    v1 = FX_SinCosTable_[(a0->mUnk_1c >> 4) * 2 + 1];
    a0->mUnk_18 = v1;
    ((s32(*)(...)) func_0200ce9c)((s32) ((u8 *) &data_020ab4a0), a0, v1, (s32) ((u8 *) &FX_SinCosTable_));
}

s32 CCaptureDeltaChargePoint::func_v2(s32 a1, UnkS32x2 *a2) {
    s32 v1;

    G3_RestoreMtx(0);
    v1 = mUnk_10;
    G3_Translate(mUnk_0c >> 0xc, v1 >> 0xc, a1 + 1);
    G3_Scale(0x1000, 0x800, 0x1000);
    return 3;
}

void CCaptureDeltaChargePoint::func_v3(IDrawableListener *a1) {
    s32 v4;
    s32 v5;
    s32 v2;

    reg_G3_TEXIMAGE_PARAM = 0x40000000;
    reg_G3_POLYGON_ATTR = 0x1f1f00c0;
    v2 = mUnk_1c >> 4 << 1;
    G3_RotZ(FX_SinCosTable_[v2], FX_SinCosTable_[v2 + 1]);
    v4 = SIN_OF_ANGLE(0x5300);
    v5 = COS_OF_ANGLE(0x5300);
    for (s32 v3 = 0; v3 < 3; v3++) {
        G3_Begin(0);
        reg_G3_COLOR = 0x7fff;
        reg_G3_VTX_16 = 0;
        reg_G3_VTX_16 = 1;
        reg_G3_COLOR = 0x3ff;
        reg_G3_VTX_XY = 0x60018;
        reg_G3_VTX_XY = -0x5ffe8;
        G3_End();
        G3_RotZ(v4, v5);
    }
    G3_PopMtx(0);
    if (!a1) {
        return;
    }
    a1->func_v0();
}

struct Unkov003_020e6f5c_14 {
    /* 000 */ s32 mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ struct Unkov003_020e6fc4B *mUnk_10;
    /* 014 */ u8 pad_14[0x124];
    /* 138 */ s32 mUnk_138;
    /* 13c */ u8 pad_13c[0x4];
    /* 140 */ s32 mUnk_140;
    /* 144 */ u8 pad_144[0x2c];
    /* 170 */ s32 mUnk_170;
    /* 174 */ s32 mUnk_174;
    /* 178 */ u8 pad_178[0x1];
    /* 179 */ u8 mUnk_179;
    /* 17a */ u8 pad_17a[0x6a];
    /* 1e4 */ Unkov003_020e6c58 mUnk_1e4;
};

struct Unkov003_020e6fc4B;

void func_ov003_020e6f5c(Unkov003_020e6f5c_14 *a0, Unk02010668 *a1) {
    struct Unkov003_020e6fc4B **v1;

    ((CActor *) &a0->mUnk_10)->func_02010668((void *) a1, 0);
    v1 = &a0->mUnk_10;
    ((CActor *) v1)->func_v5(2, 1);
    a0->mUnk_138 = 1;
    a0->mUnk_140 = 0x801;
}

void func_ov003_020e6f9c(UnkStruct_020dce30 *a0, s32 a1) {
    a0->mUnk_0c = a1;
    a0->mUnk_10.mUnk_148.mUnk_21 = a1;
}

void func_ov003_020e6fa8(UnkStruct_020dce30 *a0, s32 a1, s32 a2) {
    a0->mUnk_04 = a1;
    a0->mUnk_08 = a2;
}

struct Unkov003_020e6fb0_9 {
    /* 00 */ u8 pad_00[0x10];
    /* 10 */ struct Unkov003_020e6fb0C *mUnk_10;
};

struct Unkov003_020e6fb0C;

void func_ov003_020e6fb0(Unkov003_020e6fb0_9 *a0, s32 a1) {
    struct Unkov003_020e6fb0C **v1;

    v1 = &a0->mUnk_10;
    ((CActor *) v1)->func_v2(a1);
}

void func_ov003_020e6fc4(Unkov003_020e6f5c_14 *a0, s32 a1) {
    s32 v1;
    s32 v2;
    struct Unkov003_020e6fc4B **v3;
    struct Unkov003_020e6fc4B **v4;
    s32 v5;
    s32 v6;
    s32 v7;

    v1 = a0->mUnk_00;
    a0->mUnk_170 = v1;
    a0->mUnk_174 = v1;
    v2 = a1;
    a0->mUnk_1e4.mUnk_14 = a0->mUnk_00;
    if (!func_ov003_020d40cc((CCaptureContext *) (*(Unkov003_0211e224 *) &data_ov003_0211e224).mUnk_00)) {
        v2 = 0;
    }
    switch (v2) {
        case 0:
            v3 = &a0->mUnk_10;
            ((UnkVirtuals *) v3)->func_v9(a0->mUnk_04, a0->mUnk_08);
            v4 = &a0->mUnk_10;
            ((UnkVirtuals *) v4)->func_v3();
            break;
        case 1:
            v5 = a0->mUnk_08;
            a0->mUnk_1e4.mUnk_0c = a0->mUnk_04;
            a0->mUnk_1e4.mUnk_10 = v5;
            func_ov003_020e6c58((Unkov003_020e6c58 *) &a0->mUnk_1e4, v2);
            break;
        case 2:
            v6 = a0->mUnk_08;
            a0->mUnk_1e4.mUnk_0c = a0->mUnk_04;
            a0->mUnk_1e4.mUnk_10 = v6;
            func_ov003_020e6c58((Unkov003_020e6c58 *) &a0->mUnk_1e4, v2);
            break;
        case 3:
            v7 = a0->mUnk_08;
            a0->mUnk_1e4.mUnk_0c = a0->mUnk_04;
            a0->mUnk_1e4.mUnk_10 = v7;
            func_ov003_020e6c58((Unkov003_020e6c58 *) &a0->mUnk_1e4, v2);
            break;
    }
}

typedef s32 (*FN)(...);
