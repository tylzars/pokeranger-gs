#include "main/code_02013b3c.h"
#include "main/code_02016d6c.h"
#include "main/code_02000b98.h"
#include "main/code_02006ae4.h"
#include "main/code_02008470.h"
#include "main/code_0200ab40.h"
#include "main/code_0200b4c0.h"
#include "main/code_02016094.h"
#include "main/code_02019e94.h"
#include "main/code_0201a78c.h"
#include "main/code_0201ab68.h"
#include "registers.h"

void UnkStruct_02016094::func_02016d6c(s32 a1, s32 a2, s32 a3) {
    struct Unk02016c84Y *a0 = (struct Unk02016c84Y *) this;
    struct Unk02016fb8X *v1;
    struct Unk02016fb8X *v2;

    v1 = a0->mUnk_125c[a1].mUnk_00;
    if (v1 == 0) {
        return;
    }
    v2 = (struct Unk02016fb8X *) func_0201a5f8((struct Unk0201a5f8Y *) v1, a2);
    if (!v2) {
        return;
    }
    if (v2->mUnk_0c == 1) {
        v2->mUnk_04 = a3;
    }
}

s32 func_02016db0(struct Unk02016db0Y *a0, s32 a1, s32 a2) {
    struct Unk02016fb8X *v1;
    struct Unk02016fb8X *v2;

    v1 = a0->mUnk_125c[a1].mUnk_00;
    if (v1 == 0) {
        return 0;
    }
    v2 = (struct Unk02016fb8X *) func_0201a5f8((struct Unk0201a5f8Y *) v1, a2);
    if (v2 && v2->mUnk_0c == 1) {
        return v2->mUnk_04;
    }
    return 0;
}

void UnkStruct_02016094::func_02016dfc(s32 a1, s32 a2, s32 a3) {
    struct Unk02016c84Y *a0 = (struct Unk02016c84Y *) this;
    struct Unk02016fb8X *v1;
    struct Unk02016fb8X *v2;

    v1 = a0->mUnk_125c[a1].mUnk_00;
    if (v1 == 0) {
        return;
    }
    v2 = (struct Unk02016fb8X *) func_0201a5f8((struct Unk0201a5f8Y *) v1, a2);
    if (!v2) {
        return;
    }
    if (v2->mUnk_0c == 1) {
        v2->mUnk_b4 = a3;
    }
}

void UnkStruct_02016094::func_02016e40(s32 a1, s32 a2, s32 a3, s32 a4) {
    struct Unk02016c84Y *a0 = (struct Unk02016c84Y *) this;
    struct Unk02016fb8X *v1;
    struct Unk02016fb8X *v2;

    v1 = a0->mUnk_125c[a1].mUnk_00;
    if (v1 == 0) {
        return;
    }
    v2 = (struct Unk02016fb8X *) func_0201a5f8((struct Unk0201a5f8Y *) v1, a2);
    if (!v2) {
        return;
    }
    if (v2->mUnk_0c == 1) {
        v2->mUnk_1c = a3;
        v2->mUnk_20 = a4;
    }
}

void UnkStruct_02016094::func_02016e8c(s32 a1, s32 a2) {
    struct Unk02016c84Y *a0 = (struct Unk02016c84Y *) this;
    struct Unk02016fb8X *v1;
    struct Unk02016fb8X *v2;

    v1 = a0->mUnk_125c[a1].mUnk_00;
    if (v1 == 0) {
        return;
    }
    v2 = (struct Unk02016fb8X *) func_0201a5f8((struct Unk0201a5f8Y *) v1, a2);
    if (!v2) {
        return;
    }
    if (v2->mUnk_0c != 1) {
        return;
    }
    func_0201a9a8(v2);
}

void UnkStruct_02016094::func_02016ed0(s32 a1, s32 a2) {
    struct Unk02016c84Y *a0 = (struct Unk02016c84Y *) this;
    struct Unk02016fb8X *v1;
    struct Unk02016fb8X *v2;

    v1 = a0->mUnk_125c[a1].mUnk_00;
    if (v1 == 0) {
        return;
    }
    v2 = (struct Unk02016fb8X *) func_0201a5f8((struct Unk0201a5f8Y *) v1, a2);
    if (!v2) {
        return;
    }
    if (v2->mUnk_0c != 1) {
        return;
    }
    func_0201a9b4(v2);
}

