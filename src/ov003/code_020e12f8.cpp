#include "ov003/code_020e12f8.h"
#include "main/code_02000b98.h"
#include "main/code_02003060.h"
#include "main/code_02012314.h"
#include "main/code_02051c24.h"
#include "main/code_020524c8.h"
#include "main/code_020522c0.h"
#include "main/code_020528fc.h"
#include "ov003/code_020d0c58.h"
#include "ov003/code_020d25ac.h"
#include "ov003/code_020d3254.h"
#include "ov003/code_020dd640.h"
#include "ov003/code_020e1c74.h"
#include "ov003/code_020e2908.h"
#include "unk_virtuals.h"
#include "ov003/code_020d3f24.h"
#include "main/code_02023108.h"
#include "main/code_02025778.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_02025fc4.h"
#include "ov003/code_020e6dfc.h"
#include "ov003/code_020e71e0.h"
#include "ov003/code_020e54e4.h"

void func_ov003_020e12f8(CCapturePlayer *a0) {
    s32 v1;
    s32 v2;
    Unk020031ac sp0;

    if (!(Unkov003_0211e230 *) func_ov003_020d40cc(a0->mUnk_44c8)) {
        return;
    }
    if (a0->mUnk_2720 != 0) {
        data_020b6468.func_020266dc(a0->mUnk_2724, a0->mUnk_2728);
        a0->mUnk_2720 = 0;
    }
    if (a0->mUnk_2720 != 0) {
        return;
    }
    v1 = a0->mUnk_134;
    sp0.mUnk_04 = a0->mUnk_138 << 0xc;
    sp0.mUnk_00 = (v1 << 0xc);
    v2 = a0->mUnk_170.mUnk_48 == 0 ? 0xa2 : 0xa3;
    a0->mUnk_2724 = v2;
    a0->mUnk_2728 = data_020b6468.func_02023648(v2);
    data_020b6468.func_02025dfc(a0->mUnk_2724, a0->mUnk_2728, (void *) &sp0);
    data_020b6468.func_02025e2c(a0->mUnk_2724, a0->mUnk_2728, 0x845);
    a0->mUnk_2720 = 1;
}

struct Unkov003_0211e22c_5;

struct Unkov003_020e13e4D;

s32 func_ov003_020e13e4(CCapturePlayer *a0) {
    struct Unk02012f04B *v5 = data_ov003_0211e22c;
    struct Unkov003_0211df3c *v3 = data_ov003_0211e234;
    u8 v1 = 0;
    u8 v2 = 0;
    BOOL v4 = TRUE;
    struct Unkov003_020e16d0W sp28;
    struct Unk02012f04 it;
    struct Unkov003_020e13e4Z *p;

    func_02012f04((Unk02012f04_2 *) &it, (CActorManage *) v5);
    while ((p = (Unkov003_020e13e4Z *) (void *) func_02012f54((Unk02012f04_2 *) &it)) != NULL) {
        if (p->func_ov003_020e16d0_inline() && p->mUnk_1e0 != 0) {
            struct Unkov003_020e16d0V pos = p->mUnk_1d4;
            struct Unk020031ac b = pos;

            if (a0->mUnk_1d4.func_ov003_020e7380(&b)) {
                if (p->mUnk_1e8 != 1) {
                    v4 = FALSE;
                }
                v2 |= 1 << (u8) p->mUnk_08;
                if (a0->mUnk_159 == 1) {
                    u32 n = a0->mUnk_92;
                    s32 v10 = 1;

                    if (n > 5) {
                        v10 = 2;
                    }
                    if (n > 10) {
                        v10 = 3;
                    }
                    if (n > 15) {
                        v10 = 4;
                    }
                    a0->func_ov003_020e20c0(&b, 0, v10, 0x7fff, 0);
                }
                v1++;
            }
        }
    }
    if (a0->mUnk_159 == 1) {
        if (func_ov003_020d1188((CCaptureCommandManage *) v3, a0->mUnk_158) != 0) {
            sp28.mUnk_00 = a0->mUnk_158;
            sp28.mUnk_06 = v2;
            sp28.mUnk_01 = 0x89;
            sp28.mUnk_05 = (a0->mUnk_1a & 1) != 0;
            sp28.mUnk_04 = a0->mUnk_1d4.mUnk_1c;
            if (!(Unkov003_0211e230 *) func_ov003_020d40cc(a0->mUnk_44c8) && (u8) (a0->mUnk_1d4.mUnk_1c + 0xff) <= 1 &&
                a0->mUnk_160 != NULL) {
                sp28.mUnk_04 |= 1 << (a0->mUnk_160->mUnk_158 + 4);
            }
            v3->func_v2(&sp28, 1);
        }
        if (v2 != 0) {
            if (a0->mUnk_e4 == 0 || a0->mUnk_e4 > a0->mUnk_90) {
                a0->mUnk_e4 = a0->mUnk_90;
                if (a0->mUnk_e4 > 0xe0f) {
                    a0->mUnk_e4 = 0xe0f;
                }
            }
            if (a0->mUnk_d8 < 50) {
                a0->mUnk_d8++;
            }
            a0->mUnk_90 = 0;
            if (v4) {
                a0->func_ov003_020e2d90(0x168);
            } else if (a0->mUnk_1d4.mUnk_1c == 2) {
                func_ov003_020e2784((Unkov003_020dd790 *) a0);
            } else {
                s32 i = a0->mUnk_92;

                if (i > 5) {
                    i = 5;
                }
                a0->func_ov003_020e2d90(i + 0x143);
            }
        } else {
            a0->func_ov003_020e2d90(0x149);
            for (s32 i = 0; i < 20; i++) {
                a0->mUnk_240[i].func_v9(-0x14000, 0xe2000);
            }
        }
        return v1;
    }
    return v1;
}

