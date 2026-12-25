#include "main/code_02029ac4.h"
#include "code_0206933c.h"
#include "linked_palette_vram_alloc.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_0200c14c.h"
#include "main/code_0200e724.h"
#include "main/code_02012314.h"
#include "main/code_02022580.h"
#include "main/code_02027504.h"
#include "main/code_02028e3c.h"
#include "unk_virtuals.h"
#include "main/code_0202a70c.h"

extern u8 data_020ab020[];
s32 _Znwm(...);

const u8 data_0209bca8[8] = {1, 0, 4, 0, 8, 0, 0xc, 0};
const s32 data_0209bcb0[16] = {0, 6, 5, 4, 3, 2, 2, 2, 0, 0, 0, 0, 0, 0, 0, 0};
u8 data_020ab240[516];

s32 func_02029ac4(void *a0, s32 a1) {
    s32 v1;
    s32 v2;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;

    v1 = 1;
    if (func_0202a34c((struct Unk0202a34c_2 *) a0, 0, a1) == -1) {
        if ((v2 = func_0202a34c((struct Unk0202a34c_2 *) a0, 0, -1)) != -1) {
            data_020aa2d4->func_v0((void *) a0, a1, 0, 0);
            DC_FlushAll();
            v4 = (s32) a0 + 0x38;
            *(s32 *) ((u8 *) v4 + (v2 << 3)) = a1;
            v5 = v4 + (v2 << 3);
            v6 = _Znwm(0x28);
            if (v6 != 0) {
                *(void **) ((u8 *) v6) = ((u8 *) &data_020a2358);
                *(s32 *) ((u8 *) v6 + 4) = 0;
                *(s32 *) ((u8 *) v6 + 8) = v1;
                *(s32 *) ((u8 *) v6 + 0xc) = 0;
                *(s32 *) ((u8 *) v6 + 0x10) = 0;
                *(s32 *) ((u8 *) v6 + 0x14) = 0;
                *(u16 *) ((u8 *) v6 + 0x18) = 0;
                *(u16 *) ((u8 *) v6 + 0x1a) = 0;
                *(s32 *) ((u8 *) v6 + 0x1c) = 0;
                *(void **) ((u8 *) v6) = ((u8 *) &data_020a2328);
                *(s32 *) ((u8 *) v6 + 0x20) = 0;
                *(s32 *) ((u8 *) v6 + 0x24) = 0;
            }
            *(s32 *) ((u8 *) v5 + 4) = v6;
            func_0200bbbc((struct Unk0200bbbcZ *) v6, (struct Unk0200bbbcY *) *(s32 *) ((u8 *) a0 + 0x18), 0);
            v7 = *(s32 *) ((u8 *) v5 + 4);
            ((UnkVirtuals *) v7)->func_v2(data_020ab020, 0, 0, 0);
            func_02002150((struct Unk02002150Z *) a0);
            if (*(s32 *) ((u8 *) *(s32 *) ((u8 *) a0 + (v2 << 3) + 0x3c) + 0xc) == 0) {
                func_0202a1d0((struct Unk0202a34c *) a0, v2);
                v1 = 0;
            }
        } else {
            v1 = 0;
        }
    }
    return v1;
}

struct Unk02029c04Z {
    /* 00 */ s32 pad_00[2];
    /* 08 */ s32 (*mUnk_08)(...);
};

struct Unk02029c04Y {
    /* 00 */ struct Unk02029c04Z *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ u16 mUnk_18;
    /* 1a */ u16 mUnk_1a;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
};

struct Unk02029c04X {
    /* 00 */ s32 mUnk_00;
    /* 04 */ struct Unk02029c04Y *mUnk_04;
};

struct Unk02029c04W {
    /* 00 */ s32 pad_00[6];
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 pad_1c[7];
    /* 38 */ struct Unk02029c04X mUnk_38;
};

typedef s32 (*FN)(...);