void func_02016f14(struct Unk02016f14Y *a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5) {
    struct Unk02016fb8X *v1;
    struct Unk02016fb8X *v2;

    v1 = a0->mUnk_125c[a1].mUnk_00;
    if (v1 == 0) {
        return;
    }
    v2 = (struct Unk02016fb8X *) func_0201a5f8((struct Unk0201a5f8Y *) v1, a2);
    if (!v2) {
        return;
    }
    if (v2->mUnk_0c != 1) {
        return;
    }
    func_0201a9c0((struct Unk0201a5f8 *) v2, a3, a4, a5);
}

void UnkStruct_02016094::func_02016f68(s32 a1, s32 a2, void *a3, s32 a4) {
    struct Unk02016c84Y *a0 = (struct Unk02016c84Y *) this;
    struct Unk02016fb8X *v1;
    struct Unk02016fb8X *v2;

    v1 = a0->mUnk_125c[a1].mUnk_00;
    if (v1 == 0) {
        return;
    }
    v2 = (struct Unk02016fb8X *) func_0201a5f8((struct Unk0201a5f8Y *) v1, a2);
    if (!v2) {
        return;
    }
    if (v2->mUnk_0c != 3) {
        return;
    }
    func_0201b014((struct Unk0201a5f8 *) v2, (struct UnkStruct_0200ab40 *) a3, a4);
}

void UnkStruct_02016094::func_02016fb8(s32 a1, s32 a2, s32 a3) {
    struct Unk02016c84Y *a0 = (struct Unk02016c84Y *) this;
    struct Unk02016fb8X *v1;
    struct Unk02016fb8X *v2;

    v1 = a0->mUnk_125c[a1].mUnk_00;
    if (v1 == 0) {
        return;
    }
    v2 = (struct Unk02016fb8X *) func_0201a5f8((struct Unk0201a5f8Y *) v1, a2);
    if (!v2) {
        return;
    }
    if (v2->mUnk_0c == 3) {
        v2->mUnk_04 = a3;
    }
}

void func_02016ffc(struct Unk02016c84Y *a0, s32 a1, s32 a2, s32 a3, s32 a4) {
    struct Unk02016fb8X *v1;
    struct Unk02016fb8X *v2;

    v1 = a0->mUnk_125c[a1].mUnk_00;
    if (v1 == 0) {
        return;
    }
    v2 = (struct Unk02016fb8X *) func_0201a5f8((struct Unk0201a5f8Y *) v1, a2);
    if (!v2) {
        return;
    }
    if (v2->mUnk_0c != 3) {
        return;
    }
    func_0201b03c(v2, a3, a4);
}

void func_0201704c(struct Unk0201704cX *a0, s32 a1, s32 a2) {
    struct Unk02016fb8X *v1;
    struct Unk02016fb8X *v2;

    v1 = a0->mUnk_125c[a1].mUnk_00;
    if (!v1) {
        return;
    }
    v2 = (struct Unk02016fb8X *) func_0201a5f8((struct Unk0201a5f8Y *) v1, a2);
    if (!v2) {
        return;
    }
    if (v2->mUnk_0c != 3) {
        return;
    }
    func_0201b048(v2);
}

void func_02017090(struct Unk02017090Y *a0, s32 a1, s32 a2) {
    struct Unk02016fb8X *v1;
    struct Unk02016fb8X *v2;

    v1 = a0->mUnk_125c[a1].mUnk_00;
    if (v1 == 0) {
        return;
    }
    v2 = (struct Unk02016fb8X *) func_0201a5f8((struct Unk0201a5f8Y *) v1, a2);
    if (!v2) {
        return;
    }
    if (v2->mUnk_0c != 3) {
        return;
    }
    func_0201b054(v2);
}

void func_020170d4(struct Unk020170d4Y *a0, s32 a1, s32 a2, s32 a3, s32 a4) {
    struct Unk02016fb8X *v1;
    struct Unk02016fb8X *v2;

    v1 = a0->mUnk_125c[a1].mUnk_00;
    if (v1 == 0) {
        return;
    }
    v2 = (struct Unk02016fb8X *) func_0201a5f8((struct Unk0201a5f8Y *) v1, a2);
    if (!v2) {
        return;
    }
    if (v2->mUnk_0c == 3) {
        v2->mUnk_14 = a3;
        v2->mUnk_18 = a4;
    }
}

