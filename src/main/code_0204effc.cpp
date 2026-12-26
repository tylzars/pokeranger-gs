#include "main/code_0204f000.h"
#include "main/code_0204f230.h"
#include "main/code_02000b98.h"
#include "main/code_0204fea8.h"
#include "main/code_0200fbcc.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "fx_sincos.h"
#include "main/code_0204e55c.h"
#include "code_0206ac44.h"
#include "code_02076ecc.h"
#include "main/code_02003ca0.h"
#include "main/code_02004398.h"
#include "main/code_02005e20.h"
#include "main/code_020064ac.h"
#include "main/code_02008470.h"
#include "main/code_02009000.h"
#include "main/code_0200ab40.h"
#include "main/code_02016094.h"
#include "main/code_020179ac.h"
#include "main/code_0204058c.h"
#include "main/code_02040e90.h"
#include "main/code_02040710.h"
#include "main/code_0204ccf0.h"
#include "main/code_0205ea50.h"
#include "main/code_02016d6c.h"
#include "code_02094ec4.h"
#include "code_0208cf44.h"
#include "main/code_02045bb4.h"
#include "main/code_02043bdc.h"
#include "main/code_020422a4.h"
#include "main/code_0204d88c.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_0204b960.h"
#include "main/code_02010000.h"
#include "main/code_0200e724.h"
#include "main/code_02011414.h"
#include "main/code_02012fe8.h"

CActorIcon::CActorIcon() {
    for (s32 i = 0; i < 2; i++) {
        mUnk_04[i].func_v7();
    }
    mUnk_3ac = 0;
    mUnk_3b4 = -1;
    mUnk_3b0 = 0;
    mUnk_3b8 = 0;
    mUnk_3bc = 0;
    mUnk_3c0 = 0;
    mUnk_3c4 = 0;
    mUnk_3c8 = 0;
    mUnk_3cc = 0;
    mUnk_3d0 = 0;
    mUnk_3d4 = 0;
}

CActorIcon::~CActorIcon() {
    func_0204f340();
}

void CActorIcon::func_0204f230(s32 a1, CActor *a2, s32 a3, s32 a4, s32 a5) {
    CActor *v1;
    CActor *v2;
    CActor *v3;

    func_0204f340();
    mUnk_3b0 = a2;
    mUnk_3ac = a1;
    mUnk_3b8 = a3;
    mUnk_3c0 = a5;
    mUnk_3bc = a4;
    v1 = mUnk_3b0;
    mUnk_3c4 = mUnk_3b8 + v1->func_v11()->mUnk_00;
    v2 = mUnk_3b0;
    mUnk_3c8 = mUnk_3bc + v2->func_v11()->mUnk_04;
    v3 = mUnk_3b0;
    mUnk_3cc = mUnk_3c0 + (v3->mUnk_f0.mUnk_04 + v3->mUnk_f0.mUnk_08);
}

void CActorIcon::func_0204f2c4(s32 a1, s32 a2, s32 a3) {
    CActor *v1;
    CActor *v2;
    CActor *v3;

    mUnk_3b8 = a1;
    mUnk_3c0 = a3;
    mUnk_3bc = a2;
    v1 = mUnk_3b0;
    if (!v1) {
        return;
    }
    mUnk_3c4 = mUnk_3b8 + v1->func_v11()->mUnk_00;
    v2 = mUnk_3b0;
    mUnk_3c8 = mUnk_3bc + v2->func_v11()->mUnk_04;
    v3 = mUnk_3b0;
    mUnk_3cc = mUnk_3c0 + (v3->mUnk_f0.mUnk_04 + v3->mUnk_f0.mUnk_08);
}

void CActorIcon::func_0204f340() {
    s32 v2;
    CActor *v3;

    CActor *v1 = mUnk_04;
    v2 = 0;
    do {
        v3 = v1;
        v3->func_v7();
        v2++;
        v1++;
    } while (v2 < 2);
    mUnk_3b4 = -1;
    mUnk_3b0 = 0;
    mUnk_3b8 = 0;
    mUnk_3bc = 0;
    mUnk_3c0 = 0;
    mUnk_3c4 = 0;
    mUnk_3c8 = 0;
    mUnk_3cc = 0;
    mUnk_3d0 = 0;
    mUnk_3d4 = 0;
    mUnk_3ac = 0;
}

