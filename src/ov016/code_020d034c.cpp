#include "types.h"
#include "main/code_02009000.h"
#include "main/code_0200191c.h"
#include "main/code_020023ac.h"
#include "main/code_0205b768.h"
#include "main/code_0200910c.h"
#include "main/code_02016094.h"
#include "main/code_020179ac.h"
#include "main/code_02016d6c.h"
#include "ov016/code_020d19b0_ov016.h"
#include "main/code_0205f88c.h"
#include "main/code_0205c000.h"
#include "main/code_02022000.h"
#include "ov016/code_020d00c0_ov016.h"

class UnkStruct_020b61b0;

void func_020224f0(void *a0, s32 a1, s32 a2, s32 a3);
void func_020225a0(UnkStruct_020b61b0 *a0, s32 a1);

extern u8 data_ov016_020d208c[];
extern u8 data_ov016_020d20f0[];

u8 data_ov016_020d208c[16] = "LoadResource";
u8 data_ov016_020d20f0[8] = {0x46, 0x69, 0x65, 0x6c, 0x64, 0x4d, 0x65, 0x6e};

void CFieldMenuScene::func_v10() {
    CFieldMenuScene *a0 = this;
    UnkStruct_020aa770 *v1;
    s32 v2;
    Unk020bd32c *v3;
    Unk020bd32c *v4;

    data_020aa2d4->func_02002960(0, (void *) ((void *) data_ov016_020d20f0), 0xa1,
                                 (void *) ((void *) data_ov016_020d208c));
    v1 = &data_020aa770;
    v2 = data_020bd32c.func_0205c3a4(0xa);
    a0->mUnk_24e8 = v2 & 1;
    a0->mUnk_24ec = v2 & 0x40;
    a0->mUnk_24f0 = v2 & 2;
    a0->mUnk_24f4 = v2 & 4;
    a0->mUnk_24f8 = v2 & 8;
    a0->mUnk_24fc = v2 & 0x10;
    a0->mUnk_2500 = v2 & 0x20;
    func_0200910c((void *) v1, 0x10000e5);
    a0->mUnk_10 = 0;
    a0->mUnk_2504 = -1;
    func_0201620c((struct Unk020161dc_5 *) &a0->mUnk_14, 1, 0);
    func_02018354((struct Unk02018354Y_2 *) &a0->mUnk_14, 0, 0x136e, 0x1900, 0x1000, 0, 3, 0);
    func_02016c84((struct Unk02016c84Y *) &a0->mUnk_14, 0, 1, data_020bd32c.func_0205c3a4_inline2());
    func_02016d6c((struct Unk02016c84Y *) &a0->mUnk_14, 0, 2, data_020bd32c.func_0205c3a4_inline()->mUnk_00_1);
    if (a0->mUnk_24e8 == 0) {
        func_02016d6c((struct Unk02016c84Y *) &a0->mUnk_14, 0, 4, 0);
        func_02016900((struct Unk02016900 *) &a0->mUnk_14, 0, 0x12);
    }
    if (a0->mUnk_24ec == 0) {
        func_02016d6c((struct Unk02016c84Y *) &a0->mUnk_14, 0, 5, 0);
        func_02016900((struct Unk02016900 *) &a0->mUnk_14, 0, 0x13);
    }
    if (a0->mUnk_24f0 == 0) {
        func_02016d6c((struct Unk02016c84Y *) &a0->mUnk_14, 0, 6, 0);
        func_02016900((struct Unk02016900 *) &a0->mUnk_14, 0, 0x14);
    }
    if (a0->mUnk_24f4 == 0) {
        func_02016d6c((struct Unk02016c84Y *) &a0->mUnk_14, 0, 7, 0);
        func_02016900((struct Unk02016900 *) &a0->mUnk_14, 0, 0x15);
    }
    if (a0->mUnk_24f8 == 0) {
        func_02016d6c((struct Unk02016c84Y *) &a0->mUnk_14, 0, 8, 0);
        func_02016900((struct Unk02016900 *) &a0->mUnk_14, 0, 0x16);
    }
    if (a0->mUnk_24fc == 0) {
        func_02016d6c((struct Unk02016c84Y *) &a0->mUnk_14, 0, 9, 0);
        func_02016900((struct Unk02016900 *) &a0->mUnk_14, 0, 0x17);
    }
    if (a0->mUnk_2500 == 0) {
        func_02016900((struct Unk02016900 *) &a0->mUnk_14, 0, 0x18);
    }
    func_02016704((struct Unk02016704 *) &a0->mUnk_14, 0, 0xb, 0, 0x1000115, -1, -1);
    func_02016704((struct Unk02016704 *) &a0->mUnk_14, 0, 0xc, 1, 0x1000115, -1, -1);
    func_02016704((struct Unk02016704 *) &a0->mUnk_14, 0, 0xd, 2, 0x1000115, -1, -1);
    func_02016704((struct Unk02016704 *) &a0->mUnk_14, 0, 0xe, 3, 0x1000115, -1, -1);
    func_02016704((struct Unk02016704 *) &a0->mUnk_14, 0, 0xf, 4, 0x1000115, -1, -1);
    func_02016704((struct Unk02016704 *) &a0->mUnk_14, 0, 0x10, 5, 0x1000115, -1, -1);
    func_02016704((struct Unk02016704 *) &a0->mUnk_14, 0, 0x11, 6, 0x1000115, -1, -1);
    func_02016704((struct Unk02016704 *) &a0->mUnk_14, 0, 0x12, 7, 0x1000115, -1, -1);
    func_02016704((struct Unk02016704 *) &a0->mUnk_14, 0, 0x13, 8, 0x1000115, -1, -1);
    func_02016704((struct Unk02016704 *) &a0->mUnk_14, 0, 0x14, 9, 0x1000115, -1, -1);
    func_02016750((struct Unk02016750 *) &a0->mUnk_14, 0, 0xb,
                  (void *) (s32) func_0200918c((void *) v1, (struct Unk02026704Y *) 0x10000e5, 1), 0x2a, 0, 1, 1, 0);
    func_02016750((struct Unk02016750 *) &a0->mUnk_14, 0, 0xc,
                  (void *) (s32) func_0200918c((void *) v1, (struct Unk02026704Y *) 0x10000e5, 3), 0x28, 0, 1, 1, 0);
    if (a0->mUnk_24e8 != 0) {
        func_02016750((struct Unk02016750 *) &a0->mUnk_14, 0, 0xd,
                      (void *) (s32) func_0200918c((void *) v1, (struct Unk02026704Y *) 0x10000e5, 2), 0x28, 0, 1, 1,
                      0);
    }
    if (a0->mUnk_24ec != 0) {
        func_02016750((struct Unk02016750 *) &a0->mUnk_14, 0, 0xe,
                      (void *) (s32) func_0200918c((void *) v1, (struct Unk02026704Y *) 0x10000e5, 9), 0x28, 0, 1, 1,
                      0);
    }
    if (a0->mUnk_24f0 != 0) {
        func_02016750((struct Unk02016750 *) &a0->mUnk_14, 0, 0xf,
                      (void *) (s32) func_0200918c((void *) v1, (struct Unk02026704Y *) 0x10000e5, 4), 0x28, 0, 1, 1,
                      0);
    }
    if (a0->mUnk_24f4 != 0) {
        func_02016750((struct Unk02016750 *) &a0->mUnk_14, 0, 0x10,
                      (void *) (s32) func_0200918c((void *) v1, (struct Unk02026704Y *) 0x10000e5, 5), 0x28, 0, 1, 1,
                      0);
    }
    if (a0->mUnk_24f8 != 0) {
        func_02016750((struct Unk02016750 *) &a0->mUnk_14, 0, 0x11,
                      (void *) (s32) func_0200918c((void *) v1, (struct Unk02026704Y *) 0x10000e5, 6), 0x28, 0, 1, 1,
                      0);
    }
    if (a0->mUnk_24fc != 0) {
        func_02016750((struct Unk02016750 *) &a0->mUnk_14, 0, 0x12,
                      (void *) (s32) func_0200918c((void *) v1, (struct Unk02026704Y *) 0x10000e5, 7), 0x28, 0, 1, 1,
                      0);
    }
    if (a0->mUnk_2500 != 0) {
        func_02016750((struct Unk02016750 *) &a0->mUnk_14, 0, 0x13,
                      (void *) (s32) func_0200918c((void *) v1, (struct Unk02026704Y *) 0x10000e5, 8), 0x29, 6, 1, 1,
                      0);
    }
    func_02016750((struct Unk02016750 *) &a0->mUnk_14, 0, 0x14,
                  (void *) (s32) func_0200918c((void *) v1, (struct Unk02026704Y *) 0x10000e5, 0xa), 0x24, 2, 3, 1, 0);
    a0->mUnk_250c = -1;
    a0->mUnk_2508 = data_020bd32c.func_0205c418(0);
    func_ov016_020d19e0((CFieldMenuScene *) ((s32) a0));
    ((Unk0205f6d4 *) &a0->mUnk_239c)->func_0205f88c();
    func_020225a0((UnkStruct_020b61b0 *) &data_020b61b0, 0);
    func_020225a0((UnkStruct_020b61b0 *) &data_020b61b0, 1);
    func_020224f0(&data_020b61b0, 0, 0x1e, 1);
    func_020224f0(&data_020b61b0, 1, 0x1e, 1);
}
