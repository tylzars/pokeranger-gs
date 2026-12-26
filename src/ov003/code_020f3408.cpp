#include "unk_plain_types.h"
#include "ov003/code_020f3408.h"
#include "main/code_02000b98.h"
#include "main/code_0200910c.h"
#include "main/code_02012314.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "ov002/code_0211b408.h"
#include "ov003/code_020d0c58.h"
#include "ov003/code_020ee5d4.h"
#include "ov003/code_020f1e6c.h"
#include "ov003/code_020f37b8.h"
#include "main/code_02041f14.h"
#include "ov003/code_020f06f8.h"
#include "ov003/code_020f12e0.h"
#include "main/code_0201071c.h"
#include "ov003/code_020f4420.h"
#include "ov003/code_020d18d8.h"
#include "ov003/code_020edb9c.h"
#include "ov003/code_020ef41c.h"
#include "main/code_02029ac4.h"
#include "main/code_02013b3c.h"
#include "ov003/code_020ed44c.h"
#include "ov003/code_020f6994.h"
#include "ov003/code_020f752c.h"
#include "unk_virtuals.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "ov003/code_020da4c8.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "g3_inlines.h"
#include "main/code_02013730.h"

struct Unkov003_020f360cY *data_ov003_02122164;
s32 data_ov003_02122160;

CCapturePokemon *CCapturePokemonManage::func_ov003_020f3408(s32 a1) {
    CCapturePokemon *v1;
    Unk02012f04_2 *v2;
    Unk02012f04_2 b0;

    func_02012f04(&b0, this);
    v1 = (CCapturePokemon *) (void *) func_02012f54(&b0);
    if (v1) {
        v2 = &b0;
        do {
            if (a1 == v1->mUnk_08) {
                return v1;
            }
            v1 = (CCapturePokemon *) (void *) func_02012f54(v2);
        } while (v1);
    }
    return 0;
}

void CCapturePokemonManage::func_ov003_020f3464() {
    CCapturePokemon *v1;
    Unk02012f04_2 *v2;
    Unk02012f04_2 b0;

    func_02012f04(&b0, this);
    v1 = (CCapturePokemon *) (void *) func_02012f54(&b0);
    if (v1) {
        v2 = &b0;
        do {
            if (v1->mUnk_21a != 3) {
                v1->func_v28();
            }
            v1 = (CCapturePokemon *) (void *) func_02012f54(v2);
        } while (v1);
    }
    func_ov003_020f3e94(0);
}

struct Unkov003_020f34ccZ {
    /* 000 */ u8 pad_00[0x21a];
    /* 21a */ u8 mUnk_21a;
};

void CCapturePokemonManage::func_ov003_020f34cc() {
    struct Unkov003_020f34ccZ *v1;
    Unk02012f04_2 *v2;
    Unk02012f04_2 sp0;

    func_02012f04(&sp0, this);
    v1 = (Unkov003_020f34ccZ *) func_02012f54(&sp0);
    if (v1) {
        v2 = &sp0;
        do {
            if (v1->mUnk_21a != 3) {
                func_ov003_020ef53c((Unk020108b8_9 *) v1);
            }
            v1 = (Unkov003_020f34ccZ *) func_02012f54(v2);
        } while (v1);
    }
    func_ov003_020f3e94(0);
}

void CCapturePokemonManage::func_v6(s32 a1) {
    Unk02012f04_2 *v2;
    class CCapturePokemon *v3;
    Unk02012f04_2 sp0;

    mUnk_1e = 0;
    CActorManage::func_v6(a1);
    func_02012f04(&sp0, this);
    class CCapturePokemon *v1 = (CCapturePokemon *) func_02012f54(&sp0);
    if (!v1) {
        return;
    }
    v2 = &sp0;
    do {
        if (v1->mUnk_21a == 2) {
            func_ov003_020f1d14((Unkov003_020f0fa4Z *) v1);
            v3 = v1;
            v3->func_v27();
            func_v5((Unk01ff8050B **) v1);
        }
        v1 = (CCapturePokemon *) func_02012f54(v2);
    } while (v1);
}