void CActorIcon::func_0204f3a8(s32 a1) {
    CActor *v1;
    CActor *v2;
    CActor *v3;
    s32 v4;

    mUnk_3b4 = a1;
    mUnk_3d0 = 0;
    mUnk_3d4 = 0;
    v1 = mUnk_3b0;
    mUnk_3c4 = mUnk_3b8 + v1->func_v11()->mUnk_00;
    v2 = mUnk_3b0;
    mUnk_3c8 = mUnk_3bc + v2->func_v11()->mUnk_04;
    v3 = mUnk_3b0;
    v4 = v3->mUnk_f0.mUnk_04;
    mUnk_3cc = mUnk_3c0 + (v4 + v3->mUnk_f0.mUnk_08);
    switch (a1) {
        case 0:
            func_0204f75c(v4);
            break;
        case 1:
            func_0204f87c(v4);
            break;
        case 2:
            func_0204f95c(v4);
            break;
        case 3:
            func_0204fac0(v4);
            break;
        case 4:
            func_0204fca8(v4);
            break;
        case 5:
            func_0204fda8(v4);
            break;
        case 7:
            func_0204ff58(v4);
            break;
        case 8:
            func_02050008(v4);
            break;
        case 6:
            func_0204fea8(v4);
            break;
        default:
            if (a1 >= 0x64 && a1 < 0xc8) {
                func_020500b8(v4);
            } else if (a1 >= 0xc8 && a1 < 0x12c) {
                func_02050310(v4);
            } else if (a1 >= 0x12c) {
                func_02050568(v4);
            }
            break;
    }
}

void CActorIcon::func_0204f508() {
    s32 v2;
    CActor *v3;

    CActor *v1 = mUnk_04;
    v2 = 0;
    do {
        v3 = v1;
        v3->func_v7();
        v2++;
        v1++;
    } while (v2 < 2);
    mUnk_3b4 = -1;
    mUnk_3d0 = 0;
    mUnk_3d4 = 0;
}

void CActorIcon::func_v0(s32 a1) {
    CActor *v1;
    CActor *v2;
    CActor *v3;
    s32 v4;
    s32 v6;
    CActor *v7;

    if (mUnk_3b4 == -1) {
        return;
    }
    v1 = mUnk_3b0;
    mUnk_3c4 = mUnk_3b8 + v1->func_v11()->mUnk_00;
    v2 = mUnk_3b0;
    mUnk_3c8 = mUnk_3bc + v2->func_v11()->mUnk_04;
    v3 = mUnk_3b0;
    mUnk_3cc = mUnk_3c0 + (v3->mUnk_f0.mUnk_04 + v3->mUnk_f0.mUnk_08);
    v4 = mUnk_3b4;
    switch (v4) {
        case 0:
            func_0204f7d4(a1);
            break;
        case 1:
            func_0204f8f8(a1);
            break;
        case 2:
            func_0204fa04(a1);
            break;
        case 3:
            func_0204fb68(a1);
            break;
        case 4:
            func_0204fd24(a1);
            break;
        case 5:
            func_0204fe24(a1);
            break;
        case 7:
            func_0204ffd4(a1);
            break;
        case 8:
            func_02050084(a1);
            break;
        case 6:
            func_0204ff24(a1);
            break;
        default:
            if (v4 >= 0x64 && v4 < 0xc8) {
                func_02050204(a1);
            } else if (v4 >= 0xc8 && v4 < 0x12c) {
                func_0205045c(a1);
            } else if (v4 >= 0x12c) {
                func_020506b4(a1);
            }
            break;
    }
    CActor *v5 = mUnk_04;
    v6 = 0;
    do {
        v7 = v5;
        v7->func_v2(a1);
        v6++;
        v5++;
    } while (v6 < 2);
    mUnk_3d4 = mUnk_3d4 + a1;
}

void CActorIcon::func_0204f71c() {
    s32 v2;
    CActor *v3;

    CActor *v1 = mUnk_04;
    v2 = 0;
    do {
        if (v1->mUnk_04_0 != 0) {
            v3 = v1;
            v3->func_v3();
        }
        v2++;
        v1++;
    } while (v2 < 2);
}

void CActorIcon::func_0204f75c(s32 a1) {
    s32 v1;
    CActor *v2;
    CActor *v3;
    CActor *v4;
    CActor *v5;

    v1 = mUnk_3ac;
    if (v1 == 0 || !((v2 = mUnk_3b0))) {
        return;
    }
    mUnk_04[0].func_02010668(func_0200e61c((CActorDataManage *) v1, 0x2340, -1, 5), 0);
    v3 = &mUnk_04[0];
    v3->func_v5(1, 0);
    v4 = &mUnk_04[0];
    v4->func_v6();
    v5 = &mUnk_04[1];
    v5->func_v7();
}

