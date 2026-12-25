#include "main/code_02058ddc.h"
#include "main/code_02057ec8.h"
#include "main/code_0200da64.h"
#include "main/code_0200e724.h"
#include "main/code_02059f14.h"
#include "main/code_0200fbcc.h"
#include "main/code_020596a0.h"

BOOL CPlayerGauge::func_02058ddc() {
    struct Unk02058ddc *a0 = (struct Unk02058ddc *) this;
    s32 i;

    if (a0->mUnk_1620 == 0) {
        return FALSE;
    }
    if (a0->mUnk_1620 == 2) {
        return TRUE;
    }
    if (a0->mUnk_1670.mUnk_0c == 0 && !a0->mUnk_1670.func_0205afe4(0x18f5, a0->mUnk_04, 0)) {
        return FALSE;
    }
    if (a0->mUnk_1c44.mUnk_0c == 0 && !a0->mUnk_1c44.func_0205afe4(0x18f5, a0->mUnk_04, 0)) {
        return FALSE;
    }
    if (a0->mUnk_221c != NULL) {
        void *v1 = func_0200e9cc(a0->mUnk_04, 0x1000164, 1, 0x45, 0, 0, 0, 0, 0, 0);
        if (v1 == NULL) {
            return FALSE;
        }
        a0->mUnk_221c->func_02010668(v1, 0);
        a0->mUnk_221c->func_v5(1, 0);
        a0->mUnk_221c->mUnk_128 = 1;
        a0->mUnk_221c->mUnk_148.mUnk_8a = 0x26;
    }
    struct Unk0200e61cZ *v2 =
        (struct Unk0200e61cZ *) func_0200e61c((struct Unkov003_0211e4dc_70 *) a0->mUnk_04, 0x18f4, 0xffff, 0x45);
    if (v2 == NULL) {
        return FALSE;
    }
    switch (a0->mUnk_1604) {
        case 0:
            a0->mUnk_08[0] =
                (struct Unk0200e61cZ *) func_0200e61c((struct Unkov003_0211e4dc_70 *) a0->mUnk_04, 0x18e8, 0xff, 0x45);
            if (a0->mUnk_08[0] == NULL) {
                return FALSE;
            }
            a0->mUnk_08[1] =
                (struct Unk0200e61cZ *) func_0200e61c((struct Unkov003_0211e4dc_70 *) a0->mUnk_04, 0x18ea, 0xff, 0x45);
            if (a0->mUnk_08[1] == NULL) {
                return FALSE;
            }
            a0->mUnk_08[2] =
                (struct Unk0200e61cZ *) func_0200e61c((struct Unkov003_0211e4dc_70 *) a0->mUnk_04, 0x18eb, 0xff, 0x45);
            if (a0->mUnk_08[2] == NULL) {
                return FALSE;
            }
            break;
        case 2:
            a0->mUnk_08[0] =
                (struct Unk0200e61cZ *) func_0200e61c((struct Unkov003_0211e4dc_70 *) a0->mUnk_04, 0x18ed, 0xff, 0x45);
            if (a0->mUnk_08[0] == NULL) {
                return FALSE;
            }
            a0->mUnk_08[1] =
                (struct Unk0200e61cZ *) func_0200e61c((struct Unkov003_0211e4dc_70 *) a0->mUnk_04, 0x18ee, 0xff, 0x45);
            if (a0->mUnk_08[1] == NULL) {
                return FALSE;
            }
            break;
        case 1:
            a0->mUnk_08[0] =
                (struct Unk0200e61cZ *) func_0200e61c((struct Unkov003_0211e4dc_70 *) a0->mUnk_04, 0x18e9, 0xff, 0x45);
            if (a0->mUnk_08[0] == NULL) {
                return FALSE;
            }
            a0->mUnk_08[1] =
                (struct Unk0200e61cZ *) func_0200e61c((struct Unkov003_0211e4dc_70 *) a0->mUnk_04, 0x18ec, 0xff, 0x45);
            if (a0->mUnk_08[1] == NULL) {
                return FALSE;
            }
            break;
    }
    struct Unk0200e61cZ *v3 =
        (struct Unk0200e61cZ *) func_0200e61c((struct Unkov003_0211e4dc_70 *) a0->mUnk_04, 0x18f5, -1, 0x45);
    if (v3 == NULL) {
        return FALSE;
    }
    struct Unk0200e61cZ *v4 =
        (struct Unk0200e61cZ *) func_0200e61c((struct Unkov003_0211e4dc_70 *) a0->mUnk_04, 0x18f8, -1, 0x45);
    if (v4 == NULL) {
        return FALSE;
    }
    a0->mUnk_14[0].func_02010668(v2, 0);
    a0->mUnk_14[0].mUnk_128 = 1;
    a0->mUnk_14[1].func_02010668(v2, 0);
    a0->mUnk_14[1].func_v5(4, 0);
    a0->mUnk_14[1].mUnk_128 = 1;
    a0->mUnk_14[2].func_02010668(v2, 0);
    a0->mUnk_14[2].func_v5(2, 0);
    a0->mUnk_14[2].mUnk_128 = 1;
    a0->mUnk_14[2].mUnk_13c = 0x18;
    a0->mUnk_14[2].mUnk_148.mUnk_8a = 0x27;
    a0->mUnk_14[3].func_02010668(v2, 0);
    a0->mUnk_14[3].func_v5(0x200, 0);
    a0->mUnk_14[3].mUnk_128 = 1;
    a0->mUnk_14[3].mUnk_148.mUnk_8a = 0x26;
    a0->mUnk_14[4].func_02010668(v2, 0);
    a0->mUnk_14[4].func_v5(8, 0);
    a0->mUnk_14[4].mUnk_128 = 1;
    a0->mUnk_14[5].func_02010668(v2, 0);
    a0->mUnk_14[5].func_v5(0x20, 0);
    a0->mUnk_14[5].mUnk_128 = 1;
    a0->mUnk_14[5].mUnk_148.mUnk_8a = 0x27;
    a0->mUnk_14[5].mUnk_13c = 0x18;
    a0->mUnk_14[8].func_02010668(v2, 0);
    a0->mUnk_14[8].func_v5(0x400, 0);
    a0->mUnk_14[8].mUnk_128 = 1;
    a0->mUnk_14[8].mUnk_148.mUnk_8a = 0x26;
    a0->mUnk_14[6].func_02010668(v2, 0);
    a0->mUnk_14[6].func_v5(0x40, 0);
    a0->mUnk_14[6].mUnk_128 = 1;
    a0->mUnk_14[7].func_02010668(v2, 0);
    a0->mUnk_14[7].func_v5(0x40, 0);
    a0->mUnk_14[7].mUnk_128 = 1;
    switch (a0->mUnk_1604) {
        case 0:
            if (a0->mUnk_160c == 0) {
                a0->mUnk_125c.func_02010668(a0->mUnk_08[1], 0);
            } else {
                a0->mUnk_125c.func_02010668(a0->mUnk_08[2], 0);
            }
            a0->mUnk_1430.func_02010668(a0->mUnk_08[0], 0);
            break;
        case 1:
            a0->mUnk_1430.func_02010668(a0->mUnk_08[0], 0);
            a0->mUnk_125c.func_02010668(a0->mUnk_08[1], 0);
            break;
        case 2:
            if (a0->mUnk_160c == 0) {
                a0->mUnk_1430.func_02010668(a0->mUnk_08[0], 0);
            } else {
                a0->mUnk_1430.func_02010668(a0->mUnk_08[1], 0);
            }
            break;
    }
    a0->mUnk_125c.func_v5(1, 1);
    a0->mUnk_125c.mUnk_128 = 1;
    a0->mUnk_1430.func_v5(1, 1);
    a0->mUnk_1430.mUnk_128 = 1;
    a0->mUnk_2b54.mUnk_128 = 1;
    ((CPlayerGauge *) a0)->func_0205a828(0);
    ((CPlayerGauge *) a0)->func_0205a400(a0->mUnk_1608);
    a0->mUnk_14[9].func_02010668(v3, 0);
    a0->mUnk_14[9].func_v5(0x400, 0);
    a0->mUnk_14[9].mUnk_128 = 1;
    a0->mUnk_1670.mUnk_50 = 0;
    a0->mUnk_1c44.mUnk_50 = 0xb;
    for (i = 0; i < 5; i++) {
        a0->mUnk_2230[i].func_02010668(v4, 0);
        a0->mUnk_2230[i].mUnk_128 = 1;
        a0->mUnk_2230[i].func_v5(1, 1);
    }
    a0->mUnk_2230[2].func_v5(0x800, 0);
    a0->mUnk_1620 = 2;
    return TRUE;
}
