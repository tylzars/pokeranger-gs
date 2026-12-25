#include "types.h"
#include "unk_virtuals.h"
#include "main/code_0203f8f4.h"
#include "main/code_0201071c.h"
#include "ov002/code_020f99b4.h"
#include "ov002/code_020d2f50.h"
#include "main/code_02062d28.h"
#include "main/code_02041f14.h"

struct Unk020108b8_2_j;
void func_ov002_020fe19c(struct Unk020108b8_2_j *a0);

struct Unkov002_020fe060Z {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

void func_ov002_020fe060(Unk020108b8 *a0, s32 a1, s32 a2) {
    CMapPlacementDataLayerRunawayPoint *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    struct Unkov002_020fe060Z sp8;
    s16 sp6;
    s16 sp4;

    v1 = (CMapPlacementDataLayerRunawayPoint *) func_0203fdd8((struct Unk0203f8f4Z *) &data_ov002_021260e0->mUnk_1f74,
                                                              6);
    func_ov002_020fe19c((struct Unk020108b8_2_j *) a0);
    v2 = v1->func_020401ac(a1);
    if (v2 < 0) {
        v1->func_02040338(a1);
        v2 = v1->func_020401ac(a1);
    }
    a0->mUnk_bd2 = a1;
    a0->mUnk_bd3 = v2;
    func_020403f8((struct Unk020400b0 *) v1, a0->mUnk_bd2, v2, (s16 *) &sp6, (s16 *) &sp4);
    v3 = sp4 * 0x1000;
    sp8.mUnk_00 = sp6 * 0x1000;
    sp8.mUnk_04 = v3;
    func_02010a04((CSkyCapturePokemon *) a0, 1, 0);
    v4 = (a0->mUnk_3f4.mUnk_3e8 & 4) != 0;
    if (v4 == 0) {
        ((UnkVirtuals *) a0)->func_v5(2, 0);
    }
    ((UnkVirtuals *) a0)->func_v49(&sp8, a0->mUnk_838->mUnk_34);
    if (a2 == 0) {
        return;
    }
    if (a0->mUnk_1020 != 0) {
        return;
    }
    a0->mUnk_1020 = 1;
    ((CFieldPokemon *) a0)->func_ov002_020fa110();
}