s32 func_02017120(struct Unk02016c84Y *a0, s32 a1, s32 a2) {
    struct Unk02016fb8X *v1;
    struct Unk02016fb8X *v2;

    v1 = a0->mUnk_125c[a1].mUnk_00;
    if (v1 == 0) {
        return -1;
    }
    v2 = (struct Unk02016fb8X *) func_0201a5f8((struct Unk0201a5f8Y *) v1, a2);
    if (v2 && v2->mUnk_0c == 3) {
        return v2->mUnk_14;
    }
    return -1;
}

s32 func_0201716c(struct Unk0201716cY *a0, s32 a1, s32 a2) {
    struct Unk02016fb8X *v1;
    struct Unk02016fb8X *v2;

    v1 = a0->mUnk_125c[a1].mUnk_00;
    if (v1 == 0) {
        return -1;
    }
    v2 = (struct Unk02016fb8X *) func_0201a5f8((struct Unk0201a5f8Y *) v1, a2);
    if (v2 && v2->mUnk_0c == 3) {
        return v2->mUnk_18;
    }
    return -1;
}

void func_020171b8(struct Unk020171b8Y *a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5) {
    struct Unk02016fb8X *v1;
    struct Unk02016fb8X *v2;

    v1 = a0->mUnk_125c[a1].mUnk_00;
    if (v1 == 0) {
        return;
    }
    v2 = (struct Unk02016fb8X *) func_0201a5f8((struct Unk0201a5f8Y *) v1, a2);
    if (!v2) {
        return;
    }
    if (v2->mUnk_0c != 3) {
        return;
    }
    func_0201b060((struct Unk0201a5f8 *) v2, a3, a4, a5);
}

void func_0201720c(struct Unk0201720c *a0, s32 a1, s32 a2, s32 a3, s32 a4) {
    struct Unk0201720cB *v1;
    struct Unk0201ad20 *v2;

    v1 = &a0->mUnk_27c[a1];
    v2 = (struct Unk0201ad20 *) func_0201a694((struct Unk0201a694_2 *) (*v1->mUnk_fdc), a2);
    if (v2->mUnk_40 != 1) {
        return;
    }
    ((COBJText *) v1->mUnk_00)->func_02007228(v2->mUnk_38, a3, a4);
}

s32 func_0201725c(struct Unk0201725cV *a0, s32 a1, s32 a2) {
    struct Unk0201725cW *v1;
    struct Unk0201ad20 *v2;

    v1 = &a0->mUnk_27c[a1];
    v2 = (struct Unk0201ad20 *) func_0201a694((struct Unk0201a694_2 *) (*v1->mUnk_fdc), a2);
    if (v2->mUnk_40 != 1) {
        return -1;
    }
    return v1->mUnk_00->mUnk_08->mUnk_28[v2->mUnk_38].mUnk_00;
}

s32 func_020172ac(struct Unk020172acV *a0, s32 a1, s32 a2) {
    struct Unk020172acW *v1;
    struct Unk0201ad20 *v2;

    v1 = &a0->mUnk_27c[a1];
    v2 = (struct Unk0201ad20 *) func_0201a694((struct Unk0201a694_2 *) (*v1->mUnk_fdc), a2);
    if (v2->mUnk_40 != 1) {
        return -1;
    }
    return v1->mUnk_00->mUnk_08->mUnk_2c[v2->mUnk_38].mUnk_00;
}

void func_020172fc(struct Unk020172fc *a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5) {
    struct Unk020172fcB *v1;
    struct Unk0201ad20 *v2;

    v1 = &a0->mUnk_27c[a1];
    v2 = (struct Unk0201ad20 *) func_0201a694((struct Unk0201a694_2 *) (*v1->mUnk_fdc), a2);
    if (v2->mUnk_40 != 1) {
        return;
    }
    func_0201adb4(v2, v1->mUnk_00, a3, a4, a5);
}

void UnkStruct_02016094::func_0201734c(s32 a1, s32 a2, s32 a3, s32 a4) {
    struct Unk02016c84Y *a0 = (struct Unk02016c84Y *) this;
    struct Unk02016fb8X *v1;
    struct Unk02016fb8X *v2;
    s32 v3;

    v1 = a0->mUnk_125c[a1].mUnk_00;
    if (v1 == 0) {
        return;
    }
    v2 = (struct Unk02016fb8X *) func_0201a5f8((struct Unk0201a5f8Y *) v1, a2);
    if (!v2) {
        return;
    }
    v3 = v2->mUnk_0c;
    if (v3 == 1) {
        func_02016b24((struct Unk02016b24Y *) a0, a1, a2, a3, a4);
        return;
    }
    if (v3 == 2) {
        func_0201720c((struct Unk0201720c *) a0, a1, a2, a3, a4);
        return;
    }
    if (v3 != 3) {
        return;
    }
    func_020170d4((struct Unk020170d4Y *) a0, a1, a2, a3, a4);
}

