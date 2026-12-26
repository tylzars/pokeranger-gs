#include "code_02274d3c_types.h"
#include "code_0229fdc4.h"
#include "code_020792f0.h"
#include "code_020779a0.h"
#include "ov004/code_02298b10.h"
#include "code_0229ff20.h"
#include "code_0208d04c.h"
#include "code_0229f8c8.h"
#include "code_0229fe78.h"
#include "ov004/code_02299604.h"
#include "code_0229fcb8.h"
#include "code_022a01b4.h"
#include "code_022a746c.h"
#include "ov004/code_0229a2b4.h"
#include "ov004/code_0229b970.h"
#include "code_022a0224.h"
#include "types.h"

s32 (*data_ov004_022f1b38)(...);

const char data_ov004_022aff1c[] = "--t9Sf4yfjf1RtvDu3AA";
u8 data_ov004_022f250c[0x20];

struct Unkov004_02298de8 *func_ov004_02299604(char *a0, s32 a1, u8 *a2, s32 a3, void (*a4)(...),
                                              struct Unkov004_0229cd9c *a5) {
    s32 v1;
    struct Unkov004_0229946c *v5;
    s32 v7;
    s32 v8;
    struct Unkov004_0229a0acB *v9;
    s32 v17;
    s32 v18;
    s32 v19;
    s32 v20;
    char v21;
    s32 v25;
    char *v22;
    char *v16;
    struct Unkov004_02298de8 *v2;
    s32 v27;
    char v28;
    s32 v29;
    s32 v30;
    char *v31;
    s32 v32;
    s32 v35;
    s32 v36;
    s32 v38;

    v1 = a1;
    v2 = 0;
    if (a1 != 0 && a1 != 1 && a1 != 2) {
        data_ov004_022f1b30 = 0xb;
        goto l1;
    }
    if (a3 == 0) {
        data_ov004_022f1b30 = 0xb;
        goto l1;
    }
    v2 = (struct Unkov004_02298de8 *) data_ov004_022f1b34(sizeof(struct Unkov004_02298de8), 4);
    if (v2 == 0) {
        data_ov004_022f1b30 = 1;
        goto l1;
    }
    func_ov004_0229a328(v2, sizeof(struct Unkov004_02298de8));
    v5 = (struct Unkov004_0229946c *) data_ov004_022f1b34(sizeof(struct Unkov004_0229946c), 4);
    v2->mUnk_30 = v5;
    if (v5 == 0) {
        data_ov004_022f1b30 = 1;
        goto l1;
    }
    func_ov004_0229a328(v5, sizeof(struct Unkov004_0229946c));
    v2->mUnk_30->mUnk_18 = a2;
    v2->mUnk_30->mUnk_0c = a3;
    v7 = func_ov004_0229a31c(a0);
    if (v7 <= 7) {
        data_ov004_022f1b30 = 4;
        goto l1;
    }
    v8 = 7;
    v2->mUnk_28 = 0x50;
    if (func_ov004_0229a2b4(a0, "http://", v8) != 0) {
        if (func_ov004_0229a2b4(a0, "https://", 8) != 0) {
            data_ov004_022f1b30 = 4;
            goto l1;
        }
        v2->mUnk_08 = 1;
        v2->mUnk_28 = 0x1bb;
        v8 = 8;
    }
    v7 -= v8;
    v16 = a0 + v8;
    if (v7 <= 0) {
        data_ov004_022f1b30 = 4;
        goto l1;
    }
    v17 = 0;
    v18 = v17;
    v19 = v17;
    while (v17 < v7 && (v20 = v16[v17]) != 0x2f) {
        if (v19 == 2) {
            v19--;
        } else if (v19 == 1) {
            v21 = func_ov004_0229ba68(v16 + (v17 - 1), 2);
            v19--;
            if (v21 < 0) {
                data_ov004_022f1b30 = 4;
                goto l1;
            }
            if (v21 == 0x2f) {
                v18--;
                break;
            }
        } else if (v20 == 0x25) {
            v19 = 2;
            v18++;
        }
        v17++;
    }
    if (v19 != 0) {
        data_ov004_022f1b30 = 4;
        goto l1;
    }
    v22 = (char *) data_ov004_022f1b34(v8 + v7 - (v18 << 1) + 1, 4);
    v2->mUnk_24 = v22;
    if (v22 == 0) {
        data_ov004_022f1b30 = 1;
        goto l1;
    }
    func_ov004_0229a33c(v22, a0, v8);
    v18 = 0;
    v25 = v18;
    v19 = v18;
    v27 = v18;
    for (; v18 < v7; v18++) {
        if (v19 == 2) {
            v19--;
        } else if (v19 == 1) {
            v28 = func_ov004_0229ba68(v16 + (v18 - 1), 2);
            v19--;
            v2->mUnk_24[v25 + v8 - 1] = v28;
            if (v28 == 0x2f) {
                v27 = 1;
            }
        } else {
            v29 = v16[v18];
            if (v29 == 0x2f) {
                v27 = 1;
            }
            if (v27 == 0 && v29 == 0x25) {
                v19 = 2;
            } else {
                v2->mUnk_24[v25 + v8] = v29;
            }
            v25++;
        }
    }
    v2->mUnk_24[v8 + v25] = 0;
    v31 = v2->mUnk_24 + v8;
    for (v30 = 0; v30 < v25; v30++) {
        v32 = v31[v30];
        if (v32 == 0x2f || v32 == 0x3a) {
            v2->mUnk_0c = v30 + v8;
            break;
        }
    }
    if (v30 == v25) {
        v2->mUnk_0c = v30 + v8;
        v2->mUnk_10 = v30 + v8;
    } else if (v31[v30] == 0x2f) {
        v2->mUnk_10 = v2->mUnk_0c;
    } else if (v31[v30] == 0x3a) {
        for (; v30 < v25; v30++) {
            if (v31[v30] == 0x2f) {
                v2->mUnk_10 = v30 + v8;
                break;
            }
        }
        if (v30 == v25) {
            v2->mUnk_10 = v30 + v8;
        } else {
            v35 = v2->mUnk_0c + 1;
            v36 = func_ov004_0229bd28(v2->mUnk_24 + v35, v2->mUnk_10 - v35);
            if (v36 < 0) {
                v36 = v2->mUnk_28;
            } else if (v36 > 0xffff) {
                data_ov004_022f1b30 = 4;
                goto l1;
            }
            v2->mUnk_28 = (u16) v36;
        }
    }
    if (v2->mUnk_08 != 0) {
        v38 = v2->mUnk_0c - v8;
        v2->mUnk_20 = (struct Unkov004_0229a0acB *) data_ov004_022f1b34(sizeof(struct Unkov004_0229a0acB), 4);
        if (v2->mUnk_20 == 0) {
            data_ov004_022f1b30 = 1;
            goto l1;
        }
        func_ov004_0229a328(v2->mUnk_20, sizeof(struct Unkov004_0229a0acB));
        v2->mUnk_20->mUnk_800 = (char *) data_ov004_022f1b34(v38 + 1, 4);
        if (v2->mUnk_20->mUnk_800 == 0) {
            data_ov004_022f1b30 = 1;
            goto l1;
        }
        func_ov004_0229a33c(v2->mUnk_20->mUnk_800, v2->mUnk_24 + v8, v38);
        v2->mUnk_20->mUnk_800[v38] = 0;
    }
    func_ov004_0229a33c(v2->mUnk_44, data_ov004_022aff1c, sizeof(v2->mUnk_44));
    v2->mUnk_2c = a5;
    v2->mUnk_40 = v1;
    v2->mUnk_3c = a4;
    return v2;

l1:
    if (v2 != 0) {
        v9 = v2->mUnk_20;
        if (v9 != 0) {
            if (v9->mUnk_800 != 0) {
                data_ov004_022f1b38(v9->mUnk_800);
            }
            data_ov004_022f1b38(v2->mUnk_20);
        }
        if (v2->mUnk_24 != 0) {
            data_ov004_022f1b38(v2->mUnk_24);
        }
        if (v2->mUnk_30 != 0) {
            data_ov004_022f1b38(v2->mUnk_30);
        }
        data_ov004_022f1b38(v2);
    }
    return 0;
}

