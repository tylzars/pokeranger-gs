#include "main/code_0204fea8.h"
#include "main/code_02010000.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_0200e724.h"
#include "main/code_02010000.h"
#include "main/code_0200fbcc.h"
#include "main/code_02011414.h"
#include "main/code_02012fe8.h"
#include "main/code_02000b98.h"
#include "main/code_0204f230.h"
#include "main/code_0204f000.h"

void CActorIcon::func_0204fea8(s32 a1) {
    if (mUnk_3ac == 0 || mUnk_3b0 == 0) {
        return;
    }
    mUnk_04[0].func_02010668((struct Unk0200e61cZ *) func_0200e61c((Unkov003_0211e4dc *) mUnk_3ac, 0x1000170, -1, 5),
                             0);
    mUnk_04[0].func_v5(1, 0);
    mUnk_04[0].func_v6();
    mUnk_04[1].func_v7();
}

void CActorIcon::func_0204ff24(s32 a1) {
    CActor *v1;

    v1 = &mUnk_04[0];
    v1->func_v8(mUnk_3c4, mUnk_3c8, mUnk_3cc);
    mUnk_04[0].mUnk_148.mUnk_18 = 0x1000;
    mUnk_04[0].mUnk_148.mUnk_1c = 0x1000;
}

void CActorIcon::func_0204ff58(s32 a1) {
    if (mUnk_3ac == 0 || mUnk_3b0 == 0) {
        return;
    }
    mUnk_04[0].func_02010668((struct Unk0200e61cZ *) func_0200e61c((Unkov003_0211e4dc *) mUnk_3ac, 0x2347, -1, 5), 0);
    mUnk_04[0].func_v5(1, 0);
    mUnk_04[0].func_v6();
    mUnk_04[1].func_v7();
}

void CActorIcon::func_0204ffd4(s32 a1) {
    CActor *v1;

    v1 = &mUnk_04[0];
    v1->func_v8(mUnk_3c4, mUnk_3c8, mUnk_3cc);
    mUnk_04[0].mUnk_148.mUnk_18 = 0x1000;
    mUnk_04[0].mUnk_148.mUnk_1c = 0x1000;
}

void CActorIcon::func_02050008(s32 a1) {
    if (mUnk_3ac == 0 || mUnk_3b0 == 0) {
        return;
    }
    mUnk_04[0].func_02010668((struct Unk0200e61cZ *) func_0200e61c((Unkov003_0211e4dc *) mUnk_3ac, 0x2348, -1, 5), 0);
    mUnk_04[0].func_v5(1, 0);
    mUnk_04[0].func_v6();
    mUnk_04[1].func_v7();
}

void CActorIcon::func_02050084(s32 a1) {
    CActor *v1;

    v1 = &mUnk_04[0];
    v1->func_v8(mUnk_3c4, mUnk_3c8, mUnk_3cc);
    mUnk_04[0].mUnk_148.mUnk_18 = 0x1000;
    mUnk_04[0].mUnk_148.mUnk_1c = 0x1000;
}

void CActorIcon::func_020500b8(s32 a1) {
    s32 v3;
    struct Unk0200e61cZ *v4;
    s32 v5;
    s32 v6;

    if (mUnk_3ac == 0 || mUnk_3b0 == 0) {
        return;
    }
    v4 = (struct Unk0200e61cZ *) func_0200e61c((Unkov003_0211e4dc *) mUnk_3ac, 0x2349, -1, 5);
    v3 = mUnk_3b4 - 0x64;
    v5 = v3 % 0xa;
    v6 = v3 / 0xa;
    mUnk_04[0].func_02010668(v4, 0);
    mUnk_04[0].func_v5(1 << v5, 0);
    mUnk_04[0].func_v6();
    if (v6 > 0) {
        mUnk_04[1].func_02010668(v4, 0);
        mUnk_04[1].func_v5(1 << v6, 0);
        mUnk_04[1].func_v6();
    } else {
        mUnk_04[1].func_v7();
    }
    if (v6 > 0) {
        mUnk_04[0].mUnk_148.mUnk_18 = 0x2000;
        mUnk_04[0].mUnk_148.mUnk_1c = 0x2000;
        mUnk_04[1].mUnk_148.mUnk_18 = 0x2000;
        mUnk_04[1].mUnk_148.mUnk_1c = 0x2000;
    } else if (v5 > 4) {
        mUnk_04[0].mUnk_148.mUnk_18 = 0x1666;
        mUnk_04[0].mUnk_148.mUnk_1c = 0x1666;
    } else {
        mUnk_04[0].mUnk_148.mUnk_18 = 0x1000;
        mUnk_04[0].mUnk_148.mUnk_1c = 0x1000;
    }
    func_02050204(1);
}

