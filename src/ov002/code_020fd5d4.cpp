#include "ov002/code_020fd5d4.h"

#include "fixed_arctangent.h"

s32 data_ov002_021241c4[2] = {0x34, 1};

static inline u32 func_ov002_020fd5d4_inline(struct Unk020c20bc *a, u32 b) {
    u16 d = b;
    a->mUnk_00 = a->mUnk_04 * a->mUnk_00 + a->mUnk_08;
    u32 c = (u32) a->mUnk_00 >> 16;
    if (d != 0) {
        u32 e = c * d;
        c = e >> 16;
    }
    return c;
}

static inline BOOL func_ov002_020fd5d4_inline2(UnkStruct_020fb120 *a) {
    return (a->mUnk_7dc & 4) != 0;
}

static inline void func_ov002_020fd5d4_inline3(UnkStruct_020fb120 *a, s32 b) {
    a->mUnk_b0.mUnk_00 = b;
    a->mUnk_b0.mUnk_3c = 0;
    a->mUnk_b0.mUnk_38 = 0;
}

static inline s32 func_ov002_020fd5d4_inline4(const struct Unk020031ac &a, const s32 &b, const s32 &c) {
    return func_02003108(a.mUnk_00 - b, a.mUnk_04 - c);
}

static inline u16 func_ov002_020fd5d4_inline5(UnkStruct_020103f4 *a, UnkStruct_020103f4 *b) {
    struct Unk020031ac *c = a->func_v11();
    struct Unk020031ac *d = b->func_v11();
    s32 e = d->mUnk_00 - c->mUnk_00;
    s32 f = d->mUnk_04 - c->mUnk_04;
    return FX_Atan2Idx(f, e);
}

static inline void func_ov002_020fd5d4_inline6(struct Unk020031ac *a, s32 b, s32 c) {
    a->mUnk_00 = b;
    a->mUnk_04 = c;
}