s32 func_ov004_02299b68(struct Unkov004_02298de8 *a0) {
    data_ov004_022f1b38(a0->mUnk_30);
    return func_ov004_02299be4(a0);
}

void func_ov004_02299b90(struct Unkov004_02298b94B *a0) {
    struct Unkov004_02298b94B *v1;
    struct Unkov004_02298b94B *v2;
    struct Unkov004_02298b94B *v3;

    v1 = a0;
    if (!v1) {
        return;
    }
    do {
        v2 = v1->mUnk_00;
        if (v1 != v2) {
            v3 = v2->mUnk_00;
            data_ov004_022f1b38(v2);
            v1->mUnk_00 = v3;
        } else {
            data_ov004_022f1b38(v1);
            v1 = 0;
        }
    } while (v1);
}

s32 func_ov004_02299be4(struct Unkov004_02298de8 *a0) {
    struct Unkov004_0229a0acB *v1;

    func_ov004_02299b90(a0->mUnk_34);
    func_ov004_02299b90(a0->mUnk_38);
    v1 = a0->mUnk_20;
    if (v1) {
        if (v1->mUnk_800 != 0) {
            data_ov004_022f1b38(v1->mUnk_800);
        }
        data_ov004_022f1b38(a0->mUnk_20);
    }
    data_ov004_022f1b38(a0->mUnk_24);
    data_ov004_022f1b38(a0);
    return 1;
}

