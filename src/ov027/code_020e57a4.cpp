#include "ov027/code_020e57a4.h"
#include "ov027/code_020dafac.h"
#include "ov027/code_020db13c.h"
#include "ov027/code_020de078.h"
#include "ov027/code_020e3550_ov027.h"
#include "ov027/code_020e4ac4.h"
#include "ov027/code_020db65c_types.h"

struct Unkov027_020e3becZ *func_ov027_020e57a4(s32 a0) {
    s32 v1;
    struct Unkov027_020e3becZ *v2;

    for (v1 = 0xb; v1 >= 8; v1--) {
        v2 = func_ov027_020e5724(a0, v1);
        if (v2 != 0) {
            return v2;
        }
    }
    return 0;
}

void *func_ov027_020e57d8(s32 a0, s32 a1) {
    s32 v2;
    s32 v1;

    v1 = a0 + 0xc;
    v2 = 0;
    do {
        if (a1 == ((UnkStruct_ov027_020e3984 *) v1)->func_ov027_020e3bec()) {
            return (void *) (v2 * 0x54 + (a0 + 0xc));
        }
        v2++;
        v1 += 0x54;
    } while (v2 < 4);
    return 0;
}

struct Unkov027_020e3becZ *func_ov027_020e5824(s32 a0, s32 a1) {
    s32 v2;
    s32 v1;

    v1 = a0 + 0xc;
    v2 = 0;
    do {
        if (a1 == func_ov027_020e3bf4((struct Unkov027_020e3bf4 *) v1)) {
            return (struct Unkov027_020e3becZ *) (v2 * 0x54 + (a0 + 0xc));
        }
        v2++;
        v1 += 0x54;
    } while (v2 < 4);
    return 0;
}

void UnkStruct_ov027_020e537c::func_ov027_020e5870() {
    s32 v1;
    s32 v2;
    void *v3;
    void *v4;
    void *v5;
    void *v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;

    v1 = ((CRangerNetScene *) (*((s32 *) this)))->func_ov027_020dafc0();
    v2 = ((CRangerNetScene *) (*((s32 *) this)))->func_ov027_020db22c();
    v3 = func_ov027_020e57d8((s32) ((s32 *) this), 0xd9);
    v4 = func_ov027_020e57d8((s32) ((s32 *) this), 0xda);
    v5 = func_ov027_020e57d8((s32) ((s32 *) this), 0xdb);
    v6 = func_ov027_020e57d8((s32) ((s32 *) this), 0xdc);
    func_ov027_020e3f70(v3);
    func_ov027_020e3eb8(v3, 4);
    func_ov027_020e3de0(v3, 2, 4, 0);
    func_ov027_020e3f00(v3, 8, 0xa);
    func_ov027_020e3f90(v3);
    func_ov027_020e3e24(v3);
    v7 = 1;
    v8 = 9;
    func_ov027_020e3f70(v4);
    func_ov027_020e3eb8(v4, v7);
    v9 = ((CRangerNetScene *) (*((s32 *) this)))->func_ov027_020db10c() != 0 ? 0 : 3;
    func_ov027_020e3de0(v4, 3, 5, v9);
    if (v1 != 0) {
        func_ov027_020e3f00(v4, 9, 0xa);
        v7 = 6;
        v8 = 0xa;
    }
    func_ov027_020e3e24(v4);
    func_ov027_020e3f70(v5);
    func_ov027_020e3eb8(v5, v7);
    v10 = ((CRangerNetScene *) (*((s32 *) this)))->func_ov027_020db30c() != 0 ? 3 : 0;
    func_ov027_020e3de0(v5, 4, 6, v10);
    if (v2 != 0) {
        func_ov027_020e3f00(v5, v8, 0xa);
        if (v1 != 0) {
            v7 = 3;
            v8 = 0xb;
        } else {
            v7 = 6;
            v8 = 0xa;
        }
    }
    func_ov027_020e3e24(v5);
    func_ov027_020e3f70(v6);
    func_ov027_020e3eb8(v6, v7);
    func_ov027_020e3de0(v6, 5, 7, 2);
    func_ov027_020e3f00(v6, v8, 0xa);
    func_ov027_020e3e24(v6);
    func_ov027_020e3ff8(v6, 0);
}