void CActorIcon::func_02050204(s32 a1) {
    struct Unk0209c3d4 b0 = {4, 5, 6, 7, 8, 6, 4, 2, 0, 0};
    struct Unk0209c3d4 b1 = {2, 3, 4, 5, 6, 7, 8, 6, 4, 2};
    s32 v1 = 0;
    s32 v2 = v1;

    if (mUnk_3d4 < 0xa) {
        v1 = b0.mUnk_00[mUnk_3d4];
        v2 = b1.mUnk_00[mUnk_3d4];
    }
    if (mUnk_3b4 - 0x64 < 0xa) {
        mUnk_04[0].func_v8(mUnk_3c4, mUnk_3c8, mUnk_3cc + (v2 << 0xc));
    } else {
        mUnk_04[0].func_v8(mUnk_3c4 + 0x8000, mUnk_3c8, mUnk_3cc + (v2 << 0xc));
        mUnk_04[1].func_v8(mUnk_3c4 - 0x8000, mUnk_3c8, mUnk_3cc + (v1 << 0xc));
    }
    if (mUnk_3d4 > 0x3c) {
        func_0204f508();
    }
}

void CActorIcon::func_02050310(s32 a1) {
    s32 v3;
    struct Unk0200e61cZ *v4;
    s32 v5;
    s32 v6;

    if (mUnk_3ac == 0 || mUnk_3b0 == 0) {
        return;
    }
    v4 = (struct Unk0200e61cZ *) func_0200e61c((Unkov003_0211e4dc *) mUnk_3ac, 0x234a, -1, 5);
    v3 = mUnk_3b4 - 0xc8;
    v5 = v3 % 0xa;
    v6 = v3 / 0xa;
    mUnk_04[0].func_02010668(v4, 0);
    mUnk_04[0].func_v5(1 << v5, 0);
    mUnk_04[0].func_v6();
    if (v6 > 0) {
        mUnk_04[1].func_02010668(v4, 0);
        mUnk_04[1].func_v5(1 << v6, 0);
        mUnk_04[1].func_v6();
    } else {
        mUnk_04[1].func_v7();
    }
    if (v6 > 0) {
        mUnk_04[0].mUnk_148.mUnk_18 = 0x2000;
        mUnk_04[0].mUnk_148.mUnk_1c = 0x2000;
        mUnk_04[1].mUnk_148.mUnk_18 = 0x2000;
        mUnk_04[1].mUnk_148.mUnk_1c = 0x2000;
    } else if (v5 > 4) {
        mUnk_04[0].mUnk_148.mUnk_18 = 0x1666;
        mUnk_04[0].mUnk_148.mUnk_1c = 0x1666;
    } else {
        mUnk_04[0].mUnk_148.mUnk_18 = 0x1000;
        mUnk_04[0].mUnk_148.mUnk_1c = 0x1000;
    }
    func_0205045c(1);
}