void CCapturePokemonManage::func_ov003_020f35b8(Unkov003_020d1578B *a1, s32 a2) {
    s32 v1;
    CCapturePokemon *v2;

    v1 = a1->mUnk_01;
    v2 = func_ov003_020f3408(a1->mUnk_00);
    if (!v2) {
        return;
    }
    func_ov003_020f2690((Unkov003_020f2690Y *) v2, v1, a2, (Unkov003_020f2690X *) (&a1->mUnk_04));
}

CActor *CCapturePokemonManage::func_v8() {
    void *v1;

    v1 = operator new(0x3ff8);
    if (v1 == 0) {
        return;
    }
    func_ov003_020ee5d4(v1);
}

struct Unkov003_020f360cZ {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 pad_02[0x2];
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ s16 mUnk_08;
    /* 0a */ s16 mUnk_0a;
};

struct Unkov003_020f360cX {
    /* 00 */ s32 pad_00[18];
    /* 48 */ u8 mUnk_48;
};

typedef s32 (*FN)(...);
CCapturePokemon *CCapturePokemonManage::func_ov003_020f360c(struct Unkov003_020f360cZ *a1, CCapturePokemonState *a2) {
    struct Unkov003_020f360cY *v1;
    struct Unkov003_020f360cX *v3;
    s32 v4;
    struct Unkov003_020f360cY *v5;
    struct Unkov003_020f360cY *v6;
    CCapturePokemon *v7;
    s32 v8;

    v3 = (Unkov003_020f360cX *) data_020b7c78.func_02041f5c((s32) a1->mUnk_04);
    v1 = 0;
    for (v4 = 0; v4 < data_ov003_02122160; v4++) {
        if ((u32) (data_ov003_02122164[v4].mUnk_04 << 0x1f) >> 0x1f == 0) {
            v1 = &data_ov003_02122164[v4];
            break;
        }
    }
    v7 = (CCapturePokemon *) func_02012934((CActor *) v1, 0);
    v7->func_v26();
    v7->mUnk_1e6 = a1->mUnk_04;
    v7->mUnk_08 = a1->mUnk_00;
    func_ov003_020f0fa4((struct Unkov003_020f0b38 *) v7, a1->mUnk_04);
    func_ov003_020f125c((Unkov003_020f125cY *) v7);
    a2->func_v0();
    func_ov003_020f158c((struct Unkov003_020f0b38 *) v7, a2);
    v7->func_v9(a1->mUnk_08 << 0xc, a1->mUnk_0a << 0xc);
    v7->func_02010968(0x6000);
    v7->mUnk_1ea = a1->mUnk_06;
    v7->func_ov003_020f217c(a1->mUnk_01, 0);
    v7->func_v6();
    if (v3->mUnk_48 == 3) {
        v8 = v7->mUnk_1ea;
        v7->mUnk_720.func_ov003_020f4504(3, v8, v7->func_ov003_020f1e60());
    } else {
        v8 = v7->mUnk_1ea;
        v7->mUnk_720.func_ov003_020f4504(4, v8, v7->func_ov003_020f1e60());
    }
    if (func_ov003_020d40e0((Unkov003_020f93e4Y *) ((CCaptureContext *) data_ov003_0211e224.mUnk_00)) != 0) {
        v7->mUnk_212 = v7->mUnk_212 & ~1;
    }
    return v7;
}

CCapturePokemonManage data_ov003_02122174;

