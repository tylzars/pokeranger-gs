#include "code_02082c54.h"
#include "code_02081290.h"

// non-matching: size, frame: 4 bytes larger (0x440 vs 0x43c); 188 words differ (first +0x0)
s32 func_02082c54(struct Unk02082c54Z *a0, s32 *a1, s32 a2, s32 a3, struct Unk02081844 *a4, s32 a5,
                  struct Unk02082c54W *a6) {
    s32 v1;
    s32 v2;
    struct Unk02082c54B *v3;
    struct Unk02082c54W *v4;
    s32 v5;
    s32 v6;
    s32 v7;
    u16 *v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    u16 v15;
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
    s32 v31;
    s32 v32;
    s32 v33;
    s32 v34;
    s32 v35;
    s32 v36;
    s32 v37;
    s32 v38;
    s32 v39;
    s32 v40;
    s32 v41;
    s32 v42;
    s32 v43;
    s32 v44;
    s32 v45;
    s32 v46;
    s32 v47;
    s32 v48;
    u32 v49;
    u32 v50;

    v1 = a5 * a5;
    v2 = 0;
    v3 = a4->mUnk_00;
    v4 = a6;
    v5 = a4->mUnk_04;
    v6 = 0;
    v7 = 0;
    v8 = &v4->mUnk_00[a2];
    while (TRUE) {
        v9 = v7 + 3;
        if (v9 <= a2) {
            v10 = v6;
            if (v10 <= a3) {
                while ((v11 = v2) < v5 && v3[v11].mUnk_00 == -1) {
                    v2 = (u16) (v2 + 1);
                }
                v12 = v2;
                if (v12 < v5) {
                    while (TRUE) {
                        v13 = v2;
                        if (v13 < v5 && v3[v13].mUnk_00 != -1) {
                            v2 = (u16) (v2 + 1);
                            continue;
                        }
                        break;
                    }
                    if (v2 < v5) {
                        a0->mUnk_00[v7] = v2;
                        v7++;
                    } else {
                        a0->mUnk_00[v7] = 0xffff;
                        v7++;
                    }
                    v14 = v2 - 1;
                    a0->mUnk_00[v7] = v12;
                    v15 = v14;
                    a0->mUnk_02[v7] = v15;
                    v16 = v7 + 2;
                    v7 = v16;
                    v6++;
                    if (v16 < a2) {
                        if (v2 - v12 > 2) {
                            v4->mUnk_00[0] = v12;
                            v17 = 1;
                            *v8 = v15;
                            v18 = 1;
                            v19 = 0;
                            v20 = -1;
                            do {
                                v21 = v4->mUnk_00[v19];
                                v22 = v8[v19];
                                v23 = v19 + 1;
                                v19 = v23;
                                if (v23 >= a2) {
                                    v19 = 0;
                                }
                                v17--;
                                if (v22 - v21 > 1) {
                                    v24 = v3[v21].mUnk_00;
                                    v25 = v3[v22].mUnk_00;
                                    v26 = v3[v22].mUnk_02;
                                    v27 = v3[v21].mUnk_02;
                                    v28 = v25 - v24;
                                    v29 = v26 - v27;
                                    v30 = -1;
                                    v31 = -((s16) v24 * (s16) v26 - (s16) v25 * (s16) v27);
                                    v32 = v30 + 0x10000;
                                    v33 = -1;
                                    v34 = v21 + 1;
                                    v35 = -1;
                                    while (v34 < v22) {
                                        v36 = v3[v34].mUnk_00;
                                        v37 = v3[v34].mUnk_02;
                                        if (v33 != v36 || v35 != v37) {
                                            v33 = v36;
                                            v35 = v37;
                                            v38 = v31 + (v36 * v29 - v37 * v28);
                                            if (v38 < 0) {
                                                v38 = -v38;
                                            }
                                            if (v30 < v38) {
                                                v30 = v38;
                                                v32 = (u16) v34;
                                            }
                                        }
                                        v34++;
                                    }
                                    v39 = v28;
                                    if (v30 * v30 >= v1 * (v39 * v39 + v29 * v29)) {
                                        a0->mUnk_00[v7] = v32;
                                        v7++;
                                        v4->mUnk_00[v18] = v32;
                                        v8[v18] = v22;
                                        v40 = v21;
                                        v41 = v18 + 1;
                                        v18 = v41;
                                        if (v41 >= a2) {
                                            v18 = 0;
                                        }
                                        v4->mUnk_00[v18] = v40;
                                        v8[v18] = v32;
                                        v42 = v18 + 1;
                                        v18 = v42;
                                        if (v42 >= a2) {
                                            v18 = 0;
                                        }
                                        v43 = v7;
                                        v17 += 2;
                                        if (v43 >= a2) {
                                            break;
                                        }
                                    }
                                }
                            } while (v17 > 0);
                        }
                        continue;
                    }
                    break;
                }
                break;
            }
        }
        break;
    }
    v44 = v7;
    v45 = 0;
    v46 = v44 - 1;
    *a1 = v44;
    if (v46 > 0) {
        do {
            v47 = v45 + 1;
            while (v47 < v7) {
                v48 = v47 << 1;
                v49 = *(u16 *) ((u8 *) a0 + v48);
                v50 = a0->mUnk_00[v45];
                v47++;
                if (v50 > v49) {
                    a0->mUnk_00[v45] = v49;
                    *(u16 *) ((u8 *) a0 + v48) = v50;
                }
            }
            v45++;
        } while (v45 < v46);
    }
    return *a1 > 0;
}
