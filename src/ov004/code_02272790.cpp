#include "ov004/code_02272790.h"
#include "code_02068e10.h"
#include "code_020776b4.h"
#include "code_0207781c.h"
#include "code_020778f0.h"
#include "code_02076f40.h"
#include "code_020779a0.h"
#include "code_020906a0.h"
#include "code_02090988.h"
#include "code_02090f90.h"
#include "code_02274288.h"
#include "string.h"
#include "wifi_settings_nvram_backup.h"

extern "C" OSThreadInfo OSi_ThreadInfo;


// non-matching: size, frame: 612 bytes larger (0x1178 vs 0xf14); 686 words differ (first +0x0)
void func_ov004_02272790(void *a0) {
    char *v1;
    char *v2;
    struct Unkov004_02271c74E *v3;
    void *(*v4)(char *, s32);
    void (*v5)(char *, void *, s32);
    s32 v6;
    s32 v7;
    char *v8;
    s32 v9;
    char *v10;
    s32 v11;
    s32 v12;
    s32 v13;
    struct Unkov004_02270170 *v14;
    struct Unkov004_02270170 *v15;
    s32 v16;
    s32 v17;
    struct Unkov004_02271c74E *v18;
    char *v19;
    char *v20;
    struct Unkov004_02270170 *v21;
    struct Unkov004_02270170 *v22;
    s32 v23;
    struct Unkov004_02270170 *v24;
    char *v25;
    char *v26;
    char *v27;
    char *v28;
    struct Unkov004_02271c74E *v29;
    char *v30;
    char *v31;
    struct Unkov004_02270170 *v32;
    struct Unkov004_02270170 *v33;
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
    s32 v49;
    struct Unkov004_02270170 *v50;
    struct Unkov004_02270170 *v51;
    s32 v52;
    struct Unkov004_02270170 *v53;
    char *v54;
    char *v55;
    char *v56;
    char b44[4];
    struct Unkov004_02272790X b48;
    struct Unkov004_022705fcB b68;
    s32 b216;

    v1 = 0;
    v2 = v1;
    v3 = data_ov004_022ef388.mUnk_00;
    v4 = v3->mUnk_1108.mAlloc;
    v5 = v3->mUnk_1108.mFree;
    v6 = -3;
    v7 = -4;
    v8 = v1;
    v9 = v6 - 2;
    v10 = v1;
    v11 = 0x9c40 >> 1;
    v12 = v6 + 1;
    while (TRUE) {
        data_ov004_022ef388.mUnk_18.mUnk_00 = data_ov004_022b06b4;
        data_ov004_022ef388.mUnk_18.mUnk_04 = 1;
        data_ov004_022ef388.mUnk_18.mUnk_08 = 0x1000;
        data_ov004_022ef388.mUnk_18.mUnk_0c = v4;
        v13 = v11;
        data_ov004_022ef388.mUnk_18.mUnk_10 = v5;
        data_ov004_022ef388.mUnk_18.mUnk_18 = v13;
        data_ov004_022ef388.mUnk_00->mUnk_1004 = v12;
        if (func_ov004_022710d0(data_ov004_022ef388.mUnk_14, &data_ov004_022ef3a0) != 0) {
            func_ov004_02271884(data_ov004_022ef388.mUnk_14);
            func_ov004_022736a4(1);
            goto l914;
        }
        if (func_ov004_022711ec(data_ov004_022ef388.mUnk_14) != 0) {
            func_ov004_02271884(data_ov004_022ef388.mUnk_14);
            func_ov004_022736a4(1);
            goto l914;
        }
        func_ov004_02271284(data_ov004_022ef388.mUnk_14, OS_GetThreadPriority(OSi_ThreadInfo.mCurrentThread) - 1);
        v14 = data_ov004_022ef388.mUnk_14;
        if (v14->mUnk_1b38.mId != 0) {
            OS_JoinThread(&v14->mUnk_1b38);
        }
        v15 = data_ov004_022ef388.mUnk_14;
        v16 = v15->mUnk_1020;
        switch (v16) {
            case 2:
                data_ov004_022ef388.mUnk_00->mUnk_1004 = -1;
                func_ov004_02271884(data_ov004_022ef388.mUnk_14);
                func_ov004_022736a4(3);
            l914:;
                if (v1) {
                l916:;
                    v5(data_ov004_022b0844, v1, 0);
                    if (v2) {
                        v5(data_ov004_022b0850, v2, 0);
                        if (!v8) {
                            return;
                        }
                        v5(data_ov004_022b085c, v8, 0);
                        return;
                    }
                    if (!v8) {
                        return;
                    }
                    v5(data_ov004_022b085c, v8, 0);
                    return;
                }
            l920:;
                if (v2) {
                    v5(data_ov004_022b0850, v2, 0);
                    if (!v8) {
                        return;
                    }
                    v5(data_ov004_022b085c, v8, 0);
                    return;
                }
            l926:;
                if (!v8) {
                    return;
                }
                v5(data_ov004_022b085c, v8, 0);
                return;
            default:
                func_ov004_02271884(data_ov004_022ef388.mUnk_14);
                func_ov004_022736a4(3);
                if (v1) {
                    v5(data_ov004_022b0844, v1, 0);
                    if (v2) {
                        v5(data_ov004_022b0850, v2, 0);
                        if (!v8) {
                            return;
                        }
                        v5(data_ov004_022b085c, v8, 0);
                        return;
                    }
                    if (!v8) {
                        return;
                    }
                    v5(data_ov004_022b085c, v8, 0);
                    return;
                }
                if (v2) {
                    v5(data_ov004_022b0850, v2, 0);
                    if (!v8) {
                        return;
                    }
                    v5(data_ov004_022b085c, v8, 0);
                    return;
                }
                if (!v8) {
                    return;
                }
                v5(data_ov004_022b085c, v8, 0);
                return;
            case 8:
                if (func_ov004_0227205c(v15, 0) != 1) {
                    func_ov004_02271884(data_ov004_022ef388.mUnk_14);
                    func_ov004_022736a4(2);
                    goto l914;
                }
                v17 = StrtolBase10(func_ov004_022722fc(data_ov004_022ef388.mUnk_14, data_ov004_022b07c8));
                if (gLibErrorCode == 0x22) {
                    func_ov004_022736a4(2);
                    goto l914;
                }
                switch (v17) {
                    case 0xc8:
                        data_ov004_022ef388.mUnk_08 = data_ov004_022ef388.mUnk_14->mUnk_112c;
                        break;
                    case 0x12e:
                        data_ov004_022ef388.mUnk_04 = 1;
                        v18 = data_ov004_022ef388.mUnk_00;
                        if (v18->mUnk_1118 != 0) {
                            v18->mUnk_1004 = -6;
                            func_ov004_02271884(data_ov004_022ef388.mUnk_14);
                            v19 = data_ov004_022b01f8.mUnk_00;
                            data_ov004_022ef388.mUnk_18.mUnk_00 = v19;
                            data_ov004_022ef388.mUnk_18.mUnk_04 = 0;
                            data_ov004_022ef388.mUnk_18.mUnk_08 = 0x200;
                            data_ov004_022ef388.mUnk_18.mUnk_0c = v4;
                            data_ov004_022ef388.mUnk_18.mUnk_10 = v5;
                            data_ov004_022ef388.mUnk_18.mUnk_18 = 0x4e20;
                            if (func_020909b8(v19, data_ov004_022b07d4) != 0) {
                                data_ov004_022ef388.mUnk_18.mUnk_14 = 1;
                                goto l157;
                            }
                        l157:;
                            if (func_ov004_022710d0(data_ov004_022ef388.mUnk_14, &data_ov004_022ef3a0) != 0) {
                                func_ov004_02271884(data_ov004_022ef388.mUnk_14);
                                func_ov004_022736a4(1);
                                goto l914;
                            }
                            if (func_ov004_02270aac(&b68) == 0 ||
                                func_ov004_02270d84(data_ov004_022ef388.mUnk_14, &b68, 1) == 0) {
                                func_ov004_02271884(data_ov004_022ef388.mUnk_14);
                                func_ov004_022736a4(8);
                                goto l914;
                            }
                            if (func_ov004_02271ad4(data_ov004_022ef388.mUnk_14, data_ov004_022b07f4,
                                                    data_ov004_022b07fc, 7) == 0) {
                                v20 = data_ov004_022ef388.mUnk_00->mUnk_1118;
                                if (func_ov004_02271ad4(data_ov004_022ef388.mUnk_14, data_ov004_022b0804, v20,
                                                        strlen(v20)) != 0) {
                                    goto l208;
                                }
                                v5(data_ov004_022b072c, data_ov004_022ef388.mUnk_00->mUnk_1118, 0);
                                data_ov004_022ef388.mUnk_00->mUnk_1118 = 0;
                                if (func_ov004_022711ec(data_ov004_022ef388.mUnk_14) != 0) {
                                    func_ov004_02271884(data_ov004_022ef388.mUnk_14);
                                    func_ov004_022736a4(1);
                                    goto l914;
                                }
                                func_ov004_02271284(data_ov004_022ef388.mUnk_14,
                                                    OS_GetThreadPriority(OSi_ThreadInfo.mCurrentThread) - 1);
                                v21 = data_ov004_022ef388.mUnk_14;
                                if (v21->mUnk_1b38.mId != 0) {
                                    OS_JoinThread(&v21->mUnk_1b38);
                                    goto l252;
                                }
                            l252:;
                                v22 = data_ov004_022ef388.mUnk_14;
                                v23 = v22->mUnk_1020;
                                switch (v23) {
                                    case 2:
                                        data_ov004_022ef388.mUnk_00->mUnk_1004 = -1;
                                    l265:;
                                        func_ov004_02271884(data_ov004_022ef388.mUnk_14);
                                        func_ov004_022736a4(3);
                                        goto l914;
                                    default:
                                        goto l265;
                                    case 8:
                                        func_ov004_02271884(v22);
                                        func_ov004_022736a4(7);
                                        goto l914;
                                }
                            } else {
                            l208:;
                                func_ov004_02271884(data_ov004_022ef388.mUnk_14);
                                func_ov004_022736a4(8);
                                goto l914;
                            }
                        } else {
                            v24 = data_ov004_022ef388.mUnk_14;
                            v25 = v24->mUnk_1a08.mUnk_00;
                            v26 = v25;
                            if (v25 == 0) {
                                func_ov004_02271884(v24);
                                func_ov004_022736a4(2);
                                if (v1) {
                                    goto l916;
                                }
                                if (v2) {
                                    v5(data_ov004_022b0850, v2, 0);
                                    goto l926;
                                }
                                if (!v8) {
                                    return;
                                }
                                v5(data_ov004_022b085c, v8, 0);
                                return;
                            }
                            data_ov004_022ef388.mUnk_00->mUnk_1114 = (char *) v4(data_ov004_022b0760, strlen(v25) + 1);
                            v27 = data_ov004_022ef388.mUnk_00->mUnk_1114;
                            v28 = v27;
                            if (v27 == 0) {
                                func_ov004_02271884(data_ov004_022ef388.mUnk_14);
                                func_ov004_022736a4(4);
                                if (v1) {
                                    v5(data_ov004_022b0844, v1, 0);
                                    if (v2) {
                                        v5(data_ov004_022b0850, v2, 0);
                                        if (!v8) {
                                            return;
                                        }
                                        v5(data_ov004_022b085c, v8, 0);
                                        return;
                                    }
                                    if (!v8) {
                                        return;
                                    }
                                    v5(data_ov004_022b085c, v8, 0);
                                    return;
                                }
                                if (v2) {
                                    v5(data_ov004_022b0850, v2, 0);
                                    if (!v8) {
                                        return;
                                    }
                                    v5(data_ov004_022b085c, v8, 0);
                                    return;
                                }
                                if (!v8) {
                                    return;
                                }
                                v5(data_ov004_022b085c, v8, 0);
                                return;
                            }
                            strncpy(v28, v26, strlen(v26) + 1);
                        }
                        break;
                    default:
                        func_ov004_02271884(data_ov004_022ef388.mUnk_14);
                        func_ov004_022736a4(0xa);
                        goto l914;
                }
                func_ov004_02271884(data_ov004_022ef388.mUnk_14);
                DWCi_BM_GetWiFiInfo((DWCWiFiInfo *) (&b48));
                if (b48.mUnk_04 == 0 && b48.mUnk_00 == v10) {
                    data_ov004_022ef388.mUnk_00->mUnk_1004 = v6;
                    data_ov004_022ef3bc.mUnk_00 = 0;
                    data_ov004_022ef3bc.mUnk_34 = 0;
                    v29 = data_ov004_022ef388.mUnk_00;
                    data_ov004_022ef3bc.mUnk_40 = v29->mUnk_1108.mAlloc;
                    data_ov004_022ef3bc.mUnk_44 = v29->mUnk_1108.mFree;
                    if (func_ov004_0226fc98(&data_ov004_022ef3bc, data_ov004_022ef388.mUnk_14) != 0) {
                        func_ov004_022736a4(5);
                        goto l914;
                    }
                    func_ov004_0226ff54();
                    if (func_ov004_0226ff84() != 0x15) {
                        if (func_ov004_0226ff84() == 9) {
                            data_ov004_022ef388.mUnk_00->mUnk_1004 = -1;
                            goto l392;
                        }
                        func_ov004_0226ffd0(&b216);
                        if (data_ov004_022ef388.mUnk_0c == 1 && (b216 == 0xffffa4fa || func_ov004_0226ff84() == 0xb)) {
                            data_ov004_022ef388.mUnk_00->mUnk_1004 = 0;
                            func_ov004_0226fefc();
                            func_ov004_022736a4(0xb);
                            goto l914;
                        }
                        data_ov004_022ef388.mUnk_00->mUnk_1004 = b216;
                    l392:;
                        func_ov004_0226fefc();
                        func_ov004_022736a4(6);
                        goto l914;
                    }
                    func_ov004_0226fefc();
                }
                if (v17 == 0xc8) {
                    data_ov004_022ef388.mUnk_00->mUnk_1004 = 0;
                    func_ov004_022736a4(0xb);
                    goto l914;
                }
                data_ov004_022ef388.mUnk_00->mUnk_1004 = v7;
                v30 = data_ov004_022b01f8.mUnk_00;
                data_ov004_022ef388.mUnk_18.mUnk_00 = v30;
                data_ov004_022ef388.mUnk_18.mUnk_04 = 0;
                data_ov004_022ef388.mUnk_18.mUnk_08 = 0x1000;
                data_ov004_022ef388.mUnk_18.mUnk_0c = v4;
                data_ov004_022ef388.mUnk_18.mUnk_10 = v5;
                data_ov004_022ef388.mUnk_18.mUnk_18 = 0x9c40;
                if (func_020909b8(v30, data_ov004_022b07d4) != 0) {
                    data_ov004_022ef388.mUnk_18.mUnk_14 = 1;
                }
                if (func_ov004_022710d0(data_ov004_022ef388.mUnk_14, &data_ov004_022ef3a0) != 0) {
                    func_ov004_02271884(data_ov004_022ef388.mUnk_14);
                    func_ov004_022736a4(1);
                    goto l914;
                }
                if (func_ov004_02270aac(&b68) == 0 || func_ov004_02270d84(data_ov004_022ef388.mUnk_14, &b68, 1) == 0) {
                    func_ov004_02271884(data_ov004_022ef388.mUnk_14);
                    func_ov004_022736a4(8);
                    goto l914;
                }
                if (func_ov004_02271ad4(data_ov004_022ef388.mUnk_14, data_ov004_022b07f4, data_ov004_022b0814, 5) ==
                    0) {
                    v31 = data_ov004_022ef388.mUnk_00->mUnk_1114;
                    if (func_ov004_02271ad4(data_ov004_022ef388.mUnk_14, data_ov004_022b081c, v31,
                                            strlen(v31)) != 0) {
                        goto l474;
                    }
                    v5(data_ov004_022b0710, data_ov004_022ef388.mUnk_00->mUnk_1114, 0);
                    data_ov004_022ef388.mUnk_00->mUnk_1114 = 0;
                    if (func_ov004_022711ec(data_ov004_022ef388.mUnk_14) != 0) {
                        func_ov004_02271884(data_ov004_022ef388.mUnk_14);
                        func_ov004_022736a4(1);
                        goto l914;
                    }
                    func_ov004_02271284(data_ov004_022ef388.mUnk_14,
                                        OS_GetThreadPriority(OSi_ThreadInfo.mCurrentThread) - 1);
                    v32 = data_ov004_022ef388.mUnk_14;
                    if (v32->mUnk_1b38.mId != 0) {
                        OS_JoinThread(&v32->mUnk_1b38);
                    }
                    v33 = data_ov004_022ef388.mUnk_14;
                    v34 = v33->mUnk_1020;
                    switch (v34) {
                        case 3:
                            func_ov004_02271884(v33);
                            if (data_ov004_022ef388.mUnk_0c == 1) {
                                data_ov004_022ef388.mUnk_00->mUnk_1004 = 0;
                                func_ov004_022736a4(0xb);
                                goto l914;
                            }
                            func_ov004_022736a4(3);
                            goto l914;
                        case 2:
                            data_ov004_022ef388.mUnk_00->mUnk_1004 = -1;
                        l544:;
                            func_ov004_02271884(data_ov004_022ef388.mUnk_14);
                            func_ov004_022736a4(3);
                            goto l914;
                        default:
                            goto l544;
                        case 8:
                            if (func_ov004_0227205c(v33, 0) != 1) {
                                func_ov004_02271884(data_ov004_022ef388.mUnk_14);
                                func_ov004_022736a4(2);
                                goto l914;
                            }
                            v35 = StrtolBase10(func_ov004_022722fc(data_ov004_022ef388.mUnk_14, data_ov004_022b07c8));
                            if (gLibErrorCode == 0x22) {
                                func_ov004_02271884(data_ov004_022ef388.mUnk_14);
                                func_ov004_022736a4(2);
                                goto l914;
                            }
                            if (v35 != 0xc8) {
                                func_ov004_02271884(data_ov004_022ef388.mUnk_14);
                                v36 = data_ov004_022ef388.mUnk_0c;
                                if (v36 == 1 && v35 == 0x12e) {
                                    data_ov004_022ef388.mUnk_00->mUnk_1004 = 0;
                                    func_ov004_022736a4(0xb);
                                    goto l914;
                                }
                                func_ov004_022736a4(2);
                                goto l914;
                            }
                            if (func_ov004_02272354(data_ov004_022ef388.mUnk_14, data_ov004_022b0824, b44, 4) <= 0) {
                                func_ov004_02271884(data_ov004_022ef388.mUnk_14);
                                func_ov004_022736a4(9);
                                goto l914;
                            }
                            v37 = StrtolBase10(b44);
                            if (gLibErrorCode == 0x22) {
                                func_ov004_02271884(data_ov004_022ef388.mUnk_14);
                                func_ov004_022736a4(9);
                                goto l914;
                            }
                            if (data_ov004_022ef388.mUnk_0c == 1 && v37 == 0x72) {
                                data_ov004_022ef388.mUnk_00->mUnk_1004 = 0;
                                func_ov004_022736a4(0xb);
                                goto l914;
                            }
                            if (v37 >= 0x64) {
                                func_ov004_02271884(data_ov004_022ef388.mUnk_14);
                                func_ov004_022736a4(6);
                                goto l914;
                            }
                            v38 = func_ov004_02272354(data_ov004_022ef388.mUnk_14, data_ov004_022b0830, 0, 0);
                            v39 = v38;
                            if (v38 <= 0) {
                                func_ov004_02271884(data_ov004_022ef388.mUnk_14);
                                func_ov004_022736a4(9);
                                goto l914;
                            }
                            v40 = func_ov004_02272354(data_ov004_022ef388.mUnk_14, data_ov004_022b0834, 0, 0);
                            v41 = v40;
                            if (v40 <= 0) {
                                func_ov004_02271884(data_ov004_022ef388.mUnk_14);
                                func_ov004_022736a4(9);
                                goto l914;
                            }
                            v42 = func_ov004_02272354(data_ov004_022ef388.mUnk_14, data_ov004_022b083c, 0, 0);
                            v1 = (char *) v4(data_ov004_022b077c, v39 + 1);
                            if (!v1) {
                                func_ov004_02271884(data_ov004_022ef388.mUnk_14);
                                func_ov004_022736a4(4);
                                goto l920;
                            }
                            v2 = (char *) v4(data_ov004_022b0788, v41 + 1);
                            if (!v2) {
                                func_ov004_02271884(data_ov004_022ef388.mUnk_14);
                                func_ov004_022736a4(4);
                                goto l914;
                            }
                            if (v42 > 0 && !(v8 = (char *) v4(data_ov004_022b0798, v42 + 1))) {
                                func_ov004_02271884(data_ov004_022ef388.mUnk_14);
                                func_ov004_022736a4(4);
                                goto l914;
                            }
                            v43 = func_ov004_02272354(data_ov004_022ef388.mUnk_14, data_ov004_022b0830, v1, (u32) v39 + 1);
                            if (v43 < 0) {
                                func_ov004_02271884(data_ov004_022ef388.mUnk_14);
                                func_ov004_022736a4(9);
                                goto l914;
                            }
                            v44 = v41 + 1;
                            v1[v43] = 0;
                            v45 = func_ov004_02272354(data_ov004_022ef388.mUnk_14, data_ov004_022b0834, v2, v44);
                            if (v45 < 0) {
                                func_ov004_02271884(data_ov004_022ef388.mUnk_14);
                                func_ov004_022736a4(9);
                                goto l914;
                            }
                            v2[v45] = 0;
                            v46 = 0;
                            if (v42 > 0) {
                                v47 =
                                    func_ov004_02272354(data_ov004_022ef388.mUnk_14, data_ov004_022b083c, v8, (u32) v42 + 1);
                                if (v47 < 0) {
                                    func_ov004_02271884(data_ov004_022ef388.mUnk_14);
                                    func_ov004_022736a4(9);
                                    goto l914;
                                }
                                v8[v47] = 0;
                                v48 = StrtolBase10(v8);
                                if (gLibErrorCode == 0x22) {
                                    func_ov004_02271884(data_ov004_022ef388.mUnk_14);
                                    func_ov004_022736a4(9);
                                    goto l914;
                                }
                                v49 = v48 * 0x3e8;
                                v46 = v49;
                                if (v49 > 0x2bf20) {
                                    v46 = 0x2bf20;
                                }
                            }
                            func_ov004_02271884(data_ov004_022ef388.mUnk_14);
                            data_ov004_022ef388.mUnk_00->mUnk_1004 = v9;
                            data_ov004_022ef388.mUnk_18.mUnk_00 = v1;
                            data_ov004_022ef388.mUnk_18.mUnk_04 = 0;
                            data_ov004_022ef388.mUnk_18.mUnk_08 = 0x1000;
                            data_ov004_022ef388.mUnk_18.mUnk_0c = v4;
                            data_ov004_022ef388.mUnk_18.mUnk_10 = v5;
                            data_ov004_022ef388.mUnk_18.mUnk_18 = 0x1d4c0;
                            if (func_ov004_022710d0(data_ov004_022ef388.mUnk_14, &data_ov004_022ef3a0) != 0) {
                                func_ov004_02271884(data_ov004_022ef388.mUnk_14);
                                func_ov004_022736a4(1);
                                goto l914;
                            }
                            if (func_ov004_02271be0(data_ov004_022ef388.mUnk_14, v2) != 0) {
                                func_ov004_02271884(data_ov004_022ef388.mUnk_14);
                                func_ov004_022736a4(8);
                                goto l914;
                            }
                            if (func_ov004_022711ec(data_ov004_022ef388.mUnk_14) != 0) {
                                func_ov004_02271884(data_ov004_022ef388.mUnk_14);
                                func_ov004_022736a4(1);
                                goto l914;
                            }
                            func_ov004_02271284(data_ov004_022ef388.mUnk_14,
                                                OS_GetThreadPriority(OSi_ThreadInfo.mCurrentThread) - 1);
                            v50 = data_ov004_022ef388.mUnk_14;
                            if (v50->mUnk_1b38.mId != 0) {
                                OS_JoinThread(&v50->mUnk_1b38);
                            }
                            v51 = data_ov004_022ef388.mUnk_14;
                            v52 = v51->mUnk_1020;
                            switch (v52) {
                                case 2:
                                    data_ov004_022ef388.mUnk_00->mUnk_1004 = -1;
                                l857:;
                                    func_ov004_02271884(data_ov004_022ef388.mUnk_14);
                                    func_ov004_022736a4(3);
                                    goto l914;
                                default:
                                    goto l857;
                                case 8:
                                    if (func_ov004_0227205c(v51, 1) != 1) {
                                        func_ov004_02271884(data_ov004_022ef388.mUnk_14);
                                        func_ov004_022736a4(2);
                                        goto l914;
                                    }
                                    v53 = data_ov004_022ef388.mUnk_14;
                                    v54 = v53->mUnk_1a08.mUnk_00;
                                    if (v54 == 0) {
                                        func_ov004_02271884(v53);
                                        func_ov004_022736a4(2);
                                        goto l914;
                                    }
                                    data_ov004_022ef388.mUnk_00->mUnk_1118 =
                                        (char *) v4(data_ov004_022b07a8, strlen(v54) + 1);
                                    v55 = data_ov004_022ef388.mUnk_00->mUnk_1118;
                                    v56 = v55;
                                    if (v55 == 0) {
                                        func_ov004_02271884(data_ov004_022ef388.mUnk_14);
                                        func_ov004_022736a4(4);
                                        goto l914;
                                    }
                                    strncpy(v56, v54, strlen(v54) + 1);
                                    func_ov004_02271884(data_ov004_022ef388.mUnk_14);
                                    func_020779a0(v46);
                                    continue;
                            }
                            break;
                    }
                } else {
                l474:;
                    func_ov004_02271884(data_ov004_022ef388.mUnk_14);
                    func_ov004_022736a4(8);
                    goto l914;
                }
                break;
        }
    }
    goto l920;
}
