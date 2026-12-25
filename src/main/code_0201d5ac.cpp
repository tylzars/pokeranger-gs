#include "main/code_0201d5ac.h"
#include "main/code_0201c000.h"
#include "main/code_02000b98.h"
#include "main/code_0201cfa4.h"
#include "main/code_02007794.h"
#include "main/code_02008470.h"
#include "main/code_0201e2f0.h"
#include "main/code_0201d73c.h"
#include "main/code_02022000.h"
#include "unk_virtuals.h"

s32 func_0201d5ac(UnkStruct_020b4da4 *a0) {
    return a0->mUnk_8b0;
}

void func_0201d5b4(u8 *a0) {
    UnkStruct_020b4da4 *v0 = (UnkStruct_020b4da4 *) a0;
    s32 v1;
    s32 v2;
    UnkStruct_020b617c *v3;

    if (v0->mUnk_8c0 != 0) {
        func_0201e4f0((struct Unk0201e4f0 *) v0->mUnk_8bc);
        return;
    }
    if (v0->mUnk_3d4 == 0) {
        return;
    }
    v0->mUnk_3d0 = v0->mUnk_3cc;
    v1 = func_02007c64((struct Unk02007b08 *) &v0->mUnk_98[v0->mUnk_3b0 * 0x108]);
    v0->mUnk_3cc = v1;
    if (v1 == 6 && v0->mUnk_3d0 != 6) {
        v0->mUnk_8a8 = 1;
        v0->mUnk_8ac = 0;
        v0->mUnk_8b0 = 0;
        v0->mUnk_8b4 = 0;
        v0->mUnk_8b8 = 5;
    }
    if (v0->mUnk_3cc == 4 && v0->mUnk_3d0 != 4 && v0->mUnk_3c0 == 1) {
        v2 = v0->mUnk_3d8;
        v3 = &data_020b617c;
        switch (v2) {
            case 0:
                v3->func_0202208c(4);
                break;
            case 1:
                v3->func_0202208c(0xe5);
                break;
            case 2:
                v3->func_0202208c(0x172);
                break;
        }
    }
    func_0201dcc0((struct Unk02006d08_2 *) v0);
}

void func_0201d6b4(struct Unk0201d6b4 *a0) {
    UnkStruct_020b4da4 *v0 = (UnkStruct_020b4da4 *) a0;

    if (v0->mUnk_3d4 == 0) {
        return;
    }
    ((UnkVirtuals *) v0->mUnk_50)->func_v10(v0->mUnk_3b0);
    ((UnkVirtuals *) v0)->func_v10(0);
}

void func_0201d6f4(UnkStruct_020b4da4 *a0) {
    func_020089d8((struct Unk02008230 *) a0->mUnk_98);
    func_020089d8((struct Unk02008230 *) a0->mUnk_1a0);
    func_020089d8((struct Unk02008230 *) a0->mUnk_2a8);
}

void func_0201d718(UnkStruct_020b4da4 *a0) {
    func_020089e4((struct Unk02007b08 *) a0->mUnk_98);
    func_020089e4((struct Unk02007b08 *) a0->mUnk_1a0);
    func_020089e4((struct Unk02007b08 *) a0->mUnk_2a8);
}
