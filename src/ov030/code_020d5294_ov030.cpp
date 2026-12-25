#include "ov030/code_020d5294_ov030.h"
#include "code_02069274.h"
#include "main/code_0200191c.h"
#include "main/code_020023ac.h"
#include "main/code_02003ca0.h"
#include "main/code_02009e6c.h"
#include "main/code_0200ab40.h"
#include "main/code_0200b4c0.h"
#include "main/code_0200ce30.h"
#include "main/code_0200da64.h"
#include "main/code_0201ab68.h"
#include "main/code_0201cfa4.h"
#include "main/code_020218b4.h"
#include "main/code_0203e6e4.h"
#include "main/code_02041f14.h"
#include "main/code_0205dd9c.h"
#include "main/code_0205ea50.h"
#include "ov030/code_020d00c0_ov030.h"
#include "ov030/code_020d0b7c_ov030.h"

u8 data_ov030_020d5d88[16] = "LoadResource";
u8 data_ov030_020d5dfc[36] = {0x53, 0x69, 0x67, 0x6e, 0x52, 0x65, 0x67, 0x69, 0x73, 0x74, 0x65, 0x72,
                              0x53, 0x63, 0x65, 0x6e, 0x65, 0x2e, 0x63, 0x70, 0x70, 0,    0,    0,
                              0,    0,    0,    0,    0,    0,    0,    0,    0,    0,    0,    0};

void func_ov030_020d5294(struct Unkov030_020d5294Y *a0, s32 a1, s32 a2, s32 a3) {
    s32 v1;
    struct Unkov003_020d6144W *v2;
    s32 v3;

    v1 = func_ov030_020d0968(data_ov030_020d5ed0, a3);
    if (v1 == 0) {
        v1 = func_0205e3b0(&data_020bd32c);
    }
    v2 = (struct Unkov003_020d6144W *) func_0205f25c(&data_020bd37c, v1);
    a0->mUnk_c3c = a3;
    v3 = (v2->mUnk_3c << 2) + 0xe79;
    func_0200b0dc(a0->mUnk_d28, v3);
    func_0200b0dc(a0->mUnk_d0c, v3 + 1);
    func_0200b0dc(&a0->mUnk_cd4, v3 + 2);
    func_0200b0dc(a0->mUnk_cf0, v3 + 3);
    DC_StoreAll();
    func_0200ac1c((struct Unk0200ac1c *) (&a0->mUnk_cd4), 0, 0, a1, 0);
    func_0200abe0(&a0->mUnk_cd4);
    a0->mUnk_cbc = a0->mUnk_cc8 = a2;
    a0->mUnk_c40 = &a0->mUnk_cd4;
    func_0200b874((struct Unk0200b874 *) (&a0->mUnk_c40), 0);
    a0->mUnk_cc0 = 3;
}

void func_ov030_020d5384(struct Unkov030_020d5384 *a0) {
    s32 v1;

    v1 = a0->mUnk_cc8 << 5;
    NNS_GfdRegisterNewVramTransferTask(0xe, v1, (void *) func_0200d3f4(&a0->mUnk_cf0), 0x20);
}

UnkStruct_020d53b0::UnkStruct_020d53b0() {}

UnkStruct_020d53b0::~UnkStruct_020d53b0() {}

void UnkStruct_020d53b0::func_v15() {
    s32 v1;

    data_020b617c.func_02021c8c();
    data_020b617c.func_02021d6c(0x1fc);
    data_020b617c.func_02021d6c(0x1fb);
    func_ov030_020d05e0((struct Unkov030_020d05e0Z *) (*(s32 *) ((u8 *) this + 0x14)));
    *(s32 *) ((u8 *) *(s32 *) ((u8 *) this + 0x14) + 0x64) = *(s32 *) ((u8 *) this + 4);
    v1 = *(s32 *) ((u8 *) this + 0x10);
    ((s32(*)(...)) * (s32 *) ((u8 *) *(s32 *) ((u8 *) v1)))(v1, *(s32 *) ((u8 *) this + 0x14));
    *(s32 *) ((u8 *) *(s32 *) ((u8 *) this + 0x14) + 0x54) = 0;
}

UnkStruct_020d5468::UnkStruct_020d5468() {}

UnkStruct_020d5468::~UnkStruct_020d5468() {}

void UnkStruct_020d5468::func_v10() {
    func_02002960((struct Unk02002960Z *) (*(s32 *) ((u8 *) &data_020aa2d4)), 0, (u8 *) data_ov030_020d5dfc, 0x2f,
                  (u8 *) data_ov030_020d5d88);
    *(s32 *) ((u8 *) this + 0x14) = (s32) (struct Unkov030_020d5e30 *) &data_ov030_020d5e30;
    *(s32 *) ((u8 *) this + 0x10) = ((s32(*)(...)) * (s32 *) ((u8 *) *(s32 *) ((u8 *) &data_ov030_020d5e30)))(
        (s32) (struct Unkov030_020d5e30 *) &data_ov030_020d5e30, 4);
    *(s32 *) ((u8 *) *(s32 *) ((u8 *) this + 0x14) + 0x50) = 4;
    func_v15();
}

void UnkStruct_020d5468::func_v15() {
    s32 v1;

    data_020b617c.func_02021c8c();
    data_020b617c.func_02021d6c(0x1fc);
    data_020b617c.func_02021d6c(0x1fb);
    data_020b617c.func_02021968(0x2f);
    data_020b617c.func_02021b1c(0x2e, 0);
    func_ov030_020d05e0((struct Unkov030_020d05e0Z *) (*(s32 *) ((u8 *) this + 0x14)));
    *(s32 *) ((u8 *) *(s32 *) ((u8 *) this + 0x14) + 0x64) = *(s32 *) ((u8 *) this + 4);
    v1 = *(s32 *) ((u8 *) this + 0x10);
    ((s32(*)(...)) * (s32 *) ((u8 *) *(s32 *) ((u8 *) v1)))(v1, *(s32 *) ((u8 *) this + 0x14));
    *(s32 *) ((u8 *) *(s32 *) ((u8 *) this + 0x14) + 0x54) = 0;
}