// non-matching: order
// The screen positions of one, then two, then three Pokemon and so on up to eight.
Unk020031acB data_ov003_02122194[36] = {
    Unk020031acB(0x80000, 0x60000),
    Unk020031acB(0x48000, 0x60000), Unk020031acB(0xb8000, 0x60000),
    Unk020031acB(0x80000, 0x30000), Unk020031acB(0x48000, 0x70000), Unk020031acB(0xb8000, 0x70000),
    Unk020031acB(0x48000, 0x30000), Unk020031acB(0xb8000, 0x30000), Unk020031acB(0x48000, 0x90000), Unk020031acB(0xb8000, 0x90000),
    Unk020031acB(0x48000, 0x30000), Unk020031acB(0xb8000, 0x30000), Unk020031acB(0x48000, 0x90000), Unk020031acB(0xb8000, 0x90000), Unk020031acB(0x80000, 0x60000),
    Unk020031acB(0x58000, 0x30000), Unk020031acB(0xa8000, 0x30000), Unk020031acB(0x28000, 0x60000), Unk020031acB(0xd8000, 0x62000), Unk020031acB(0x58000, 0x90000), Unk020031acB(0xa8000, 0x90000),
    Unk020031acB(0x58000, 0x30000), Unk020031acB(0xa8000, 0x30000), Unk020031acB(0x28000, 0x60000), Unk020031acB(0xd8000, 0x60000), Unk020031acB(0x58000, 0x90000), Unk020031acB(0xa8000, 0x90000), Unk020031acB(0x80000, 0x60000),
    Unk020031acB(0x48000, 0x30000), Unk020031acB(0xb8000, 0x30000), Unk020031acB(0x28000, 0x60000), Unk020031acB(0xd8000, 0x60000), Unk020031acB(0x48000, 0x90000), Unk020031acB(0xbc000, 0x90000), Unk020031acB(0x80000, 0x48000), Unk020031acB(0x80000, 0x78000),
};

static inline struct Unkov003_020f360cY *func_ov003_020f37b8_inline() {
    struct Unkov003_020f360cY *found = 0;

    for (s32 i = 0; i < data_ov003_02122160; i++) {
        if ((u32) (data_ov003_02122164[i].mUnk_04 << 0x1f) >> 0x1f == 0) {
            found = &data_ov003_02122164[i];
            break;
        }
    }
    return found;
}

Unkov003_020f0b38 *CCapturePokemonManage::func_ov003_020f37b8(s32 a1, s32 a2, Unk020b7988 *a3, FN **a4) {
    struct Unkov003_020f360cY *v2;
    Unkov003_020f0b38 *v6;
    Unkov003_020f0b38C *v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;

    v2 = func_ov003_020f37b8_inline();
    v6 = (Unkov003_020f0b38 *) (this)->func_02012934((CActor *) v2, 0);
    ((CCapturePokemon *) v6)->func_v26();
    v6->mUnk_1e6 = a3->mUnk_04;
    v6->mUnk_08 = a1;
    func_ov003_020f0fa4(v6, a3->mUnk_04);
    v7 = v6->mUnk_248;
    ((CCapturePokemon *) v6)->func_ov003_020f12e0(a3->mUnk_06, 1);
    func_ov003_020f125c((Unkov003_020f125cY *) v6);
    ((CCapturePokemonState *) a4)->func_v0();
    func_ov003_020f158c(v6, (CCapturePokemonState *) a4);
    v6->mUnk_1ea = ((CCapturePokemon *) v6)->func_ov003_020f1e60();
    ((CCapturePokemon *) v6)->func_ov003_020f217c(0, 0);
    ((CActor *) v6)->func_v6();
    v8 = v6->mUnk_1ea;
    v6->mUnk_720.func_ov003_020f4504(v7->mUnk_48, v8, ((CCapturePokemon *) v6)->func_ov003_020f1e60());
    v9 = 0;
    for (v10 = 0; v10 < a2; v10++) {
        v9 += v10;
    }
    v11 = v9 + a1;
    Unk020031ac p = data_ov003_02122194[v11];
    ((CActor *) v6)->func_v9(p.mUnk_00, p.mUnk_04);
    ((CActor *) v6)->func_02010968(0x6000);
    if (func_ov003_020d40e0((Unkov003_020f93e4Y *) data_ov003_0211e224.mUnk_00) != 0) {
        v6->mUnk_212 = v6->mUnk_212 & ~1;
    }
    return v6;
}

struct Unkov003_020f3968Z {
    /* 00 */ s32 pad_00[1];
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
};

