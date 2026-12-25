#include "code_02082198.h"
#include "code_02081290.h"
#include "code_02081844.h"

s32 FX_Atan2Idx();

s32 func_02082198(struct Unk02081684 **a0, s32 *a1, s32 a2, s32 a3, struct Unk02081684B *a4, struct Unk02082198B *a5,
                  s32 a6) {
    struct Unk02081684 *v8;
    s32 v10;
    s32 v16;
    s32 v17;
    s16 *v22;
    s16 v18;
    s32 v1;
    s32 v11;
    struct Unk02081684B *v7;
    s32 v28;
    s32 v9;
    s16 *v23;
    s32 v2;
    s32 j;
    s32 v6;
    s32 i;
    s16 v19;
    s32 v5;
    s32 v25;
    s32 v24;
    struct Unk02081684 *v26;
    s32 v12;
    u16 *v20;
    u16 *v21;
    s32 v13;
    s32 v15;
    s32 k;
    s16 v14;
    s32 v27;

    for (i = 0; i < a2; i++) {
        a0[i] = NULL;
        a1[i] = 0x8000000;
    }
    v1 = 0;
    v2 = 0x1000;
    v2 *= 0x8000;
    v7 = a5->mUnk_00;
    for (v28 = 0; v28 < a5->mUnk_04; v28++) {
        v8 = v7->mUnk_34;
        if (v8->mUnk_00 != 0 && (v8->mUnk_04 & a6)) {
            if (a4->mUnk_00 == v7->mUnk_00) {
                v5 = v2;
                v6 = 0;
                if (v8->mUnk_0a != 0) {
                    if (v8->mUnk_0a < v6 - 0x1000) {
                        v5 = v2 >> 1;
                    } else if (v8->mUnk_0a < 0) {
                        v5 = MUL_FIXED12_ROUNDED(v2, v8->mUnk_0a / 2 + 0x1000);
                    } else if (v8->mUnk_0a >= 0x800) {
                        v5 = 0x8000000;
                    } else {
                        v5 = MUL_FIXED12_ROUNDED(v2, v8->mUnk_0a * 2 + 0x1000);
                    }
                }
                for (j = 0; j < a4->mUnk_00; j++) {
                    v9 = v7->mUnk_08[j];
                    v10 = a4->mUnk_08[j];
                    v11 = v7->mUnk_0c[j];
                    v12 = a4->mUnk_0c[j];
                    v13 = 0;
                    v20 = &v7->mUnk_18[v9];
                    v21 = &a4->mUnk_18[v10];
                    v22 = (s16 *) &v7->mUnk_14[v9];
                    v23 = (s16 *) &a4->mUnk_14[v10];
                    v14 = ((s16 *) v7->mUnk_20)[j];
                    if (v14 == 0x1000) {
                        v15 = v5;
                    } else if (v14 >= 0x800) {
                        v15 = v5 * 2;
                    } else if (v14 >= 0x555) {
                        v15 = v5 * 3;
                    } else {
                        v15 = 0x8000000;
                    }
                    v27 = v11 + v12 - 3;
                    v17 = 1;
                    v16 = 1;
                    v18 = v22[1];
                    v19 = v23[1];
                    for (k = 0; k < v27; k++) {
                        v24 = (s16) (v20[v16] - v21[v17]);

                        if (v24 < 0) {
                            v24 = -v24;
                        }
                        if (v18 <= v19) {
                            v13 += v18 * v24;
                            v16++;
                            v19 -= v18;
                            v18 = v22[v16];
                        } else {
                            v13 += v19 * v24;
                            v17++;
                            v18 -= v19;
                            v19 = v23[v17];
                        }
                        if (v13 > v15) {
                            v6 = 0x8000000;
                            goto _02082198_1;
                        }
                    }
                    v6 += MUL_FIXED12_ROUNDED(v13, v14);
                }
                if (v8->mUnk_0a != 0) {
                    v6 = MUL_FIXED12_ROUNDED(v6, 0x1000 - v8->mUnk_0a);
                }
            _02082198_1:
                v1++;
                if (a1[a2 - 1] > v6) {
                    a1[a2 - 1] = v6;
                    a0[a2 - 1] = v7->mUnk_34;
                    for (j = a2 - 2; j >= 0; j--) {
                        if (a1[j] > a1[j + 1]) {
                            v25 = a1[j];
                            a1[j] = a1[j + 1];
                            a1[j + 1] = v25;
                            v26 = a0[j];
                            a0[j] = a0[j + 1];
                            a0[j + 1] = v26;
                        }
                    }
                    v2 = a1[a2 - 1];
                }
            }
        }
        v7++;
    }
    for (i = 0; i < a2; i++) {
        if (!a0[i]) {
            break;
        }
        v2 = 0x1000 - a1[i] / 0x8000;
        if (v2 < 0) {
            v2 = 0;
        }
        if (v2 >= 0x1000) {
            v2 = 0x1000;
        }
        a1[i] = v2;
    }
    return v1;
}

