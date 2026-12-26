#include "ov004/code_02281ccc.h"
#include "ov004/code_0227e120.h"
#include "ov004/code_0227d2d4.h"
#include "registers.h"
#include "code_020757a8.h"
#include "ov004/code_0227d1c8.h"
#include "ov004/code_0227db34.h"
#include "ov004/code_02295f0c.h"
#include "ov004/code_02296148.h"
#include "ov004/code_022963c4.h"
#include "ov004/code_0229644c.h"
#include "ov004/code_0229650c.h"
#include "ov004/code_022969a4.h"
#include "ov004/code_022971ac.h"
#include "ov004/code_0229759c.h"
#include "ov004/code_02297854.h"
#include "ov004/code_02298698.h"
#include "ov004/exp_heap.h"
#include "ov004/nce_oam.h"
#include "types.h"
#include "code_020724c8.h"

void func_ov004_0227d2d4(TaskEntry *a0, void *a1) {
    OamEntry *v1;
    struct Unkov004_022f1944B *v2;
    OamEntry *v3;
    s32 v4;
    OamEntry *v5;

    data_ov004_022f1944->mUnk_09 = FX_ModS32(data_ov004_022f1944->mUnk_09 + 1, 0x28);
    v4 = FX_DivS32(data_ov004_022f1944->mUnk_09, 5) + 0x47;
    func_ov004_0229644c(0, v4, data_ov004_022f1944->mUnk_04);
    v1 = data_ov004_022f1944->mUnk_04;
    v1->mAttr2 = (v1->mAttr2 & ~0xc00) | 0x400;
    v2 = data_ov004_022f1944;
    v4 = data_ov004_022af468[v2->mUnk_08];
    v3 = v2->mUnk_04;
    v3->mAttr01 = v3->mAttr01 & ~0xc00;
    v3->mAttr2 = (v3->mAttr2 & ~0xf000) | (v4 << 0xc);
    v5 = data_ov004_022f1944->mUnk_04;
    v5->mAttr01 = (v5->mAttr01 & 0xfe00ff00) | 0x8b | 0xe60000;
}