Unkov003_020f0b38 *func_ov003_020f3968(s32 a0, s32 a1, s32 a2, Unkov003_020f3968Z *a3, FN **a4, s32 a5) {
    Unkov003_020f0b38 *v1;
    Unkov003_020f0b38C *v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;

    v1 = (Unkov003_020f0b38 *) ((CActorManage *) a0)->func_02012934((CActor *) a5, 1);
    ((CCapturePokemon *) v1)->func_v26();
    v1->mUnk_1e6 = a3->mUnk_04;
    v1->mUnk_08 = a1;
    func_ov003_020f0fa4(v1, a3->mUnk_04);
    v2 = v1->mUnk_248;
    ((CCapturePokemon *) v1)->func_ov003_020f12e0(a3->mUnk_06, 1);
    func_ov003_020f125c((Unkov003_020f125cY *) v1);
    ((CCapturePokemonState *) a4)->func_v0();
    func_ov003_020f158c(v1, (CCapturePokemonState *) a4);
    v1->mUnk_1ea = ((CCapturePokemon *) v1)->func_ov003_020f1e60();
    ((CCapturePokemon *) v1)->func_ov003_020f217c(0, 0);
    ((CActor *) v1)->func_v6();
    v3 = v1->mUnk_1ea;
    v1->mUnk_720.func_ov003_020f4504(v2->mUnk_48, v3, ((CCapturePokemon *) v1)->func_ov003_020f1e60());
    v1->mUnk_212 = v1->mUnk_212 | 4;
    v4 = 0;
    for (v5 = 0; v5 < a2; v5++) {
        v4 += v5;
    }
    v6 = v4 + a1;
    Unk020031ac p = data_ov003_02122194[v6];
    ((CActor *) v1)->func_v9(p.mUnk_00, p.mUnk_04);
    ((CActor *) v1)->func_02010968(0x6000);
    v1->mUnk_212 = v1->mUnk_212 | 1;
    return v1;
}

struct Unkov003_020f3ac0Z {
    /* 000 */ u8 pad_00[0x1ea];
    /* 1ea */ u16 mUnk_1ea;
};

s32 CCapturePokemonManage::func_ov003_020f3ac0() {
    s32 v1;
    struct Unkov003_020f3ac0Z *v2;
    s32 v4;
    Unk02012f04_2 sp0;

    func_02012f04(&sp0, this);
    v1 = 0;
    v2 = (Unkov003_020f3ac0Z *) func_02012f54(&sp0);
    if (v2) {
        do {
            v4 = v2->mUnk_1ea != 0;
            if (v4 == 0) {
                return 0;
            }
            v1 = 1;
            v2 = (Unkov003_020f3ac0Z *) func_02012f54(&sp0);
        } while (v2);
    }
    return v1;
}

struct Unkov003_020f3b38Z {
    /* 000 */ u8 pad_00[0x1ea];
    /* 1ea */ u16 mUnk_1ea;
    /* 1ec */ u8 pad_1ec[0x2e];
    /* 21a */ u8 mUnk_21a;
};

s32 CCapturePokemonManage::func_ov003_020f3b38() {
    struct Unkov003_020f3b38Z *v1;
    s32 v3;
    s32 v4;
    Unk02012f04_2 sp0;

    func_02012f04(&sp0, this);
    v1 = (Unkov003_020f3b38Z *) func_02012f54(&sp0);
    if (v1) {
        do {
            v3 = v1->mUnk_1ea != 0;
            if (v3 != 0) {
                v4 = v1->mUnk_21a;
                if (v4 != 3) {
                    return 1;
                }
            }
            v1 = (Unkov003_020f3b38Z *) func_02012f54(&sp0);
        } while (v1);
    }
    return 0;
}

s32 CCapturePokemonManage::func_ov003_020f3bb0() {
    struct Unkov003_020f3bb0Z *v1;
    Unk02012f04_2 *v2;
    Unk02012f04_2 b0;

    func_02012f04(&b0, this);
    v1 = (Unkov003_020f3bb0Z *) (void *) func_02012f54(&b0);
    if (v1) {
        v2 = &b0;
        do {
            if (v1->mUnk_1e8 == 1) {
                return 1;
            }
            v1 = (Unkov003_020f3bb0Z *) (void *) func_02012f54(v2);
        } while (v1);
    }
    return 0;
}

