#include "main/code_0204fea8.h"
#include "main/code_02010000.h"
#include "main/code_0200da64.h"
#include "main/code_0200e724.h"
#include "main/code_02010000.h"
#include "main/code_0200fbcc.h"
#include "main/code_02011414.h"
#include "main/code_02012fe8.h"
#include "main/code_02000b98.h"
#include "main/code_0204f230.h"
#include "main/code_0204f000.h"

struct Unk0204fea8 {
    /* 000 */ s32 pad_00[1];
    /* 004 */ CActor mUnk_04;
    /* 1d8 */ CActor mUnk_1d8;
    /* 3ac */ struct Unk0200e61cY *mUnk_3ac;
    /* 3b0 */ s32 mUnk_3b0;
    /* 3b4 */ s32 mUnk_3b4;
};

void func_0204fea8(struct Unk0204fea8 *a0, s32 a1) {
    if (a0->mUnk_3ac == 0 || a0->mUnk_3b0 == 0) {
        return;
    }
    a0->mUnk_04.func_02010668(
        (struct Unk0200e61cZ *) func_0200e61c((Unkov003_0211e4dc *) a0->mUnk_3ac, 0x1000170, -1, 5), 0);
    a0->mUnk_04.func_v5(1, 0);
    a0->mUnk_04.func_v6();
    a0->mUnk_1d8.func_v7();
}

struct Unk0204f550 {
    /* 000 */ u8 pad_00[0x4];
    /* 004 */ CActor mUnk_04;
    /* 1d8 */ struct Unk0204fa04B *mUnk_1d8;
    /* 1dc */ u8 pad_1dc[0x15c];
    /* 338 */ s32 mUnk_338;
    /* 33c */ s32 mUnk_33c;
    /* 340 */ u8 pad_340[0x70];
    /* 3b0 */ struct Unk0204f550C *mUnk_3b0;
    /* 3b4 */ s32 mUnk_3b4;
    /* 3b8 */ s32 mUnk_3b8;
    /* 3bc */ s32 mUnk_3bc;
    /* 3c0 */ s32 mUnk_3c0;
    /* 3c4 */ s32 mUnk_3c4;
    /* 3c8 */ s32 mUnk_3c8;
    /* 3cc */ s32 mUnk_3cc;
    /* 3d0 */ u8 pad_3d0[0x4];
    /* 3d4 */ s32 mUnk_3d4;
};

void func_0204ff24(struct Unk0204f550 *a0, s32 a1) {
    CActor *v1;

    v1 = &a0->mUnk_04;
    v1->func_v8(a0->mUnk_3c4, a0->mUnk_3c8, a0->mUnk_3cc);
    a0->mUnk_04.mUnk_148.mUnk_18 = 0x1000;
    a0->mUnk_04.mUnk_148.mUnk_1c = 0x1000;
}

void CActorIcon::func_0204ff58(s32 a1) {
    struct Unk0204fea8 *a0 = (struct Unk0204fea8 *) this;
    if (a0->mUnk_3ac == 0 || a0->mUnk_3b0 == 0) {
        return;
    }
    a0->mUnk_04.func_02010668((struct Unk0200e61cZ *) func_0200e61c((Unkov003_0211e4dc *) a0->mUnk_3ac, 0x2347, -1, 5),
                              0);
    a0->mUnk_04.func_v5(1, 0);
    a0->mUnk_04.func_v6();
    a0->mUnk_1d8.func_v7();
}

void CActorIcon::func_0204ffd4(s32 a1) {
    struct Unk0204f550 *a0 = (struct Unk0204f550 *) this;
    CActor *v1;

    v1 = &a0->mUnk_04;
    v1->func_v8(a0->mUnk_3c4, a0->mUnk_3c8, a0->mUnk_3cc);
    a0->mUnk_04.mUnk_148.mUnk_18 = 0x1000;
    a0->mUnk_04.mUnk_148.mUnk_1c = 0x1000;
}

void CActorIcon::func_02050008(s32 a1) {
    struct Unk0204fea8 *a0 = (struct Unk0204fea8 *) this;
    if (a0->mUnk_3ac == 0 || a0->mUnk_3b0 == 0) {
        return;
    }
    a0->mUnk_04.func_02010668((struct Unk0200e61cZ *) func_0200e61c((Unkov003_0211e4dc *) a0->mUnk_3ac, 0x2348, -1, 5),
                              0);
    a0->mUnk_04.func_v5(1, 0);
    a0->mUnk_04.func_v6();
    a0->mUnk_1d8.func_v7();
}

void CActorIcon::func_02050084(s32 a1) {
    struct Unk0204f550 *a0 = (struct Unk0204f550 *) this;
    CActor *v1;

    v1 = &a0->mUnk_04;
    v1->func_v8(a0->mUnk_3c4, a0->mUnk_3c8, a0->mUnk_3cc);
    a0->mUnk_04.mUnk_148.mUnk_18 = 0x1000;
    a0->mUnk_04.mUnk_148.mUnk_1c = 0x1000;
}

