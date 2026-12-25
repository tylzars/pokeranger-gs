#include "ov004/code_022925c8.h"
#include "ov004/code_02292a98.h"
#include "ov004/code_02291e28.h"
#include "ov004/code_02296148.h"
#include "ov004/code_0229644c.h"
#include "ov004/nce_oam.h"
#include "types.h"
#include "ov004/code_022924f4.h"

const struct Unkov004_0229269cU data_ov004_022afebc[5] = {
    {{{0x10, 0x84}, {0x84, 0x84}}}, {{{0x10, 0x84}, {0x84, 0x84}}}, {{{9, 0xa7}, {0x83, 0xa7}}},
    {{{9, 0xa7}, {0x83, 0xa7}}},    {{{9, 0xa7}, {0x83, 0xa7}}},
};
const u8 data_ov004_022afe56[5][2] = {{0x1b, 0x19}, {0x57, 0x0}, {0x23, 0x1d}, {0x59, 0x0}, {0x23, 0x1d}};

void func_ov004_02292a98(s32 a0) {
    MessageBox *v1;
    s32 v2;
    s32 v3;

    func_ov004_0229644c(0, data_ov004_022afe56[gMessageBox->mKind][a0] + 1,
                        GetOamRangeEntry(gMessageBox->mButtons[a0], 0));
    v1 = gMessageBox;
    v2 = v1->mKind;
    v3 = data_ov004_022afe42[v2].mUnk_00[a0];
    func_ov004_02296274(v1->mButtons[a0], -1, data_ov004_022afebc[v2].mUnk_00[v3].mUnk_00,
                        data_ov004_022afebc[v2].mUnk_00[v3].mUnk_02);
    func_ov004_02296364(gMessageBox->mButtons[a0], -1, 0);
}
