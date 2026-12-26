#include "ov003/code_020f1e6c.h"
#include "ov003/code_020d0c58.h"
#include "ov003/code_020f06f8.h"
#include "ov003/code_020f4420.h"
#include "ov003/code_020edb9c.h"
#include "main/code_0201071c.h"
#include "ov003/code_020f12e0.h"
#include "main/code_0204f230.h"
#include "main/code_02062d28.h"

struct Unkov003_020f1e6cX;
struct Unkov003_020f1fe0X;
struct Unkov003_020f209cX;

void func_ov003_020f1e6c(struct Unkov003_020f1e6cX *p0, s32 a1) {
    CCapturePokemon *a0 = (CCapturePokemon *) p0;
    s32 v1;

    if (a0->mUnk_21b != 0) {
        return;
    }
    a0->func_02010a04(1, 0);
    v1 = a0->mUnk_250[a1].mUnk_08;
    switch (v1) {
        case 0:
        case 3:
        case 6:
            a0->func_v5(8, 1);
            break;
        default:
            break;
        case 1:
        case 4:
        case 7:
            a0->func_v5(0x40, 1);
            break;
        case 2:
        case 5:
        case 8:
            a0->func_v5(0x200, 1);
            break;
        case 9:
            a0->func_v5(0x10, 1);
            break;
        case 0xa:
            a0->func_v5(0x80, 1);
            break;
        case 0xb:
            a0->func_v5(0x400, 1);
            break;
        case 0xc:
            a0->func_v5(0x10, 1);
            break;
        case 0xd:
            a0->func_v5(0x80, 1);
            break;
        case 0xe:
            a0->func_v5(0x400, 1);
            break;
    }
}

void func_ov003_020f1fe0(struct Unkov003_020f1fe0X *p0, s32 a1) {
    CCapturePokemon *a0 = (CCapturePokemon *) p0;
    s32 v1;

    if (a0->mUnk_21b != 0) {
        return;
    }
    v1 = a0->mUnk_250[a1].mUnk_08;
    switch (v1) {
        case 0:
        case 3:
            a0->func_02010a04(1, 0);
            a0->func_v5(0x10, 1);
            break;
        default:
            break;
        case 1:
        case 4:
            a0->func_02010a04(1, 0);
            a0->func_v5(0x80, 1);
            break;
        case 2:
        case 5:
            a0->func_02010a04(1, 0);
            a0->func_v5(0x400, 1);
            break;
    }
}

void func_ov003_020f209c(struct Unkov003_020f209cX *p0, s32 a1) {
    CCapturePokemon *a0 = (CCapturePokemon *) p0;
    s32 v1;

    if (a0->mUnk_21b != 0) {
        return;
    }
    v1 = a0->mUnk_250[a1].mUnk_08;
    switch (v1) {
        case 3:
        case 0xc:
            a0->func_02010a04(1, 0);
            a0->func_v5(0x20, 1);
            return;
        case 4:
        case 0xd:
            a0->func_02010a04(1, 0);
            a0->func_v5(0x100, 1);
            return;
        case 5:
        case 0xe:
            a0->func_02010a04(1, 0);
            a0->func_v5(0x800, 1);
            return;
    }
}

void CCapturePokemon::func_ov003_020f217c(s32 a1, s32 a2) {
    CActor *v2;
    CActor *v3;

    if (a1 == 0) {
        mUnk_213 = 0;
        v2 = &mUnk_3c4c;
        v2->func_v5(a1, 1);
        return;
    }
    mUnk_213 = a1;
    v3 = &mUnk_3c4c;
    v3->func_v5(a1, 1);
    if (a1 == 1) {
        mUnk_214 = a2;
    }
    if (a1 == 4) {
        mUnk_214 = a2;
    }
    if (a1 == 2) {
        mUnk_214 = a2;
    }
    if (a1 == 8) {
        mUnk_214 = a2;
    }
}

s32 CCapturePokemon::func_ov003_020f2200(s32 a1, s32 a2, s32 a3) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    u16 v6;

    v1 = mUnk_1ea;
    v2 = a1;
    if (v1 == 0) {
        return 0;
    }
    if (mUnk_1e8 != 1) {
        v2 = v2 >= v1 ? 0 : v1 - v2;
        v3 = v1 * 0x64 / func_ov003_020f1e60();
        v4 = v2 * 0x64 / func_ov003_020f1e60();
        v5 = mUnk_1ec[mUnk_210] * func_ov003_020f1e60();
        v6 = v5 / 0x64;
        if (func_ov003_020f1d94(v3, v4, 1) != 0) {
            v2 = v6;
        }
        a1 = mUnk_1ea - v2;
        v2 = a1;
    } else {
        v2 = v2 / 0xa;
        if (v2 == 0) {
            v2 = 1;
        }
        if (v2 < mUnk_20c) {
            mUnk_20c = mUnk_20c - v2;
        } else {
            v2 = mUnk_20c;
            mUnk_20c = 0;
            func_ov003_020f12e0(0, 0);
        }
        return v2;
    }
    mUnk_1e4 = 0;
    mUnk_1ea = mUnk_1ea - v2;
    if (mUnk_1ea == 0) {
        func_ov003_020f1a0c();
        mUnk_23e = a3;
    }
    return v2;
}