void CActorIcon::func_0204f7d4(s32 a1) {
    s32 v1;
    s32 v2;
    CActor *v3;
    s32 v4;

    v1 = mUnk_3d4;
    v2 = v1 % 0x78;
    v3 = &mUnk_04[0];
    v3->func_v8(mUnk_3c4 + (FX_SinIdx((u16) (v2 << 0xa)) << 1), mUnk_3c8, mUnk_3cc + (u16) (v2 >> 3 << 0xc));
    v4 = 0x1000;
    if (v2 < 0x1e) {
        v4 = (v2 << 0xc) / 0x1e;
    }
    mUnk_04[0].mUnk_148.mUnk_18 = v4;
    mUnk_04[0].mUnk_148.mUnk_1c = v4;
}

void CActorIcon::func_0204f87c(s32 a1) {
    s32 v1;
    CActor *v2;
    CActor *v3;
    CActor *v4;
    CActor *v5;

    v1 = mUnk_3ac;
    if (v1 == 0 || !((v2 = mUnk_3b0))) {
        return;
    }
    mUnk_04[0].func_02010668(func_0200e61c((CActorDataManage *) v1, 0x2341, -1, 5), 0);
    v3 = &mUnk_04[0];
    v3->func_v5(1, 0);
    v4 = &mUnk_04[0];
    v4->func_v6();
    v5 = &mUnk_04[1];
    v5->func_v7();
}

void CActorIcon::func_0204f8f8(s32 a1) {
    s32 v1;
    CActor *v2;

    v1 = mUnk_3d4;
    v2 = &mUnk_04[0];
    v2->func_v8(mUnk_3c4 + (FX_SinIdx((u16) (v1 << 0xa)) << 2), mUnk_3c8, mUnk_3cc + (u16) (v1 >> 1 << 0xc));
    mUnk_04[0].mUnk_148.mUnk_18 = 0x1000;
    mUnk_04[0].mUnk_148.mUnk_1c = 0x1000;
}

void CActorIcon::func_0204f95c(s32 a1) {
    s32 v1;
    CActor *v2;
    void *v3;
    CActor *v4;
    CActor *v5;
    CActor *v6;
    CActor *v7;

    v1 = mUnk_3ac;
    if (v1 == 0 || !((v2 = mUnk_3b0))) {
        return;
    }
    v3 = func_0200e61c((CActorDataManage *) v1, 0x2342, -1, 5);
    mUnk_04[0].func_02010668(v3, 0);
    v4 = &mUnk_04[0];
    v4->func_v5(1, 0);
    v5 = &mUnk_04[0];
    v5->func_v6();
    mUnk_04[1].func_02010668(v3, 0);
    v6 = &mUnk_04[1];
    v6->func_v5(1, 0);
    v7 = &mUnk_04[1];
    v7->func_v6();
}

void CActorIcon::func_0204fa04(s32 a1) {
    CActor *v1;
    CActor *v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;

    v1 = &mUnk_04[0];
    v1->func_v8(mUnk_3c4 - 0x4000, mUnk_3c8, mUnk_3cc);
    v2 = &mUnk_04[1];
    v2->func_v8(mUnk_3c4 + 0x4000, mUnk_3c8, mUnk_3cc);
    v3 = mUnk_3d4;
    v4 = v3 + 0xa;
    v5 = v3 % 0x14 << 0xc;
    v6 = v5 / 0x14;
    mUnk_04[0].mUnk_148.mUnk_18 = v6;
    mUnk_04[0].mUnk_148.mUnk_1c = v6;
    v7 = v4 % 0x14 << 0xc;
    v8 = v7 / 0x14;
    mUnk_04[1].mUnk_148.mUnk_18 = -v8;
    mUnk_04[1].mUnk_148.mUnk_1c = v8;
}

void CActorIcon::func_0204fac0(s32 a1) {
    s32 v1;
    CActor *v2;
    void *v3;
    CActor *v4;
    CActor *v5;
    CActor *v6;
    CActor *v7;

    v1 = mUnk_3ac;
    if (v1 == 0 || !((v2 = mUnk_3b0))) {
        return;
    }
    v3 = func_0200e61c((CActorDataManage *) v1, 0x2343, -1, 5);
    mUnk_04[0].func_02010668(v3, 0);
    v4 = &mUnk_04[0];
    v4->func_v5(1, 0);
    v5 = &mUnk_04[0];
    v5->func_v6();
    mUnk_04[1].func_02010668(v3, 0);
    v6 = &mUnk_04[1];
    v6->func_v5(1, 0);
    v7 = &mUnk_04[1];
    v7->func_v6();
}