void UnkStruct_ov027_020e537c::func_ov027_020e5a3c() {
    s32 v1;
    s32 v2;
    void *v3;
    void *v4;
    void *v5;
    void *v6;
    s32 v7;

    v1 = ((CRangerNetScene *) (*((s32 *) this)))->func_ov027_020dafc0();
    v2 = ((CRangerNetScene *) (*((s32 *) this)))->func_ov027_020db22c();
    v3 = func_ov027_020e57d8((s32) ((s32 *) this), 4);
    v4 = func_ov027_020e57d8((s32) ((s32 *) this), 5);
    v5 = func_ov027_020e57d8((s32) ((s32 *) this), 6);
    v6 = func_ov027_020e57d8((s32) ((s32 *) this), 7);
    func_ov027_020e3f80((struct Unkov027_020e7710Z *) v3);
    func_ov027_020e3e6c(v3, 0x1e);
    func_ov027_020e3e24(v3);
    func_ov027_020e3fa0((struct Unkov027_020e6e70Z *) v3);
    v7 = 1;
    if (v1 != 0) {
        func_ov027_020e3f70(v4);
        func_ov027_020e3f00(v4, v7, 0xa);
        v7 = 6;
    }
    func_ov027_020e3e24(v4);
    if (v2 != 0) {
        func_ov027_020e3f70(v5);
        func_ov027_020e3f00(v5, v7, 0xa);
        v7 = v1 != 0 ? 3 : 6;
    }
    func_ov027_020e3e24(v5);
    func_ov027_020e3f70(v6);
    func_ov027_020e3f00(v6, v7, 0xa);
    func_ov027_020e3e24(v6);
    func_ov027_020e3ff8(v3, 0xd6);
}

void UnkStruct_ov027_020e537c::func_ov027_020e5b54() {
    void *v1;
    void *v2;
    void *v3;
    void *v4;

    v1 = func_ov027_020e57d8((s32) ((s32 *) this), 4);
    v2 = func_ov027_020e57d8((s32) ((s32 *) this), 5);
    v3 = func_ov027_020e57d8((s32) ((s32 *) this), 6);
    v4 = func_ov027_020e57d8((s32) ((s32 *) this), 7);
    func_ov027_020e3de0(v1, 1, 0xd9, 0);
    func_ov027_020e3e24(v1);
    func_ov027_020e3eb8(v2, 0xd);
    func_ov027_020e3de0(v2, 6, 0xe, 2);
    func_ov027_020e3f00(v2, 9, 0xa);
    func_ov027_020e3e24(v2);
    func_ov027_020e3f90(v2);
    func_ov027_020e3eb8(v3, 0xd);
    func_ov027_020e3de0(v3, 7, 0x4a, 1);
    if (((CRangerNetScene *) (*((s32 *) this)))->func_ov027_020de078() != 0) {
        func_ov027_020e3e6c(v3, 5);
        func_ov027_020e3f00(v3, 0xa, 0xa);
    }
    func_ov027_020e3e24(v3);
    func_ov027_020e3de0(v4, 1, 0xda, 0);
    func_ov027_020e3e24(v4);
    func_ov027_020e3ff8(v4, 0);
}

void UnkStruct_ov027_020e537c::func_ov027_020e5c74() {
    s32 v1;
    s32 v2;
    void *v3;
    void *v4;
    void *v5;
    void *v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;

    v1 = ((CRangerNetScene *) (*((s32 *) this)))->func_ov027_020dafc0();
    v2 = ((CRangerNetScene *) (*((s32 *) this)))->func_ov027_020db22c();
    v3 = func_ov027_020e57d8((s32) ((s32 *) this), 0xd9);
    v4 = func_ov027_020e57d8((s32) ((s32 *) this), 0xe);
    v5 = func_ov027_020e57d8((s32) ((s32 *) this), 0x4a);
    v6 = func_ov027_020e57d8((s32) ((s32 *) this), 0xda);
    func_ov027_020e3e6c(v3, 0xa);
    func_ov027_020e3f70(v3);
    func_ov027_020e3e24(v3);
    func_ov027_020e3f70(v4);
    func_ov027_020e3f00(v4, 1, 0xa);
    func_ov027_020e3e24(v4);
    if (((CRangerNetScene *) (*((s32 *) this)))->func_ov027_020de078() != 0) {
        func_ov027_020e3f70(v5);
        func_ov027_020e3f00(v5, 6, 0xa);
    }
    func_ov027_020e3e24(v5);
    func_ov027_020e3de0(v6, 5, 7, 2);
    func_ov027_020e3e24(v6);
    func_ov027_020e3e6c(v3, 0xa);
    func_ov027_020e3de0(v3, 1, 4, 0);
    func_ov027_020e3f90(v3);
    func_ov027_020e3e24(v3);
    v7 = 1;
    v8 = 9;
    func_ov027_020e3f70(v4);
    func_ov027_020e3eb8(v4, v7);
    v9 = ((CRangerNetScene *) (*((s32 *) this)))->func_ov027_020db10c() != 0 ? 0 : 3;
    func_ov027_020e3de0(v4, 3, 5, v9);
    if (v1 != 0) {
        func_ov027_020e3f00(v4, 9, 0xa);
        v7 = 6;
        v8 = 0xa;
    }
    func_ov027_020e3e24(v4);
    func_ov027_020e3f70(v5);
    func_ov027_020e3eb8(v5, v7);
    v10 = ((CRangerNetScene *) (*((s32 *) this)))->func_ov027_020db30c() != 0 ? 3 : 0;
    func_ov027_020e3de0(v5, 4, 6, v10);
    if (v2 != 0) {
        func_ov027_020e3f00(v5, v8, 0xa);
        if (v1 != 0) {
            v7 = 3;
            v8 = 0xb;
        } else {
            v7 = 6;
            v8 = 0xa;
        }
    }
    func_ov027_020e3e24(v5);
    func_ov027_020e3f70(v6);
    func_ov027_020e3eb8(v6, v7);
    func_ov027_020e3de0(v6, 5, 7, 2);
    func_ov027_020e3f00(v6, v8, 0xa);
    func_ov027_020e3e24(v6);
    func_ov027_020e3ff8(v6, 0);
}

