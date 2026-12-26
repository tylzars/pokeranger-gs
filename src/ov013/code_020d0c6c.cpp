#include "ov013/code_020d0c6c.h"
#include "main/code_0203f000.h"
#include "main/code_02000b98.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_020179ac.h"
#include "main/code_0203e6e4.h"
#include "main/code_0204ccf0.h"
#include "main/code_02006ae4.h"
#include "main/code_02060010.h"
#include "main/code_0205ea50.h"
#include "main/code_0205c43c.h"
#include "main/code_02016094.h"
#include "main/code_0200148c.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_020218b4.h"

void CSubMap003Scene::ReleaseResource() {
    ((UnkStruct_02016094 *) &mUnk_14)->func_02017d5c();
    func_02009094(&data_020aa770);
    if (mUnk_2454 == 0) {
        return;
    }
    data_020bd444.func_0205f410();
}

s32 CSubMap003Scene::func_v2() {
    void *v1;

    v1 = ((u8 *) &data_020b617c);
    if (mUnk_10 == 0 && data_020b61b0.func_02022664(0) != 0) {
        func_02017f4c((Unk02017f7cY *) &mUnk_14, 0x1000);
        return -2;
    }
    func_02017f4c((Unk02017f7cY *) &mUnk_14, 0x1000);
    if (mUnk_10 == 0) {
        func_ov013_020d0e44();
        if (func_0201692c((Unk020169a8Z *) &mUnk_14, 1) == 0xa) {
            ((UnkStruct_020b617c *) v1)->func_0202208c(0xe7);
            func_02016c84((Unk02016c84Y *) &mUnk_14, 0, 0xa, 1);
            data_020b61b0.func_02022538(0, 0x1e, 1);
            data_020b61b0.func_02022538(1, 0x1e, 1);
            mUnk_10 = 5;
            return -2;
        }
        if ((u16) (data_020aa0f4.func_0200148c()->mUnk_06 & 2) != 0) {
            ((UnkStruct_020b617c *) v1)->func_0202208c(0xe7);
            func_02016c84((Unk02016c84Y *) &mUnk_14, 0, 0xa, 1);
            data_020b61b0.func_02022538(0, 0x1e, 1);
            data_020b61b0.func_02022538(1, 0x1e, 1);
            mUnk_10 = 5;
            return -2;
        }
    }
    if (mUnk_10 == 5 && data_020b61b0.func_02022664(0) == 0) {
        return 0xa;
    }
    return -2;
}

void CSubMap003Scene::func_v3() {
    func_020182e8((u8 *) &mUnk_14);
}

void CSubMap003Scene::func_v5() {}

void CSubMap003Scene::func_v7(s32 a1) {
    func_02018320((Unk02018320_2 *) &mUnk_14);
}

struct Unkov013_020d0e44E {
    s32 mUnk_00;
    s32 mUnk_04;
    s32 mUnk_08[3];
    s32 mUnk_14;
};
struct Unkov013_020d0e44T {
    struct Unkov013_020d0e44E e[7];
};
void CSubMap003Scene::func_ov013_020d0e44() {
    void *snd = &data_020b617c;
    void *msg = &data_020aa770;
    s32 v2 = func_0201692c((Unk020169a8Z *) &mUnk_14, 1);
    s32 v3 = -1;
    struct Unkov013_020d0e44T t = {207, 3, -1,  2, -1, 8, 218, 4, 0,   6, 0, 10, 219, 5,  1,   6, 2,  10, 237, 6, -1, 4,
                                   -1,  9, 220, 7, -1, 4, -1,  9, 249, 8, 2, 6,  4,   10, 251, 9, -1, 4,  -1,  9};
    if (v2 >= 3 && v2 <= 9) {
        s32 v5 = v2 - 3;
        if (mUnk_23c8[v5 + 0x17] == 1 && mUnk_23b0 != v5) {
            ((UnkStruct_020b617c *) snd)->func_0202208c(0xf2);
            mUnk_23b4 = v5;
            v3 = t.e[v5].mUnk_00;
        }
    }
    if (mUnk_23b0 != mUnk_23b4 && mUnk_23b4 >= 0) {
        if (mUnk_23b0 >= 0) {
            s32 v7 = mUnk_23b0;
            func_02016c84((Unk02016c84Y *) &mUnk_14, 0, t.e[v7].mUnk_04, mUnk_2458[v7]);
        }
        func_02016c84((Unk02016c84Y *) &mUnk_14, 0, t.e[mUnk_23b4].mUnk_04, t.e[mUnk_23b4].mUnk_14);
        mUnk_23b0 = mUnk_23b4;
    }
    if (v3 < 0) {
        return;
    }
    s32 v9 = data_020b7954.func_0203f478(v3)->mUnk_1c;
    s32 v10 = data_020b7954.func_0203f478(v3)->mUnk_1a;
    func_02016878((Unk02016750 *) &mUnk_14, 0, 0xb, 0);
    func_02016878((Unk02016750 *) &mUnk_14, 0, 0xc, 0);
    func_02016750((Unk02016750 *) &mUnk_14, 0, 0xb,
                  (void *) (s32) func_0200918c((void *) msg, (Unk02026704Y *) 0x100010a, v10), 0x34, 6, 7, 1, 0);
    func_02016750((Unk02016750 *) &mUnk_14, 0, 0xc,
                  (void *) ((s32) func_0200918c((void *) msg, (Unk02026704Y *) 0x100010a, v9 + 0xd)), 0x34, 6, 1, 1, 0);
}