s32 func_02029c04(struct Unk02029c04W *a0, s32 a1) {
    s32 v1;
    u32 v2;
    FN **v3;
    struct Unk02029c04X *v4;
    struct Unk02029c04X *v5;
    struct Unk02029c04Y *v6;
    struct Unk02029c04Y *v7;

    v1 = -1;
    if (func_0202a34c((struct Unk0202a34c_2 *) a0, 0, a1) == -1 && (v2 = func_0202a34c((struct Unk0202a34c_2 *) a0, 0, -1)) != v1) {
        v3 = (*(FN ***) &data_020aa2d4);
        v4 = &a0->mUnk_38;
        v5 = &v4[v2];
        ((UnkVirtuals *) v3)->func_v0(a0, a1, 0, 0);
        DC_FlushAll();
        v4[v2].mUnk_00 = a1;
        v6 = ((struct Unk02029c04Y * (*) (...)) _Znwm)(0x28);
        if (v6) {
            v6->mUnk_00 = ((struct Unk02029c04Z *) &data_020a2358);
            v6->mUnk_04 = 0;
            v6->mUnk_08 = 1;
            v6->mUnk_0c = 0;
            v6->mUnk_10 = 0;
            v6->mUnk_14 = 0;
            v6->mUnk_18 = 0;
            v6->mUnk_1a = 0;
            v6->mUnk_1c = 0;
            v6->mUnk_00 = ((struct Unk02029c04Z *) &data_020a2328);
            v6->mUnk_20 = 0;
            v6->mUnk_24 = 0;
        }
        v5->mUnk_04 = v6;
        func_0200bbbc((struct Unk0200bbbcZ *) v6, (struct Unk0200bbbcY *) a0->mUnk_18, 0);
        v7 = v5->mUnk_04;
        ((UnkVirtuals *) v7)->func_v2(((u8 *) &data_020ab020), 1, 0, 0);
        v1 = v2;
    }
    return v1;
}

s32 func_02029d1c(void *a0, s32 a1) {
    s32 v1;
    s32 v2;
    struct Unk0202a34c *v3;

    v3 = (struct Unk0202a34c *) a0;
    v1 = 0;
    v2 = func_0202a34c((struct Unk0202a34c_2 *) v3, v1, a1);
    if (v2 != -1) {
        if (func_0206933c() == 0) {
            func_02002150(&v3->mUnk_00);
            if (((struct Unk0202a1d0V *) v3->mUnk_38[v2].mUnk_04)->mUnk_0c == 0) {
                func_0202a1d0(v3, v2);
            }
            v1 = 1;
        }
    } else {
        v1 = 1;
    }
    return v1;
}

s32 func_02029d8c(struct Unk0202a34c *a0, s32 a1) {
    s32 v1;
    s32 v2;
    s32 (***v3)(...);
    struct Unk0202a34cB *v4;
    struct Unk0202a34cB *v5;
    struct Unkov002_02113460Y *v6;

    v1 = 1;
    if (func_0202a34c((struct Unk0202a34c_2 *) a0, v1, a1) == -1) {
        v2 = func_0202a34c((struct Unk0202a34c_2 *) a0, v1, -1);
        if (v2 != -1) {
            v3 = (s32(***)(...)) data_020aa2d4;
            (**v3)(v3, &a0->mUnk_1c, a1, 0, 0);
            DC_FlushAll();
            v4 = a0->mUnk_100;
            v4[v2].mUnk_00 = a1;
            v5 = &v4[v2];
            v6 = (struct Unkov002_02113460Y *) func_02001164(0x18);
            if (v6 != 0) {
                v6->mUnk_00 = 0;
                v6->mUnk_04 = 0;
                v6->mUnk_08 = 0;
                v6->mUnk_0c = 0;
                v6->mUnk_10 = 0;
                v6->mUnk_12 = 0;
                v6->mUnk_14 = 0;
            }
            v5->mUnk_04 = v6;
            func_0200c710(v6, a0->mUnk_34);
            func_0200c738((struct Unkov002_02113460Y *) v5->mUnk_04, (u8 *) &data_020ab240, 0, 0, 0);
            func_02002150(&a0->mUnk_1c);
            if (((struct Unkov002_02113460Y *) a0->mUnk_100[v2].mUnk_04)->mUnk_04 == 0) {
                func_0202a23c(a0, v2);
                v1 = 0;
            }
        } else {
            v1 = 0;
        }
    }
    return v1;
}

