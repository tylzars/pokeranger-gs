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

// non-matching: size: 8 bytes larger (0x1b8 vs 0x1b0); 39 words differ (first +0x1c)
void UnkStruct_ov020_020d00c0::func_ov020_020d2178() {
    s32 v1 __attribute__((aligned(4)));
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    u8 b4[32];
    u8 b36[24];
    u8 b60[24];

    if (*(s32 *) ((u8 *) this + 0x23b0) == -1) {
        if (((u32) (*(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_020bd32c) + (*(s32 *) ((u8 *) &data_020bd32c + 4) << 2))
                    << 0x1f) >>
                 0x1f &
             0xff) == 0) {
            v1 = (s32) b60;
            *(struct Unkov020_020d2178Z *) ((u8 *) v1) = *(struct Unkov020_020d2178Z *) ((u8 *) data_ov020_020d25d8);
            for (v2 = 0; v2 < 3; v2++) {
                func_ov020_020d1fe4(this, v2, *(s32 *) ((u8 *) v1 + (v2 << 2)), *(s32 *) ((u8 *) v1 + (v2 << 2) + 0xc));
            }
        } else {
            v3 = (s32) b36;
            *(struct Unkov020_020d2178Z *) ((u8 *) v3) = *(struct Unkov020_020d2178Z *) ((u8 *) data_ov020_020d25c0);
            for (v4 = 0; v4 < 3; v4++) {
                func_ov020_020d1fe4(this, v4, *(s32 *) ((u8 *) v3 + (v4 << 2)), *(s32 *) ((u8 *) v3 + (v4 << 2) + 0xc));
            }
        }
        *(s32 *) ((u8 *) this + 0x23a0) = 3;
        func_ov020_020d2100(this);
    }
    v5 = 0;
    if (*(s32 *) ((u8 *) this + 0x23a0) > 0) {
        v6 = (s32) b4;
        do {
            v7 = func_02016808((s32) this + 0x14, 0, 0x4e,
                               func_0200918c(&data_020aa770, (struct Unk02026704Y *) 0x10000ff,
                                             *(s32 *) ((u8 *) this + (v5 << 3) + 0x23b0) + 8),
                               *(s32 *) ((u8 *) this + (v5 << 3) + 0x23b4));
            v8 = 0;
            while (TRUE) {
                v9 = *(s8 *) ((u8 *) v7 + v8);
                if (v9 != 0) {
                    *(u8 *) ((u8 *) v6) = v9;
                    v6++;
                    v8++;
                    continue;
                }
                break;
            }
            *(u8 *) ((u8 *) v6) = 0;
            v5++;
        } while (v5 < *(s32 *) ((u8 *) this + 0x23a0));
    }
    func_0208cfc4((char *) (*(s32 *) ((u8 *) &data_020bd32c) + (*(s32 *) ((u8 *) &data_020bd32c + 4) << 2) + 4),
                  (const char *) b4, 0x1f);
}

struct Unkov020_020d2328Z {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 pad_04[1];
};

struct Unkov020_020d2328Y {
    /* 0000 */ s32 pad_00[4];
    /* 0010 */ s32 mUnk_10;
    /* 0014 */ u8 mUnk_14[0x2394];
    /* 23a8 */ s32 mUnk_23a8;
    /* 23ac */ s32 pad_23ac[2];
    /* 23b4 */ struct Unkov020_020d2328Z mUnk_23b4[128];
    /* 27b4 */ s32 pad_27b4[1];
    /* 27b8 */ s32 mUnk_27b8;
    /* 27bc */ s32 mUnk_27bc;
    /* 27c0 */ s32 mUnk_27c0;
};

struct Unkov020_020d2328X {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

extern u8 data_ov020_020d2bc4[];
s32 func_0202208c(...);
s32 func_ov020_020d1878(...);
s32 func_ov020_020d2178(...);

// non-matching: regs, sched: 11 words differ (first +0x168)
void func_ov020_020d2328(struct Unkov020_020d2328Y *a0) {
    s32 v1;
    void *v2;
    void *v3;
    s32 v4;
    s32 v5;
    s32 v6;
    struct Unkov020_020d2328X *v7;
    s32 v8;
    u8 sp14[52];

    v1 = 0;
    v2 = ((u8 *) &data_020b617c);
    v3 = &data_020aa770;
    v4 = 0;
    do {
        v5 = a0->mUnk_23b4[v4].mUnk_00;
        v4++;
        if (v5 > 0) {
            v1++;
        }
    } while (v4 < 8);
    if (v1 > 0 || a0->mUnk_23b4[0].mUnk_00 == -1) {
        func_0202208c(v2, 0xe5);
        ((s32(*)(...)) func_02016c84)(a0->mUnk_14, 0, 0x4c, 0x15);
        a0->mUnk_23a8 = 0x40;
        func_ov020_020d1878(a0);
        v6 = ((s32(*)(...)) func_02017408)(a0->mUnk_14, 0, 0x4d);
        ((s32(*)(...)) func_0201734c)(a0->mUnk_14, 0, 0x4d, v6,
                                      ((s32(*)(...)) func_020174a8)(a0->mUnk_14, 0, 0x4d) + 1);
        ((s32(*)(...)) func_02016878)(a0->mUnk_14, 0, 0x51, 0);
        ((s32(*)(...)) func_02016750)(a0->mUnk_14, 0, 0x51, ((s32(*)(...)) func_0200918c)(v3, 0x10000ff, 5), 0x34, 8, 1,
                                      1, 0);
        a0->mUnk_10 = 1;
        func_ov020_020d2178(a0);
        a0->mUnk_27b8 = 0;
        a0->mUnk_27bc = 1;
        a0->mUnk_27c0 = 0xf;
        ((s32(*)(...)) func_02016900)(a0->mUnk_14, 0, 2);
        ((s32(*)(...)) func_02016900)(a0->mUnk_14, 0, 4);
        v7 = ((struct Unkov020_020d2328X *) &data_020bd32c);
        *(volatile s32 *) 0x4000000 = (*(volatile s32 *) 0x4000000 & ~0x1f00) | 0x1f00;
        v8 = v7->mUnk_00 + (v7->mUnk_04 << 2);
        ((s32(*)(...)) OS_SPrintf)(sp14, data_ov020_020d2bc4, v8 + 4,
                                   ((s32(*)(...)) func_0200918c)(v3, 0x10000ff, 0xe));
        ((s32(*)(...)) func_02016750)(a0->mUnk_14, 0, 0x52, sp14, 0x60, 0, 0xb, 1, 0);
        ((s32(*)(...)) func_02016750)(a0->mUnk_14, 0, 0x53, ((s32(*)(...)) func_0200918c)(v3, 0x10000ff, 0xf), 0x20, 2,
                                      1, 1, 0);
        ((s32(*)(...)) func_02016750)(a0->mUnk_14, 0, 0x54, ((s32(*)(...)) func_0200918c)(v3, 0x10000ff, 0x10), 0x20, 2,
                                      1, 1, 0);
        return;
    }
    func_0202208c(v2, 0xe1);
}
