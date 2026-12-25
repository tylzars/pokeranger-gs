#include "ov002/code_020ea8c0.h"
#include "code_02079d64.h"
#include "main/code_02000b98.h"
#include "main/code_0200910c.h"
#include "main/code_02012314.h"
#include "main/code_0203e6e4.h"
#include "main/code_0203f8f4.h"
#include "ov002/code_020d2f50.h"
#include "ov002/code_020d8404_ov002.h"
#include "ov002/code_020da1d0.h"
#include "ov002/code_020e9be0.h"
#include "ov002/code_020eb56c.h"
#include "main/code_0201071c.h"
#include "ov002/code_020d4a24.h"
#include "ov002/code_020fa5ac.h"
#include "unk_virtuals.h"
#include "fixed_arctangent.h"
#include "main/code_02003060.h"
#include "ov002/code_020f88ac.h"
#include "main/code_0204058c.h"

struct Unkov002_020ea8c0Z {
    /* 00 */ s32 pad_00[1];
    /* 04 */ s32 mUnk_04;
};

struct Unkov002_020ea8c0Y {
    /* 000 */ s32 pad_00[2];
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 pad_0c[532];
    /* 85c */ u16 mUnk_85c;
};

const s32 data_ov002_0211fa88[7] = {0x28, 0x38, 0x48, 0x58, 0x68, 0x18, 0x18};

s32 func_ov002_020ea8c0(s32 a0, s32 a1, s32 a2) {
    s32 v1;
    s32 v2;
    s32 v3;
    struct Unkov002_020ea8c0Y *v5;
    s32 v6;
    struct Unkov002_020ea8c0Z sp0;

    v1 = a2;
    v2 = -1;
    func_02012f04((struct Unk02012f04_2 *) &sp0, (struct Unk02012f04B_2 *) a0);
    v3 = sp0.mUnk_04 >= 0;
    if (v3 != 0) {
        do {
            v5 = (struct Unkov002_020ea8c0Y *) func_02012f54((struct Unk02012f04_2 *) (&sp0));
            if (a1 == v5->mUnk_85c) {
                if (v1 <= 0) {
                    v2 = v5->mUnk_08;
                    break;
                }
                v1--;
            }
            v6 = sp0.mUnk_04 >= 0;
        } while (v6 != 0);
    }
    return v2;
}

void UnkStruct_0210b420::func_v6(s32 a1) {
    func_ov002_020ea974();
    func_ov002_020eaa3c(a1);
}

struct Unkov002_020ea974Z {
    /* 00 */ s32 pad_00[5];
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 pad_18[2];
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
};

struct Unkov002_020ea974Y {
    /* 00 */ s32 pad_00[11];
    /* 2c */ s32 (*mUnk_2c)(...);
};

struct Unkov002_020ea974X {
    /* 00 */ s32 pad_00[11];
    /* 2c */ s32 (*mUnk_2c)(...);
};

struct Unkov002_020ea974W {
    /* 000 */ struct Unkov002_020ea974X *mUnk_00;
    /* 004 */ s32 pad_04[76];
    /* 134 */ s32 mUnk_134;
    /* 138 */ s32 mUnk_138;
};

