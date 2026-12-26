#include "ov003/code_02113810.h"
#include "ov003/code_02113aec.h"
#include "code_020731b8.h"
#include "code_02073ec4.h"
#include "code_02073f6c.h"
#include "main/code_02000b98.h"
#include "main/code_0200910c.h"
#include "main/code_02009e6c.h"
#include "main/code_0200ab40.h"
#include "main/code_0200e724.h"
#include "main/code_0200fbcc.h"
#include "main/code_0201ab68.h"
#include "main/code_0204fea8.h"
#include "ov003/code_020d55cc.h"
#include "ov003/code_020feb94.h"
#include "ov003/code_02107494.h"
#include "ov003/code_021018e4.h"
#include "ov003/code_021113a4.h"
#include "ov003/code_02111cf8.h"
#include "ov003/code_021122e0.h"
#include "ov003/code_02112c34.h"
#include "ov003/code_021159bc.h"
#include "registers.h"
#include "main/code_02012fe8.h"
#include "unk_virtuals.h"
#include "main/code_02010000.h"
#include "main/code_02006ae4.h"

void func_ov003_02113810(s32 a0) {
    s32 v1;
    s32 v3;
    u32 v4;
    s32 v2;

    DC_StoreAll();
    ((Unk0200a910 *) (a0 + 0x5d8))->func_0200a910(0, 0, 0);
    ((Unk0200a910 *) (a0 + 0x5d8))->func_0200a988(0, 0, 0);
    ((Unk0200a910 *) (a0 + 0x5d8))->func_0200aa00(0, 0, 0);
    ((Unk0200a910 *) (a0 + 0x5d8))->func_0200a8e0();
    ((Unk0200a910 *) (a0 + 0x5d8))->func_0200a8f0();
    ((Unk0200a910 *) (a0 + 0x5d8))->func_0200a900();
    ((Unk0200a910 *) (a0 + 0x580))->func_0200a988(0, 0, 0);
    ((Unk0200a910 *) (a0 + 0x580))->func_0200a8f0();
    v1 = 0;
    v2 = a0 + 0xc;
    v3 = 0;
    for (v4 = 0; v4 < 3; v4++) {
        v1 += func_0200ac1c((Unk0200ac1c *) v2, 1, 0, v1, 0);
        v3 += func_0200aca8((Unk0200aca8Z *) v2, 1, 0, v3, 0x20);
        func_0200abe0((void *) v2);
        func_0200abec(v2);
        v2 += 0x78;
    }
}

CSkyUpperEventFlight::CSkyUpperEventFlight() {}

static inline void setup02113940(CG2DCell *cell, UnkStruct_0200ab40 *res) {
    cell->mUnk_00 = (struct Unk0200ad34 *) res;
    func_0200b888((Unk0200b888 *) cell, 0, 0x1000, 0);
}
s32 CSkyUpperEventFlight::func_v5() {
    switch (mUnk_630) {
        case 0:
            func_ov003_02113450(0x2524);
            mUnk_630 = 1;
        case 1:
            if (func_ov003_02113568() == 0) {
                break;
            }
            func_ov003_02113688((s32) this);
            func_ov003_02113810((s32) this);
            mUnk_174[0].mUnk_00 = 1;
            setup02113940(&mUnk_174[0].mUnk_04, &mUnk_0c[0]);
            CSkyContext *data = data_ov003_02123148;
            Unk020031ac pos = data->mUnk_2308;
            mUnk_174[0].mUnk_8c = pos;
            for (s32 i = 0; i < 4; i++) {
                setup02113940(&mUnk_174[i + 3].mUnk_04, &mUnk_0c[2]);
                Unk020031ac next = data->mUnk_2310[i];
                mUnk_174[i + 3].mUnk_8c = next;
                if (mUnk_174[i + 3].mUnk_8c.mUnk_00 > 0) {
                    mUnk_174[i + 3].mUnk_00 = 1;
                }
            }
            mUnk_630 = 2;
        case 2:
            return 1;
    }
    return 0;
}

s32 CSkyUpperEventFlight::func_v7() {
    s32 v1;
    s32 v3;

    v1 = (s32) this;
    s32 v2 = v1 + 0x178;
    v3 = 0;
    do {
        if (((CSkyUpperEventFlight *) v1)->mUnk_174[0].mUnk_00 == 1) {
            func_0200b2c0((Unk0200b2c0_2 *) v2);
        }
        v3++;
        v1 += 0x94;
        v2 += 0x94;
    } while (v3 < 7);
    return 0;
}

CSkyUpperEventFlight::~CSkyUpperEventFlight() {}