void UnkStruct_ov027_020e537c::func_ov027_020e5eb0() {
    void *v1;
    struct Unkov027_020e7710Z *v2;
    void *v3;
    void *v4;

    v1 = func_ov027_020e57d8((s32) ((s32 *) this), 0xd9);
    v2 = (struct Unkov027_020e7710Z *) func_ov027_020e57d8((s32) ((s32 *) this), 0xe);
    v3 = func_ov027_020e57d8((s32) ((s32 *) this), 0x4a);
    v4 = func_ov027_020e57d8((s32) ((s32 *) this), 0xda);
    func_ov027_020e3f00(v1, 0, 0xa);
    func_ov027_020e3e24(v1);
    func_ov027_020e3f80(v2);
    func_ov027_020e3e6c(v2, 0xa);
    func_ov027_020e3f00(v2, 0xc, 0xa);
    func_ov027_020e3e24(v2);
    if (((CRangerNetScene *) (*((s32 *) this)))->func_ov027_020de078() != 0) {
        func_ov027_020e3f70(v3);
        func_ov027_020e3f00(v3, 6, 0xa);
    }
    func_ov027_020e3e24(v3);
    func_ov027_020e3e24(v4);
    func_ov027_020e3ff8(v4, 0xf);
}

void UnkStruct_ov027_020e537c::func_ov027_020e5f80(s32 *ba1, s32 a2, s32 a3) {
    s32 a0 = (s32) this;
    struct Unkov027_020e5f80Z *a1 = (struct Unkov027_020e5f80Z *) ba1;
    struct Unkov027_020e6e70Z *v1;
    void *v2;
    void *v3;
    void *v4;
    s32 v5;
    s32 v6;
    s32 v7;

    v1 = (struct Unkov027_020e6e70Z *) func_ov027_020e5824(a0, 0);
    v2 = func_ov027_020e5824(a0, 1);
    v3 = func_ov027_020e5824(a0, 2);
    v4 = func_ov027_020e5824(a0, 3);
    if (a2 != 0) {
        func_ov027_020e3eb8(v1, 4);
        func_ov027_020e3fa0(v1);
        func_ov027_020e3de0(v1, 6, 0xd9, 0);
        func_ov027_020e3f00(v1, 8, 0xa);
    }
    func_ov027_020e3e24(v1);
    func_ov027_020e3eb8(v2, 0xd);
    func_ov027_020e3f70(v2);
    v5 = a1->mUnk_00;
    func_ov027_020e3de0(v2, v5 + 0xe, v5 + 0x24, 0);
    func_ov027_020e3f00(v2, 9, 0xa);
    func_ov027_020e3e24(v2);
    func_ov027_020e3f90(v2);
    func_ov027_020e3eb8(v3, 0xd);
    func_ov027_020e3f70(v3);
    v6 = a1->mUnk_04;
    if (v6 >= 0) {
        func_ov027_020e3de0(v3, v6 + 0xe, v6 + 0x24, 0);
        func_ov027_020e3e6c(v3, 5);
        func_ov027_020e3f00(v3, 0xa, 0xa);
    } else {
        func_ov027_020e3de0(v3, 1, 0xda, 0);
    }
    func_ov027_020e3e24(v3);
    func_ov027_020e3eb8(v4, 0xd);
    func_ov027_020e3f70(v4);
    v7 = a1->mUnk_08;
    if (v7 >= 0) {
        func_ov027_020e3de0(v4, v7 + 0xe, v7 + 0x24, 0);
        func_ov027_020e3e6c(v4, 0xa);
        func_ov027_020e3f00(v4, 0xb, 0xa);
    } else {
        func_ov027_020e3de0(v4, 1, 0xdb, 0);
    }
    func_ov027_020e3e24(v4);
    func_ov027_020e3ff8(v4, a3);
}

