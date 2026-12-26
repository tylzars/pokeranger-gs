#include "unk_plain_types.h"
#include "main/code_0203f8f4.h"
#include "g3_inlines.h"
#include "code_02068cc8.h"
#include "code_02068e10.h"
#include "code_02068e38.h"
#include "code_02070df0.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_02012fe8.h"
#include "main/code_02013b3c.h"
#include "main/code_0202b3ec.h"
#include "main/code_0203ed84.h"
#include "main/code_0203f3b8.h"
#include "main/code_0204058c.h"
#include "main/code_02040e90.h"
#include "main/code_02040710.h"
#include "unk_virtuals.h"
#include "main/code_02023f64.h"
#include "fx_mtx44.h"
#include "code_02070dfc.h"

extern struct Unk020a483c_2 data_020a483c;

struct Unk020a483c_2 {
    /* 00 */ u8 pad_00[0xc];
    /* 0c */ s32 (*mUnk_0c)(...);
    /* 10 */ s32 (*mUnk_10)(...);
};

s32 CMapPlacementDataLayerEnemy::func_v3(u8 *a1) {
    func_0203f5b8(a1, (struct UnkU8x2 *) data_0209c370, 0xe);
}

s32 CMapPlacementDataLayerEnemy::func_v0() {
    return 1;
}

const struct UnkU8x2 data_0209c370[14] = {{0, 2}, {1, 2},  {2, 1},  {3, 1},  {4, 2},  {5, 2},  {8, 2},
                                               {9, 2}, {10, 2}, {11, 2}, {12, 2}, {13, 2}, {14, 2}, {15, 2}};