void CActorIcon::func_020500b8(s32 a1) {
    struct Unk0204fea8 *a0 = (struct Unk0204fea8 *) this;
    s32 v3;
    struct Unk0200e61cZ *v4;
    s32 v5;
    s32 v6;

    if (a0->mUnk_3ac == 0 || a0->mUnk_3b0 == 0) {
        return;
    }
    v4 = (struct Unk0200e61cZ *) func_0200e61c((Unkov003_0211e4dc *) a0->mUnk_3ac, 0x2349, -1, 5);
    v3 = a0->mUnk_3b4 - 0x64;
    v5 = v3 % 0xa;
    v6 = v3 / 0xa;
    a0->mUnk_04.func_02010668(v4, 0);
    a0->mUnk_04.func_v5(1 << v5, 0);
    a0->mUnk_04.func_v6();
    if (v6 > 0) {
        a0->mUnk_1d8.func_02010668(v4, 0);
        a0->mUnk_1d8.func_v5(1 << v6, 0);
        a0->mUnk_1d8.func_v6();
    } else {
        a0->mUnk_1d8.func_v7();
    }
    if (v6 > 0) {
        a0->mUnk_04.mUnk_148.mUnk_18 = 0x2000;
        a0->mUnk_04.mUnk_148.mUnk_1c = 0x2000;
        a0->mUnk_1d8.mUnk_148.mUnk_18 = 0x2000;
        a0->mUnk_1d8.mUnk_148.mUnk_1c = 0x2000;
    } else if (v5 > 4) {
        a0->mUnk_04.mUnk_148.mUnk_18 = 0x1666;
        a0->mUnk_04.mUnk_148.mUnk_1c = 0x1666;
    } else {
        a0->mUnk_04.mUnk_148.mUnk_18 = 0x1000;
        a0->mUnk_04.mUnk_148.mUnk_1c = 0x1000;
    }
    ((CActorIcon *) a0)->func_02050204(1);
}

void CActorIcon::func_02050204(s32 a1) {
    struct Unk0204f550 *a0 = (struct Unk0204f550 *) this;
    struct Unk0209c3d4 b0 = {4, 5, 6, 7, 8, 6, 4, 2, 0, 0};
    struct Unk0209c3d4 b1 = {2, 3, 4, 5, 6, 7, 8, 6, 4, 2};
    s32 v1 = 0;
    s32 v2 = v1;

    if (a0->mUnk_3d4 < 0xa) {
        v1 = b0.mUnk_00[a0->mUnk_3d4];
        v2 = b1.mUnk_00[a0->mUnk_3d4];
    }
    if (a0->mUnk_3b4 - 0x64 < 0xa) {
        a0->mUnk_04.func_v8(a0->mUnk_3c4, a0->mUnk_3c8, a0->mUnk_3cc + (v2 << 0xc));
    } else {
        a0->mUnk_04.func_v8(a0->mUnk_3c4 + 0x8000, a0->mUnk_3c8, a0->mUnk_3cc + (v2 << 0xc));
        ((CActor *) &a0->mUnk_1d8)->func_v8(a0->mUnk_3c4 - 0x8000, a0->mUnk_3c8, a0->mUnk_3cc + (v1 << 0xc));
    }
    if (a0->mUnk_3d4 > 0x3c) {
        ((CActorIcon *) a0)->func_0204f508();
    }
}

void CActorIcon::func_02050310(s32 a1) {
    struct Unk0204fea8 *a0 = (struct Unk0204fea8 *) this;
    s32 v3;
    struct Unk0200e61cZ *v4;
    s32 v5;
    s32 v6;

    if (a0->mUnk_3ac == 0 || a0->mUnk_3b0 == 0) {
        return;
    }
    v4 = (struct Unk0200e61cZ *) func_0200e61c((Unkov003_0211e4dc *) a0->mUnk_3ac, 0x234a, -1, 5);
    v3 = a0->mUnk_3b4 - 0xc8;
    v5 = v3 % 0xa;
    v6 = v3 / 0xa;
    a0->mUnk_04.func_02010668(v4, 0);
    a0->mUnk_04.func_v5(1 << v5, 0);
    a0->mUnk_04.func_v6();
    if (v6 > 0) {
        a0->mUnk_1d8.func_02010668(v4, 0);
        a0->mUnk_1d8.func_v5(1 << v6, 0);
        a0->mUnk_1d8.func_v6();
    } else {
        a0->mUnk_1d8.func_v7();
    }
    if (v6 > 0) {
        a0->mUnk_04.mUnk_148.mUnk_18 = 0x2000;
        a0->mUnk_04.mUnk_148.mUnk_1c = 0x2000;
        a0->mUnk_1d8.mUnk_148.mUnk_18 = 0x2000;
        a0->mUnk_1d8.mUnk_148.mUnk_1c = 0x2000;
    } else if (v5 > 4) {
        a0->mUnk_04.mUnk_148.mUnk_18 = 0x1666;
        a0->mUnk_04.mUnk_148.mUnk_1c = 0x1666;
    } else {
        a0->mUnk_04.mUnk_148.mUnk_18 = 0x1000;
        a0->mUnk_04.mUnk_148.mUnk_1c = 0x1000;
    }
    ((CActorIcon *) a0)->func_0205045c(1);
}

