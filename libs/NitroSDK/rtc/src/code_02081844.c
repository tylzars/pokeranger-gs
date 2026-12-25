#include "code_02081844.h"
#include "code_0207233c.h"
#include "code_02081290.h"
#include "code_02082198.h"
#include "code_02082c54.h"
#include "fixed_arctangent.h"
#include "fixed_vector_math.h"

static inline BOOL func_02081844_inline(const struct Unk02082c54B *a0) {
    return a0->mUnk_00 == -1;
}

s32 func_02081844(struct Unk02081460 *a0, struct Unk02081844 *a1, s32 a2, s32 a3, struct Unk02081844V *a4) {
    u16 v10;
    s32 v7;
    s32 v2;
    s32 v1;
    u16 v9;
    u16 v25;
    s32 v8;
    struct Unk02082c54B *v24;
    s32 v34;
    s32 v3;
    s32 b40;
    s16 v18;
    s32 v26;
    s32 v31;
    s16 v17;
    s32 i;
    s32 v28;
    s32 v19;
    u16 *v12;
    u32 v15;
    s32 v22;
    s32 v4;
    s32 v32;
    s32 v33;
    struct Unk02082c54B *v14;
    s32 v20;
    struct Unk02082c54B *v16;
    struct Unk02082c54B *v30;
    struct Unk02082c54B *v13;
    s32 v23;
    s32 v21;
    s32 j;
    s32 v29;
    struct Unk02082c54B b36;
    s32 v11;

    if (!a4) {
        v1 = 0;
        v2 = 3;
        v3 = 5;
    } else {
        v1 = a4->mUnk_00;
        v2 = a4->mUnk_04;
        v3 = a4->mUnk_08;
    }
    if (v1 > 0) {
        v20 = 0x200;
        v21 = 0x200;
        v22 = -0x200;
        v23 = -0x200;
        v34 = a1->mUnk_04;
        v24 = a1->mUnk_00;
        for (v25 = 0; v25 < v34; v25++, v24++) {
            if (!func_02081844_inline(v24)) {
                v26 = v24->mUnk_00;
                if (v26 < v20) {
                    v20 = v26;
                }
                if (v26 > v22) {
                    v22 = v26;
                }
                v31 = v24->mUnk_02;
                if (v31 < v21) {
                    v21 = v31;
                }
                if (v31 > v23) {
                    v23 = v31;
                }
            }
        }
        v32 = v22 - v20;
        v33 = v23 - v21;
        v4 = v32 >= v33 ? v32 : v33;
        v7 = (v20 + v22) / 2 - v4 / 2;
        v8 = (v21 + v23) / 2 - v4 / 2;
    }
    v12 = (u16 *) a0->mUnk_18;
    v19 = 0;
    b40 = 0;
    if (v2 == 0) {
        if (!func_02082730(v12, &b40, a2, a3, a1, 0, a0->mUnk_04)) {
            b40 = 0;
        }
    } else {
        if (v1 > 0 && (v2 == 1 || v2 == 3) && v3 > 0) {
            v3 = v3 * v4 / v1;
            if (v3 == 0) {
                v3 = 1;
            }
        }
        switch (v2) {
            case 1:
                v19 = func_020827bc(v12, &b40, a2, a3, a1, v3, a0->mUnk_04);
                break;
            case 2:
                v19 = func_02082964(v12, &b40, a2, a3, a1, v3, a0->mUnk_04);
                break;
            case 3:
                v19 = func_02082c54((struct Unk02082c54Z *) v12, &b40, a2, a3, a1, v3,
                                    (struct Unk02082c54W *) a0->mUnk_04);
                break;
        }
        if (v19 == 0) {
            b40 = 0;
        }
    }
    v9 = 0;
    v10 = 0;
    if (b40 > 0) {
        b36.mUnk_00 = -1;
        b36.mUnk_02 = -1;
        v13 = a1->mUnk_00;
        v14 = (struct Unk02082c54B *) a0->mUnk_04;
        v11 = 0;
        if (v1 > 0) {
            v15 = (u32) (v1 << 16) / (u32) (v4 + 1);
            for (i = 0; i < b40; i++) {
                v16 = &v13[v12[i]];

                if (v12[i] == 0xffff || func_02081844_inline(v16)) {
                    if (v11 >= 2) {
                        v14->mUnk_00 = b36.mUnk_00 = -1;
                        v14->mUnk_02 = b36.mUnk_02 = -1;
                        v14++;
                        v9++;
                        v10++;
                    } else {
                        for (j = 0; j < v11; j++) {
                            v14--;
                            v9--;
                        }
                    }
                    v11 = 0;
                } else {
                    v17 = (v15 * (v16->mUnk_00 - v7)) >> 16;
                    v18 = (v15 * (v16->mUnk_02 - v8)) >> 16;

                    if (b36.mUnk_00 != v17 || b36.mUnk_02 != v18) {
                        v14->mUnk_00 = b36.mUnk_00 = v17;
                        v14->mUnk_02 = b36.mUnk_02 = v18;
                        v14++;
                        v9++;
                        v11++;
                    }
                }
            }
        } else {
            for (v28 = 0; v28 < b40; v28++) {
                v30 = &v13[v12[v28]];

                if (v12[v28] == 0xffff || func_02081844_inline(v30)) {
                    if (v11 >= 2) {
                        v14->mUnk_00 = b36.mUnk_00 = -1;
                        v14->mUnk_02 = b36.mUnk_02 = -1;
                        v14++;
                        v9++;
                        v10++;
                    } else {
                        for (v29 = 0; v29 < v11; v29++) {
                            v14--;
                            v9--;
                        }
                    }
                    v11 = 0;
                } else {
                    if (b36.mUnk_00 != v30->mUnk_00 || b36.mUnk_02 != v30->mUnk_02) {
                        *v14 = b36 = *v30;
                        v14++;
                        v9++;
                        v11++;
                    }
                }
            }
        }
    }
    a0->mUnk_02 = v9;
    a0->mUnk_00 = v10;
    if (v9 == 0) {
        a0->mUnk_34 = v1 > 0 ? v1 : 1;
        return 0;
    }
    func_02081d64((struct Unk02081684B *) a0);
    if (v1 > 0) {
        a0->mUnk_34 = v1;
    } else {
        a0->mUnk_34 = a0->mUnk_30 - a0->mUnk_2c;
        if (a0->mUnk_34 < a0->mUnk_32 - a0->mUnk_2e) {
            a0->mUnk_34 = a0->mUnk_32 - a0->mUnk_2e;
        }
    }
    return 1;
}

