#include "main/code_0200e470.h"
#include "main/code_0200da64.h"
#include "main/code_0200df78.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "code_02069250.h"
#include "code_02069274.h"
#include "code_020776b4.h"
#include "main/code_02000b98.h"
#include "main/code_020096fc.h"
#include "main/code_0200b4c0.h"
#include "main/code_0200e724.h"
#include "main/code_02023f64.h"
#include "code_020792f0.h"
#include "main/code_02003060.h"
#include "code_020781a8.h"
#include "main/code_0201cfa4.h"
#include "main/code_02001000.h"
#include "main/code_02022000.h"
#include "main/code_02005e20.h"
#include "main/code_020064ac.h"
#include "main/code_020218b4.h"
#include "os_reset.h"
#include "ov004/code_02297bc0.h"
#include "main/code_020023ac.h"
#include "main/code_02028e3c.h"
#include "code_02079d64.h"
#include "unk_virtuals.h"
#include "main/code_0200148c.h"
#include "main/code_0200c14c.h"
#include "code_020785c8.h"
#include "main/code_02020bd4.h"
#include "main/code_02021698.h"
#include "main/code_0200fbcc.h"
#include "code_02076810.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"

struct Unk0200e018_3 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ struct Unkov026_020dc350 *mUnk_04;
};

CActorDataManage::~CActorDataManage() {
    func_0200e588((struct Unk0200e724Z *) this);
}

struct Unk0200e4f0Z {
    /* 00 */ s32 pad_00[1];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

void func_0200e4f0(struct Unk0200e724Z *p, s32 a1) {
    struct Unk0200e4f0Z *a0 = (struct Unk0200e4f0Z *) p;
    s32 v1 __attribute__((aligned(4)));
    s32 v2;
    s32 v3;
    s32 v4;

    v1 = a0->mUnk_04;
    if (v1 != 0) {
        func_020011b4((void *) v1);
        a0->mUnk_04 = 0;
    }
    a0->mUnk_08 = a1;
    if (a1 != 0) {
        v2 = (s32) func_02001180(a1 << 2);
        a0->mUnk_04 = v2;
        ((s32(*)(...)) MI_CpuFill8)(v2, 0, a1 << 2);
    }
    v3 = a0->mUnk_0c;
    if (v3 != 0) {
        func_0200119c((void *) v3);
        a0->mUnk_0c = 0;
    }
    if (a0->mUnk_08 != 0) {
        v4 = (s32) func_02001180(a1 * 0x28);
        a0->mUnk_0c = v4;
        ((s32(*)(...)) MI_CpuFill8)(v4, 0, a1 * 0x28);
    }
    func_0200ecd8((struct Unk0200e724Z *) a0);
}

void func_0200e588(struct Unk0200e724Z *a0) {
    void *v1;
    void *v2;

    func_0200e978(a0);
    v1 = a0->mUnk_04;
    if (v1 != 0) {
        func_020011b4(v1);
        a0->mUnk_04 = 0;
    }
    a0->mUnk_08 = 0;
    func_0200ecd8(a0);
    v2 = a0->mUnk_0c;
    if (v2 == 0) {
        return;
    }
    func_020011b4(v2);
    a0->mUnk_0c = 0;
}

s32 func_0200e5d8(struct Unk0200e724Z *a0, struct Unk0200ed34 *a1, s32 a2, s32 a3, s32 a4) {
    s32 v1;
    s32 v2;
    s32 v3;

    if (a1) {
        v1 = a1->mUnk_00;
        if (a2 == v1) {
            v2 = a1->mUnk_04;
            v3 = v2 | a3;
            if (v2 == v3 && (a4 & ~0x10) == (a1->mUnk_08 & ~0x10)) {
                return 1;
            }
        }
    }
    return 0;
}

struct Unk02010668_6 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ u8 pad_0c[0xc];
    /* 18 */ s32 mUnk_18;
    /* 1c */ u8 pad_1c[0x10];
    /* 2c */ struct Unk02010668_6 *mUnk_2c;
};

struct Unk02010668_6 *func_0200e61c(Unkov003_0211e4dc *a0, s32 a1, s32 a2, s32 a3) {
    struct Unk02010668_6 *v1 __attribute__((aligned(4)));
    u32 v2;
    struct Unk02010668_6 **v3;
    s32 v4;
    struct Unk02010668_6 *v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;

    v1 = 0;
    v2 = 0;
    if (v2 < a0->mUnk_08) {
        v3 = (Unk02010668_6 **) (a0->mUnk_04);
        v4 = a3 & ~0x10;
        do {
            v5 = v3[v2];
            if (v5) {
                v6 = v5->mUnk_00;
                if (a1 == v6) {
                    v7 = v5->mUnk_04;
                    v8 = v7 | a2;
                    if (v7 == v8) {
                        v9 = v5->mUnk_08 & ~0x10;
                        if (v4 == v9) {
                            v1 = v5;
                            break;
                        }
                    }
                }
            }
            v2++;
        } while (v2 < a0->mUnk_08);
    }
    return v1;
}

struct Unk0200e688B_6 {
    /* 00 */ u8 pad_00[0xc];
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
};

struct Unk0200e688_2 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 *mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unk0200eb58 *mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ struct Unk0200e688B_6 mUnk_1c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
};

s32 func_0200e688(struct Unk0200e688_2 *a0, struct Unk0200e688B_6 *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7,
                  s32 a8, s32 a9) {
    u32 v2;

    v2 = 0;
    for (; v2 < a0->mUnk_08;) {
        if (a0->mUnk_04[v2] == 0) {
            break;
        }
        v2++;
    }
    if (v2 < a0->mUnk_08) {
        a0->mUnk_04[v2] = func_0200feac(a1->mUnk_0c, a1->mUnk_10, a2, a3, a4, a5, a6, a7, a8, a9);
        return a0->mUnk_04[v2];
    }
    return 0;
}