s32 CCapturePlayer::func_ov003_020e16d0() {
    CCapturePlayer *a0 = this;
    struct Unk02012f04B *v1 = data_ov003_0211e22c;
    struct Unkov003_0211df3c *v2 = data_ov003_0211e234;

    if (a0->mUnk_1d4.mUnk_1c != 2 || a0->mUnk_160 == NULL) {
        return 0;
    }

    u8 v3 = 0;
    u8 v4 = 0;
    BOOL v5 = TRUE;
    struct Unkov003_020e16d0W w;
    struct Unk02012f04 it;
    struct Unkov003_020e13e4Z *p;

    func_02012f04((struct Unk02012f04_2 *) &it, (CActorManage *) v1);
    while ((p = (struct Unkov003_020e13e4Z *) (void *) func_02012f54((struct Unk02012f04_2 *) &it)) != NULL) {
        if (p->func_ov003_020e16d0_inline() && p->mUnk_1e0 != 0) {
            struct Unkov003_020e16d0V pos = p->mUnk_1d4;
            struct Unk020031ac b = pos;

            if (a0->mUnk_1d4.func_ov003_020e7380(&b)) {
                if (p->mUnk_1e8 != 1) {
                    v5 = FALSE;
                }
                v4 |= 1 << (u8) p->mUnk_08;
                if (a0->mUnk_159 == 1) {
                    a0->func_ov003_020e20c0(&b, 0, 1, 0x7fff, 0);
                } else {
                    a0->mUnk_160->func_ov003_020e21c8(&b, &a0->mUnk_1d4, 0, 1, 0x7fff, 0);
                }
                v3++;
            }
        }
    }

    u8 v10 = a0->mUnk_158;
    u8 v9 = a0->mUnk_160->mUnk_158;
    u8 v7;
    u8 v8;

    if (a0->mUnk_159 == 1) {
        v7 = v10;
        v8 = v9;
    } else {
        v7 = v9;
        v8 = v10;
    }
    if (a0->mUnk_159 == 1) {
        w.mUnk_00 = v7;
        w.mUnk_06 = v4;
        w.mUnk_01 = 0x89;
        w.mUnk_05 = (a0->mUnk_1a & 1) != 0;
        w.mUnk_04 = a0->mUnk_1d4.mUnk_1c | 1 << (v8 + 4);
        v2->func_v2(&w, 1);
        if (v4 != 0) {
            if (a0->mUnk_e4 == 0 || a0->mUnk_e4 > a0->mUnk_90) {
                a0->mUnk_e4 = a0->mUnk_90;
                if (a0->mUnk_e4 > 0xe0f) {
                    a0->mUnk_e4 = 0xe0f;
                }
            }
            if (v5) {
                a0->func_ov003_020e2d90(0x168);
            } else if (a0->mUnk_1d4.mUnk_1c == 2) {
                func_ov003_020e2784((Unkov003_020dd790 *) a0);
            } else {
                s32 i = a0->mUnk_92;

                if (i > 5) {
                    i = 5;
                }
                a0->func_ov003_020e2d90(i + 0x143);
            }
        } else {
            a0->func_ov003_020e2d90(0x149);
            for (s32 i = 0; i < 20; i++) {
                a0->mUnk_240[i].func_v9(-0x14000, 0xe2000);
            }
        }
        return v3;
    } else {
        w.mUnk_00 = v7;
        w.mUnk_06 = v4;
        w.mUnk_01 = 0x89;
        w.mUnk_05 = (a0->mUnk_1a & 1) != 0;
        w.mUnk_04 = a0->mUnk_1d4.mUnk_1c | 1 << (v8 + 4);
        v2->func_v2(&w, 1);
        if (v4 != 0) {
            if (v5) {
                a0->func_ov003_020e2d90(0x168);
            } else if (a0->mUnk_1d4.mUnk_1c == 2) {
                func_ov003_020e2784((Unkov003_020dd790 *) a0);
            } else {
                s32 i = a0->mUnk_92;

                if (i > 5) {
                    i = 5;
                }
                a0->func_ov003_020e2d90(i + 0x143);
            }
        } else {
            a0->func_ov003_020e2d90(0x149);
            for (s32 i = 0; i < 20; i++) {
                a0->mUnk_240[i].func_v9(-0x14000, 0xe2000);
            }
        }
    }
    return v3;
}

