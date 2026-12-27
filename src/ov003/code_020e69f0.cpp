#include "unk_plain_types.h"
#include "code_0206a008.h"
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
#include "fx_sincos.h"
#include "main/code_02009e6c.h"
#include "main/code_02010668.h"

struct Unkov003_020e6be4Z data_ov003_0211e57c;
CNCGRFile data_ov003_0211e5bc;
u8 data_ov003_0211e5d8[128];
CNCLRFile data_ov003_0211e5a0;

typedef s32 (*FN)(...);

static inline void func_ov003_020e69f0_inline(struct CommandListWriter *a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5,
                                              s32 a6, s32 a7, u32 a8) {
    AddCommandListTexImage(a0, a1, a2, a3, a4, a5, a6, a7, a8);
}

void func_ov003_020e69f0(void) {
    struct Unkov003_020e69f0Z *v2;
    struct Unkov002_02113460Y *v3;
    s32 v4;
    struct CommandListWriter sp14 __attribute__((aligned(4)));

    func_ov003_020e6be4();
    CBinaryFileLoadManage *v1 = data_020aa2d4;
    v1->func_v0(&data_ov003_0211e5bc, 0x1ab1, 0, 0);
    v1->func_v0(&data_ov003_0211e5a0, 0x1ab2, 0, 0);
    data_ov003_0211e57c.mUnk_04 =
        (struct Unkov003_020e69f0Z *) (&data_020ab014)->func_0200bff4(data_ov003_0211e5bc.mUnk_18, 0, 1);
    data_ov003_0211e57c.mUnk_08 = data_020ab234.func_0200c9e4(data_ov003_0211e5a0.mUnk_18, 1);
    InitCommandList(&sp14, data_ov003_0211e5d8, 0x80);
    v2 = data_ov003_0211e57c.mUnk_04;
    func_ov003_020e69f0_inline(&sp14, v2->mUnk_04, 1, v2->mUnk_20, v2->mUnk_24, 0, 0, v2->mUnk_08,
                               (u16) v2->mUnk_0c * 0x8);
    v3 = data_ov003_0211e57c.mUnk_08;
    AddCommandListTexPalette(&sp14, (u16) v3->mUnk_04 * 0x8, v3->mUnk_00);
    AddCommandListBegin(&sp14, 1);
    AddCommandListColor(&sp14, 0x7fff);
    AddCommandListTexCoord(&sp14, 0, 0);
    AddCommandListVertex(&sp14, -8, -8, 0);
    AddCommandListTexCoord(&sp14, 0, 0x10000);
    AddCommandListVertexXy(&sp14, -8, 8);
    AddCommandListTexCoord(&sp14, 0x10000, 0x10000);
    AddCommandListVertexXy(&sp14, 8, 8);
    AddCommandListTexCoord(&sp14, 0x10000, 0);
    AddCommandListVertexXy(&sp14, 8, -8);
    AddCommandListEnd(&sp14);
    v4 = FinishCommandList(&sp14);
    data_ov003_0211e57c.mUnk_00 = v4;
    DC_StoreRange(data_ov003_0211e5d8, v4);
}

void func_ov003_020e6be4(void) {
    struct Unkov003_020e69f0Z *v1;
    struct Unkov002_02113460Y *v2;

    v1 = data_ov003_0211e57c.mUnk_04;
    if (v1 != 0) {
        data_020ab014.func_0200c37c((s32) v1);
        data_ov003_0211e5bc.func_02002150();
        data_ov003_0211e57c.mUnk_04 = 0;
    }
    v2 = data_ov003_0211e57c.mUnk_08;
    if (v2 == 0) {
        return;
    }
    data_020ab234.func_0200cbb0(v2);
    data_ov003_0211e5a0.func_02002150();
    data_ov003_0211e57c.mUnk_08 = 0;
}