void func_02081d64(struct Unk02081684B *a0) {
    s32 i;
    s32 v1;
    s32 v4;
    struct Unk02081d64B *v12;
    s32 v6;
    s32 v2;
    s32 v3;
    s32 v5;
    u16 v11;
    struct Unk02081d64J b44;
    struct Unk02081d64B b40;

    a0->mUnk_24 = 0;
    a0->mUnk_2c = 0x200;
    a0->mUnk_2e = 0x200;
    a0->mUnk_30 = -0x200;
    a0->mUnk_32 = -0x200;
    v1 = a0->mUnk_02;
    v12 = a0->mUnk_04;
    if (v1 >= 2 && v12[1].mUnk_00 != -1) {
        b40.mUnk_00 = v12[0].mUnk_00 * 2 - v12[1].mUnk_00;
        b40.mUnk_02 = v12[0].mUnk_02 * 2 - v12[1].mUnk_02;
    } else {
        b40 = *v12;
    }
    v2 = 0;
    v3 = 1;
    for (i = 0; i < v1; i++) {
        if (v12->mUnk_00 != -1) {
            if (v3) {
                a0->mUnk_08[v2] = i;
                v4 = 0;
                v5 = 0;
                b44.mUnk_00 = v12->mUnk_00;
                b44.mUnk_02 = v12->mUnk_02;
                b44.mUnk_04 = v12->mUnk_00;
                b44.mUnk_06 = v12->mUnk_02;
                v6 = 0;
                v11 = FX_Atan2Idx(v12->mUnk_02 - b40.mUnk_02, v12->mUnk_00 - b40.mUnk_00);
            } else {
                if (v12->mUnk_00 < b44.mUnk_00) {
                    b44.mUnk_00 = v12->mUnk_00;
                }
                if (v12->mUnk_00 > b44.mUnk_04) {
                    b44.mUnk_04 = v12->mUnk_00;
                }
                if (v12->mUnk_02 < b44.mUnk_02) {
                    b44.mUnk_02 = v12->mUnk_02;
                }
                if (v12->mUnk_02 > b44.mUnk_06) {
                    b44.mUnk_06 = v12->mUnk_02;
                }
                v6 = FX_Sqrt(((b40.mUnk_00 - v12->mUnk_00) * (b40.mUnk_00 - v12->mUnk_00) +
                              (b40.mUnk_02 - v12->mUnk_02) * (b40.mUnk_02 - v12->mUnk_02))
                             << 12);
                if (v6 == 0) {
                    v6 = 1;
                }
                v11 = FX_Atan2Idx(v12->mUnk_02 - b40.mUnk_02, v12->mUnk_00 - b40.mUnk_00);
            }
            v5++;
            v4 += v6;
            b40 = *v12;
            v3 = 0;
        } else {
            if (v4 == 0) {
                v4 = 1;
            }
            a0->mUnk_1c[v2] = v4;
            a0->mUnk_0c[v2] = v5;
            if (i + 1 < v1) {
                v6 = FX_Sqrt(((b40.mUnk_00 - v12[1].mUnk_00) * (b40.mUnk_00 - v12[1].mUnk_00) +
                              (b40.mUnk_02 - v12[1].mUnk_02) * (b40.mUnk_02 - v12[1].mUnk_02))
                             << 12);
                if (v6 == 0) {
                    v6 = 1;
                }
                v11 = FX_Atan2Idx(v12[1].mUnk_02 - b40.mUnk_02, v12[1].mUnk_00 - b40.mUnk_00);
            } else {
                v6 = 0;
                if (i >= 2 && v12[-2].mUnk_00 == -1 && v12[-1].mUnk_00 == -1) {
                    v11 = FX_Atan2Idx(v12[-1].mUnk_02 - v12[-2].mUnk_02, v12[-1].mUnk_00 - v12[-2].mUnk_00);
                } else {
                    v11 = 0;
                }
            }
            a0->mUnk_28[v2] = b44;
            if (b44.mUnk_00 < a0->mUnk_2c) {
                a0->mUnk_2c = b44.mUnk_00;
            }
            if (b44.mUnk_04 > a0->mUnk_30) {
                a0->mUnk_30 = b44.mUnk_04;
            }
            if (b44.mUnk_02 < a0->mUnk_2e) {
                a0->mUnk_2e = b44.mUnk_02;
            }
            if (b44.mUnk_06 > a0->mUnk_32) {
                a0->mUnk_32 = b44.mUnk_06;
            }
            a0->mUnk_24 += v4;
            v2++;
            v3 = 1;
        }
        a0->mUnk_10[i] = v6;
        a0->mUnk_18[i] = v11;
        v12++;
    }
    if (a0->mUnk_24 == 0) {
        a0->mUnk_24 = 1;
    }
    {
        s32 v16;
        s32 v15;
        s32 v14;
        s32 v13;
        struct Unk02081d64B *v19;
        s32 v17;
        s32 v18;

        v17 = 0;
        v19 = a0->mUnk_04;
        v15 = 0;
        v16 = 0;
        v13 = 0;
        v14 = 0;
        v18 = 1;
        for (i = 0; i < v1; i++) {
            s16 v20;

            v16 += a0->mUnk_10[i];
            v20 = func_0207233c(v16, a0->mUnk_1c[v17]);
            a0->mUnk_14[i] = v20 - v14;
            v14 = v20;
            if (v19->mUnk_00 != -1) {
                if (v18) {
                    v15 += a0->mUnk_1c[v17];
                    v20 = func_0207233c(v15, a0->mUnk_24);
                    a0->mUnk_20[v17] = v20 - v13;
                    v13 = v20;
                    v18 = 0;
                }
            } else {
                v18 = 1;
                v17++;
            }
            v19++;
        }
    }
}

void func_02082174(struct Unk02082174 *a0, struct Unk02082174B *a1) {
    a0->mUnk_04 = a1->mUnk_02;
    a0->mUnk_08 = a1->mUnk_02;
    a0->mUnk_00 = a1->mUnk_04;
}

s32 func_02082190(s32 a0, s32 a1, struct Unk02081384 *a2, s32 a3) {
    return 1;
}