struct Unk02029e9cZ {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u16 mUnk_10;
    /* 12 */ u16 mUnk_12;
    /* 14 */ s32 mUnk_14;
};

struct Unk02029e9cY {
    /* 00 */ s32 mUnk_00;
    /* 04 */ struct Unk02029e9cZ *mUnk_04;
};

struct Unk02029e9cX {
    /* 000 */ s32 pad_00[7];
    /* 01c */ u8 mUnk_1c[0x18];
    /* 034 */ s32 mUnk_34;
    /* 038 */ s32 pad_38[50];
    /* 100 */ struct Unk02029e9cY mUnk_100;
};

s32 func_02029e9c(struct Unk02029e9cX *a0, s32 a1) {
    s32 v1;
    s32 v2;
    struct Unk02029e9cY *v3;
    FN **v4;
    struct Unk02029e9cY *v5;
    struct Unk02029e9cZ *v6;

    v1 = -1;
    if (func_0202a34c((struct Unk0202a34c_2 *) a0, 1, a1) == -1 && (v2 = func_0202a34c((struct Unk0202a34c_2 *) a0, 1, -1)) != v1) {
        v3 = &a0->mUnk_100;
        v4 = (*(FN * *volatile *) &data_020aa2d4);
        v5 = &v3[v2];
        ((UnkVirtuals *) v4)->func_v0(a0->mUnk_1c, a1, 0, 0);
        DC_FlushAll();
        v3[v2].mUnk_00 = a1;
        v6 = ((struct Unk02029e9cZ * (*) (...)) _Znwm)(0x18);
        if (v6) {
            v6->mUnk_00 = 0;
            v6->mUnk_04 = 0;
            v6->mUnk_08 = 0;
            v6->mUnk_0c = 0;
            v6->mUnk_10 = 0;
            v6->mUnk_12 = 0;
            v6->mUnk_14 = 0;
        }
        v5->mUnk_04 = v6;
        func_0200c710((struct Unkov002_02113460Y *) v6, (struct Unkov002_02113460U *) a0->mUnk_34);
        func_0200c738((struct Unkov002_02113460Y *) v5->mUnk_04, (u8 *) ((u8 *) &data_020ab240), 1, 0, 0);
        v1 = v2;
    }
    return v1;
}

s32 func_02029f84(void *a0, s32 a1) {
    s32 v1;
    s32 v2;
    struct Unk0202a34c *v3;

    v3 = (struct Unk0202a34c *) a0;
    v1 = 0;
    v2 = func_0202a34c((struct Unk0202a34c_2 *) v3, 1, a1);
    if (v2 != -1) {
        if (func_0206933c() == 0) {
            func_02002150(&v3->mUnk_1c);
            if (((struct Unkov002_02113460Y *) v3->mUnk_100[v2].mUnk_04)->mUnk_04 == 0) {
                func_0202a23c(v3, v2);
            }
            v1 = 1;
        }
    } else {
        v1 = 1;
    }
    return v1;
}