s32 func_ov003_020e21c8(...);

s32 func_ov003_020e1a78(CCapturePlayer *a0, Unk02003a90_2 *a1) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    Unk020031ac sp0;

    v1 = (a0->mUnk_134 << 0xc) - a1->mUnk_00;
    if (v1 < 0) {
        v1 = -v1;
    }
    sp0.mUnk_00 = v1;
    v2 = (a0->mUnk_138 << 0xc) - a1->mUnk_04;
    if (v2 < 0) {
        v2 = -v2;
    }
    sp0.mUnk_04 = v2;
    v3 = a1->mUnk_08 + 0x4000;
    if (sp0.mUnk_00 > v3 || v2 > v3) {
        return 0;
    }
    v4 = 0;
    v4 = func_020031ac(&sp0) <= (s32) (((s64) v3 * v3 + 0x800) >> 12) ? 1 : v4;
    return v4;
}

s32 CCapturePlayer::func_ov003_020e1af8(void *a1, s32 a2) {
    Vec3 b0;

    b0.x = mUnk_134 << 0xc;
    b0.y = mUnk_138 << 0xc;
    b0.z = a2 + 0x4000;
    return func_02003be4((void *) a1, (Unk02003a90_2 *) &b0);
}

struct Unkov003_020e5c58B;

struct Unkov003_020e1b34X {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 pad_02[0x2];
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ u16 mUnk_08;
    /* 0a */ u8 pad_0a[0x2];
};

s32 func_ov003_020e1b34(CCapturePlayer *a0) {
    s32 v2;
    Unkov003_0211df3c *v1;
    struct Unkov003_0211e22c_5 *v3;
    struct Unkov003_020e13e4Z *v4;
    s32 v7;
    s32 v8;
    s32 v9;
    struct Unkov003_020e1b34X sp14;
    struct Unk02012f04 sp0;

    if (func_ov003_020e20b8() != 0) {
        return 0;
    }
    v2 = 0;
    v3 = (Unkov003_0211e22c_5 *) data_ov003_0211e22c;
    v1 = data_ov003_0211e234;
    if (a0->mUnk_170.mUnk_48 == 3) {
        return v2;
    }
    func_02012f04((struct Unk02012f04_2 *) &sp0, (CActorManage *) v3);
    v4 = (struct Unkov003_020e13e4Z *) (void *) func_02012f54((struct Unk02012f04_2 *) &sp0);
    if (v4) {
        do {
            if (v4->mUnk_21a == 0 && v4->mUnk_1e0 != 0) {
                Unkov003_020e16d0V pos = v4->mUnk_1d4;
                if (func_ov003_020e1a78(a0, (Unk02003a90_2 *) &pos) != 0 ||
                    (a0->mUnk_160 == 0 &&
                     ((struct Unkov003_020e5c58B * (*) (...)) func_ov003_020e5c58)(&a0->mUnk_170, &pos))) {
                    v8 = a0->mUnk_158;
                    v9 = pos.mUnk_04 >> 0xc;
                    sp14.mUnk_00 = v8;
                    sp14.mUnk_01 = 0x83;
                    sp14.mUnk_04 = 0;
                    sp14.mUnk_06 = pos.mUnk_00 >> 0xc;
                    sp14.mUnk_08 = v9;
                    v1->func_v2(&sp14, 1);
                    v2 = 1;
                    break;
                }
            }
            v4 = (struct Unkov003_020e13e4Z *) (void *) func_02012f54((struct Unk02012f04_2 *) &sp0);
        } while (v4);
    }
    return v2;
}