s32 CCapturePokemonManage::func_ov003_020f3c0c() {
    s32 v1;
    struct Unkov003_020f3b38Z *v2;
    s32 v4;
    Unk02012f04_2 sp0;

    func_02012f04(&sp0, this);
    v1 = 0;
    v2 = (Unkov003_020f3b38Z *) func_02012f54(&sp0);
    if (v2) {
        do {
            v4 = v2->mUnk_1ea != 0;
            if (v4 != 0) {
                if (v4 != 0 && v2->mUnk_21a != 3) {
                    v1++;
                }
            }
            v2 = (Unkov003_020f3b38Z *) func_02012f54(&sp0);
        } while (v2);
    }
    return v1;
}

s32 CCapturePokemonManage::func_ov003_020f3c80(Unkov003_020eb170C *a1) {
    s32 v1;
    CCapturePokemon *v2;
    CCapturePokemon *v4;
    Unk02012f04_2 sp0;

    v1 = 0;
    func_02012f04(&sp0, this);
    v2 = (CCapturePokemon *) func_02012f54(&sp0);
    if (v2) {
        do {
            if (v2->mUnk_21a == 0) {
                v4 = v2;
                if (v4->func_v22(a1) != 0) {
                    v1 = (v1 | (1 << v2->mUnk_08)) & 0xff;
                }
            }
            v2 = (CCapturePokemon *) func_02012f54(&sp0);
        } while (v2);
    }
    return v1;
}

s32 CCapturePokemonManage::func_ov003_020f3d04(Unk020031ac *a1, Unkov003_020eb170D *a2, s32 a3) {
    s32 v1;
    s32 v2;
    CCapturePokemon *v3;
    CCapturePokemon *v5;
    Unk02012f04_2 sp0;

    v1 = (s32) a1;
    v2 = 0;
    func_02012f04(&sp0, this);
    v3 = (CCapturePokemon *) func_02012f54(&sp0);
    if (v3) {
        do {
            if (v3->mUnk_21a == 0) {
                v5 = v3;
                if (v5->func_v25((void *) v1, a2, a3) != 0) {
                    v1 += 8;
                    v2 = (v2 | (1 << v3->mUnk_08)) & 0xff;
                }
            }
            v3 = (CCapturePokemon *) func_02012f54(&sp0);
        } while (v3);
    }
    return v2;
}

s32 CCapturePokemonManage::func_ov003_020f3da0(s32 a1) {
    Unk02012f04_2 *v3;
    s32 v1;
    s32 v4;
    struct Unkov003_020f3da0Y *v2;
    Unk02012f04_2 b0;

    v1 = 0;
    func_02012f04(&b0, this);
    v2 = (Unkov003_020f3da0Y *) (void *) func_02012f54(&b0);
    if (v2) {
        v3 = &b0;
        do {
            v4 = v2->mUnk_24c->mUnk_3e;
            if (func_ov003_020edb24(a1, v4) >= 2) {
                v1 = (v1 | 1) & 0xff;
            }
            if (func_ov003_020edb24(a1, v4) == 0) {
                v1 = (v1 | 2) & 0xff;
            }
            v2 = (Unkov003_020f3da0Y *) (void *) func_02012f54(v3);
        } while (v2);
    }
    return v1;
}

struct Unkov003_020f3e28Z;

void CCapturePokemonManage::func_ov003_020f3e28() {
    Unk02012f04_2 *v2;
    struct Unkov003_020f3e28Z **v3;
    Unk02012f04_2 sp0;

    func_02012f04(&sp0, this);
    struct Unkov003_020f3e28Z **v1 = ((struct Unkov003_020f3e28Z * *(*) (...)) func_02012f54)(&sp0);
    if (!v1) {
        return;
    }
    v2 = &sp0;
    do {
        v3 = v1;
        ((CCapturePokemon *) v3)->func_v27();
        (this)->func_v5((Unk01ff8050B **) v1);
        v1 = ((struct Unkov003_020f3e28Z * *(*) (...)) func_02012f54)(v2);
    } while (v1);
}

void CCapturePokemonManage::func_ov003_020f3e94(s32 a1) {
    struct Unkov003_020f3e94Z *v1;
    Unk02012f04_2 *v2;
    s32 v3;
    s32 v4;
    Unk02012f04_2 b0;

    func_02012f04(&b0, this);
    v1 = (Unkov003_020f3e94Z *) (void *) func_02012f54(&b0);
    if (!v1) {
        return;
    }
    v2 = &b0;
    do {
        v3 = v1->mUnk_212;
        v4 = a1 != 0 ? v3 | 4 : v3 & ~4;
        v1->mUnk_212 = v4;
        v1 = (Unkov003_020f3e94Z *) (void *) func_02012f54(v2);
    } while (v1);
}