struct Unk02029ff4Z {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unk02029ff4Y {
    /* 000 */ s32 pad_00[112];
    /* 1c0 */ struct Unk02029ff4Z mUnk_1c0;
};

s32 func_02029ff4(struct Unk02029ff4Y *a0, s32 a1) {
    s32 v1;
    s32 v2;
    struct Unk02029ff4Z *v3;
    struct Unk02029ff4Z *v4;
    FN **v6;

    v1 = 1;
    if (func_0202a34c((struct Unk0202a34c_2 *) a0, 2, a1) == -1) {
        v2 = func_0202a34c((struct Unk0202a34c_2 *) a0, 2, -1);
        if (v2 != -1) {
            v3 = &a0->mUnk_1c0;
            v3[v2].mUnk_00 = a1;
            v4 = &v3[v2];
            v4->mUnk_04 = (s32) new UnkStruct_02002078;
            v6 = (*(FN ***) &data_020aa2d4);
            ((UnkVirtuals *) v6)->func_v0(v4->mUnk_04, a1, 0, 0);
            DC_FlushAll();
        } else {
            v1 = 0;
        }
    }
    return v1;
}

s32 func_0202a09c(struct Unk0202a34c *a0, s32 a1) {
    s32 v1;
    s32 v2;
    s32 v3;

    v1 = 1;
    if (func_0202a34c((struct Unk0202a34c_2 *) a0, 3, a1) == -1) {
        v2 = func_0202a34c((struct Unk0202a34c_2 *) a0, 3, -1);
        if (v2 != -1) {
            v3 = (s32) a0 + 0x240;
            *(s32 *) ((u8 *) v3 + (v2 << 3)) = a1;
            *(s32 *) ((u8 *) v3 + (v2 << 3) + 4) =
                (s32) func_0200e724((struct Unk0200e724Z *) ((s32) a0 + 0x260), a1, 3, 5, 0, 0, 0, 0, 0, 0);
        } else {
            v1 = 0;
        }
    }
    return v1;
}

void func_0202a130(struct Unk0202a34c *a0, s32 a1) {
    s32 v1;

    v1 = func_0202a34c((struct Unk0202a34c_2 *) a0, 0, a1);
    if (v1 == -1) {
        return;
    }
    func_0202a1d0(a0, v1);
}

void func_0202a160(struct Unk0202a34c *a0, s32 a1) {
    s32 v1;

    v1 = func_0202a34c((struct Unk0202a34c_2 *) a0, 1, a1);
    if (v1 == -1) {
        return;
    }
    func_0202a23c(a0, v1);
}

void func_0202a190(struct Unk0202a34c *a0, s32 a1) {
    s32 v1;

    v1 = func_0202a34c((struct Unk0202a34c_2 *) a0, 2, a1);
    if (v1 == -1) {
        return;
    }
    func_0202a290(a0, v1);
}

void func_0202a1c0(struct Unk0202a34c *a0, struct Unk0200e61cZ *a1) {
    func_0200e920(&a0->mUnk_260, a1);
}

void func_0202a1d0(struct Unk0202a34c *a0, s32 a1) {
    struct Unk0202a34cB *v1;
    struct Unk0202a34cB *v2;
    u32 v3;

    v1 = a0->mUnk_38;
    v2 = &v1[a1];
    if (v1[a1].mUnk_00 == -1) {
        return;
    }
    v3 = ((struct Unk0202a1d0V *) v2->mUnk_04)->mUnk_0c;
    if (v3 != 0) {
        data_020a9804(v3);
    }
    v2->mUnk_00 = -1;
    if (v2->mUnk_04 == 0) {
        return;
    }
    delete (struct Unk0202a1d0V *) v2->mUnk_04;
    v2->mUnk_04 = 0;
}

void func_0202a23c(struct Unk0202a34c *a0, s32 a1) {
    struct Unk0202a34cB *v1;
    struct Unk0202a34cB *v2;
    s32 v3;
    void *v4;

    v1 = a0->mUnk_100;
    v2 = &v1[a1];
    if (v1[a1].mUnk_00 == -1) {
        return;
    }
    v3 = ((struct Unkov002_02113460Y *) v2->mUnk_04)->mUnk_04;
    if (v3 != 0) {
        NNS_GfdFreeLnkPlttVram(v3);
    }
    v2->mUnk_00 = -1;
    v4 = v2->mUnk_04;
    if (v4 == 0) {
        return;
    }
    func_0200119c(v4);
    v2->mUnk_04 = 0;
}

void func_0202a290(struct Unk0202a34c *a0, s32 a1) {
    struct Unk0202a34cB *v1;
    struct Unk0202a34cB *v2;

    v1 = a0->mUnk_1c0;
    v2 = &v1[a1];
    if (v1[a1].mUnk_00 == -1) {
        return;
    }
    v2->mUnk_00 = -1;
    func_02002150((struct Unk02002150Z *) v2->mUnk_04);
    if (v2->mUnk_04 == 0) {
        return;
    }
    delete (struct Unk0202a290V *) v2->mUnk_04;
    v2->mUnk_04 = 0;
}

void func_0202a2e0(struct Unk0202a34c *a0, s32 a1) {
    struct Unk0202a34cB *v1;
    struct Unk0202a34cB *v2;

    v1 = a0->mUnk_240;
    v2 = &v1[a1];
    if (v1[a1].mUnk_00 == -1) {
        return;
    }
    v2->mUnk_00 = -1;
    func_0202a1c0(a0, (struct Unk0200e61cZ *) v2->mUnk_04);
}

struct Unk01ff8050B **func_0202a30c(struct Unk0202a30cZ *a0) {
    u32 v1;
    struct Unk01ff8050B **v2;