void CActorIcon::func_0204fb68(s32 a1) {
    s32 v1;
    CActor *v2;
    s32 v3;
    CActor *v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;

    v1 = mUnk_3d4;
    v2 = &mUnk_04[0];
    v2->func_v8(mUnk_3c4 - (v1 % 0x14 << 0xc), mUnk_3c8, mUnk_3cc + ((v1 >> 1) % 0xa << 0xc));
    v3 = mUnk_3d4 + 0xa;
    v4 = &mUnk_04[1];
    v4->func_v8(mUnk_3c4 + (v3 % 0x14 << 0xc), mUnk_3c8, mUnk_3cc + ((v3 >> 1) % 0xa << 0xc));
    v5 = mUnk_3d4;
    v6 = v5 % 0x14 << 0xc;
    v7 = v5 + 0xa;
    v8 = v6 / 0x14;
    v9 = v7 % 0x14 << 0xc;
    mUnk_04[0].mUnk_148.mUnk_18 = v8;
    v10 = v9 / 0x14;
    mUnk_04[0].mUnk_148.mUnk_1c = v8;
    mUnk_04[1].mUnk_148.mUnk_18 = -v10;
    mUnk_04[1].mUnk_148.mUnk_1c = v10;
}

void CActorIcon::func_0204fca8(s32 a1) {
    s32 v1;
    CActor *v2;
    CActor *v3;
    CActor *v4;
    CActor *v5;

    v1 = mUnk_3ac;
    if (v1 == 0 || !((v2 = mUnk_3b0))) {
        return;
    }
    mUnk_04[0].func_02010668(func_0200e61c((CActorDataManage *) v1, 0x2344, -1, 5), 0);
    v3 = &mUnk_04[0];
    v3->func_v5(1, 0);
    v4 = &mUnk_04[0];
    v4->func_v6();
    v5 = &mUnk_04[1];
    v5->func_v7();
}

void CActorIcon::func_0204fd24(s32 a1) {
    CActor *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;

    v1 = &mUnk_04[0];
    v1->func_v8(mUnk_3c4, mUnk_3c8, mUnk_3cc);
    v2 = mUnk_3d4;
    v3 = 0x1000;
    if (v2 < 0xa) {
        v5 = v2 << 0xd;
        v3 = v5 / 0xa;
    } else if (v2 < 0xf) {
        v4 = v2 - 0xa << 0xc;
        v3 = 0x2000 - v4 / 5;
    }
    mUnk_04[0].mUnk_148.mUnk_18 = 0x1000;
    mUnk_04[0].mUnk_148.mUnk_1c = v3;
}

void CActorIcon::func_0204fda8(s32 a1) {
    s32 v1;
    CActor *v2;
    CActor *v3;
    CActor *v4;
    CActor *v5;

    v1 = mUnk_3ac;
    if (v1 == 0 || !((v2 = mUnk_3b0))) {
        return;
    }
    mUnk_04[0].func_02010668(func_0200e61c((CActorDataManage *) v1, 0x2345, -1, 5), 0);
    v3 = &mUnk_04[0];
    v3->func_v5(1, 0);
    v4 = &mUnk_04[0];
    v4->func_v6();
    v5 = &mUnk_04[1];
    v5->func_v7();
}

void CActorIcon::func_0204fe24(s32 a1) {
    CActor *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;

    v1 = &mUnk_04[0];
    v1->func_v8(mUnk_3c4, mUnk_3c8, mUnk_3cc);
    v2 = mUnk_3d4;
    v3 = 0x1000;
    if (v2 < 0xa) {
        v5 = v2 << 0xd;
        v3 = v5 / 0xa;
    } else if (v2 < 0xf) {
        v4 = v2 - 0xa << 0xc;
        v3 = 0x2000 - v4 / 5;
    }
    mUnk_04[0].mUnk_148.mUnk_18 = 0x1000;
    mUnk_04[0].mUnk_148.mUnk_1c = v3;
}

void CActorIcon::func_0204fea8(s32 a1) {
    if (mUnk_3ac == 0 || mUnk_3b0 == 0) {
        return;
    }
    mUnk_04[0].func_02010668((struct Unk0200e61cZ *) func_0200e61c((CActorDataManage *) mUnk_3ac, 0x1000170, -1, 5), 0);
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
    mUnk_04[0].func_02010668((struct Unk0200e61cZ *) func_0200e61c((CActorDataManage *) mUnk_3ac, 0x2347, -1, 5), 0);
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
    mUnk_04[0].func_02010668((struct Unk0200e61cZ *) func_0200e61c((CActorDataManage *) mUnk_3ac, 0x2348, -1, 5), 0);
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
    v4 = (struct Unk0200e61cZ *) func_0200e61c((CActorDataManage *) mUnk_3ac, 0x2349, -1, 5);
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
    v4 = (struct Unk0200e61cZ *) func_0200e61c((CActorDataManage *) mUnk_3ac, 0x234a, -1, 5);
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
    v4 = (struct Unk0200e61cZ *) func_0200e61c((CActorDataManage *) mUnk_3ac, 0x234b, -1, 5);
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