void CActorIcon::func_0205045c(s32 a1) {
    struct Unk0204f550 *a0 = (struct Unk0204f550 *) this;
    struct Unk0209c3d4 b0 = {4, 5, 6, 7, 8, 6, 4, 2, 0, 0};
    struct Unk0209c3d4 b1 = {2, 3, 4, 5, 6, 7, 8, 6, 4, 2};
    s32 v1 = 0;
    s32 v2 = v1;

    if (a0->mUnk_3d4 < 0xa) {
        v1 = b0.mUnk_00[a0->mUnk_3d4];
        v2 = b1.mUnk_00[a0->mUnk_3d4];
    }
    if (a0->mUnk_3b4 - 0xc8 < 0xa) {
        a0->mUnk_04.func_v8(a0->mUnk_3c4, a0->mUnk_3c8, a0->mUnk_3cc + (v2 << 0xc));
    } else {
        a0->mUnk_04.func_v8(a0->mUnk_3c4 + 0x8000, a0->mUnk_3c8, a0->mUnk_3cc + (v2 << 0xc));
        ((CActor *) &a0->mUnk_1d8)->func_v8(a0->mUnk_3c4 - 0x8000, a0->mUnk_3c8, a0->mUnk_3cc + (v1 << 0xc));
    }
    if (a0->mUnk_3d4 > 0x3c) {
        ((CActorIcon *) a0)->func_0204f508();
    }
}

void CActorIcon::func_02050568(s32 a1) {
    struct Unk0204fea8 *a0 = (struct Unk0204fea8 *) this;
    s32 v3;
    struct Unk0200e61cZ *v4;
    s32 v5;
    s32 v6;

    if (a0->mUnk_3ac == 0 || a0->mUnk_3b0 == 0) {
        return;
    }
    v4 = (struct Unk0200e61cZ *) func_0200e61c((Unkov003_0211e4dc *) a0->mUnk_3ac, 0x234b, -1, 5);
    v3 = a0->mUnk_3b4 - 0x12c;
    v5 = v3 % 0xa;
    v6 = v3 / 0xa;
    a0->mUnk_04.func_02010668(v4, 0);
    a0->mUnk_04.func_v5(1 << v5, 0);
    a0->mUnk_04.func_v6();
    if (v6 > 0) {
        a0->mUnk_1d8.func_02010668(v4, 0);
        a0->mUnk_1d8.func_v5(1 << v6, 0);
        a0->mUnk_1d8.func_v6();
    } else {
        a0->mUnk_1d8.func_v7();
    }
    if (v6 > 0) {
        a0->mUnk_04.mUnk_148.mUnk_18 = 0x2000;
        a0->mUnk_04.mUnk_148.mUnk_1c = 0x2000;
        a0->mUnk_1d8.mUnk_148.mUnk_18 = 0x2000;
        a0->mUnk_1d8.mUnk_148.mUnk_1c = 0x2000;
    } else if (v5 > 4) {
        a0->mUnk_04.mUnk_148.mUnk_18 = 0x1666;
        a0->mUnk_04.mUnk_148.mUnk_1c = 0x1666;
    } else {
        a0->mUnk_04.mUnk_148.mUnk_18 = 0x1000;
        a0->mUnk_04.mUnk_148.mUnk_1c = 0x1000;
    }
    ((CActorIcon *) a0)->func_020506b4(1);
}

void CActorIcon::func_020506b4(s32 a1) {
    struct Unk0204f550 *a0 = (struct Unk0204f550 *) this;
    struct Unk0209c3d4 b0 = {4, 5, 6, 7, 8, 6, 4, 2, 0, 0};
    struct Unk0209c3d4 b1 = {2, 3, 4, 5, 6, 7, 8, 6, 4, 2};
    s32 v1 = 0;
    s32 v2 = v1;

    if (a0->mUnk_3d4 < 0xa) {
        v1 = b0.mUnk_00[a0->mUnk_3d4];
        v2 = b1.mUnk_00[a0->mUnk_3d4];
    }
    if (a0->mUnk_3b4 - 0x12c < 0xa) {
        a0->mUnk_04.func_v8(a0->mUnk_3c4, a0->mUnk_3c8, a0->mUnk_3cc + (v2 << 0xc));
    } else {
        a0->mUnk_04.func_v8(a0->mUnk_3c4 + 0x8000, a0->mUnk_3c8, a0->mUnk_3cc + (v2 << 0xc));
        ((CActor *) &a0->mUnk_1d8)->func_v8(a0->mUnk_3c4 - 0x8000, a0->mUnk_3c8, a0->mUnk_3cc + (v1 << 0xc));
    }
    if (a0->mUnk_3d4 > 0x3c) {
        ((CActorIcon *) a0)->func_0204f508();
    }
}

s32 func_02050b60(...);

CActorEffect::CActorEffect() {
    mUnk_1e8 = 0;
    for (s32 i = 0; i < 3; i++) {
        mUnk_260[i] = 0;
    }
    func_02050b60();
}

CActorEffect::~CActorEffect() {
    func_02050b9c();
}