struct Unkov002_020ea974V {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

void func_ov002_020ea974(struct Unkov002_020ea974Z *a0) {
    struct Unkov002_020ea974Y **v1;
    struct Unkov002_020ea974V *v3;

    v1 = (Unkov002_020ea974Y **) (data_ov002_021260e0);
    struct Unkov002_020ea974W *v2 = (Unkov002_020ea974W *) (((UnkVirtuals *) v1)->func_v11(-1));
    v3 = (Unkov002_020ea974V *) (((UnkVirtuals *) v2)->func_v11());
    if (a0->mUnk_28 == 0) {
        func_ov002_020ea78c((struct Unkov002_020ea78c *) a0, (struct Unk020031ac *) v3);
    }
    if (v2->mUnk_134 == 0 && v2->mUnk_138 == 0) {
        if (a0->mUnk_14 == 0) {
            ((UnkStruct_0210b420 *) a0)->func_ov002_020eab28((struct Unk020031ac *) v3);
            a0->mUnk_14 = 1;
        } else {
            if (v3->mUnk_00 == a0->mUnk_20) {
            }
            if (v3->mUnk_00 != a0->mUnk_20 || v3->mUnk_04 != a0->mUnk_24) {
                a0->mUnk_14 = 0;
            }
        }
    } else {
        a0->mUnk_14 = 0;
    }
    a0->mUnk_20 = v3->mUnk_00;
    a0->mUnk_24 = v3->mUnk_04;
}

struct Unkov002_020eaa3cZ {
    /* 00 */ s32 pad_00[2];
    /* 08 */ s32 (*mUnk_08)(...);
};

struct Unkov002_020eaa3cY {
    /* 000 */ s32 pad_00[76];
    /* 130 */ s32 mUnk_130;
};

struct Unkov002_020eaa3cX {
    /* 000 */ struct Unkov002_020eaa3cZ *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 pad_08[511];
    /* 804 */ struct Unkov002_020eaa3cY *mUnk_804;
};

struct Unkov002_020eaa3cW {
    /* 00 */ s32 pad_00[1];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

s32 func_ov002_020eaa3c(struct Unkov002_020eaa3cW *a0, s32 a1) {
    s32 v1 __attribute__((aligned(4)));
    u32 v2;
    u32 v3;
    struct Unkov002_020eaa3cX *v4;
    struct Unkov002_020eaa3cY *v5;
    s32 v6;
    u32 v7;

    v1 = a0->mUnk_08;
    if (v1 == 0) {
        return v1;
    }
    v2 = a0->mUnk_04;
    v3 = 0;
    if (v3 >= v2) {
        return v2;
    }
    do {
        v4 = *(struct Unkov002_020eaa3cX **) ((u8 *) a0->mUnk_08 + (v3 << 2));
        if (v4 && (u32) (v4->mUnk_04 << 0x1f) >> 0x1f != 0) {
            v5 = v4->mUnk_804;
            v6 = (v5->mUnk_130 & 0x10) != 0;
            if (v6 != 0) {
                v5->mUnk_130 = v5->mUnk_130 & ~0x10;
                func_02010a04((UnkStruct_0211d980 *) v4, 0, 0);
                ((UnkVirtuals *) v4)->func_v2(a1);
                func_02010a04((UnkStruct_0211d980 *) v4, 1, 0);
            } else {
                ((UnkVirtuals *) v4)->func_v2(a1);
            }
        }
        v7 = a0->mUnk_04;
        v3++;
    } while (v3 < v7);
    return v7;
}

void func_ov002_020eab1c(UnkStruct_0210b420 *a0, s32 a1) {
    a0->func_ov002_020eaa3c(a1);
}

// non-matching: regs, sched: 15 words differ (first +0x298), the pair of v[m] read for e->mUnk_124
void UnkStruct_0210b420::func_ov002_020eab28(struct Unk020031ac *a1) {
    s32 s;
    s32 z;
    s32 l;
    s32 r;
    s32 j;
    s32 k;
    s32 w;
    s32 n;
    u16 a;
    s32 c = mUnk_0c;

    if (c == 0) {
        return;
    }
    n = 0;

    struct Unk020031ac v[56];
    u8 f[56];
    u8 d[56];

    MI_CpuFill8(f, 0, sizeof(f));
    for (u32 i = 0; i < 7; i++) {
        r = data_ov002_0211fa88[i];

        if (i & 1) {
            a = 0xd000;
        } else {
            a = 0xc000;
        }

        for (j = 0; j < 8; j++) {
            k = (i << 3) + j;
            s32 y = r * data_0209cb44[(a >> 4) * 2];
            s32 x = r * data_0209cb44[(a >> 4) * 2 + 1];

            v[k].mUnk_00 = x;
            v[k].mUnk_04 = y;
            if (f[k] == 0) {
                f[k] = 0xff;
                if (y >= -0x48000 && y <= 0x48000) {
                    struct Unk020031ac p;
                    struct Unk020031ac q;

                    s32 g = a1->mUnk_04;
                    s32 h = a1->mUnk_00;

                    p.mUnk_00 = h + x;
                    p.mUnk_04 = g + y;
                    if (func_ov002_020eaec8(a1, &p, 0x3000, &q, 1) == 0) {
                        f[k] = 0;
                        d[n++] = k;
                    } else {
                        for (u32 m = i + 2; m < 7; m++) {
                            if (r < data_ov002_0211fa88[m]) {
                                f[m * 8 + j] = 0xff;
                            }
                        }
                    }
                }
            }
            a = a + 0x2000;
        }
        if (n >= c) {
            for (u32 m = (i + 1) * 8; m < 56; m++) {
                f[m] = 0xff;
            }
            break;
        }
    }

    s = data_ov002_0211faa4[c - 1].mUnk_04;
    z = data_ov002_0211faa4[c - 1].mUnk_00 + 0x800;
    l = n;
    w = 0;

    struct Unkov002_020eab28Y it;

    func_02012f04((struct Unk02012f04_2 *) &it, (struct Unk02012f04B_2 *) this);
    while (it.func_ov002_020eab28_inline()) {
        struct UnkStruct_020ea134 *e =
            ((UnkStruct_020f97d4 *) (void *) func_02012f54((struct Unk02012f04_2 *) &it))->mUnk_804;

        if (e == NULL) {
            continue;
        }

        BOOL b = FALSE;

        e->func_ov002_020eab28_inline(0, 0);
        if (l != 0) {
            for (; (u32) (z >> 12) < 56; z += s) {
                s32 m = z >> 12;

                if (f[m] == 0) {
                    b = TRUE;
                    f[m] = 1;
                    const struct Unk020031ac *h = &v[m];
                    s32 y = h->mUnk_04;
                    s32 x = h->mUnk_00;

                    e->func_ov002_020eab28_inline(x, y);
                    l--;
                    break;
                }
            }
            if (!b) {
                for (s32 i = 0; i < n; i++) {
                    s32 m = d[i];

                    if (f[m] == 0) {
                        f[m] = 1;
                        const struct Unk020031ac *h = &v[m];
                        s32 y = h->mUnk_04;
                        s32 x = h->mUnk_00;

                        e->func_ov002_020eab28_inline(x, y);
                        l--;
                        break;
                    }
                }
            }
        } else if (n != 0) {
            s32 m = d[w];

            w = (w + 1) % n;
            const struct Unk020031ac *h = &v[m];
            s32 y = h->mUnk_04;
            s32 x = h->mUnk_00;

            e->func_ov002_020eab28_inline(x, y);
        }
    }
}

struct Unkov002_020eaec8Z {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov002_020eaec8Y {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov002_020eaec8X {
    /* 0000 */ s32 pad_00[1917];
    /* 1df4 */ s32 mUnk_1df4;
    /* 1df8 */ s32 pad_1df8[95];
    /* 1f74 */ u8 mUnk_1f74[0x4];
};

struct Unkov002_020eaec8W {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov002_020eaec8V {
    /* 00 */ s16 mUnk_00[1];
    /* 02 */ s16 mUnk_02[1];
};

s32 func_ov002_020eaec8(s32 a0, struct Unkov002_020eaec8Z *a1, struct Unkov002_020eaec8Y *a2, s32 a3, s32 a4, s32 a5) {
    s32 sx, sy;
    s32 dx, dy;
    struct Unkov002_020eaec8W cur = *(struct Unkov002_020eaec8W *) a1;
    struct Unkov002_020eaec8W next;
    do {
        dx = a2->mUnk_00 - cur.mUnk_00;
        dy = a2->mUnk_04 - cur.mUnk_04;
        s32 i = FX_Atan2Idx(dy, dx) >> 4 << 1;
        sx = (*(struct Unkov002_020eaec8V *) &data_0209cb44).mUnk_02[i] << 4;
        sy = (*(struct Unkov002_020eaec8V *) &data_0209cb44).mUnk_00[i] << 4;
        if (func_02003228(sx) > func_02003228(dx)) {
            sx = dx;
        }
        if (func_02003228(sy) > func_02003228(dy)) {
            sy = dy;
        }
        next.mUnk_00 = cur.mUnk_00 + sx;
        next.mUnk_04 = cur.mUnk_04 + sy;
        s32 hit = 0;
        struct Unkov002_020eaec8X *g = (*(struct Unkov002_020eaec8X **) &data_ov002_021260e0);
        if (g->mUnk_1df4 != 0) {
            if ((s32) ((UnkStruct_020f8854 *) g->mUnk_1df4)
                    ->func_ov002_020f88ac((const Unk020031ac *) &cur, (const Unk020031ac *) &next, a3, 0,
                                          (Unk020031ac *) a4, 0, 0, a5) != 0) {
                hit = 1;
            }
        }
        if (hit == 1) {
            return 1;
        }
        s32 o = (s32) func_0203fdd8((struct Unk0203f8f4Z *) g->mUnk_1f74, 9);
        if (o != 0) {
            if (((s32(*)(s32, struct Unkov002_020eaec8W, s32, s32)) func_020409c4)(o, next, 0, 7) != 0) {
                return 1;
            }
        }
        cur.mUnk_00 = next.mUnk_00;
        cur.mUnk_04 = next.mUnk_04;
    } while (func_02003108(dx, dy) > 0x10000);
    return 0;
}

struct Unkov002_020eb058Z {
    /* 00 */ s32 pad_00[5];
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
};

struct Unkov002_020eb058Y {
    /* 00 */ s32 pad_00[1];
    /* 04 */ s32 mUnk_04;
};

struct Unkov002_020eb058X {
    /* 00 */ s32 pad_00[6];
    /* 18 */ s32 (*mUnk_18)(...);
    /* 1c */ s32 pad_1c[3];
    /* 28 */ s32 (*mUnk_28)(...);
};

struct Unkov002_020eb058W {
    /* 00 */ s32 pad_00[11];
    /* 2c */ s32 (*mUnk_2c)(...);
};

struct Unkov002_020eb058V {
    /* 000 */ s32 pad_00[69];
    /* 114 */ s32 mUnk_114;
    /* 118 */ s32 pad_118[1];
    /* 11c */ struct Unkov002_020eb058W **mUnk_11c;
    /* 120 */ s32 pad_120[3];
    /* 12c */ s32 mUnk_12c;
    /* 130 */ s32 mUnk_130;
};

struct Unkov002_020eb058U {
    /* 000 */ struct Unkov002_020eb058X *mUnk_00;
    /* 004 */ s32 pad_04[512];
    /* 804 */ struct Unkov002_020eb058V *mUnk_804;
};

struct Unkov002_020eb058T {
    /* 00 */ s32 pad_00[6];
    /* 18 */ s32 (*mUnk_18)(...);
    /* 1c */ s32 pad_1c[3];
    /* 28 */ s32 (*mUnk_28)(...);
};

struct Unkov002_020eb058S {
    /* 00 */ s32 pad_00[11];
    /* 2c */ s32 (*mUnk_2c)(...);
};

struct Unkov002_020eb058_108 {
    /* 000 */ s32 pad_00[71];
    /* 11c */ struct Unkov002_020eb058S **mUnk_11c;
    /* 120 */ s32 pad_120[3];
    /* 12c */ s32 mUnk_12c;
    /* 130 */ s32 mUnk_130;
};

struct Unkov002_020eb058_109 {
    /* 000 */ struct Unkov002_020eb058T *mUnk_00;
    /* 004 */ s32 pad_04[512];
    /* 804 */ struct Unkov002_020eb058_108 *mUnk_804;
};

struct Unkov002_020eb058_110 {
    /* 000 */ s32 pad_00[75];
    /* 12c */ struct Unkov002_020eb058_109 *mUnk_12c;
};

void func_ov002_020eb058(struct Unkov002_020eb058Z *a0, s32 a1, s32 a2) {
    s32 v1;
    s32 v2;
    struct Unkov002_020eb058U *v4;
    struct Unkov002_020eb058V *v5;
    struct Unkov002_020eb058W **v6;
    s32 v7;
    struct Unkov002_020eb058_109 *v8;
    struct Unkov002_020eb058_108 *v9;
    struct Unkov002_020eb058S **v10;
    struct Unkov002_020eb058Y sp4;

    a0->mUnk_18 = a1;
    v1 = a1;
    a0->mUnk_1c = a2;
    if ((a2 & 1) != 0) {
        func_02012f04((struct Unk02012f04_2 *) &sp4, (struct Unk02012f04B_2 *) a0);
        v2 = sp4.mUnk_04 >= 0;
        if (v2 != 0) {
            do {
                v4 = (struct Unkov002_020eb058U *) func_02012f54((struct Unk02012f04_2 *) (&sp4));
                v5 = v4->mUnk_804;
                if (v5) {
                    v5->mUnk_12c = a0->mUnk_18;
                    v5->mUnk_130 = 0;
                    if (a0->mUnk_18 == 0) {
                        v5->mUnk_114 = 0;
                        ((UnkVirtuals *) v4)->func_v6();
                        v6 = v5->mUnk_11c;
                        ((UnkVirtuals *) v4)->func_v10(((UnkVirtuals *) v6)->func_v11());
                        func_ov002_020fb074((struct Unkov002_020fb074 *) v4);
                    }
                }
                v7 = sp4.mUnk_04 >= 0;
            } while (v7 != 0);
        }
        if (a0->mUnk_18 == 0) {
            a0->mUnk_14 = 0;
        }
    }
    if ((a2 & 2) != 0) {
        func_ov002_020eb80c((struct Unk020c15a8_13 *) ((u8 *) &data_ov002_02129858), v1);
    }
    if ((a2 & 4) == 0) {
        return;
    }
    v8 = (*(struct Unkov002_020eb058_110 **) &data_ov002_021260e0)->mUnk_12c;
    v9 = v8->mUnk_804;
    if (!v9) {
        return;
    }
    v9->mUnk_12c = a0->mUnk_18;
    v9->mUnk_130 = 0;
    if (a0->mUnk_18 != 0) {
        return;
    }
    ((UnkVirtuals *) v8)->func_v6();
    v10 = v9->mUnk_11c;
    ((UnkVirtuals *) v8)->func_v10(((UnkVirtuals *) v10)->func_v11());
}

struct Unkov002_020eb1e8Z {
    /* 00 */ s32 pad_00[6];
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
};

struct Unkov002_020eb1e8Y {
    /* 00 */ s32 pad_00[1];
    /* 04 */ s32 mUnk_04;
};

struct Unkov002_020eb1e8X {
    /* 000 */ s32 pad_00[76];
    /* 130 */ s32 mUnk_130;
};

struct Unkov002_020eb1e8W {
    /* 000 */ s32 pad_00[76];
    /* 130 */ s32 mUnk_130;
};

struct Unkov002_020eb1e8V {
    /* 000 */ s32 pad_00[513];
    /* 804 */ struct Unkov002_020eb1e8W *mUnk_804;
};

struct Unkov002_020eb1e8U {
    /* 0000 */ s32 pad_00[75];
    /* 012c */ struct Unkov002_020eb1e8V *mUnk_12c;
    /* 0130 */ s32 pad_130[1913];
    /* 1f14 */ s32 mUnk_1f14;
};

struct Unkov002_020eb1e8T {
    /* 000 */ s32 pad_00[513];
    /* 804 */ struct Unkov002_020eb1e8X *mUnk_804;
};

s32 func_ov002_020eb1e8(struct Unkov002_020eb1e8Z *a0) {
    s32 v1;
    s32 v2;
    struct Unkov002_020eb1e8X *v4;
    s32 v5;
    struct Unkov002_020eb1e8W *v6;
    s32 v7;
    struct Unkov002_020eb1e8X *v9;
    s32 v10;
    struct Unkov002_020eb1e8W *v11;
    struct Unkov002_020eb1e8Y sp8;
    struct Unkov002_020eb1e8Y sp0;

    v1 = a0->mUnk_1c;
    if (v1 == 0) {
        return 0;
    }
    if (a0->mUnk_18 == 1) {
        if ((v1 & 1) != 0) {
            func_02012f04((struct Unk02012f04_2 *) &sp8, (struct Unk02012f04B_2 *) a0);
            v2 = sp8.mUnk_04 >= 0;
            if (v2 != 0) {
                do {
                    v4 = ((struct Unkov002_020eb1e8T *) func_02012f54((struct Unk02012f04_2 *) (&sp8)))->mUnk_804;
                    if (v4 && (v4->mUnk_130 & 2) == 0) {
                        return 1;
                    }
                    v5 = sp8.mUnk_04 >= 0;
                } while (v5 != 0);
            }
        }
        if ((a0->mUnk_1c & 2) != 0 && func_ov002_020eb8e0((s32) ((u8 *) &data_ov002_02129858)) == 1) {
            return 1;
        }
        if ((a0->mUnk_1c & 4) != 0 &&
            (v6 = (*(struct Unkov002_020eb1e8U **) &data_ov002_021260e0)->mUnk_12c->mUnk_804) &&
            (v6->mUnk_130 & 2) == 0) {
            return 1;
        }
    } else {
        if ((v1 & 1) != 0) {
            func_02012f04((struct Unk02012f04_2 *) &sp0, (struct Unk02012f04B_2 *) a0);
            v7 = sp0.mUnk_04 >= 0;
            if (v7 != 0) {
                do {
                    v9 = ((struct Unkov002_020eb1e8T *) func_02012f54((struct Unk02012f04_2 *) (&sp0)))->mUnk_804;
                    if (v9 && (v9->mUnk_130 & 1) == 0) {
                        return 1;
                    }
                    v10 = sp0.mUnk_04 >= 0;
                } while (v10 != 0);
            }
        }
        if ((a0->mUnk_1c & 2) != 0 && (*(struct Unkov002_020eb1e8U **) &data_ov002_021260e0)->mUnk_1f14 != 7 &&
            func_ov002_020eb958((s32) ((u8 *) &data_ov002_02129858)) == 1) {
            return 1;
        }
        if ((a0->mUnk_1c & 4) != 0 &&
            (v11 = (*(struct Unkov002_020eb1e8U **) &data_ov002_021260e0)->mUnk_12c->mUnk_804) &&
            (v11->mUnk_130 & 1) == 0) {
            return 1;
        }
    }
    return 0;
}

void UnkStruct_0210b420::func_v5(struct Unk01ff8050B **a1) {
    func_ov002_020da370((s32) data_ov002_021260e0, a1);
    UnkStruct_02012764::func_v5(a1);
}

struct Unk020127bc_6 {
    /* 00 */ struct Unk020a1e78 *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
};

struct Unk020127bc_6 *func_ov002_020eb418(struct Unk020127bc_6 *a0) {
    func_020127bc((struct Unk020127bc_4 *) a0);
    func_0200119c(a0);
    return a0;
}

s32 UnkStruct_021217b4::func_v8() {
    new UnkStruct_020eb9ec;
}

struct Unkov002_020eb454Z {
    /* 00 */ s32 pad_00[1];
    /* 04 */ s32 mUnk_04;
};

struct Unkov002_020eb454Y {
    /* 00 */ s32 pad_00[10];
    /* 28 */ s32 (*mUnk_28)(...);
};

struct Unkov002_020eb454X {
    /* 000 */ struct Unkov002_020eb454Y *mUnk_00;
    /* 004 */ s32 pad_04[647];
    /* a20 */ s32 mUnk_a20;
};

void func_ov002_020eb454(struct UnkStruct_02012934 *a0, struct Unk020031ac *a1) {
    s32 v1;
    struct Unkov002_020eb454X *v3;
    s32 v4;
    struct Unkov002_020eb454Z sp0;

    func_02012f04((struct Unk02012f04_2 *) &sp0, (struct Unk02012f04B_2 *) a0);
    v1 = sp0.mUnk_04 >= 0;
    if (v1 != 0) {
        do {
            v3 = (struct Unkov002_020eb454X *) func_02012f54((struct Unk02012f04_2 *) (&sp0));
            ((UnkStruct_020eb9ec *) a0)->func_ov002_020eb798((void *) v3);
            ((UnkVirtuals *) v3)->func_v10(a1);
            func_02010968((void *) v3, 0x4000);
            v3->mUnk_a20 = v3->mUnk_a20 | 4;
            v4 = sp0.mUnk_04 >= 0;
        } while (v4 != 0);
    }
    func_ov002_020eb56c((void *) a0, (struct Unkov002_020e98a4_20 *) a1);
}

void UnkStruct_021217b4::func_v6(s32 a1) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;

    v1 = (s32) data_ov002_021260e0;
    v2 = ((s32(*)(...)) * (s32 *) ((u8 *) *(s32 *) ((u8 *) v1) + 0x2c))(v1, -1);
    v3 = *(s32 *) ((u8 *) v2 + 0x134);
    if (v3 == 0) {
        v4 = *(s32 *) ((u8 *) v2 + 0x138);
        if (v4 == 0) {
            func_ov002_020eb56c((void *) this,
                                (struct Unkov002_020e98a4_20 *) ((
                                    void *) ((s32(*)(...)) * (s32 *) ((u8 *) *(s32 *) ((u8 *) v2) + 0x2c))(v2)));
        }
    }
    UnkStruct_02012764::func_v6(a1);
}

const struct Unkov002_020eab28Z data_ov002_0211faa4[7] = {{0x0, 0x1000}, {0x2000, 0x4000}, {0x0, 0x2aaa}, {0x0, 0x2000},
                                                          {0x0, 0x1999}, {0x0, 0x1555},    {0x0, 0x1249}};