s32 func_ov004_02299c5c(struct Unkov004_02298de8 *a0) {
    s32 v1;
    struct Unkov004_02298b94B *v2;
    s32 v3;

    if (a0->mUnk_00 != 0) {
        data_ov004_022f1b30 = 0xb;
        return -1;
    }
    v1 = a0->mUnk_40;
    if (v1 == 1) {
        v2 = a0->mUnk_38;
        if (v2 == 0) {
            data_ov004_022f1b30 = 0xb;
            return -1;
        }
    }
    func_ov004_02299084();
    v3 = func_ov004_02298e78(a0);
    if (v3 >= 0) {
        a0->mUnk_00 = 1;
        func_ov004_02299168();
    } else {
        data_ov004_022f1b30 = 1;
    }
    func_ov004_02299098();
    return v3;
}

void func_ov004_02299ce8(void) {
    struct Unkov004_02298cacB *v1;
    struct Unkov004_02298cacB *v2;

    func_ov004_02299084();
    v1 = data_ov004_022f1b3c;
    if (v1 && v1->mUnk_0c->mUnk_04 == 0) {
        v1->mUnk_0c->mUnk_04 = 1;
        v2 = data_ov004_022f1b3c;
        func_ov004_0229a28c(v2->mUnk_0c, v2->mUnk_10);
    }
    func_ov004_02299024();
    func_ov004_02299098();
}

s32 func_ov004_02299d3c(struct Unkov004_02298de8 *a0) {
    char *v1;
    s32 v2;
    s32 v3;
    char *v4;
    s32 v5;
    u32 v6;
    s32 v7;
    u32 b0;

    v1 = a0->mUnk_24;
    v2 = a0->mUnk_0c;
    v3 = v1[v2];
    v1[v2] = 0;
    v4 = a0->mUnk_24;
    v5 = a0->mUnk_08 != 0 ? 8 : 7;
    if (SOC_InetAtoN((char *) (&v4[v5]), &b0) != 0) {
        v7 = b0;
    } else {
        v6 = func_0229f944(&v4[v5]);
        if (v6 == 0) {
            return 0;
        }
        v7 = (v6 << 0x18) & 0xff000000 | ((v6 << 8) & 0xff0000 | ((v6 >> 0x18) & 0xff | (v6 >> 8) & 0xff00));
    }
    a0->mUnk_24[a0->mUnk_0c] = v3;
    return v7;
}

void func_ov004_02299dd4(struct Unkov004_0229946c *a0) {
    struct Unkov004_022991e0B *v1;
    struct Unkov004_022991e0B *v2;

    while ((v1 = a0->mUnk_1c) != 0) {
        v2 = v1->mUnk_00;
        data_ov004_022f1b38(v1);
        a0->mUnk_1c = v2;
    }
    if (a0->mUnk_10) {
        data_ov004_022f1b38(a0->mUnk_10);
    }
    if (a0->mUnk_14) {
        data_ov004_022f1b38(a0->mUnk_14);
    }
    data_ov004_022f1b38(a0);
}

s32 func_ov004_02299e4c(struct Unkov004_0229946c *a0, const char *a1, s32 *a2) {
    s32 b0;
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;

    v1 = func_ov004_0229925c(a0, 0xc, a0->mUnk_00, &b0);
    while (v1 > 0) {
        v2 = func_ov004_0229925c(a0, v1, a0->mUnk_00, &b0);
        if (b0 > 0 && func_ov004_0229939c(a0, v1, b0, a1, 0) == 0) {
            if (b0 + 1 < a0->mUnk_00) {
                v3 = func_ov004_0229925c(a0, b0 + 1, a0->mUnk_00, 0);
                if (v3 <= 0) {
                    v4 = a0->mUnk_00;
                } else if (v3 < 2) {
                    return -1;
                } else {
                    v4 = v3 - 2;
                }
                v3 = func_ov004_0229932c(a0, b0 + 1, v4);
                if (v3 < 0) {
                    v3 = v4;
                }
                *a2 = v3;
                return v4 - v3;
            }
            return 0;
        }
        v1 = v2;
    }
    return -1;
}