s32 func_02082678(u16 *a0, s32 *a1, s32 a2, struct Unk02082678Z **a3) {
    s32 v1;
    struct Unk02082678Z *v2;
    s32 v3;

    v1 = *a1;
    v2 = *a3;
    if (v1 < 2) {
        *a1 = 0;
        return 0;
    }
    v3 = v1 - 1 << 1;
    if (v2[*(u16 *) ((u8 *) a0 + v3)].mUnk_00 != -1) {
        if (v2[a0[v1 - 2]].mUnk_00 != -1) {
            if (v1 < a2) {
                a0[v1] = 0xffff;
                v1++;
            } else if (v1 >= 3 && v2[a0[v1 - 3]].mUnk_00 != -1) {
                *(u16 *) ((u8 *) a0 + v3) = 0xffff;
            } else {
                v1 -= 2;
            }
        } else {
            v1--;
        }
    }
    *a1 = v1;
    return 1;
}

struct Unk02082730Z {
    /* 00 */ s16 mUnk_00;
    /* 02 */ u8 pad_02[0x2];
};

struct Unk02082730Y {
    /* 00 */ struct Unk02082730Z *mUnk_00;
    /* 04 */ s32 mUnk_04;
};

// non-matching: order: 1 word differs (first +0x4c)
s32 func_02082730(u16 *a0, s32 *a1, s32 a2, s32 a3, struct Unk02081844 *a7, s32 a5, struct Unk02081844C *a6) {
    struct Unk02082730Y *a4 = (struct Unk02082730Y *) a7;
    s32 v1;
    s32 v2;
    u32 v3;

    v1 = a4->mUnk_04;
    if (v1 > a2) {
        v1 = a2;
    }
    if (v1 < 2) {
        *a1 = 0;
    } else {
        v2 = 0;
        if (v1 > 0) {
            do {
                v3 = v2 + 1 << 0x10;
                a0[v2] = v2;
                v2 = v3 >> 0x10;
            } while (v1 > v3 >> 0x10);
        }
        *a1 = v2;
        if (a4->mUnk_00[v1 - 1].mUnk_00 != -1) {
            func_02082678((u16 *) a0, (s32 *) a1, a2, (struct Unk02082678Z **) a4);
        }
    }
    return *a1 > 0;
}