    v1 = a0->mUnk_2ac;
    if (v1 < a0->mUnk_2ae) {
        v2 = a0->mUnk_2b0[v1];
        a0->mUnk_2ac = v1 + 1;
        return v2;
    }
    return (struct Unk01ff8050B **) func_02012934((struct Unk02012934B *) a0->mUnk_298, 0, 1);
}

struct Unk0202a34cB_2 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x4];
};

struct Unk0202a34c_2 {
    /* 000 */ u8 pad_00[0x38];
    /* 038 */ struct Unk0202a34cB_2 mUnk_38;
    /* 040 */ u8 pad_40[0xc0];
    /* 100 */ struct Unk0202a34cB_2 mUnk_100;
    /* 108 */ u8 pad_108[0xb8];
    /* 1c0 */ struct Unk0202a34cB_2 mUnk_1c0;
    /* 1c8 */ u8 pad_1c8[0x78];
    /* 240 */ struct Unk0202a34cB_2 mUnk_240;
};

s32 func_0202a34c(struct Unk0202a34c_2 *a0, s32 a1, s32 a2) {
    s32 v3;
    s32 v2;
    struct Unk0202a34cB_2 *v1;

    switch (a1) {
        case 0:
            v1 = &a0->mUnk_38;
            v2 = 0x18;
            break;
        case 1:
            v1 = &a0->mUnk_100;
            v2 = 0x18;
            break;
        case 2:
            v1 = &a0->mUnk_1c0;
            v2 = 0x10;
            break;
        case 3:
            v1 = &a0->mUnk_240;
            v2 = 4;
            break;
    }
    v3 = 0;
    for (; v3 < v2;) {
        if (v1->mUnk_00 == a2) {
            break;
        }
        v3++;
        v1++;
    }
    if (v3 == v2) {
        v3 = -1;
    }
    return v3;
}

UnkStruct_0202a3c8::UnkStruct_0202a3c8() {}

void UnkStruct_0202a3c8::func_v27(s32 a1) {
    mUnk_e8 = a1;
    func_v6();
}

extern const u8 data_0209bca8[];