s32 UnkStruct_02016094::func_02017408(s32 a1, s32 a2) {
    struct Unk02016c84Y *a0 = (struct Unk02016c84Y *) this;
    struct Unk02016fb8X *v1;
    struct Unk02016fb8X *v2;
    s32 v3;

    v1 = a0->mUnk_125c[a1].mUnk_00;
    if (v1 == 0) {
        return -1;
    }
    v2 = (struct Unk02016fb8X *) func_0201a5f8((struct Unk0201a5f8Y *) v1, a2);
    if (v2) {
        v3 = v2->mUnk_0c;
        if (v3 == 1) {
            return func_02016b70((struct Unk02016b70Y *) a0, a1, a2);
        }
        if (v3 == 2) {
            return func_0201725c((struct Unk0201725cV *) a0, a1, a2);
        }
        if (v3 == 3) {
            return func_02017120(a0, a1, a2);
        }
    }
    return -1;
}

s32 UnkStruct_02016094::func_020174a8(s32 a1, s32 a2) {
    struct Unk02016c84Y *a0 = (struct Unk02016c84Y *) this;
    struct Unk02016fb8X *v1;
    struct Unk02016fb8X *v2;
    s32 v3;

    v1 = a0->mUnk_125c[a1].mUnk_00;
    if (v1 == 0) {
        return -1;
    }
    v2 = (struct Unk02016fb8X *) func_0201a5f8((struct Unk0201a5f8Y *) v1, a2);
    if (v2) {
        v3 = v2->mUnk_0c;
        if (v3 == 1) {
            return func_02016bbc((struct Unk02016bbcY *) a0, a1, a2);
        }
        if (v3 == 2) {
            return func_020172ac((struct Unk020172acV *) a0, a1, a2);
        }
        if (v3 == 3) {
            return func_0201716c((struct Unk0201716cY *) a0, a1, a2);
        }
    }
    return -1;
}

void UnkStruct_02016094::func_02017548(s32 a1, s32 a2) {
    struct Unk02017548Y *a0 = (struct Unk02017548Y *) this;
    struct Unk02016fb8X *v1;
    struct Unk02016fb8X *v2;

    v1 = a0->mUnk_125c[a1].mUnk_00;
    if (v1 == 0) {
        return;
    }
    v2 = (struct Unk02016fb8X *) func_0201a5f8((struct Unk0201a5f8Y *) v1, a2);
    if (!v2) {
        return;
    }
    ((UnkStruct_02016094 *) a0)->func_0201734c(a1, a2, v2->mUnk_24, v2->mUnk_28);
}

void UnkStruct_02016094::func_020175b4(s32 a1, s32 a2, s32 a3, s32 a4, s32 a5) {
    struct Unk02016c84Y *a0 = (struct Unk02016c84Y *) this;
    struct Unk02016fb8X *v1;
    struct Unk02016fb8X *v2;
    s32 v3;

    v1 = a0->mUnk_125c[a1].mUnk_00;
    if (v1 == 0) {
        return;
    }
    v2 = (struct Unk02016fb8X *) func_0201a5f8((struct Unk0201a5f8Y *) v1, a2);
    if (!v2) {
        return;
    }
    v3 = v2->mUnk_0c;
    if (v3 == 1) {
        func_02016f14((struct Unk02016f14Y *) a0, a1, a2, a3, a4, a5);
        return;
    }
    if (v3 == 2) {
        func_020172fc((struct Unk020172fc *) a0, a1, a2, a3, a4, a5);
        return;
    }
    if (v3 != 3) {
        return;
    }
    func_020171b8((struct Unk020171b8Y *) a0, a1, a2, a3, a4, a5);
}

