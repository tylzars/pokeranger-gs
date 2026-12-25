#include "ov020/code_020d2178.h"
#include "code_0208cf44.h"
#include "main/code_02003ca0.h"
#include "main/code_02006ae4.h"
#include "main/code_0200910c.h"
#include "main/code_0200da64.h"
#include "main/code_02016094.h"
#include "ov020/code_020d11f0.h"
#include "ov020/code_020d14cc.h"
#include "main/code_02022000.h"
#include "main/code_02016d6c.h"
#include "code_02076ecc.h"

u8 data_ov020_020d2bc4[8] = "%s%s";

void CNameEntryScene::func_ov020_020d2178() {
    UnkStruct_020aa770 *pD = &data_020aa770;

    if (mUnk_23b0[0].mUnk_00 == -1) {
        if (((u32) (*(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_020bd32c) + (*(s32 *) ((u8 *) &data_020bd32c + 4) << 2))
                    << 0x1f) >>
                 0x1f &
             0xff) == 0) {
            struct Unkov020_020d2178Z b60 = {1, 1, 1, 5, 28, 8};
            for (s32 i = 0; i < 3; i++) {
                func_ov020_020d1fe4((struct Unkov020_020d1fe4_2 *) this, i, b60.mUnk_00[i], b60.mUnk_00[i + 3]);
            }
        } else {
            struct Unkov020_020d2178Z b36 = {1, 1, 1, 19, 5, 19};
            for (s32 i = 0; i < 3; i++) {
                func_ov020_020d1fe4((struct Unkov020_020d1fe4_2 *) this, i, b36.mUnk_00[i], b36.mUnk_00[i + 3]);
            }
        }
        mUnk_23a0 = 3;
        func_ov020_020d2100(this);
    }
    u8 b4[32];
    s8 *d;
    s32 v5;
    v5 = 0;
    d = (s8 *) b4;
    if (v5 < mUnk_23a0) {
        d = (s8 *) b4;
        do {
            s8 *s = (s8 *) (s32) func_02016808((struct Unk02016808 *) &mUnk_14, 0, 0x4e,
                                               (void *) (void *) func_0200918c((void *) pD,
                                                                               (struct Unk02026704Y *) 0x10000ff,
                                                                               mUnk_23b0[v5].mUnk_00 + 8),
                                               mUnk_23b0[v5].mUnk_04);
            for (s32 j = 0;;) {
                if (s[j] == 0) {
                    break;
                }
                *d++ = s[j];
                j++;
            }
            *d = 0;
            v5++;
        } while (v5 < mUnk_23a0);
    }
    func_0208cfc4((char *) (*(s32 *) ((u8 *) &data_020bd32c) + (*(s32 *) ((u8 *) &data_020bd32c + 4) << 2) + 4),
                  (const char *) b4, 0x1f);
}

struct Unkov020_020d2328X {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

extern u8 data_ov020_020d2bc4[];
s32 func_0202208c(...);
void CNameEntryScene::func_ov020_020d2328() {
    s32 v1;
    UnkStruct_020b617c *v2;
    void *v3;
    s32 v4;
    s32 v5;
    s32 v6;
    struct Unkov020_020d2328X *v7;
    s32 v8;
    u8 sp14[52];

    v1 = 0;
    v2 = &data_020b617c;
    v3 = &data_020aa770;
    v4 = 0;
    while (v4 < 8) {
        v5 = mUnk_23b0[v4].mUnk_04;
        v4++;
        if (v5 > 0) {
            v1++;
        }
    }
    if (v1 > 0 || mUnk_23b0[0].mUnk_04 == -1) {
        v2->func_0202208c(0xe5);
        mUnk_14.func_02016c84(0, 0x4c, 0x15);
        mUnk_23a8 = 0x40;
        func_ov020_020d1878();
        v6 = mUnk_14.func_02017408(0, 0x4d);
        mUnk_14.func_0201734c(0, 0x4d, v6, mUnk_14.func_020174a8(0, 0x4d) + 1);
        mUnk_14.func_02016878(0, 0x51, 0);
        mUnk_14.func_02016750(0, 0x51, (char *) (s32) func_0200918c((void *) v3, (struct Unk02026704Y *) 0x10000ff, 5),
                              0x34, 8, 1, 1, 0);
        mUnk_10 = 1;
        func_ov020_020d2178();
        mUnk_27b8 = 0;
        mUnk_27bc = 1;
        mUnk_27c0 = 0xf;
        mUnk_14.func_02016900(0, 2);
        mUnk_14.func_02016900(0, 4);
        v7 = ((struct Unkov020_020d2328X *) &data_020bd32c);
        *(volatile s32 *) 0x4000000 = (*(volatile s32 *) 0x4000000 & ~0x1f00) | 0x1f00;
        v8 = (((struct Unkov020_020d2328X *) &data_020bd32c))->mUnk_00 + (v7->mUnk_04 * 0x4);
        OS_SPrintf((char *) sp14, (const char *) data_ov020_020d2bc4, v8 + 4,
                   (s32) func_0200918c((void *) v3, (struct Unk02026704Y *) 0x10000ff, 0xe));
        mUnk_14.func_02016750(0, 0x52, (char *) sp14, 0x60, 0, 0xb, 1, 0);
        mUnk_14.func_02016750(0, 0x53,
                              (char *) (s32) func_0200918c((void *) v3, (struct Unk02026704Y *) 0x10000ff, 0xf), 0x20,
                              2, 1, 1, 0);
        mUnk_14.func_02016750(0, 0x54,
                              (char *) (s32) func_0200918c((void *) v3, (struct Unk02026704Y *) 0x10000ff, 0x10), 0x20,
                              2, 1, 1, 0);
        return;
    }
    v2->func_0202208c(0xe1);
}