void UnkStruct_ov027_020e537c::func_ov027_020e6144(s32 a1) {
    void *v7;
    s32 v6;
    s32 v5;
    s32 v4;
    s32 v3;
    struct Unkov027_020e7710Z *v2;
    void *v1;

    v1 = func_ov027_020e57d8((s32) this, 0xd9);
    v2 = (struct Unkov027_020e7710Z *) func_ov027_020e57d8((s32) this, a1);
    func_ov027_020e3f00(v1, 0, 0xa);
    func_ov027_020e3e24(v1);
    func_ov027_020e3ff8(v1, 0x35);
    func_ov027_020e3f80(v2);
    func_ov027_020e3e6c(v2, 0xa);
    func_ov027_020e3f00(v2, 0xc, 0xa);
    func_ov027_020e3e24(v2);
    v3 = (s32) this + 0x60;
    v4 = 4;
    v5 = 1;
    do {
        v6 = ((UnkStruct_ov027_020e3984 *) v3)->func_ov027_020e3bec();
        if (v6 != a1) {
            v7 = (void *) v3;
            if ((u32) (v6 - 0xd9) <= 3) {
                func_ov027_020e3e24(v7);
            } else {
                func_ov027_020e3f70(v7);
                func_ov027_020e3f00((void *) v3, v4 + v5, 0xa);
                func_ov027_020e3e24((void *) v3);
                v4 = v4 == 4 ? 0 : 4;
            }
        }
        v5++;
        v3 += 0x54;
    } while (v5 < 4);
}

void UnkStruct_ov027_020e537c::func_ov027_020e6238(s32 a1, s32 a2) {
    void *v5;
    s32 v4;
    s32 v3;
    s32 v2;
    void *v1;

    v1 = func_ov027_020e57d8((s32) this, 0xd9);
    if (a2 != 0) {
        func_ov027_020e3f00(v1, 0, 0xa);
    }
    func_ov027_020e3e24(v1);
    v2 = 4;
    v3 = (s32) this + 0x60;
    v4 = 1;
    do {
        v5 = (void *) v3;
        if ((u32) (((UnkStruct_ov027_020e3984 *) v3)->func_ov027_020e3bec() - 0xd9) <= 3) {
            func_ov027_020e3e24(v5);
        } else {
            func_ov027_020e3f70(v5);
            func_ov027_020e3f00((void *) v3, v2 + v4, 0xa);
            func_ov027_020e3e24((void *) v3);
            v2 = v2 == 4 ? 0 : 4;
        }
        v4++;
        v3 += 0x54;
    } while (v4 < 4);
    if (a1 == 0xd9) {
        return;
    }
    ((UnkStruct_ov027_020e537c *) ((s32) this))->func_ov027_020e62f8(a1);
}

void UnkStruct_ov027_020e537c::func_ov027_020e62f8(s32 a1) {
    s32 a0 = (s32) this;
    void *v1;
    void *v2;
    void *v3;
    void *v4;

    v1 = func_ov027_020e5824(a0, 0);
    v2 = func_ov027_020e5824(a0, 1);
    v3 = func_ov027_020e5824(a0, 2);
    v4 = func_ov027_020e5824(a0, 3);
    func_ov027_020e3de0(v1, 1, 0xd9, 0);
    func_ov027_020e3de0(v2, 6, 0xe, 2);
    func_ov027_020e3de0(v3, 7, 0x4a, 1);
    func_ov027_020e3de0(v4, 1, 0xda, 0);
    func_ov027_020e3ff8(v4, a1);
}

void UnkStruct_ov027_020e537c::func_ov027_020e63a0() {
    s32 a0 = (s32) this;
    void *v1;
    void *v2;
    struct Unkov027_020e7710Z *v3;
    void *v4;

    v1 = func_ov027_020e57d8(a0, 0xd9);
    v2 = func_ov027_020e57d8(a0, 0xe);
    v3 = (struct Unkov027_020e7710Z *) func_ov027_020e57d8(a0, 0x4a);
    v4 = func_ov027_020e57d8(a0, 0xda);
    func_ov027_020e3f00(v1, 0, 0xa);
    func_ov027_020e3e24(v1);
    func_ov027_020e3f70(v2);
    func_ov027_020e3f00(v2, 5, 0xa);
    func_ov027_020e3e24(v2);
    func_ov027_020e3f80(v3);
    func_ov027_020e3e6c(v3, 0xa);
    func_ov027_020e3f00(v3, 0xc, 0xa);
    func_ov027_020e3e24(v3);
    func_ov027_020e3e24(v4);
    func_ov027_020e3ff8(v4, 0x4b);
}
