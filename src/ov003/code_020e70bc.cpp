#include "unk_plain_types.h"
#include "ov003/code_020dca10.h"
#include "ov003/code_020e6dfc.h"
#include "ov003/code_020e71e0.h"
#include "g3_inlines.h"
#include "code_02094ec4.h"
#include "geometry_rotation_and_camera_matrices.h"
#include "main/code_02000b98.h"
#include "main/code_0200910c.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_0200e724.h"
#include "main/code_02012314.h"
#include "main/code_02012fe8.h"
#include "main/code_02013b3c.h"
#include "main/code_0203e6e4.h"
#include "main/code_0204fea8.h"
#include "main/code_02051c24.h"
#include "main/code_020524c8.h"
#include "main/code_020522c0.h"
#include "ov003/code_020d18d8.h"
#include "ov003/code_020da4c8.h"
#include "ov003/code_020e6140.h"
#include "unk_virtuals.h"

s32 func_ov003_020e70bc(Unkov003_020e5758B a0, struct Unk020031ac a1) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;

    v1 = a0.mUnk_00.mUnk_04;
    v2 = a0.mUnk_00.mUnk_00;
    v3 = a0.mUnk_08.mUnk_00 - v2;
    v4 = a1.mUnk_04 - v1;
    v5 = 0;
    v6 = a0.mUnk_08.mUnk_04 - v1;
    v7 = a1.mUnk_00 - v2;
    if ((s32) (((s64) v3 * v4 + 0x800) >> 12) - (s32) (((s64) v6 * v7 + 0x800) >> 12) <= 0) {
        v5 = 1;
    }
    return v5;
}

s32 func_ov003_020e7130(struct Unk020031ac a0, Unkov003_020e5758B a1) {
    if ((a0.mUnk_04 <= a1.mUnk_00.mUnk_04) != (a0.mUnk_04 <= a1.mUnk_08.mUnk_04)) {
        struct Unk020031ac v1;

        v1.mUnk_00 = a0.mUnk_00 - 0x100000;
        v1.mUnk_04 = a0.mUnk_04;
        if (func_ov003_020e70bc(a1, a0) != func_ov003_020e70bc(a1, v1)) {
            return 1;
        }
    }
    return 0;
}