s32 CCapturePokemonManage::func_ov003_020f3ef4() {
    s32 v1;
    struct Unkov003_020f3ef4Z *v2;
    Unk02012f04_2 sp0;

    v1 = 0;
    func_02012f04(&sp0, this);
    v2 = (Unkov003_020f3ef4Z *) func_02012f54(&sp0);
    if (v2) {
        do {
            if ((v2->mUnk_241 & 1) != 0) {
                v1 = 1;
            }
            v2 = (Unkov003_020f3ef4Z *) func_02012f54(&sp0);
        } while (v2);
    }
    return v1;
}

void CCapturePokemonManage::func_ov003_020f3f4c() {
    CCapturePokemon *v1;
    Unk02012f04_2 *v2;
    Unk02012f04_2 sp0;

    func_02012f04(&sp0, this);
    v1 = (CCapturePokemon *) func_02012f54(&sp0);
    if (!v1) {
        return;
    }
    v2 = &sp0;
    do {
        if ((v1->mUnk_241 & 1) != 0) {
            func_ov003_020f741c(v1);
        }
        v1 = (CCapturePokemon *) func_02012f54(v2);
    } while (v1);
}

s32 CCapturePokemonManage::func_ov003_020f3fa0() {
    s32 v1;
    CCapturePokemon *v2;
    Unk02012f04_2 sp0;

    v1 = 0;
    func_02012f04(&sp0, this);
    v2 = (CCapturePokemon *) func_02012f54(&sp0);
    if (v2) {
        do {
            if ((v2->mUnk_241 & 2) != 0) {
                v1 = 1;
            }
            v2 = (CCapturePokemon *) func_02012f54(&sp0);
        } while (v2);
    }
    return v1;
}

void CCapturePokemonManage::func_ov003_020f3ff8() {
    struct Unkov003_020f3ef4Z *v1;
    Unk02012f04_2 *v2;
    Unk02012f04_2 b0;

    func_02012f04(&b0, this);
    v1 = (Unkov003_020f3ef4Z *) (void *) func_02012f54(&b0);
    if (!v1) {
        return;
    }
    v2 = &b0;
    do {
        if ((v1->mUnk_241 & 2) != 0) {
            ((CCapturePokemon *) v1)->func_ov003_020f7904();
        }
        v1 = (Unkov003_020f3ef4Z *) (void *) func_02012f54(v2);
    } while (v1);
}

void CCapturePokemonManage::func_ov003_020f404c(s32 a1, Unkov003_020f727cB *a2) {
    Unk02012f04_2 *v2;
    void *v1;
    Unk02012f04_2 b0;

    func_02012f04(&b0, this);
    v1 = (void *) func_02012f54(&b0);
    if (v1 == 0) {
        return;
    }
    v2 = &b0;
    do {
        if (func_ov003_020f72cc((Unkov003_020f72cc *) v1) != 0) {
            func_ov003_020f727c((Unkov003_020f727c *) v1, a1, a2);
            return;
        }
        v1 = (void *) func_02012f54(v2);
    } while (v1 != 0);
}

void CCapturePokemonHPBar::func_ov003_020f40f4(s32 a1, s32 a2, s32 a3, u16 a4) {
    u32 v1;

    if (mUnk_0c >= 3) {
        mUnk_10 = a1;
        mUnk_14 = a2 - 0x2000;
    } else {
        mUnk_10 = a1;
        mUnk_14 = a2;
    }
    mUnk_18 = a3;
    mUnk_0e = a4;
    mUnk_04 = 0x84a;
}

s32 CCapturePokemonHPBar::func_v2(s32 a1, UnkS32x2 *a2) {
    G3_RestoreMtx(0);
    G3_Translate(0, 0, a1 + 1);
    return 1;
}

struct Unkov003_020f4274 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 mUnk_02;
};

