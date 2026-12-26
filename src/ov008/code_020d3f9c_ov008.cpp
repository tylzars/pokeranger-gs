#include "ov008/code_020d3f9c_ov008.h"
#include "code_02076ecc.h"
#include "main/code_02000b98.h"
#include "main/code_02006ae4.h"
#include "main/code_0200910c.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_02016094.h"
#include "main/code_020179ac.h"
#include "main/code_02018650.h"
#include "main/code_0203e6e4.h"
#include "ov008/code_020d28a4.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_02016d6c.h"
#include "main/code_020218b4.h"
#include "main/code_02022000.h"
#include "main/code_0200148c.h"
#include "ov008/code_020d00c0.h"

struct Unkov008_020d3f9cZ {
    /* 0000 */ s32 pad_00[4];
    /* 0010 */ s32 mUnk_10;
    /* 0014 */ s32 pad_14[2];
    /* 001c */ s32 mUnk_1c;
    /* 0020 */ s32 pad_20[3];
    /* 002c */ u8 mUnk_2c[0x2ba4];
    /* 2bd0 */ s32 mUnk_2bd0;
    /* 2bd4 */ s32 mUnk_2bd4;
};

struct Unkov008_020d3f9cY {
    /* 00 */ s32 pad_00[1];
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ s32 pad_08[1];
    /* 0c */ u8 mUnk_0c;
};

struct Unkov008_020d3f9cX {
    /* 00 */ u8 pad_00[0x6];
    /* 06 */ u16 mUnk_06;
};

s32 CBrowserScene::func_ov008_020d3f9c() {
    struct Unkov008_020d3f9cZ *a0 = (struct Unkov008_020d3f9cZ *) this;
    struct Unkov008_020d3f9cY *v1;
    struct Unkov008_020d3f9cX *v2;
    UnkStruct_020b617c *v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;

    if (func_02017a6c((s32) a0->mUnk_2c, 0) == 1 || a0->mUnk_1c != 0) {
        return 0;
    }
    v1 = (struct Unkov008_020d3f9cY *) func_02001d9c((s32) &data_020aa19c);
    v2 = (struct Unkov008_020d3f9cX *) data_020aa0f4.func_0200148c();
    v3 = &data_020b617c;
    if (a0->mUnk_2bd0 == 1) {
        if (v1->mUnk_0c != 0) {
            v4 = v1->mUnk_04;
            v5 = v1->mUnk_06;
            if (v4 >= 0x9b && v4 < 0xf7 && v5 >= 0xa5 && v5 < 0xb7) {
                v6 = 1;
            } else {
                v6 = 0;
            }
            if (v6 != 0) {
                v3->func_0202208c(0xe6);
                func_02016900((struct Unk02016900 *) a0->mUnk_2c, 0, 0x9f);
                v7 = func_02017408((struct Unk02016c84Y *) a0->mUnk_2c, 0, 0x12);
                func_0201734c((struct Unk02016c84Y *) a0->mUnk_2c, 0, 0x12, v7,
                              func_020174a8((struct Unk02016c84Y *) a0->mUnk_2c, 0, 0x12) + 1);
                data_020b61b0.func_02022538(0, 0x1e, 1);
                data_020b61b0.func_02022538(1, 0x1e, 1);
                a0->mUnk_10 = 5;
                a0->mUnk_2bd4 = 0xa;
                func_02017c64((struct Unk02017c64Y *) a0->mUnk_2c, 0);
                return 1;
            }
        }
        if ((u16) (v2->mUnk_06 & 1) != 0 && a0->mUnk_1c == 0) {
            v3->func_0202208c(0xe6);
            func_02016900((struct Unk02016900 *) a0->mUnk_2c, 0, 0x9f);
            v8 = func_02017408((struct Unk02016c84Y *) a0->mUnk_2c, 0, 0x12);
            func_0201734c((struct Unk02016c84Y *) a0->mUnk_2c, 0, 0x12, v8,
                          func_020174a8((struct Unk02016c84Y *) a0->mUnk_2c, 0, 0x12) + 1);
            data_020b61b0.func_02022538(0, 0x1e, 1);
            data_020b61b0.func_02022538(1, 0x1e, 1);
            a0->mUnk_10 = 5;
            a0->mUnk_2bd4 = 0xa;
            func_02017c64((struct Unk02017c64Y *) a0->mUnk_2c, 0);
            return 1;
        }
    }
    return 0;
}

void CBrowserScene::func_ov008_020d41c8() {
    u8 b20[4];

    func_02016878((struct Unk02016750 *) &mUnk_2c, 0, 0xe, 0);
    func_02016878((struct Unk02016750 *) &mUnk_2c, 0, 0xf, 0);
    func_02016750((struct Unk02016750 *) &mUnk_2c, 0, 0xe,
                  func_0200918c(&data_020aa770, (struct Unk02026704Y *) 0x1000105, 6), 0x28, 2, 5, 1, 0);
    OS_SPrintf((char *) b20, (char *) data_ov008_020d4440, mUnk_2b94);
    func_02016750((struct Unk02016750 *) &mUnk_2c, 0, 0xf, b20, 0x10, 2, 5, 1, 0);
}