// non-matching: regs: 19 words differ (first +0xc)
void func_0202a400(s32 a0) {
    s32 v1 __attribute__((aligned(4)));
    s32 v2;
    u32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;

    ((UnkStruct_0202902c *) a0)->UnkStruct_0202902c::func_v6();
    *(s32 *) ((u8 *) a0 + 0x78) = 0;
    *(s32 *) ((u8 *) a0 + 0xf4) = 0x100;
    *(s32 *) ((u8 *) a0 + 0xf8) = 0xc0;
    *(u16 *) ((u8 *) a0 + 0xfe) = 0x46;
    *(s32 *) ((u8 *) a0 + 0xec) = 0x30;
    *(s32 *) ((u8 *) a0 + 0x58) = 0x30;
    *(s32 *) ((u8 *) a0 + 0x104) = (s32) func_020010ec(*(s32 *) ((u8 *) a0 + 0xec) << 4, 4);
    *(s32 *) ((u8 *) a0 + 0x108) = (s32) func_020010ec(*(s32 *) ((u8 *) a0 + 0xec) * 0x12, 4);
    *(s32 *) ((u8 *) a0 + 0x100) = 0xffff / *(s32 *) ((u8 *) a0 + 0xec);
    v1 = 0;
    while (v1 < *(s32 *) ((u8 *) a0 + 0xec)) {
        *(u8 *) ((u8 *) *(s32 *) ((u8 *) a0 + 0x104) + (v1 << 4)) = 0;
        *(u8 *) ((u8 *) *(s32 *) ((u8 *) a0 + 0x104) + (v1 << 4) + 1) = 0;
        *(u16 *) ((u8 *) *(s32 *) ((u8 *) a0 + 0x104) + (v1 << 4) + 0xa) =
            *(u16 *) ((u8 *) data_0209bca8 + (v1 % 4 << 1));
        *(u16 *) ((u8 *) *(s32 *) ((u8 *) a0 + 0x104) + (v1 << 4) + 8) = 0x80;
        v2 = *(s32 *) ((u8 *) a0 + 0x104) + (v1 << 4);
        v1++;
        *(u16 *) ((u8 *) v2 + 4) = *(u16 *) ((u8 *) a0 + 0xfe);
    }
    v3 = *(s32 *) ((u8 *) ((u8 *) &data_020c20bc) + 4) * *(s32 *) ((u8 *) ((u8 *) &data_020c20bc)) +
         *(s32 *) ((u8 *) ((u8 *) &data_020c20bc) + 8);
    *(s32 *) ((u8 *) ((u8 *) &data_020c20bc)) = v3;
    v4 = 0;
    v5 = (u16) ((u32) ((v3 >> 0x10) * 0xc) >> 0x10);
    while (v4 < *(s32 *) ((u8 *) a0 + 0xec)) {
        v6 = *(s32 *) ((u8 *) a0 + 0x104);
        v7 = v6 + (v4 << 4);
        func_0202a97c((struct Unk0202a97c *) a0, v4);
        *(u16 *) ((u8 *) v7 + 2) = v5 % 0xc;
        *(u16 *) ((u8 *) v7 + 0xc) = 0x10;
        *(u8 *) ((u8 *) v6 + (v4 << 4)) = 8;
        v5++;
        v4++;
    }
    *(s32 *) ((u8 *) a0 + 0xa8) = 0;
    *(s32 *) ((u8 *) a0 + 0xac) = 0;
    *(s32 *) ((u8 *) a0 + 0xbc) = 0x10;
    *(s32 *) ((u8 *) a0 + 0xb0) = 3;
    *(s32 *) ((u8 *) a0 + 0xb4) = 0;
    *(s32 *) ((u8 *) a0 + 0xb8) = 0;
    *(s32 *) ((u8 *) a0 + 0xc0) = 0x1f;
    *(s32 *) ((u8 *) a0 + 0xc4) = 0;
    *(u16 *) ((u8 *) a0 + 0xc8) = 0x7fff;
    ((UnkStruct_0202902c *) a0)->func_02029298((struct Unk02029298B *) ((s32) a0 + 0xa8));
    ((UnkStruct_0202902c *) a0)->func_02029290(1);
    *(s32 *) ((u8 *) a0 + 4) = 0x806;
    *(s32 *) ((u8 *) a0 + 0x74) = 0xb4;
}

struct Unk02029150_7 {
    /* 000 */ s32 mUnk_00[4];
    /* 010 */ s32 mUnk_10;
    /* 014 */ u8 pad_14[0x8];
    /* 01c */ s32 mUnk_1c;
    /* 020 */ u8 pad_20[0x4];
    /* 024 */ s32 mUnk_24;
    /* 028 */ u8 pad_28[0x28];
    /* 050 */ s32 mUnk_50;
    /* 054 */ u8 pad_54[0x1c];
    /* 070 */ s32 mUnk_70;
    /* 074 */ u8 pad_74[0xc];
    /* 080 */ s32 mUnk_80;
    /* 084 */ s32 mUnk_84;
    /* 088 */ u8 pad_88[0x7c];
    /* 104 */ s32 mUnk_104;
    /* 108 */ s32 mUnk_108;
    /* 10c */ u8 pad_10c[0x4];
    /* 110 */ s32 mUnk_110;
    /* 114 */ s32 mUnk_114;
    /* 118 */ u8 pad_118[0x80];
    /* 198 */ s32 mUnk_198;
    /* 19c */ s32 mUnk_19c;
    /* 1a0 */ s32 mUnk_1a0;
    /* 1a4 */ s32 mUnk_1a4;
    /* 1a8 */ u8 pad_1a8[0x4];
    /* 1ac */ s32 mUnk_1ac;
    /* 1b0 */ s32 mUnk_1b0;
    /* 1b4 */ u8 pad_1b4[0x2c];
    /* 1e0 */ s32 mUnk_1e0;
    /* 1e4 */ s32 mUnk_1e4;
    /* 1e8 */ u8 pad_1e8[0x80];
    /* 268 */ s32 mUnk_268;
    /* 26c */ s32 mUnk_26c;
    /* 270 */ u8 pad_270[0x158];
    /* 3c8 */ s32 mUnk_3c8;
    /* 3cc */ s32 mUnk_3cc;
    /* 3d0 */ s32 mUnk_3d0;
    /* 3d4 */ s32 mUnk_3d4;
    /* 3d8 */ u8 pad_3d8[0x4];
    /* 3dc */ s32 mUnk_3dc;
    /* 3e0 */ u8 pad_3e0[0x4];
    /* 3e4 */ s32 mUnk_3e4;
    /* 3e8 */ u8 pad_3e8[0xe0];
    /* 4c8 */ s32 mUnk_4c8;
};