struct Unkov003_020f4274 *func_ov003_020f4274(s32 a0);

static inline void Vtx_inline(s16 x, s16 y, s16 z) {
    reg_G3_VTX_16 = (u16) x | ((u16) y << 16);
    reg_G3_VTX_16 = (u16) z;
}
static inline void VtxXY_inline(s16 x, s16 y) {
    reg_G3_VTX_XY = (u16) x | ((u16) y << 16);
}
static inline s32 FX_Mul_i(s32 v1, s32 v2) {
    return (s32) (((s64) v1 * v2 + 0x800) >> 12);
}
void CCapturePokemonHPBar::func_v3(IDrawableListener *param_1) {
    CCapturePokemonHPBar *a0 = this;
    reg_G3_TEXIMAGE_PARAM = 0x40000000;
    struct Unkov003_020f4274 *v1 = func_ov003_020f4274(a0->mUnk_0c);
    s16 y = a0->mUnk_14 >> 12;
    s16 w = FX_Mul_i(v1->mUnk_00 << 12, a0->mUnk_18) >> 12;
    s16 x = (a0->mUnk_10 >> 12) - v1->mUnk_01;
    reg_G3_POLYGON_ATTR = 0x1f1f00c0;
    G3_Begin(1);
    reg_G3_COLOR = a0->mUnk_0e;
    Vtx_inline(x, y - 1, 0);
    VtxXY_inline(x, y + 2);
    VtxXY_inline(x + w, y + 2);
    VtxXY_inline(x + w, y - 1);
    G3_End();
    G3_PopMtx(0);
    if (param_1) {
        param_1->func_v0();
    }
}

extern struct Unkov003_020f4274 data_ov003_0211bce4[5];

struct Unkov003_020f4274 *func_ov003_020f4274(s32 a0) {
    return &data_ov003_0211bce4[a0];
}

void func_ov003_020f4288(UnkStruct_ov003_020ee51c *a0) {
    s32 v3 = (s32) func_0200e61c(&data_ov003_0211e4dc, 0x18f9, 0x3ff, 0x65);
    for (s32 v2 = 0; v2 < 4; v2++) {
        a0->mUnk_10[v2].func_02010668((void *) v3, 0);
        a0->mUnk_10[v2].func_v7();
        a0->mUnk_10[v2].mUnk_128 = 1;
    }
}

void func_ov003_020f4300(UnkStruct_ov003_020ee51c *a0, s32 a1) {
    if (a0->mUnk_00 == 0) {
        return;
    }
    for (s32 v2 = 0; v2 < 4; v2++) {
        a0->mUnk_10[v2].func_v2(a1);
    }
    a0->mUnk_00 = a0->mUnk_00 - 1;
}

void func_ov003_020f4354(UnkStruct_ov003_020ee51c *a0) {
    s32 v2;
    s32 v4;

    if (a0->mUnk_00 == 0) {
        return;
    }
    v2 = 0xf - a0->mUnk_00 >> 1;
    v4 = 0x1f;
    if (a0->mUnk_00 < 7) {
        v4 = 0x1f - (7 - a0->mUnk_00 << 2);
    }
    for (s32 v3 = 0; v3 < 4; v3++) {
        CActor *p = &a0->mUnk_10[v3];
        if (p->mUnk_04_0) {
            p->func_v9(a0->mUnk_04 + 0x9000 + (v2 << 0xc) - v3 * 0x8000, a0->mUnk_08 - 0x2000);
            a0->mUnk_10[v3].mUnk_13c = v4;
            a0->mUnk_10[v3].mUnk_148.mUnk_8a = 0x25;
            p->func_v3();
        }
    }
}

void func_ov003_020f4404(UnkStruct_ov003_020ee51c *a0, s32 a1) {
    s32 v1;

    v1 = 0;
    do {
        a0->mUnk_10[v1].mUnk_130 = a1;
        v1++;
    } while (v1 < 4);
}

struct Unkov003_020f4274 data_ov003_0211bce4[5] = {
    {0x18, 0xc, 1}, {0x28, 0x14, 9}, {0x38, 0x1c, 0x13}, {0x92, 0x3d, 0x4d}, {0x92, 0x49, 0x4d}};