void CActorIcon::func_0205045c(s32 a1) {
    struct Unk0209c3d4 b0 = {4, 5, 6, 7, 8, 6, 4, 2, 0, 0};
    struct Unk0209c3d4 b1 = {2, 3, 4, 5, 6, 7, 8, 6, 4, 2};
    s32 v1 = 0;
    s32 v2 = v1;

    if (mUnk_3d4 < 0xa) {
        v1 = b0.mUnk_00[mUnk_3d4];
        v2 = b1.mUnk_00[mUnk_3d4];
    }
    if (mUnk_3b4 - 0xc8 < 0xa) {
        mUnk_04[0].func_v8(mUnk_3c4, mUnk_3c8, mUnk_3cc + (v2 << 0xc));
    } else {
        mUnk_04[0].func_v8(mUnk_3c4 + 0x8000, mUnk_3c8, mUnk_3cc + (v2 << 0xc));
        mUnk_04[1].func_v8(mUnk_3c4 - 0x8000, mUnk_3c8, mUnk_3cc + (v1 << 0xc));
    }
    if (mUnk_3d4 > 0x3c) {
        func_0204f508();
    }
}

void CActorIcon::func_02050568(s32 a1) {
    s32 v3;
    struct Unk0200e61cZ *v4;
    s32 v5;
    s32 v6;

    if (mUnk_3ac == 0 || mUnk_3b0 == 0) {
        return;
    }
    v4 = (struct Unk0200e61cZ *) func_0200e61c((Unkov003_0211e4dc *) mUnk_3ac, 0x234b, -1, 5);
    v3 = mUnk_3b4 - 0x12c;
    v5 = v3 % 0xa;
    v6 = v3 / 0xa;
    mUnk_04[0].func_02010668(v4, 0);
    mUnk_04[0].func_v5(1 << v5, 0);
    mUnk_04[0].func_v6();
    if (v6 > 0) {
        mUnk_04[1].func_02010668(v4, 0);
        mUnk_04[1].func_v5(1 << v6, 0);
        mUnk_04[1].func_v6();
    } else {
        mUnk_04[1].func_v7();
    }
    if (v6 > 0) {
        mUnk_04[0].mUnk_148.mUnk_18 = 0x2000;
        mUnk_04[0].mUnk_148.mUnk_1c = 0x2000;
        mUnk_04[1].mUnk_148.mUnk_18 = 0x2000;
        mUnk_04[1].mUnk_148.mUnk_1c = 0x2000;
    } else if (v5 > 4) {
        mUnk_04[0].mUnk_148.mUnk_18 = 0x1666;
        mUnk_04[0].mUnk_148.mUnk_1c = 0x1666;
    } else {
        mUnk_04[0].mUnk_148.mUnk_18 = 0x1000;
        mUnk_04[0].mUnk_148.mUnk_1c = 0x1000;
    }
    func_020506b4(1);
}

void CActorIcon::func_020506b4(s32 a1) {
    struct Unk0209c3d4 b0 = {4, 5, 6, 7, 8, 6, 4, 2, 0, 0};
    struct Unk0209c3d4 b1 = {2, 3, 4, 5, 6, 7, 8, 6, 4, 2};
    s32 v1 = 0;
    s32 v2 = v1;

    if (mUnk_3d4 < 0xa) {
        v1 = b0.mUnk_00[mUnk_3d4];
        v2 = b1.mUnk_00[mUnk_3d4];
    }
    if (mUnk_3b4 - 0x12c < 0xa) {
        mUnk_04[0].func_v8(mUnk_3c4, mUnk_3c8, mUnk_3cc + (v2 << 0xc));
    } else {
        mUnk_04[0].func_v8(mUnk_3c4 + 0x8000, mUnk_3c8, mUnk_3cc + (v2 << 0xc));
        mUnk_04[1].func_v8(mUnk_3c4 - 0x8000, mUnk_3c8, mUnk_3cc + (v1 << 0xc));
    }
    if (mUnk_3d4 > 0x3c) {
        func_0204f508();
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