void func_0202a5ec(struct Unk02029150_7 *a0) {
    s32 v1;
    s32 v2;

    func_02029150((struct Unk02029150Y *) a0);
    v1 = a0->mUnk_104;
    if (v1 != 0) {
        func_0200119c((void *) v1);
        a0->mUnk_104 = 0;
    }
    v2 = a0->mUnk_108;
    if (v2 != 0) {
        func_0200119c((void *) v2);
        a0->mUnk_108 = 0;
    }
    a0->mUnk_70 = 0;
}

struct Unk0202a634 {
    /* 000 */ struct Unk0202a634B *mUnk_00;
    /* 004 */ u8 pad_04[0xc];
    /* 010 */ s32 mUnk_10;
    /* 014 */ u8 pad_14[0x5c];
    /* 070 */ s32 mUnk_70;
    /* 074 */ s32 mUnk_74;
    /* 078 */ u8 pad_78[0x74];
    /* 0ec */ s32 mUnk_ec;
    /* 0f0 */ s32 mUnk_f0;
    /* 0f4 */ u8 pad_f4[0x10];
    /* 104 */ struct Unk0202a830_2 *mUnk_104;
    /* 108 */ s32 mUnk_108;
};

struct Unk0202a830_2 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 pad_01[0x1];
    /* 02 */ u16 mUnk_02;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ u16 mUnk_08;
    /* 0a */ u16 mUnk_0a;
    /* 0c */ u16 mUnk_0c;
    /* 0e */ u16 mUnk_0e;
};

struct Unk0202a634B {
    /* 00 */ u8 pad_00[0x50];
    /* 50 */ s32 (*mUnk_50)(...);
};

extern const s32 data_0209bcb0[];

void func_0202a634(struct Unk0202a634 *a0) {
    struct Unk0202a830_2 *v2;
    s32 v3;
    u32 v4;

    if (a0->mUnk_10 == 0) {
        ((UnkVirtuals *) a0)->func_v20();
    }
    s32 v1 = 0;
    a0->mUnk_f0 = v1;
    v2 = a0->mUnk_104;
    if (a0->mUnk_ec > 0) {
        do {
            v3 = v2->mUnk_02;
            if (v3 != 0) {
                v2->mUnk_02 = v3 - 1;
            } else {
                v4 = v2->mUnk_00;
                if (v4 > 7) {
                    if (a0->mUnk_74 >= 0xc) {
                        func_0202a97c((struct Unk0202a97c *) a0, v1);
                    }
                } else {
                    v2->mUnk_04 = v2->mUnk_04 + data_0209bcb0[v4];
                    func_0202a830((struct Unk0202a830Z *) a0, (struct Unk0202a830Y *) v2, (struct Unk0202a830W *) (a0->mUnk_f0 * 0x12 + a0->mUnk_108));
                    v2->mUnk_00 = v2->mUnk_00 + 1;
                }
            }
            v1++;
            v2++;
        } while (v1 < a0->mUnk_ec);
    }
    a0->mUnk_70 = a0->mUnk_70 + 1;
}
