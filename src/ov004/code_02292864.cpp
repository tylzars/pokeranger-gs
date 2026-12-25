#include "ov004/code_02292864.h"
#include "ov004/code_02291e28.h"
#include "ov004/code_022925c8.h"
#include "ov004/code_02292a0c.h"
#include "ov004/code_02296148.h"
#include "ov004/code_022971ac.h"
#include "types.h"

const u16 data_ov004_022afe8c[6][2] = {{0xb, 0x27}, {0xb, 0x27}, {4, 0x4c}, {4, 0x4c}, {4, 0x54}, {0xb, 0x27}};
const u16 data_ov004_022afea4[6][2] = {{0xea, 0x72}, {0xea, 0x72}, {0xf8, 0x70},
                                       {0xf8, 0x70}, {0x64, 0x70}, {0xea, 0x72}};

extern "C" void PlaceMessageBox(s32 a0) {
    s32 i;
    s32 v1;
    s32 v3;
    s32 v2;
    s32 v4;
    s32 v5;
    u16 b4[4];

    func_ov004_02296274(gMessageBox->mUnk_00, -1, data_ov004_022afe8c[gMessageBox->mUnk_1c][0], a0);
    func_ov004_02296274(gMessageBox->mUnk_04, -1, data_ov004_022afe8c[gMessageBox->mUnk_1c][0] + 8, a0 + 8);
    ClipOamRangeAboveY(gMessageBox->mUnk_00, a0);
    ClipOamRangeAboveY(gMessageBox->mUnk_04, a0);
    for (i = 0; i < ((u8 *) data_ov004_022afeec)[gMessageBox->mUnk_1c]; i++) {
        v1 = data_ov004_022afe42[gMessageBox->mUnk_1c].mUnk_00[i];
        func_ov004_02296274(gMessageBox->mUnk_08[i], -1, data_ov004_022afebc[gMessageBox->mUnk_1c].mUnk_00[v1].mUnk_00,
                            a0 + data_ov004_022afebc[gMessageBox->mUnk_1c].mUnk_00[v1].mUnk_02 -
                                data_ov004_022afe8c[gMessageBox->mUnk_1c][1]);
        ClipOamRangeAboveY(gMessageBox->mUnk_08[i], a0);
    }
    v3 = a0 & 0xff;
    if (v3 >= 0xc0) {
        v2 = 0;
        v3 = 0;
    } else {
        v2 = v3 + data_ov004_022afea4[gMessageBox->mUnk_1c][1];
    }
    v4 = data_ov004_022afe8c[gMessageBox->mUnk_1c][0];
    v5 = data_ov004_022afea4[gMessageBox->mUnk_1c][0];
    if (v2 > 0xc0) {
        v2 = 0xc0;
    }
    SetRectCorners(v4, v3, v4 + v5, v2, b4);
    WriteWinRect(0, 0, b4);
}

const struct Unkov004_0229269cU data_ov004_022afebc[5] = {{{{0x10, 0x84}, {0x84, 0x84}}},
                                                          {{{0x10, 0x84}, {0x84, 0x84}}},
                                                          {{{0x9, 0xa7}, {0x83, 0xa7}}},
                                                          {{{0x9, 0xa7}, {0x83, 0xa7}}},
                                                          {{{0x9, 0xa7}, {0x83, 0xa7}}}};