s32 func_ov004_02299f58(struct Unkov004_0229946c *a0, char *a1, char **a2) {
    s32 v1;
    char *v2;
    char *v3;
    s32 b0;

    if (a0->mUnk_08 == 0) {
        return -1;
    }
    if (a0->mUnk_14) {
        data_ov004_022f1b38(a0->mUnk_14);
        a0->mUnk_14 = 0;
    }
    v1 = func_ov004_02299e4c(a0, a1, &b0);
    if (v1 >= 0) {
        v3 = (char *) data_ov004_022f1b34(v1 + 1, 4);
        a0->mUnk_14 = v3;
        v3[v1] = 0;
        func_ov004_0229946c(a0, a0->mUnk_14, b0, v1);
        *a2 = a0->mUnk_14;
        return v1;
    }
    if (func_ov004_0229a2a8("HTTPSTATUSCODE", a1) != 0) {
        return -1;
    }
    v2 = (char *) data_ov004_022f1b34(4, 4);
    a0->mUnk_14 = v2;
    v2[3] = 0;
    func_ov004_0229946c(a0, a0->mUnk_14, 9, 3);
    *a2 = a0->mUnk_14;
    return 3;
}

s32 func_ov004_0229a05c(struct Unkov004_0229946c *a0, char **a1) {
    if (a0->mUnk_08 == 0 || a0->mUnk_04 == 0) {
        return -1;
    }
    *a1 = (char *) a0->mUnk_18;
    return a0->mUnk_04;
}

s32 func_ov004_0229a080(s32 a0) {
    if ((a0 & 0x8000) != 0) {
        a0 &= ~0x8000;
    }
    return a0;
}

void func_ov004_0229a08c(void) {
    func_020792f0(data_ov004_022f250c);
    MixBytesIntoRandomState(data_ov004_022f250c, 0x20);
}

s32 func_ov004_0229a0ac(struct Unkov004_02298de8 *a0) {
    s32 v1;

    v1 = SOC_Socket(2, 1, 0);
    if (v1 >= 0 && a0->mUnk_08 != 0) {
        func_ov004_0229a08c();
        a0->mUnk_20->mUnk_814 = (struct CPSCaInfo **) a0->mUnk_1c;
        a0->mUnk_20->mUnk_818 = a0->mUnk_18;
        a0->mUnk_20->mUnk_810 = (s32(*)(s32)) func_ov004_0229a080;
        if (func_022a02d8(v1, a0->mUnk_20) < 0) {
            func_0229ff2c(v1);
            v1 = -1;
        }
    }
    return v1;
}

s32 func_ov004_0229a12c(struct Unkov004_02298de8 *a0, s32 a1) {
    return func_0229ff2c(a1);
}

void func_ov004_0229a13c(s32 a0, s32 a1) {
    if (func_0229ff2c(a1) != -0x1a) {
        return;
    }
    do {
        func_020779a0(0x1f4);
    } while (func_0229ff2c(a1) == -0x1a);
}

s32 func_ov004_0229a178(struct Unkov004_02298de8 *a0, s32 a1, s32 a2, s32 a3) {
    u16 v1;
    SOCSockAddrIn b0;

    v1 = a3;
    b0.mLen = 8;
    b0.mFamily = 2;
    b0.mPort = (v1 >> 8) & 0xff | (v1 << 8) & 0xff00;
    b0.mAddr = a2;
    if (SOC_Connect((SOCLSocket *) a1, &b0) < 0) {
        return a0->mUnk_04 != 0 ? 0xfffffc16 : -0x3e9;
    }
    return 0;
}

s32 func_ov004_0229a1f4(struct Unkov004_02298de8 *a0, s32 a1, void *a2, s32 a3, s32 a4) {
    s32 v1;

    v1 = func_0229fdc4(a1, a2, a3, a4);
    if (v1 >= 0) {
        return v1;
    }
    if (a0->mUnk_04 != 0) {
        return 0xfffffc16;
    }
    return v1 == -0x38 ? 0 : -0x3e9;
}

s32 func_ov004_0229a240(struct Unkov004_02298de8 *a0, s32 a1, void *a2, s32 a3, s32 a4) {
    s32 v1;

    v1 = func_0229fe78(a1, a2, a3, a4);
    if (v1 >= 0) {
        return v1;
    }
    if (a0->mUnk_04 != 0) {
        return 0xfffffc16;
    }
    return v1 == -0x38 ? 0 : -0x3e9;
}

struct Unkov004_02298de8 *func_ov004_0229a28c(struct Unkov004_02298de8 *a0, s32 a1) {
    if (a1 < 0) {
        return a0;
    }
    return func_0229ff20(a1, 2);
}

s32 func_ov004_0229a2a8(const char *a0, const char *a1) {
    return func_0208d04c(a0, a1);
}