struct Unk02081844_2 {
    /* 00 */ struct Unk02082c54B *mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unk02082678_2 {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02[1];
};

// non-matching: size, frame: 4 bytes larger (0x1ac vs 0x1a8); 42 words differ (first +0x4)
s32 func_020827bc(u16 *a8, s32 *a1, s32 a2, s32 a3, struct Unk02081844 *a7, s32 a5, struct Unk02081844C *a6) {
    struct Unk02082678_2 *a0 = (struct Unk02082678_2 *) a8;
    struct Unk02081844_2 *a4 = (struct Unk02081844_2 *) a7;
    s32 v1;
    s32 *v2;
    struct Unk02081844_2 *v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    u8 sp8[2];
    u8 spa[2];

    v1 = 0;
    a4 = a4;
    v2 = a1;
    v3 = a4;
    v4 = 0;
    v5 = *(s32 *) ((u8 *) v3);
    v6 = *(s32 *) ((u8 *) v3 + 4);
    v7 = 0;
    v8 = 1;
    v9 = -1;
    while (v7 < v6 && v1 < a2) {
        if (*(s16 *) ((u8 *) v5) != v9) {
            if (v8 != 0) {
                v11 = 0;
                *(u16 *) ((u8 *) a0 + (v1 << 1)) = v7;
                v1++;
                v8 = 0;
            } else {
                v12 = *(s16 *) ((u8 *) v5 + 2) - *(s16 *) ((u8 *) spa);
                v13 = *(s16 *) ((u8 *) v5);
                v14 = *(s16 *) ((u8 *) sp8);
                if (v12 < 0) {
                    v12 = -v12;
                }
                v15 = v13 - v14;
                if (v15 < 0) {
                    v15 = -v15;
                }
                v11 += v15 + v12;
                if (v11 >= a5) {
                    *(u16 *) ((u8 *) a0 + (v1 << 1)) = v7;
                    v1++;
                    v11 = 0;
                }
            }
            *(u16 *) ((u8 *) sp8) = *(u16 *) ((u8 *) v5);
            *(u16 *) ((u8 *) spa) = *(u16 *) ((u8 *) v5 + 2);
        } else if (v8 == 0) {
            v10 = v7 - 1;
            if (v10 != *(u16 *) ((u8 *) a0 + (v1 << 1) - 2)) {
                *(u16 *) ((u8 *) a0 + (v1 << 1)) = v10;
                v1++;
                if (v1 >= a2) {
                    break;
                }
            }
            v4++;
            *(u16 *) ((u8 *) a0 + (v1 << 1)) = v7;
            v1++;
            v8 = 1;
            if (v4 >= a3) {
                v7++;
                break;
            }
        }
        v7++;
        v5 += 4;
    }
    *(s32 *) ((u8 *) v2) = v1;
    if (v8 == 0) {
        if (v1 > 0 && (v16 = v7 - 1) != *(u16 *) ((u8 *) a0 + (v1 - 1 << 1)) && v1 < a2) {
            *(u16 *) ((u8 *) a0 + (*(s32 *) ((u8 *) v2) << 1)) = v16;
            (*(s32 *) ((u8 *) v2))++;
        }
        func_02082678((u16 *) a0, (s32 *) v2, a2, (struct Unk02082678Z **) a4);
    }
    return *(s32 *) ((u8 *) v2) > 0;
}

struct Unk02082964Z {
    /* 00 */ s16 mUnk_00;
    /* 02 */ u16 mUnk_02;
};

struct Unk02082964Y {
    /* 00 */ struct Unk02082964Z *mUnk_00;
    /* 04 */ s32 mUnk_04;
};

// non-matching: size, frame: 16 bytes larger (0x300 vs 0x2f0); 109 words differ (first +0x0)
s32 func_02082964(u16 *a0, s32 *a1, s32 a2, s32 a3, struct Unk02081844 *a7, s32 a5, struct Unk02081844C *a6) {
    struct Unk02082964Y *a4 = (struct Unk02082964Y *) a7;
    struct Unk02082964Y *v1;
    s32 v2;
    s32 v3;
    struct Unk02082964Z *v4;
    s32 *v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    s32 v18;
    s32 v19;
    s32 v20;
    s32 v21;
    s32 v22;
    s32 v23;
    s32 v24;
    s32 v25;
    s32 v26;
    s32 v27;
    s32 v28;
    s32 v29;
    s32 v30;
    s16 sp1c;
    s16 sp1e;

    a4 = a4;
    a5 = a5;
    v1 = a4;
    v2 = 0;
    v3 = v1->mUnk_04;
    v4 = v1->mUnk_00;
    v5 = a1;
    v6 = a3;
    v7 = 0;
    v8 = 0;
    v9 = 1;
    v10 = -1;
    while (v8 < v3 && v2 < a2) {
        if (v4->mUnk_00 != v10) {
            if (v9 != 0) {
                a0[v2] = v8;
                v2++;
                sp1e = v4->mUnk_02;
                v14 = 1;
                v9 = 0;
                sp1c = (u16) v4->mUnk_00;
                if (v8 + 1 < v3) {
                    v15 = ((s32(*)()) FX_Atan2Idx)(*(s16 *) ((u8 *) v4 + 6) - (s16) v4->mUnk_02 << 0xc,
                                                   *(s16 *) ((u8 *) v4 + 4) - v4->mUnk_00 << 0xc);
                }
            } else {
                v16 = sp1e;
                v17 = (s16) v4->mUnk_02;
                v18 = sp1c;
                v19 = v16;
                v20 = v17 - v16;
                if (v20 >= 0) {
                    a3 = v20;
                }
                v21 = v4->mUnk_00;
                v22 = v18;
                if (v20 < 0) {
                    a3 = -v20;
                }
                v23 = v21 - v22;
                v24 = v23 >= 0 ? v23 : -v23;
                a3 = v24 + a3;
                if (a3 >= 6) {
                    a3 = v14;
                    if (a3 != 0) {
                        if (v8 + 1 < v3 && *(s16 *) ((u8 *) v4 + 4) != v10) {
                            v25 = (s16) (v15 - ((s32(*)()) FX_Atan2Idx)(*(s16 *) ((u8 *) v4 + 6) - v17 << 0xc,
                                                                        *(s16 *) ((u8 *) v4 + 4) - v21 << 0xc));
                            v26 = a5;
                            if (v25 < 0) {
                                v25 = -v25;
                            }
                            if (v25 >= v26) {
                                v15 =
                                    ((s32(*)()) FX_Atan2Idx)((s16) v4->mUnk_02 - v19 << 0xc, v4->mUnk_00 - v18 << 0xc);
                                a0[v2] = v8;
                                v2++;
                            }
                        }
                        v14 = 0;
                    } else {
                        v27 = ((s32(*)()) FX_Atan2Idx)(v20 << 0xc, v23 << 0xc);
                        v28 = (s16) (v15 - v27);
                        v29 = a5;
                        if (v28 < 0) {
                            v28 = -v28;
                        }
                        if (v28 >= v29) {
                            v15 = v27;
                            a0[v2] = v8;
                            v2++;
                        }
                    }
                    sp1c = (u16) v4->mUnk_00;
                    sp1e = v4->mUnk_02;
                }
            }
        } else if (v9 == 0) {
            v11 = v8 - 1;
            if (v11 != a0[v2 - 1]) {
                a0[v2] = v11;
                v2++;
                if (v2 >= a2) {
                    break;
                }
            }
            a0[v2] = v8;
            v2++;
            v12 = v7 + 1;
            v9 = 1;
            v13 = v6;
            v7 = v12;
            if (v12 >= v13) {
                v8++;
                break;
            }
        }
        v8++;
        v4++;
    }
    *v5 = v2;
    if (v9 == 0) {
        if (v2 > 0 && (v30 = v8 - 1) != a0[v2 - 1] && v2 < a2) {
            a0[*v5] = v30;
            *v5 = *v5 + 1;
        }
        func_02082678((u16 *) a0, (s32 *) v5, a2, (struct Unk02082678Z **) a4);
    }
    return *v5 > 0;
}