s32 CCapturePokemon::func_ov003_020f235c(s32 a1, s32 a2, s32 a3) {
    s32 e;
    s32 v1;
    s32 v2;
    u16 v5;
    s32 v6;
    s32 v8;
    s32 c;
    s32 d;

    v1 = mUnk_1ea;
    v2 = a1;
    if (v1 == 0) {
        return 0;
    }
    if (mUnk_1e8 != 1) {
        v2 = v2 >= v1 ? 1 : v1 - v2;
        s32 a = v1 * 0x64 / func_ov003_020f1e60();
        e = v2 * 0x64 / func_ov003_020f1e60();
        v5 = mUnk_1ec[mUnk_210] * func_ov003_020f1e60() / 0x64;
        if (func_ov003_020f1d94(a, e, 1) != 0) {
            v2 = v5;
        }
        a1 = mUnk_1ea - v2;
        v2 = a1;
    } else {
        d = mUnk_20c;
        if (v2 < d) {
            mUnk_20c = d - v2;
        } else {
            s32 b = mUnk_20c;
            v2 = b;
            mUnk_20c = 0;
            func_ov003_020f12e0(0, 0);
            ((CActorIcon *) &mUnk_36a0)->func_0204f508();
        }
        if (a2 != 0) {
            func_ov003_020f217c(a2, a3);
        }
        return v2;
    }
    mUnk_1e4 = 0;
    mUnk_1ea = mUnk_1ea - v2;
    if (a2 != 0) {
        func_ov003_020f217c(a2, a3);
    }
    return v2;
}

s32 func_ov003_020f24c0(struct Unkov003_020f24c0 *a0, s32 a1) {
    if (a0->mUnk_1ea == 0) {
        return 0;
    }
    a0->mUnk_21c = 0x46;
    a0->mUnk_21d = 0xa0;
    a0->mUnk_21e = a1;
    a0->mUnk_1e4 = 0;
    return 1;
}

class CC {
public:
    virtual void func_v0();
    virtual void func_v1();
    virtual void func_v2();
    virtual void func_v3();
    virtual void func_v4();
    virtual void func_v5();
    virtual void func_v6();
    virtual void func_v7();
    virtual void func_v8();
    virtual void func_v9();
    virtual void func_v10();
    virtual void func_v11();
    virtual void func_v12();
    virtual void func_v13();
    virtual void func_v14();
    virtual void func_v15();
    virtual void func_v16();
    virtual void func_v17();
    virtual void func_v18();
    virtual void func_v19();
    virtual void func_v20();
    virtual void func_v21();
    virtual void func_v22();
    virtual void func_v23();
    virtual void func_v24();
    virtual void func_v25();
    virtual void func_v26();
    virtual void func_v27();
    virtual void func_v28();
    virtual void func_v29();
    virtual void func_v30(s32 a1, void *a2);
};

s32 CCapturePokemon::func_ov003_020f24fc() {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    u16 v7;
    s32 v9;
    s32 v10;

    v1 = 0;
    mUnk_21c = v1;
    v2 = mUnk_1ea;
    if (v2 == 0) {
        return v1;
    }
    v3 = mUnk_21e;
    if (v2 == 0) {
        return v1;
    }
    if (mUnk_1e8 != 1) {
        v1 = v3 < v2 ? v2 - v3 : v1;
        v4 = v2 * 0x64 / func_ov003_020f1e60();
        v5 = v1 * 0x64 / func_ov003_020f1e60();
        v6 = mUnk_1ec[mUnk_210] * func_ov003_020f1e60();
        v7 = v6 / 0x64;
        if (func_ov003_020f1d94(v4, v5, 1) != 0) {
            v1 = v7;
        }
        v9 = mUnk_1ea - v1;
    } else {
        v10 = v3 / 0xa;
        if (v10 == 0) {
            v10 = 1;
        }
        if (v10 < mUnk_20c) {
            mUnk_20c = mUnk_20c - v10;
        } else {
            v10 = mUnk_20c;
            mUnk_20c = 0;
            func_ov003_020f12e0(0, 0);
            ((CActorIcon *) &mUnk_36a0)->func_0204f508();
        }
        return v10;
    }
    mUnk_1e4 = 0;
    mUnk_1ea = mUnk_1ea - v9;
    if (mUnk_1ea == 0) {
        func_ov003_020f1a0c();
        mUnk_23e = 0;
    }
    return v9;
}

u16 func_ov003_020f2674(struct Unkov003_020f0fa4Z *a0, s32 a1) {
    switch (a1) {
        case 0:
            return a0->mUnk_24c->mUnk_2e;
    }
    return 0;
}

s32 func_ov003_020f2690(struct Unkov003_020f2690Y *a0, s32 a1, s32 a2, struct Unkov003_020f2690X *a3) {
    switch (a1) {
        case 1:
        case 2:
            a0->mUnk_720.func_ov003_020f4890(a3->mUnk_00, a3->mUnk_03);
            break;
        case 3:
            break;
    }
    if (a0->mUnk_21a != 0) {
        return 0;
    }
    ((CC *) a0)->func_v30(a1, a3);
    return 0;
}