void func_020176a4(struct Unk020176a4Y *a0, s32 a1, s32 a2) {
    struct Unk02016fb8X *v1;
    struct Unk02016fb8X *v2;
    s32 v3;

    v1 = a0->mUnk_125c[a1].mUnk_00;
    if (v1 == 0) {
        return;
    }
    v2 = (struct Unk02016fb8X *) func_0201a5f8((struct Unk0201a5f8Y *) v1, a2);
    if (!v2) {
        return;
    }
    v3 = v2->mUnk_0c;
    if (v3 == 1) {
        func_0200b8f8((struct CG2DCell *) v2->mUnk_34);
        return;
    }
    if (v3 == 2) {
        return;
    }
    if (v3 != 3) {
        return;
    }
    func_0200b8f8((struct CG2DCell *) v2->mUnk_34);
}

void func_02017708(struct Unk02017708Y *a0, s32 a1, s32 a2, s32 a3) {
    struct Unk0201a5f8 *v3;
    s32 v4;
    struct Unk02016fb8X *v2;
    s32 v5;
    s32 v6;
    struct Unk02017708Z *v1;
    struct Unk0201ad20 *v7;

    v1 = &a0->mUnk_27c[a1];
    v2 = v1->mUnk_fe0;
    if (v2 == 0) {
        return;
    }
    v3 = (struct Unk0201a5f8 *) (struct Unk02016fb8X *) func_0201a5f8((struct Unk0201a5f8Y *) v2, a2);
    if (!v3) {
        return;
    }
    v4 = (s32) v3->mUnk_0c;
    v5 = v3->mUnk_24;
    v6 = v3->mUnk_28;
    if (v4 == 1) {
        func_0201a9c0(v3, v5, v6, a3);
        return;
    }
    if (v4 == 2) {
        v7 = (struct Unk0201ad20 *) func_0201a694((struct Unk0201a694_2 *) (*v1->mUnk_fdc), a2);
        if (v7->mUnk_40 != 1) {
            return;
        }
        func_0201adb4(v7, v1->mUnk_00, v5, v6, a3);
        return;
    }
    if (v4 != 3) {
        return;
    }
    func_0201b060(v3, v5, v6, a3);
}

struct Unk020177e0Bg {
    s32 mUnk_00, mUnk_04;
    u8 pad[0x1c];
};
struct Unk020177e0Screen {
    u8 pad[0xff0];
    struct Unk020177e0Bg mUnk_ff0[3];
    u8 pad2[0x1074 - 0xff0 - 3 * 0x24];
};
struct Unk020177e0Obj {
    u8 pad[0x27c];
    struct Unk020177e0Screen mUnk_27c[2];
};
void func_020177e0(void *a0, s32 a1, s32 a2, s32 a3, s32 a4) {
    struct Unk020177e0Screen *sc = &((struct Unk020177e0Obj *) a0)->mUnk_27c[a1];
    sc->mUnk_ff0[a2].mUnk_00 = a3 * 0x1000;
    sc->mUnk_ff0[a2].mUnk_04 = a4 * 0x1000;
    switch (a2 + a1 * 4) {
        case 0:
            reg_G2_BG0OFS = (a3 & 0x1ff) | ((a4 << 0x10) & 0x1ff0000);
            break;
        case 1:
            reg_G2_BG1OFS = (a3 & 0x1ff) | ((a4 << 0x10) & 0x1ff0000);
            break;
        case 2:
            reg_G2_BG2OFS = (a3 & 0x1ff) | ((a4 << 0x10) & 0x1ff0000);
            break;
        case 3:
            reg_G2_BG3OFS = (a3 & 0x1ff) | ((a4 << 0x10) & 0x1ff0000);
            break;
        case 4:
            reg_G2S_DB_BG0OFS = (a3 & 0x1ff) | ((a4 << 0x10) & 0x1ff0000);
            break;
        case 5:
            reg_G2S_DB_BG1OFS = (a3 & 0x1ff) | ((a4 << 0x10) & 0x1ff0000);
            break;
        case 6:
            reg_G2S_DB_BG2OFS = (a3 & 0x1ff) | ((a4 << 0x10) & 0x1ff0000);
            break;
        case 7:
            reg_G2S_DB_BG3OFS = (a3 & 0x1ff) | ((a4 << 0x10) & 0x1ff0000);
            break;
    }
}

s32 func_02017964(struct Unk02016c84Y *a0, s32 a1, s32 a2) {
    return *(s32 *) ((u8 *) a0 + a1 * 0x1074 + (a2 * 0x24) + 0x126c) >> 0xc;
}

s32 func_02017988(struct Unk02016c84Y *a0, s32 a1, s32 a2) {
    return *(s32 *) ((u8 *) a0 + a1 * 0x1074 + (a2 * 0x24) + 0x1270) >> 0xc;
}