// non-matching: size, frame: str r3, [r2, r1, lsl #3] and str fp, [r2, #4] at +0x29c vs stm r2, {r3, fp}; ldm r1, {r2,
// r3, r5}, r6, r1 at +0x728 vs ldm r1, {r3, r5, r6}, r2, r0; r5, r6 at +0x7ac vs r6, r5; ldm r0 and ldm r6 at +0x7e4 vs
// four ldr; ldr r1, [r4, #2040] at +0x980 vs add r0, r4, #1012 and ldr r1, [r0, #1028]; 8 bytes smaller (0xa84 vs
// 0xa8c)
s32 UnkStruct_020fb120::func_ov002_020fd5d4(s32 a) {
    UnkStruct_020d3fe4 *b = data_ov002_021260e0;

    switch (mUnk_bd0) {
        case 0:
            break;
        case 1: {
            s32 i = mUnk_838->mUnk_10 << 12;
            s32 j = func_ov002_020ff014((struct Unk020108b8_6 *) this, i, 0, (u8 *) func_v11(), i);
            if (j != -1) {
                UnkStruct_020103f4 *k = ((UnkStruct_020103f4 *) b->func_v11(j));
                mUnk_bc4 = j;
                struct Unk020031ac *l = func_v11();
                struct Unk020031ac *m = k->func_v11();
                s32 n = m->mUnk_00 - l->mUnk_00;
                s32 o = m->mUnk_04 - l->mUnk_04;
                if (func_02003108(n, o) > mUnk_838->mUnk_0c << 12) {
                    if (data_ov002_021241c4[0] != 0) {
                        func_ov002_020fd5d4_inline3(this, 6);
                    }
                    func_v51(FX_Atan2Idx(o, n));
                    mUnk_1020 = 0;
                    break;
                }
                struct Unk020400b0 *c = (struct Unk020400b0 *) func_0203fdd8((struct Unk0203f8f4Z *) &b->mUnk_1f74, 6);
                s32 d = mUnk_bd2;
                if (c != NULL && c->mUnk_04 > 0) {
                    if (d < 0) {
                        if (c->mUnk_04 >= 2) {
                            struct Unk020031ac p[2];
                            s32 q[2];
                            s32 r[2];
                            s32 s;

                            for (s = 0; s < 2; s++) {
                                struct Unk020400b0B *t = func_020400b0(c, s);
                                func_ov002_020fd5d4_inline6(&p[s], t->mUnk_00 << 12, t->mUnk_02 << 12);
                                q[s] = func_02003108(p[s].mUnk_00 - func_v11()->mUnk_00,
                                                     p[s].mUnk_04 - func_v11()->mUnk_04);
                                r[s] = s;
                            }
                            for (s = 2; s < c->mUnk_04; s++) {
                                struct Unk020400b0B *t = func_020400b0(c, s);
                                struct Unk020031ac u;
                                func_ov002_020fd5d4_inline6(&u, t->mUnk_00 << 12, t->mUnk_02 << 12);
                                s32 v = func_02003108(u.mUnk_00 - func_v11()->mUnk_00, u.mUnk_04 - func_v11()->mUnk_04);
                                for (s32 w = 0; w < 2; w++) {
                                    if (q[w] > v) {
                                        q[w] = v;
                                        struct Unk020031ac &z = p[w];
                                        z.mUnk_00 = u.mUnk_00;
                                        z.mUnk_04 = u.mUnk_04;
                                        r[w] = s;
                                        break;
                                    }
                                }
                            }
                            for (s32 z = 0; z < 2; z++) {
                                s32 y = p[z].mUnk_04;
                                s32 x = p[z].mUnk_00;
                                s32 v = func_02003108(x - k->func_v11()->mUnk_00, y - k->func_v11()->mUnk_04);
                                q[z] = v - func_02003108(x - func_v11()->mUnk_00, y - func_v11()->mUnk_04);
                            }
                            d = q[0] >= q[1] ? r[0] : r[1];
                        } else if (c->mUnk_04 == 1) {
                            d = 0;
                        }
                    } else {
                        struct Unk020400b0B *g[4];
                        s32 f[4];
                        struct Unk020400b0B *e = func_020400b0(c, d);
                        s32 h = 0;
                        if (e->mUnk_10 != 0xffff) {
                            f[h] = e->mUnk_10;
                            g[h] = func_020400b0(c, e->mUnk_10);
                            h++;
                        }
                        if (e->mUnk_12 != 0xffff) {
                            f[h] = e->mUnk_12;
                            g[h] = func_020400b0(c, e->mUnk_12);
                            h++;
                        }
                        if (e->mUnk_14 != 0xffff) {
                            f[h] = e->mUnk_14;
                            g[h] = func_020400b0(c, e->mUnk_14);
                            h++;
                        }
                        if (e->mUnk_16 != 0xffff) {
                            f[h] = e->mUnk_16;
                            g[h] = func_020400b0(c, e->mUnk_16);
                            h++;
                        }
                        s32 p = -0x3e8000;
                        for (s32 q = 0; q < h; q++) {
                            struct Unk020400b0B *r = g[q];
                            if (r != NULL) {
                                s32 s = func_02003108((r->mUnk_00 << 12) - k->func_v11()->mUnk_00,
                                                      (r->mUnk_02 << 12) - k->func_v11()->mUnk_04);
                                s32 t = s - func_02003108((r->mUnk_00 << 12) - func_v11()->mUnk_00,
                                                          (r->mUnk_02 << 12) - func_v11()->mUnk_04);
                                if (d < 0 || p < t) {
                                    d = f[q];
                                    p = t;
                                }
                            }
                        }
                    }
                    if (mUnk_bd2 != d) {
                        func_ov002_020fe060(d, 1);
                    }
                }
            } else {
                func_v50(0);
            }
            break;
        }
        case 6: {
            struct Unk020400b0 *c = (struct Unk020400b0 *) func_0203fdd8((struct Unk0203f8f4Z *) &b->mUnk_1f74, 6);
            s32 d = mUnk_bd2;
            if (c != NULL && c->mUnk_04 > 0) {
                if (d < 0) {
                    if (c->mUnk_04 >= 2) {
                        struct Unk020400b0B *i = func_020400b0(c, 0);
                        struct Unk020031ac n;
                        func_ov002_020fd5d4_inline6(&n, i->mUnk_00 << 12, i->mUnk_02 << 12);
                        s32 j = func_02003108(n.mUnk_00 - func_v11()->mUnk_00, n.mUnk_04 - func_v11()->mUnk_04);
                        d = 0;
                        for (s32 k = 1; k < c->mUnk_04; k++) {
                            struct Unk020400b0B *l = func_020400b0(c, k);
                            struct Unk020031ac o;
                            func_ov002_020fd5d4_inline6(&o, l->mUnk_00 << 12, l->mUnk_02 << 12);
                            s32 m = func_02003108(o.mUnk_00 - func_v11()->mUnk_00, o.mUnk_04 - func_v11()->mUnk_04);
                            if (j > m) {
                                j = m;
                                d = k;
                            }
                        }
                    } else if (c->mUnk_04 == 1) {
                        d = 0;
                    }
                } else {
                    s32 f[4];
                    struct Unk020400b0B *e = func_020400b0(c, d);
                    s32 h = 0;
                    if (e->mUnk_10 != 0xffff) {
                        f[h] = e->mUnk_10;
                        func_020400b0(c, e->mUnk_10);
                        h++;
                    }
                    if (e->mUnk_12 != 0xffff) {
                        f[h] = e->mUnk_12;
                        func_020400b0(c, e->mUnk_12);
                        h++;
                    }
                    if (e->mUnk_14 != 0xffff) {
                        f[h] = e->mUnk_14;
                        func_020400b0(c, e->mUnk_14);
                        h++;
                    }
                    if (e->mUnk_16 != 0xffff) {
                        f[h] = e->mUnk_16;
                        func_020400b0(c, e->mUnk_16);
                        h++;
                    }
                    u16 i = func_ov002_020fd5d4_inline(&data_020c20bc, h);
                    d = f[i];
                }
                if (mUnk_bd2 != d) {
                    func_ov002_020fe060(d, 0);
                }
            }
            break;
        }
        case 3:
            if (!func_v13()) {
                if (mUnk_bc4 >= 0) {
                    UnkStruct_020103f4 *c = ((UnkStruct_020103f4 *) b->func_v11(mUnk_bc4));
                    if (c->mUnk_04_0) {
                        func_v51(func_ov002_020fd5d4_inline5(this, c));
                    }
                }
                mUnk_bd0 = 0;
            }
            break;
        case 4: {
            struct Unk020031ac *c = ((UnkStruct_020103f4 *) b->func_v11(mUnk_bc4))->func_v11();
            s32 d = c->mUnk_00 - mUnk_b0.mUnk_04.mUnk_00;
            s32 e = c->mUnk_04 - mUnk_b0.mUnk_04.mUnk_04;
            s32 f = func_02003108(d, e);
            if (f < mUnk_838->mUnk_10 << 12) {
                if (f < mUnk_838->mUnk_0c << 12) {
                    mUnk_bd4 = 0;
                    mUnk_bd0 = 5;
                } else {
                    func_ov002_020fd5d4_inline3(this, 6);
                    func_02010968(FX_Atan2Idx(e, d));
                    if (!func_ov002_020fd5d4_inline2(this)) {
                        func_v5(1, 0);
                    }
                }
            } else {
                mUnk_bd0 = 0;
            }
            break;
        }
        case 5: {
            s32 e;
            s32 f;
            s32 c = mUnk_bc4;
            struct Unk020031ac *d = ((UnkStruct_020103f4 *) b->func_v11(c))->func_v11();
            e = d->mUnk_00 - mUnk_b0.mUnk_04.mUnk_00;
            f = d->mUnk_04 - mUnk_b0.mUnk_04.mUnk_04;
            func_02003108(e, f);
            struct Unk020031ac g;
            if (mUnk_bd4 < 120 && func_ov002_020fe1ec(&g)) {
                s32 h = mUnk_838->mUnk_14 << 12;
                if (func_ov002_020fd5d4_inline4(g, mUnk_7f4, mUnk_7f8) <= h) {
                    if (!func_ov002_020fd5d4_inline2(this)) {
                        func_v5(2, 0);
                    }
                    func_v12(&g, mUnk_838->mUnk_34);
                    mUnk_bd4 += a;
                    break;
                }
            }
            if (c >= 0) {
                func_ov002_020fd5d4_inline3(this, 6);
                func_02010968(FX_Atan2Idx(f, e));
                if (!func_ov002_020fd5d4_inline2(this)) {
                    func_v5(1, 0);
                }
            }
            mUnk_bd0 = 0;
            break;
        }
    }
    return 0;
}
