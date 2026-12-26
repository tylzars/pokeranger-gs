#include "unk_plain_types.h"
#include "ov027/code_020e4ac4.h"
#include "code_02094ec4.h"
#include "main/code_02000b98.h"
#include "main/code_0200ab40.h"
#include "main/code_02016094.h"
#include "ov027/code_020db65c_types.h"
#include "ov027/code_020df458.h"
#include "ov027/code_020e03e4.h"
#include "ov027/code_020e1048_ov027.h"
#include "ov027/code_020e3550_ov027.h"
#include "ov027/code_020e4220.h"
#include "ov027/code_020e57a4.h"
#include "ov027/code_020df994.h"
#include "main/code_02022000.h"
#include "ov027/code_020dafac.h"
#include "ov027/code_020db13c.h"
#include "ov027/code_020de078.h"
#include "ov027/code_020e6460.h"
#include "ov027/code_020e7060.h"
#include "ov027/code_020e7c50.h"
#include "code_020744a4.h"
#include "main/code_02006ae4.h"
#include "main/code_0200910c.h"
#include "main/code_02016d6c.h"
#include "main/code_02018650.h"
#include "ov027/code_020e28a4.h"
#include "ov027/code_020e30fc.h"
#include "main/code_02019218.h"
#include "code_02076ecc.h"
#include "ov004/code_0226c000.h"
#include "ov004/code_02275b70.h"
#include "ov027/code_020e940c.h"
#include "main/code_0205c000.h"
#include "code_0226c0a4.h"
#include "ov004/code_02276410.h"
#include "gx_inlines.h"

UnkStruct_ov027_020e537c::UnkStruct_ov027_020e537c() : mUnk_00(0), mUnk_04(0), mUnk_08(0) {}

UnkStruct_ov027_020e537c::~UnkStruct_ov027_020e537c() {}

void func_ov027_020e53f0(struct Unkov027_020e537c *a0, CRangerNetScene *a1, s32 a2, s32 a3) {
    s32 v2;

    a0->mUnk_00 = a1;
    a0->mUnk_04 = a2;
    a0->mUnk_08 = a3;
    for (v2 = 0; v2 < 4; v2++) {
        func_ov027_020e3a00((struct Unkov027_020e3a00_4 *) ((s32) a0 + 0xc + v2 * 0x54),
                            (struct Unk02062598_3 *) a0->mUnk_00, (UnkStruct_02016094 *) a0->mUnk_04,
                            (class UnkStruct_020b617c *) a0->mUnk_08, v2);
    }
}

void UnkStruct_ov027_020e537c::func_ov027_020e5430() {
    s32 v3;
    s32 v5;
    s32 v1;
    s32 v4;
    s32 v2;
    s32 ks;

    v2 = (s32) this + 0xc;
    v3 = 1;
    for (v1 = 0; v1 < 4; v1++) {
        func_ov027_020e3ac0((struct Unkov027_020e3a00_4 *) v2);
        if (func_ov027_020e3bd8((struct Unkov027_020e3bd8 *) v2) == 0) {
            v3 = 0;
        }
        v2 += 0x54;
    }
    if (v3 == 0) {
        return;
    }
    ks = (s32) this;
    ks += 0xc;
    v4 = ks;
    v5 = 0;
    do {
        func_ov027_020e3be0((struct Unkov027_020e3be0 *) v4);
        v5++;
        v4 += 0x54;
    } while (v5 < 4);
}

s32 func_ov027_020e549c(struct Unkov027_020e537c *a0, s32 a1) {
    s32 v1;
    struct Unkov027_020e3becZ *v2;

    v1 = 1;
    switch (a1) {
        case 0:
        case 1:
        case 2:
        case 3:
            v2 = func_ov027_020e5824((s32) a0, a1);
            if (func_ov027_020e3d68(v2) != 0 || func_ov027_020e3d90(v2) != 0) {
                a0->mUnk_00->func_ov027_020de150(5);
                a0->mUnk_00->func_ov027_020db608(((UnkStruct_ov027_020e3984 *) v2)->func_ov027_020e3bec(), 0);
            }
            break;
        default:
            v1 = 0;
            break;
    }
    return v1;
}

UnkStruct_ov027_020e3984 *UnkStruct_ov027_020e537c::func_ov027_020e551c() {
    s32 a0 = (s32) this;
    s32 v2;
    s32 v1;

    v1 = a0 + 0xc;
    v2 = 0;
    do {
        if (func_ov027_020e3bfc((struct Unkov027_020e3bfc *) v1) != 0) {
            return (UnkStruct_ov027_020e3984 *) (void *) (v2 * 0x54 + (a0 + 0xc));
        }
        v2++;
        v1 += 0x54;
    } while (v2 < 4);
    return 0;
}

void UnkStruct_ov027_020e537c::func_ov027_020e5564(s32 a1) {
    s32 v1;
    s32 v2;
    struct Unkov027_020e3becZ *v3;

    v1 = 0;
    v2 = (s32) this + 0xc;
    do {
        v3 = (struct Unkov027_020e3becZ *) v2;
        if (a1 == ((UnkStruct_ov027_020e3984 *) v2)->func_ov027_020e3bec()) {
            func_ov027_020e3db8(v3, 1);
        } else if (func_ov027_020e3d90(v3) != 0) {
            func_ov027_020e3db8((struct Unkov027_020e3becZ *) v2, 0);
        }
        v1++;
        v2 += 0x54;
    } while (v1 < 4);
}

s32 func_ov027_020e55c8(s32 a0) {
    struct Unkov027_020e3bf4 *v1;

    v1 = func_ov027_020e56ec(a0);
    if (v1 == 0) {
        return -1;
    }
    return func_ov027_020e3bf4(v1);
}

s32 func_ov027_020e55e4(s32 a0) {
    struct Unkov027_020e3becZ *v1;
    s32 v2;
    struct Unkov027_020e3becZ *v3;
    struct Unkov027_020e3becZ *v4;

    v1 = (struct Unkov027_020e3becZ *) func_ov027_020e56ec(a0);
    if (v1 == 0) {
        return 0;
    }
    v2 = func_ov027_020e3c40((struct Unkov027_020e3a00_4 *) v1) - 1;
    v3 = 0;
    if (v2 >= 8) {
        v3 = func_ov027_020e5724(a0, v2);
    }
    if (v3 == 0) {
        v4 = func_ov027_020e57a4(a0);
        if (v4 != 0 && v4 != v1) {
            ((UnkStruct_ov027_020e537c *) a0)
                ->func_ov027_020e5564(((UnkStruct_ov027_020e3984 *) v4)->func_ov027_020e3bec());
        } else {
            return 0;
        }
    } else {
        ((UnkStruct_ov027_020e537c *) a0)
            ->func_ov027_020e5564(((UnkStruct_ov027_020e3984 *) v3)->func_ov027_020e3bec());
    }
    return 1;
}

s32 func_ov027_020e5668(s32 a0) {
    struct Unkov027_020e3becZ *v1;
    s32 v2;
    struct Unkov027_020e3becZ *v3;
    struct Unkov027_020e3becZ *v4;

    v1 = (struct Unkov027_020e3becZ *) func_ov027_020e56ec(a0);
    if (v1 == 0) {
        return 0;
    }
    v2 = func_ov027_020e3c40((struct Unkov027_020e3a00_4 *) v1) + 1;
    v3 = 0;
    if (v2 <= 0xb) {
        v3 = func_ov027_020e5724(a0, v2);
    }
    if (v3 == 0) {
        v4 = func_ov027_020e5770(a0);
        if (v4 != 0 && v4 != v1) {
            ((UnkStruct_ov027_020e537c *) a0)
                ->func_ov027_020e5564(((UnkStruct_ov027_020e3984 *) v4)->func_ov027_020e3bec());
        } else {
            return 0;
        }
    } else {
        ((UnkStruct_ov027_020e537c *) a0)
            ->func_ov027_020e5564(((UnkStruct_ov027_020e3984 *) v3)->func_ov027_020e3bec());
    }
    return 1;
}

struct Unkov027_020e3bf4 *func_ov027_020e56ec(s32 a0) {
    s32 v2;
    s32 v1;

    v1 = a0 + 0xc;
    v2 = 0;
    do {
        if (func_ov027_020e3d90((struct Unkov027_020e3becZ *) v1) != 0) {
            return (struct Unkov027_020e3bf4 *) v1;
        }
        v2++;
        v1 += 0x54;
    } while (v2 < 4);
    return 0;
}

struct Unkov027_020e3becZ *func_ov027_020e5724(s32 a0, s32 a1) {
    s32 v2;
    s32 v1;

    v1 = a0 + 0xc;
    v2 = 0;
    do {
        if (func_ov027_020e3d68((struct Unkov027_020e3becZ *) v1) != 0 &&
            a1 == func_ov027_020e3c40((struct Unkov027_020e3a00_4 *) v1)) {
            return (struct Unkov027_020e3becZ *) v1;
        }
        v2++;
        v1 += 0x54;
    } while (v2 < 4);
    return 0;
}

struct Unkov027_020e3becZ *func_ov027_020e5770(s32 a0) {
    s32 v1;
    struct Unkov027_020e3becZ *v2;

    for (v1 = 8; v1 <= 0xb; v1++) {
        v2 = func_ov027_020e5724(a0, v1);
        if (v2 != 0) {
            return v2;
        }
    }
    return 0;
}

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
    v3 = func_ov027_020e57d8((s32) this, 0xd9);
    v4 = func_ov027_020e57d8((s32) this, 0xda);
    v5 = func_ov027_020e57d8((s32) this, 0xdb);
    v6 = func_ov027_020e57d8((s32) this, 0xdc);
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
    v3 = func_ov027_020e57d8((s32) this, 4);
    v4 = func_ov027_020e57d8((s32) this, 5);
    v5 = func_ov027_020e57d8((s32) this, 6);
    v6 = func_ov027_020e57d8((s32) this, 7);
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

    v1 = func_ov027_020e57d8((s32) this, 4);
    v2 = func_ov027_020e57d8((s32) this, 5);
    v3 = func_ov027_020e57d8((s32) this, 6);
    v4 = func_ov027_020e57d8((s32) this, 7);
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
    v3 = func_ov027_020e57d8((s32) this, 0xd9);
    v4 = func_ov027_020e57d8((s32) this, 0xe);
    v5 = func_ov027_020e57d8((s32) this, 0x4a);
    v6 = func_ov027_020e57d8((s32) this, 0xda);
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

    v1 = func_ov027_020e57d8((s32) this, 0xd9);
    v2 = (struct Unkov027_020e7710Z *) func_ov027_020e57d8((s32) (this), 0xe);
    v3 = func_ov027_020e57d8((s32) this, 0x4a);
    v4 = func_ov027_020e57d8((s32) this, 0xda);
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
    struct UnkS32x3 *a1 = (struct UnkS32x3 *) ba1;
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
    ((this))->func_ov027_020e62f8(a1);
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

void UnkStruct_ov027_020e537c::func_ov027_020e6460(s32 a1, s32 a2) {
    s32 a0 = (s32) this;
    struct Unkov027_020e6e70Z *v1;
    void *v2;
    void *v3;
    void *v4;

    v1 = (struct Unkov027_020e6e70Z *) func_ov027_020e5824(a0, 0);
    v2 = func_ov027_020e5824(a0, 1);
    v3 = func_ov027_020e5824(a0, 2);
    v4 = func_ov027_020e5824(a0, 3);
    func_ov027_020e3de0(v1, 1, 0xd9, 0);
    func_ov027_020e3fa0(v1);
    func_ov027_020e3eb8(v1, 4);
    func_ov027_020e3f00(v1, 8, 0xa);
    func_ov027_020e3e24(v1);
    func_ov027_020e3f70(v2);
    func_ov027_020e3de0(v2, a1 + 0xe, a1 + 0x54, 0);
    func_ov027_020e3eb8(v2, 0xd);
    func_ov027_020e3f00(v2, 9, 0xa);
    func_ov027_020e3f90(v2);
    func_ov027_020e3e24(v2);
    func_ov027_020e3ff8(v2, a2);
    func_ov027_020e3e24(v3);
    func_ov027_020e3e24(v4);
}

void UnkStruct_ov027_020e537c::func_ov027_020e6554() {
    s32 a0 = (s32) this;
    void *v1;
    struct Unkov027_020e7710Z *v2;
    void *v3;
    void *v4;

    v1 = func_ov027_020e5824(a0, 0);
    v2 = (struct Unkov027_020e7710Z *) func_ov027_020e5824(a0, 1);
    v3 = func_ov027_020e5824(a0, 2);
    v4 = func_ov027_020e5824(a0, 3);
    func_ov027_020e3f00(v1, 0, 0xa);
    func_ov027_020e3e24(v1);
    func_ov027_020e3ff8(v1, 0x60);
    func_ov027_020e3f80(v2);
    func_ov027_020e3e6c(v2, 0xa);
    func_ov027_020e3f00(v2, 0xc, 0xa);
    func_ov027_020e3e24(v2);
    func_ov027_020e3e24(v3);
    func_ov027_020e3e24(v4);
}

void UnkStruct_ov027_020e537c::func_ov027_020e65fc(s32 a1) {
    s32 a0 = (s32) this;
    void *v1;
    void *v2;
    void *v3;
    void *v4;

    v1 = func_ov027_020e5824(a0, 0);
    v2 = func_ov027_020e5824(a0, 1);
    v3 = func_ov027_020e5824(a0, 2);
    v4 = func_ov027_020e5824(a0, 3);
    func_ov027_020e3f00(v1, 0, 0xa);
    func_ov027_020e3e24(v1);
    func_ov027_020e3f70(v2);
    func_ov027_020e3f00(v2, 5, 0xa);
    func_ov027_020e3e24(v2);
    func_ov027_020e3e24(v3);
    func_ov027_020e3e24(v4);
    ((UnkStruct_ov027_020e537c *) a0)->func_ov027_020e669c(a1);
}

void UnkStruct_ov027_020e537c::func_ov027_020e669c(s32 a1) {
    s32 a0 = (s32) this;
    void *v1;
    void *v2;
    void *v3;
    void *v4;

    v1 = func_ov027_020e5824(a0, 0);
    v2 = func_ov027_020e5824(a0, 1);
    v3 = func_ov027_020e5824(a0, 2);
    v4 = func_ov027_020e5824(a0, 3);
    func_ov027_020e3de0(v1, 2, 0xd9, 0);
    func_ov027_020e3e24(v1);
    func_ov027_020e3de0(v2, 6, 0xe, 0);
    func_ov027_020e3e24(v2);
    func_ov027_020e3de0(v3, 7, 0x4a, 0);
    func_ov027_020e3e24(v3);
    func_ov027_020e3de0(v4, 1, 0xda, 0);
    func_ov027_020e3e24(v4);
    func_ov027_020e3ff8(v4, a1);
}

void UnkStruct_ov027_020e537c::func_ov027_020e6764() {
    s32 v1;
    void *v2;
    void *v3;
    void *v4;
    void *v5;
    s32 v6;

    v1 = ((CRangerNetScene *) (*((s32 *) this)))->func_ov027_020db22c();
    v2 = func_ov027_020e57d8((s32) this, 4);
    v3 = func_ov027_020e57d8((s32) this, 5);
    v4 = func_ov027_020e57d8((s32) this, 6);
    v5 = func_ov027_020e57d8((s32) this, 7);
    func_ov027_020e3f70(v2);
    func_ov027_020e3f00(v2, 0, 0xa);
    func_ov027_020e3e24(v2);
    func_ov027_020e3f80((struct Unkov027_020e7710Z *) v3);
    func_ov027_020e3e6c(v3, 0x28);
    func_ov027_020e3f00(v3, 8, 0xa);
    func_ov027_020e3fa0((struct Unkov027_020e6e70Z *) v3);
    func_ov027_020e3e24(v3);
    v6 = 6;
    if (v1 != 0) {
        func_ov027_020e3f70(v4);
        func_ov027_020e3f00(v4, v6, 0xa);
        v6 = 3;
    }
    func_ov027_020e3e24(v4);
    func_ov027_020e3f70(v5);
    func_ov027_020e3f00(v5, v6, 0xa);
    func_ov027_020e3e24(v5);
}

void UnkStruct_ov027_020e537c::func_ov027_020e6860() {
    void *v1;
    void *v2;
    void *v3;
    void *v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;

    v1 = func_ov027_020e57d8((s32) this, 4);
    v2 = func_ov027_020e57d8((s32) this, 5);
    v3 = func_ov027_020e57d8((s32) this, 6);
    v4 = func_ov027_020e57d8((s32) this, 7);
    func_ov027_020e3de0(v2, 1, 0xd9, 0);
    func_ov027_020e3e24(v2);
    v5 = 9;
    v6 = 0;
    v7 = 1;
    func_ov027_020e3eb8(v1, 0xd);
    v8 = ((CRangerNetScene *) (*((s32 *) this)))->func_ov027_020db13c() != 0 ? 0 : 3;
    func_ov027_020e3de0(v1, 8, 0x75, v8);
    if (((CRangerNetScene *) (*((s32 *) this)))->func_ov027_020daff4() != 0) {
        func_ov027_020e3f00(v1, 9, 0xa);
        func_ov027_020e3e24(v1);
        func_ov027_020e3f90(v1);
        v7 = 0;
        v5 = 0xa;
        v6 = 5;
    } else {
        func_ov027_020e3e24(v1);
    }
    func_ov027_020e3eb8(v3, 0xd);
    v9 = ((CRangerNetScene *) (*((s32 *) this)))->func_ov027_020db19c() != 0 ? 0 : 3;
    func_ov027_020e3de0(v3, 9, 0x79, v9);
    if (((CRangerNetScene *) (*((s32 *) this)))->func_ov027_020db058() != 0) {
        func_ov027_020e3e6c(v3, v6);
        func_ov027_020e3f00(v3, v5, 0xa);
        func_ov027_020e3e24(v3);
        if (v7 != 0) {
            func_ov027_020e3f90(v3);
        }
    } else {
        func_ov027_020e3e24(v3);
    }
    func_ov027_020e3de0(v4, 1, 0xda, 0);
    func_ov027_020e3e24(v4);
    func_ov027_020e3ff8(v4, 0);
}

void UnkStruct_ov027_020e537c::func_ov027_020e69e8() {
    s32 v1;
    void *v2;
    void *v3;
    void *v4;
    void *v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;

    v1 = ((CRangerNetScene *) (*((s32 *) this)))->func_ov027_020db22c();
    v2 = func_ov027_020e57d8((s32) this, 0xd9);
    v3 = func_ov027_020e57d8((s32) this, 0x75);
    v4 = func_ov027_020e57d8((s32) this, 0x79);
    v5 = func_ov027_020e57d8((s32) this, 0xda);
    func_ov027_020e3e6c(v2, 0xa);
    func_ov027_020e3f70(v2);
    func_ov027_020e3f00(v2, 9, 0xa);
    func_ov027_020e3e24(v2);
    v6 = 1;
    if (((CRangerNetScene *) (*((s32 *) this)))->func_ov027_020daff4() != 0) {
        func_ov027_020e3f70(v3);
        func_ov027_020e3f00(v3, v6, 0xa);
        v6 = 6;
    }
    func_ov027_020e3e24(v3);
    if (((CRangerNetScene *) (*((s32 *) this)))->func_ov027_020db058() != 0) {
        func_ov027_020e3f70(v4);
        func_ov027_020e3f00(v4, v6, 0xa);
    }
    func_ov027_020e3e24(v4);
    func_ov027_020e3e24(v5);
    func_ov027_020e3f70(v3);
    func_ov027_020e3eb8(v3, 0);
    func_ov027_020e3de0(v3, 2, 4, 0);
    func_ov027_020e3f00(v3, 8, 0xa);
    func_ov027_020e3e24(v3);
    v7 = ((CRangerNetScene *) (*((s32 *) this)))->func_ov027_020db10c() != 0 ? 0 : 3;
    func_ov027_020e3de0(v2, 1, 5, v7);
    func_ov027_020e3e6c(v2, 0xa);
    func_ov027_020e3f90(v2);
    func_ov027_020e3e24(v2);
    v8 = 6;
    v9 = 0xa;
    func_ov027_020e3f70(v4);
    func_ov027_020e3eb8(v4, v8);
    v10 = ((CRangerNetScene *) (*((s32 *) this)))->func_ov027_020db30c() != 0 ? 3 : 0;
    func_ov027_020e3de0(v4, 4, 6, v10);
    if (v1 != 0) {
        func_ov027_020e3f00(v4, 0xa, 0xa);
        v8 = 3;
        v9 = 0xb;
    }
    func_ov027_020e3e24(v4);
    func_ov027_020e3f70(v5);
    func_ov027_020e3eb8(v5, v8);
    func_ov027_020e3de0(v5, 5, 7, 2);
    func_ov027_020e3f00(v5, v9, 0xa);
    func_ov027_020e3e24(v5);
    func_ov027_020e3ff8(v5, 0);
}

void UnkStruct_ov027_020e537c::func_ov027_020e6c10() {
    void *v1;
    void *v2;
    void *v3;
    void *v4;

    v1 = func_ov027_020e57d8((s32) this, 0xd9);
    v2 = func_ov027_020e57d8((s32) this, 0x75);
    v3 = func_ov027_020e57d8((s32) this, 0x79);
    v4 = func_ov027_020e57d8((s32) this, 0xda);
    func_ov027_020e3f00(v1, 0, 0xa);
    func_ov027_020e3f70(v1);
    func_ov027_020e3e24(v1);
    func_ov027_020e3de0(v2, 1, 0xdb, 0);
    func_ov027_020e3f80((struct Unkov027_020e7710Z *) v2);
    func_ov027_020e3e6c(v2, 0xa);
    func_ov027_020e3f00(v2, 8, 0xa);
    func_ov027_020e3fa0((struct Unkov027_020e6e70Z *) v2);
    func_ov027_020e3e24(v2);
    if (((CRangerNetScene *) (*((s32 *) this)))->func_ov027_020db058() != 0) {
        func_ov027_020e3f70(v3);
        func_ov027_020e3f00(v3, 6, 0xa);
    }
    func_ov027_020e3e24(v3);
    func_ov027_020e3e24(v4);
}

void UnkStruct_ov027_020e537c::func_ov027_020e6cf8(s32 *a1, s32 a2) {
    struct Unkov027_020e6cf8Y *a0 = (struct Unkov027_020e6cf8Y *) this;
    s32 *v1;
    struct Unkov027_020e6cf8Z *v2;
    s32 v3;
    s32 v4;
    struct Unkov027_020e6cf8Z *v5;
    s32 v9;
    s32 v7;
    s32 v10;
    s32 v8;
    s32 v11;
    struct Unkov027_020e6cf8Z *v12;
    s32 v13;
    struct Unkov027_020e6cf8X b4;

    v1 = a1;
    if (a2 != 0) {
        v2 = (struct Unkov027_020e6cf8Z *) func_ov027_020e57d8((s32) a0, 0x75);
        b4.mUnk_00[0] = (struct Unkov027_020e6cf8Z *) func_ov027_020e57d8((s32) a0, 0xd9);
        b4.mUnk_04 = (struct Unkov027_020e6cf8Z *) func_ov027_020e57d8((s32) a0, 0x79);
        b4.mUnk_08 = (struct Unkov027_020e6cf8Z *) func_ov027_020e57d8((s32) a0, 0xda);
    } else {
        v2 = (struct Unkov027_020e6cf8Z *) func_ov027_020e57d8((s32) a0, 0xdb);
        v3 = 0;
        v4 = 0;
        v5 = &a0->mUnk_0c;
        do {
            v4++;
            if (v5 != v2) {
                (&b4)->mUnk_00[v3] = v5;
                v3++;
            }
            v5++;
        } while (v4 < 4);
    }
    func_ov027_020e3e24(v2);
    func_ov027_020e3ff8(v2, 0x77);
    v7 = 0;
    v9 = 9;
    v10 = 1;
    for (v8 = 0; v8 < 3; v8++) {
        v11 = v1[v8];
        v12 = b4.mUnk_00[v8];
        func_ov027_020e3eb8(v12, 0xd);
        if (v11 != -1) {
            v13 = a0->mUnk_00->func_ov027_020db1e8(v11) != 0 ? 4 : 3;
            func_ov027_020e3de0(v12, v11 + 0x1a, v11 + 0x7b, v13);
            func_ov027_020e3e6c(v12, v7);
            func_ov027_020e3f00(v12, v9, 0xa);
            func_ov027_020e3e24(v12);
            if (v10 != 0) {
                func_ov027_020e3f90(v12);
                v10 = 0;
            }
            v9++;
            v7 += 5;
        } else {
            func_ov027_020e3de0(v12, 1, v8 + 0xda, 0);
            func_ov027_020e3e24(v12);
        }
    }
}

void UnkStruct_ov027_020e537c::func_ov027_020e6e70() {
    struct Unkov027_020e6e70Y *a0 = (struct Unkov027_020e6e70Y *) this;
    struct Unkov027_020e6e70Z *v1;
    s32 v2;
    s32 v3;
    struct Unkov027_020e6e70Z *v4;
    s32 v6;
    s32 v7;
    struct Unkov027_020e6e70Z *v9;
    s32 v10;
    void *v11;
    void *v12;
    s32 v13;
    s32 v14;
    struct Unkov027_020e6e70X b0;

    v1 = (struct Unkov027_020e6e70Z *) func_ov027_020e57d8((s32) a0, 0xdb);
    v2 = 0;
    v3 = 0;
    v4 = &a0->mUnk_0c;
    do {
        v3++;
        if (v4 != v1) {
            (&b0)->mUnk_00[v2] = v4;
            v2++;
        }
        v4++;
    } while (v3 < 4);
    func_ov027_020e3e6c(v1, 0xa);
    func_ov027_020e3f70(v1);
    func_ov027_020e3f00(v1, 9, 0xa);
    func_ov027_020e3e24(v1);
    v6 = 1;
    for (v7 = 0; v7 < 3; v7++) {
        v9 = (&b0)->mUnk_00[v7];
        v10 = ((UnkStruct_ov027_020e3984 *) v9)->func_ov027_020e3bec();
        if (v10 >= 0x7b && v10 <= 0x81) {
            func_ov027_020e3f70(v9);
            func_ov027_020e3f00(v9, v6, 0xa);
            if (v6 == 1) {
                v6 = 6;
            } else if (v6 == 6) {
                v6 = 3;
            }
        }
        func_ov027_020e3e24(v9);
    }
    v11 = b0.mUnk_04;
    v12 = b0.mUnk_08;
    func_ov027_020e3eb8(b0.mUnk_00[0], 4);
    func_ov027_020e3fa0(b0.mUnk_00[0]);
    func_ov027_020e3de0(b0.mUnk_00[0], 3, 0xd9, 0);
    func_ov027_020e3f00(b0.mUnk_00[0], 8, 0xa);
    func_ov027_020e3e24(b0.mUnk_00[0]);
    v13 = a0->mUnk_00->func_ov027_020db13c() != 0 ? 0 : 3;
    func_ov027_020e3de0(v1, 1, 0x75, v13);
    func_ov027_020e3f90(v1);
    func_ov027_020e3e24(v1);
    func_ov027_020e3eb8(v11, 2);
    v14 = a0->mUnk_00->func_ov027_020db19c() != 0 ? 0 : 3;
    func_ov027_020e3de0(v11, 9, 0x79, v14);
    if (a0->mUnk_00->func_ov027_020db058() != 0) {
        func_ov027_020e3f00(v11, 0xa, 0xa);
        func_ov027_020e3e24(v11);
    } else {
        func_ov027_020e3e24(v11);
    }
    func_ov027_020e3de0(v12, 1, 0xda, 0);
    func_ov027_020e3e24(v12);
    func_ov027_020e3ff8(v12, 0);
}

struct Unkov027_020e7060Z {
    /* 00 */ s32 pad_00[3];
    /* 0c */ Unkov027_020e7710Z mUnk_0c;
};

void UnkStruct_ov027_020e537c::func_ov027_020e7060(s32 a1, s32 a2) {
    struct Unkov027_020e7060Z *a0 = (struct Unkov027_020e7060Z *) this;
    Unkov027_020e7710Z *v1;
    Unkov027_020e7710Z *v2;
    s32 v3;
    s32 v4;
    Unkov027_020e7710Z *v5;
    s32 v6;
    s32 v7;
    s32 v8;

    v1 = 0;
    if (a1 != 0xd9) {
        v1 = (Unkov027_020e7710Z *) func_ov027_020e57d8((s32) a0, a1);
    }
    v2 = (Unkov027_020e7710Z *) func_ov027_020e57d8((s32) a0, 0xdb);
    if (a2 != 0) {
        func_ov027_020e3f00(v2, 0, 0xa);
    }
    func_ov027_020e3e24(v2);
    if (a1 != 0xd9) {
        func_ov027_020e3ff8(v2, 0);
    }
    if (v1) {
        func_ov027_020e3f80(v1);
        func_ov027_020e3e6c(v1, 0xa);
        func_ov027_020e3f00(v1, 0xc, 0xa);
        func_ov027_020e3e24(v1);
        func_ov027_020e3ff8(v1, a1 + 7);
    }
    v3 = 0;
    v4 = 0;
    v5 = &a0->mUnk_0c;
    do {
        if (v5 != v2 && v5 != v1) {
            func_ov027_020e3f70(v5);
            v6 = ((UnkStruct_ov027_020e3984 *) v5)->func_ov027_020e3bec();
            if ((v6 >= 0x7b && v6 <= 0x7d) || v6 == 0x81) {
                v7 = func_ov027_020e3c40((struct Unkov027_020e3a00_4 *) v5);
                v8 = v3 != 0 ? 0 : 4;
                v3 = v3 == 0;
                func_ov027_020e3f00(v5, v7 - 8 + v8, 0xa);
            }
            func_ov027_020e3e24(v5);
        }
        v4++;
        v5++;
    } while (v4 < 4);
}

void UnkStruct_ov027_020e537c::func_ov027_020e71a0(s32 a1, s32 *a2) {
    struct Unkov027_020e71a0Y *a0 = (struct Unkov027_020e71a0Y *) this;
    s32 *v1;
    struct Unkov027_020e71a0Z *v2;
    s32 v3;
    s32 v4;
    struct Unkov027_020e71a0Z *v5;
    s32 v9;
    s32 v7;
    s32 v8;
    s32 v11;
    struct Unkov027_020e71a0Z *v12;
    s32 v13;
    struct Unkov027_020e71a0Z *b4[3];

    v1 = a2;
    v2 = (struct Unkov027_020e71a0Z *) func_ov027_020e57d8((s32) a0, 0xdb);
    v3 = 0;
    v4 = 0;
    v5 = &a0->mUnk_0c;
    do {
        v4++;
        if (v5 != v2) {
            b4[v3] = v5;
            v3++;
        }
        v5++;
    } while (v4 < 4);
    func_ov027_020e3eb8(v2, 4);
    func_ov027_020e3f00(v2, 8, 0xa);
    func_ov027_020e3e24(v2);
    func_ov027_020e3ff8(v2, 0x77);
    v7 = 0;
    v9 = 9;
    for (v8 = 0; v8 < 3; v8++) {
        v11 = v1[v8];
        v12 = b4[v8];
        func_ov027_020e3eb8(v12, 0xd);
        func_ov027_020e3f70(v12);
        if (v11 != -1) {
            v13 = a0->mUnk_00->func_ov027_020db1e8(v11) != 0 ? 4 : 3;
            func_ov027_020e3de0(v12, v11 + 0x1a, v11 + 0x7b, v13);
            func_ov027_020e3e6c(v12, v7);
            func_ov027_020e3f00(v12, v9, 0xa);
            func_ov027_020e3e24(v12);
            if (v11 == (a1 - 0x94)) {
                func_ov027_020e3f90(v12);
            }
            v9++;
            v7 += 5;
        } else {
            func_ov027_020e3de0(v12, 1, v8 + 0xda, 0);
            func_ov027_020e3e24(v12);
        }
    }
}

void UnkStruct_ov027_020e537c::func_ov027_020e72f4() {
    void *v1;
    void *v2;
    void *v3;
    void *v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    void *v10;
    s32 v11;
    struct Unkov027_020e72f4Z b0;

    v1 = func_ov027_020e57d8((s32) this, 0xd9);
    v2 = func_ov027_020e57d8((s32) this, 0x75);
    v3 = func_ov027_020e57d8((s32) this, 0x79);
    v4 = func_ov027_020e57d8((s32) this, 0xda);
    func_ov027_020e3f00(v1, 0, 0xa);
    func_ov027_020e3f70(v1);
    func_ov027_020e3e24(v1);
    if (((CRangerNetScene *) (*((s32 *) this)))->func_ov027_020daff4() != 0) {
        func_ov027_020e3f70(v2);
        func_ov027_020e3f00(v2, 5, 0xa);
    }
    func_ov027_020e3e24(v2);
    func_ov027_020e3de0(v3, 1, 0xdb, 0);
    func_ov027_020e3f80((struct Unkov027_020e7710Z *) v3);
    func_ov027_020e3e6c(v3, 0xa);
    func_ov027_020e3f00(v3, 8, 0xa);
    func_ov027_020e3fa0((struct Unkov027_020e6e70Z *) v3);
    func_ov027_020e3e24(v3);
    func_ov027_020e3e24(v4);
    func_ov027_020e3e24(v3);
    func_ov027_020e3ff8(v3, 0);
    b0.mUnk_04 = v2;
    v5 = 0;
    b0.mUnk_00[0] = v1;
    b0.mUnk_08 = v4;
    v6 = 9;
    v7 = 0;
    for (v8 = 0; v8 < 3; v8++) {
        v10 = (&b0)->mUnk_00[v8];
        func_ov027_020e3eb8(v10, 0xd);
        v11 = ((CRangerNetScene *) (*((s32 *) this)))->func_ov027_020db1e8(v8 + 3) != 0 ? 4 : 3;
        func_ov027_020e3de0(v10, v8 + 0x1d, v8 + 0x7e, v11);
        if (((CRangerNetScene *) (*((s32 *) this)))->func_ov027_020db0a8(v8 + 3) != 0) {
            func_ov027_020e3e6c(v10, v7);
            func_ov027_020e3f00(v10, v6, 0xa);
            if (v5 == 0) {
                func_ov027_020e3f90(v10);
                v5 = 1;
            }
            v6++;
            v7 += 5;
        }
        func_ov027_020e3e24(v10);
    }
}

void UnkStruct_ov027_020e537c::func_ov027_020e74b4() {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    void *v5;
    struct Unkov027_020e6e70Z *v6;
    void *v7;
    void *v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;

    v1 = ((CRangerNetScene *) (*((s32 *) this)))->func_ov027_020daff4();
    v2 = ((CRangerNetScene *) (*((s32 *) this)))->func_ov027_020db0a8(3);
    v3 = ((CRangerNetScene *) (*((s32 *) this)))->func_ov027_020db0a8(4);
    v4 = ((CRangerNetScene *) (*((s32 *) this)))->func_ov027_020db0a8(5);
    v5 = func_ov027_020e57d8((s32) this, 0xdb);
    v6 = (struct Unkov027_020e6e70Z *) func_ov027_020e57d8((s32) (this), 0x7e);
    v7 = func_ov027_020e57d8((s32) this, 0x7f);
    v8 = func_ov027_020e57d8((s32) this, 0x80);
    func_ov027_020e3e6c(v5, 0xa);
    func_ov027_020e3f70(v5);
    v9 = v1 != 0 ? 0xa : 9;
    func_ov027_020e3f00(v5, v9, 0xa);
    func_ov027_020e3e24(v5);
    if (v2 != 0) {
        func_ov027_020e3f70(v6);
        func_ov027_020e3f00(v6, 1, 0xa);
    }
    func_ov027_020e3e24(v6);
    if (v3 != 0) {
        v10 = v2 != 0 ? 6 : 1;
        func_ov027_020e3f70(v7);
        func_ov027_020e3f00(v7, v10, 0xa);
    }
    func_ov027_020e3e24(v7);
    if (v4 != 0) {
        v11 = v2 != 0 ? v3 != 0 ? 3 : 6 : v3 != 0 ? 6 : 1;
        func_ov027_020e3f70(v8);
        func_ov027_020e3f00(v8, v11, 0xa);
    }
    func_ov027_020e3e24(v8);
    func_ov027_020e3e24(v5);
    func_ov027_020e3f90(v5);
    v12 = ((CRangerNetScene *) (*((s32 *) this)))->func_ov027_020db19c() != 0 ? 0 : 3;
    func_ov027_020e3de0(v5, 1, 0x79, v12);
    func_ov027_020e3de0(v6, 3, 0xd9, 0);
    func_ov027_020e3eb8(v6, 4);
    func_ov027_020e3fa0(v6);
    func_ov027_020e3f00(v6, 8, 0xa);
    func_ov027_020e3e24(v6);
    v13 = ((CRangerNetScene *) (*((s32 *) this)))->func_ov027_020db13c() != 0 ? 0 : 3;
    func_ov027_020e3de0(v7, 8, 0x75, v13);
    if (((CRangerNetScene *) (*((s32 *) this)))->func_ov027_020daff4() != 0) {
        func_ov027_020e3eb8(v7, 1);
        func_ov027_020e3f00(v7, 9, 0xa);
    }
    func_ov027_020e3e24(v7);
    func_ov027_020e3de0(v8, 1, 0xda, 0);
    func_ov027_020e3e24(v8);
    func_ov027_020e3ff8(v8, 0);
}

void UnkStruct_ov027_020e537c::func_ov027_020e7710(s32 a1) {
    struct Unkov027_020e7710Y *a0 = (struct Unkov027_020e7710Y *) this;
    s32 v1;
    s32 v2;
    s32 v3;
    struct Unkov027_020e7710Z *v4;
    struct Unkov027_020e7710Z *v5;
    s32 v6;
    struct Unkov027_020e7710Z *v7;
    s32 v8;
    s32 v9;

    v1 = a0->mUnk_00->func_ov027_020db0a8(3);
    v2 = a0->mUnk_00->func_ov027_020db0a8(4);
    v3 = a0->mUnk_00->func_ov027_020db0a8(5);
    v4 = (struct Unkov027_020e7710Z *) func_ov027_020e57d8((s32) a0, 0xdb);
    v5 = (struct Unkov027_020e7710Z *) func_ov027_020e57d8((s32) a0, a1);
    func_ov027_020e3f00(v4, 0, 0xa);
    func_ov027_020e3e24(v4);
    func_ov027_020e3ff8(v4, 0);
    func_ov027_020e3f80(v5);
    func_ov027_020e3e6c(v5, 0xa);
    func_ov027_020e3f00(v5, 0xc, 0xa);
    func_ov027_020e3e24(v5);
    func_ov027_020e3ff8(v5, a1 + 7);
    v7 = &a0->mUnk_0c;
    for (v6 = 0; v6 < 4; v6++) {
        if (v7 != v4 && v7 != v5) {
            func_ov027_020e3f70(v7);
            if (((UnkStruct_ov027_020e3984 *) v7)->func_ov027_020e3bec() == 0x7e) {
                v8 = 5;
                v9 = v1;
            } else if (((UnkStruct_ov027_020e3984 *) v7)->func_ov027_020e3bec() == 0x7f) {
                v8 = a1 == 0x7e ? 6 : v1 != 0 ? 2 : 5;
                v9 = v2;
            } else {
                v8 = v1 != 0 ? v2 != 0 ? 3 : 6 : v2 != 0 ? 6 : 1;
                v9 = v3;
            }
            if (v9 != 0) {
                func_ov027_020e3f00(v7, v8, 0xa);
            }
            func_ov027_020e3e24(v7);
        }
        v7++;
    }
}

void UnkStruct_ov027_020e537c::func_ov027_020e7884(s32 a1) {
    void *v1;
    void *v2;
    void *v3;
    void *v4;
    s32 v6;
    s32 v5;
    s32 v8;
    struct Unkov027_020e3becZ *v10;
    struct Unkov027_020e7884Z b0;

    ((CRangerNetScene *) (*((s32 *) this)))->func_ov027_020db0a8(3);
    ((CRangerNetScene *) (*((s32 *) this)))->func_ov027_020db0a8(4);
    ((CRangerNetScene *) (*((s32 *) this)))->func_ov027_020db0a8(5);
    v1 = func_ov027_020e57d8((s32) this, 0xdb);
    v2 = func_ov027_020e57d8((s32) this, 0x7e);
    v3 = func_ov027_020e57d8((s32) this, 0x7f);
    v4 = func_ov027_020e57d8((s32) this, 0x80);
    func_ov027_020e3eb8(v1, 4);
    func_ov027_020e3f00(v1, 8, 0xa);
    func_ov027_020e3e24(v1);
    func_ov027_020e3ff8(v1, 0);
    b0.mUnk_00[0] = (struct Unkov027_020e3becZ *) v2;
    v5 = 0;
    b0.mUnk_04 = v3;
    b0.mUnk_08 = v4;
    v6 = 9;
    for (v8 = 0; v8 < 3; v8++) {
        v10 = (&b0)->mUnk_00[v8];
        func_ov027_020e3eb8(v10, 0xd);
        func_ov027_020e3f70(v10);
        if (((CRangerNetScene *) (*((s32 *) this)))->func_ov027_020db0a8(v8 + 3) != 0) {
            func_ov027_020e3e6c(v10, v5);
            func_ov027_020e3f00(v10, v6, 0xa);
            if ((a1 - 0x19) == ((UnkStruct_ov027_020e3984 *) v10)->func_ov027_020e3bec()) {
                func_ov027_020e3f90(v10);
            }
            v6++;
            v5 += 5;
        }
        func_ov027_020e3e24(v10);
    }
}

void UnkStruct_ov027_020e537c::func_ov027_020e79d0() {
    s32 v1;
    void *v2;
    void *v3;
    void *v4;
    void *v5;
    s32 v6;

    v1 = ((CRangerNetScene *) (*((s32 *) this)))->func_ov027_020dafc0();
    v2 = func_ov027_020e57d8((s32) this, 4);
    v3 = func_ov027_020e57d8((s32) this, 5);
    v4 = func_ov027_020e57d8((s32) this, 6);
    v5 = func_ov027_020e57d8((s32) this, 7);
    func_ov027_020e3f70(v2);
    func_ov027_020e3f00(v2, 0, 0xa);
    func_ov027_020e3e24(v2);
    func_ov027_020e3f70(v3);
    if (v1 == 0) {
        v6 = 6;
    } else {
        func_ov027_020e3f00(v3, 5, 0xa);
        v6 = 3;
    }
    func_ov027_020e3e24(v3);
    func_ov027_020e3f80((struct Unkov027_020e7710Z *) v4);
    func_ov027_020e3e6c(v4, 0x28);
    func_ov027_020e3f00(v4, 8, 0xa);
    func_ov027_020e3fa0((struct Unkov027_020e6e70Z *) v4);
    func_ov027_020e3e24(v4);
    func_ov027_020e3f70(v5);
    func_ov027_020e3f00(v5, v6, 0xa);
    func_ov027_020e3e24(v5);
}

void UnkStruct_ov027_020e537c::func_ov027_020e7acc(s32 *a1, s32 a2) {
    struct Unkov027_020e7accY *a0 = (struct Unkov027_020e7accY *) this;
    struct Unkov027_020e7accZ *v1;
    s32 v2;
    s32 v3;
    struct Unkov027_020e7accZ *v4;
    s32 v8;
    s32 v6;
    s32 v9;
    s32 v7;
    s32 v11;
    struct Unkov027_020e7accZ *v10;
    s32 v12;
    struct Unkov027_020e7accX b0;

    if (a2 != 0) {
        v1 = (struct Unkov027_020e7accZ *) func_ov027_020e57d8((s32) a0, 6);
        b0.mUnk_00[0] = (struct Unkov027_020e7accZ *) func_ov027_020e57d8((s32) a0, 4);
        b0.mUnk_04 = (struct Unkov027_020e7accZ *) func_ov027_020e57d8((s32) a0, 5);
        b0.mUnk_08 = (struct Unkov027_020e7accZ *) func_ov027_020e57d8((s32) a0, 7);
    } else {
        v1 = (struct Unkov027_020e7accZ *) func_ov027_020e57d8((s32) a0, 0xd9);
        v2 = 0;
        v3 = 0;
        v4 = &a0->mUnk_0c;
        for (; v3 < 4; v4++) {
            v3++;
            if (v4 != v1) {
                (&b0)->mUnk_00[v2] = v4;
                v2++;
            }
        }
    }
    func_ov027_020e3de0(v1, 1, 0xd9, 0);
    func_ov027_020e3e24(v1);
    func_ov027_020e3ff8(v1, 0xa1);
    v6 = 0;
    v8 = 9;
    v9 = 1;
    for (v7 = 0; v7 < 3; v7++) {
        v11 = a1[v7];
        v10 = b0.mUnk_00[v7];
        func_ov027_020e3eb8(v10, 0xd);
        if (v11 != 5) {
            v12 = a0->mUnk_00->func_ov027_020db370(v11) != 0 ? 3 : 0;
            func_ov027_020e3de0(v10, v11 + 0xa, v11 + 0xa3, v12);
            func_ov027_020e3e6c(v10, v6);
            func_ov027_020e3f00(v10, v8, 0xa);
            func_ov027_020e3e24(v10);
            if (v9 != 0) {
                func_ov027_020e3f90(v10);
                v9 = 0;
            }
            v8++;
            v6 += 5;
        } else {
            func_ov027_020e3de0(v10, 1, v7 + 0xda, 0);
            func_ov027_020e3e24(v10);
        }
    }
}

struct Unkov027_020e7c50Z {
    /* 00 */ UnkStruct_ov027_020e3984 *mUnk_00[1];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

const s32 data_ov027_020ea474[8] = {0x10000f9, 0x4b, 0x10000f9, 0x30, 0x10000f9, 0x30, 0x10000f9, 0x30};
const s32 data_ov027_020ea524[14] = {0x10000f9, 0x2c,      0x10000f9, 0x2d,      0x10000f9, 0x2e,      0x10000f9,
                                     0x51,      0x10000f9, 0x50,      0x10000f9, 0x4f,      0x10000f9, 0x4e};

const s32 data_ov027_020ea464[4] = {0x10000f9, 0x2f, 0x10000f9, 0xf};
const s32 data_ov027_020ea494[12] = {0x100010b, 0x5e, 0x100010b, 0x59, 0x100010b, 0x11,
                                     0x100010b, 0x12, 0x100010b, 0x4d, 0x100010b, 0x38};
const s32 data_ov027_020ea4c4[12] = {0x10000f1, 1, 0x10000f1, 2, 0x10000f1, 3,
                                     0x10000f1, 4, 0x10000f1, 5, 0x10000f1, 6};
const s32 data_ov027_020ea4f4[12] = {0x10000f0, 1, 0x10000f0, 2, 0x10000f0, 3,
                                     0x10000f0, 4, 0x10000f0, 5, 0x10000f0, 6};
const s32 data_ov027_020ea594[25] = {0xd9d, 0xd9e, 0xd9f, 0xda0, 0xdf1, 0xdf2, 0xdf3, 0xdf4, 0xdd5,
                                     0xdd6, 0xdd7, 0xdd8, 0xdd9, 0xdda, 0xddb, 0xddc, 0xde1, 0xde2,
                                     0xde3, 0xde4, 0xd95, 0xd96, 0xd97, 0xd98, 0x31};

void UnkStruct_ov027_020e537c::func_ov027_020e7c50() {
    s32 v1;
    UnkStruct_ov027_020e3984 *v2;
    s32 v3;
    s32 v4;
    struct Unkov027_020e7c50Z *v6;
    UnkStruct_ov027_020e3984 *v5;
    s32 v7;
    s32 v8;
    UnkStruct_ov027_020e3984 *v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    struct Unkov027_020e7c50Z sp4;

    v1 = mUnk_00->func_ov027_020dafc0();
    v2 = (UnkStruct_ov027_020e3984 *) func_ov027_020e57d8((s32) this, 0xd9);
    v3 = 0;
    v5 = &mUnk_0c[0];
    for (v4 = 0; v4 < 4; v4++, v5++) {
        if (v5 != v2) {
            sp4.mUnk_00[v3] = v5;
            v3++;
        }
    }
    func_ov027_020e3e6c(v2, 0xa);
    func_ov027_020e3f70(v2);
    if (v1 != 0) {
        func_ov027_020e3f00(v2, 0xa, 0xa);
    } else {
        func_ov027_020e3f00(v2, 9, 0xa);
    }
    func_ov027_020e3e24(v2);
    v7 = 1;
    for (v8 = 0; v8 < 3; v8++) {
        v10 = (&sp4)->mUnk_00[v8];
        v11 = v10->func_ov027_020e3bec();
        if (v11 >= 0xa3 && v11 <= 0xa6) {
            func_ov027_020e3f70(v10);
            func_ov027_020e3f00(v10, v7, 0xa);
            if (v7 == 1) {
                v7 = 6;
            } else if (v7 == 6) {
                v7 = 3;
            }
        }
        func_ov027_020e3e24(v10);
    }
    v12 = sp4.mUnk_04;
    v13 = sp4.mUnk_08;
    func_ov027_020e3f70(sp4.mUnk_00[0]);
    func_ov027_020e3eb8(sp4.mUnk_00[0], 4);
    func_ov027_020e3de0(sp4.mUnk_00[0], 2, 4, 0);
    func_ov027_020e3f00(sp4.mUnk_00[0], 8, 0xa);
    func_ov027_020e3e24(sp4.mUnk_00[0]);
    func_ov027_020e3f70((void *) v12);
    func_ov027_020e3eb8((void *) v12, 1);
    v14 = mUnk_00->func_ov027_020db10c() != 0 ? 0 : 3;
    func_ov027_020e3de0((void *) v12, 3, 5, v14);
    if (v1 == 0) {
        v15 = 2;
        v16 = 0xa;
    } else {
        func_ov027_020e3f00((void *) v12, 9, 0xa);
        v15 = 7;
        v16 = 0xb;
    }
    func_ov027_020e3e24((void *) v12);
    v17 = mUnk_00->func_ov027_020db30c() != 0 ? 3 : 0;
    func_ov027_020e3de0(v2, 1, 6, v17);
    func_ov027_020e3e6c(v2, 0xa);
    func_ov027_020e3f90(v2);
    func_ov027_020e3e24(v2);
    func_ov027_020e3f70((void *) v13);
    func_ov027_020e3eb8((void *) v13, v15);
    func_ov027_020e3de0((void *) v13, 5, 7, 2);
    func_ov027_020e3f00((void *) v13, v16, 0xa);
    func_ov027_020e3e24((void *) v13);
    func_ov027_020e3ff8((void *) v13, 0);
}

void UnkStruct_ov027_020e537c::func_ov027_020e7ea8(s32 a1, s32 a2) {
    UnkStruct_ov027_020e3984 *v1;
    UnkStruct_ov027_020e3984 *v2;
    s32 v3;
    s32 v4;
    UnkStruct_ov027_020e3984 *v5;
    s32 v6;
    s32 v7;
    s32 v8;

    v1 = 0;
    if (a1 != 0xd9) {
        v1 = (UnkStruct_ov027_020e3984 *) func_ov027_020e57d8((s32) this, a1);
    }
    v2 = (UnkStruct_ov027_020e3984 *) func_ov027_020e57d8((s32) this, 0xd9);
    if (a2 != 0) {
        func_ov027_020e3f00(v2, 0, 0xa);
    }
    func_ov027_020e3e24(v2);
    if (a1 != 0xd9) {
        func_ov027_020e3ff8(v2, 0);
    }
    if (v1) {
        func_ov027_020e3f80((struct Unkov027_020e7710Z *) v1);
        func_ov027_020e3e6c(v1, 0xa);
        func_ov027_020e3f00(v1, 0xc, 0xa);
        func_ov027_020e3e24(v1);
        func_ov027_020e3ff8(v1, a1 + 4);
    }
    v3 = 0;
    v4 = 0;
    v5 = &mUnk_0c[0];
    do {
        if (v5 != v2 && v5 != v1) {
            func_ov027_020e3f70(v5);
            v6 = v5->func_ov027_020e3bec();
            if (v6 >= 0xa3 && v6 <= 0xa6) {
                v7 = func_ov027_020e3c40((struct Unkov027_020e3a00_4 *) v5);
                v8 = v3 != 0 ? 0 : 4;
                v3 = v3 == 0;
                func_ov027_020e3f00(v5, v7 - 8 + v8, 0xa);
            }
            func_ov027_020e3e24(v5);
        }
        v4++;
        v5++;
    } while (v4 < 4);
}

void UnkStruct_ov027_020e537c::func_ov027_020e7fe0(s32 a1, s32 *a2) {
    UnkStruct_ov027_020e3984 *v1;
    s32 v2;
    s32 v3;
    UnkStruct_ov027_020e3984 *v4;
    s32 v8;
    s32 v6;
    s32 v7;
    s32 v11;
    UnkStruct_ov027_020e3984 *v10;
    UnkStruct_ov027_020e3984 *sp0[3];

    v1 = (UnkStruct_ov027_020e3984 *) func_ov027_020e57d8((s32) this, 0xd9);
    v2 = 0;
    v3 = 0;
    v4 = &mUnk_0c[0];
    do {
        v3++;
        if (v4 != v1) {
            sp0[v2] = v4;
            v2++;
        }
        v4++;
    } while (v3 < 4);
    func_ov027_020e3eb8(v1, 4);
    func_ov027_020e3f00(v1, 8, 0xa);
    func_ov027_020e3e24(v1);
    func_ov027_020e3ff8(v1, 0xa1);
    v6 = 0;
    v8 = 9;
    for (v7 = 0; v7 < 3; v7++) {
        v10 = sp0[v7];
        v11 = a2[v7];
        func_ov027_020e3eb8(v10, 0xd);
        func_ov027_020e3f70(v10);
        if (v11 != 5) {
            func_ov027_020e3de0(v10, v11 + 0xa, v11 + 0xa3,
                                (mUnk_00->func_ov027_020db370(v11) != 0 ? 3 : 0));
            func_ov027_020e3e6c(v10, v6);
            func_ov027_020e3f00(v10, v8, 0xa);
            func_ov027_020e3e24(v10);
            if (v11 == (a1 - 0xab)) {
                func_ov027_020e3f90(v10);
            }
            v8++;
            v6 += 5;
        } else {
            func_ov027_020e3de0(v10, 1, v7 + 0xda, 0);
            func_ov027_020e3e24(v10);
        }
    }
}

void UnkStruct_ov027_020e537c::func_ov027_020e812c() {
    s32 v1;
    s32 v2;
    void *v3;
    void *v4;
    void *v5;
    struct Unkov027_020e7710Z *v6;
    s32 v7;

    v1 = ((CRangerNetScene *) (*((s32 *) this)))->func_ov027_020dafc0();
    v2 = ((CRangerNetScene *) (*((s32 *) this)))->func_ov027_020db22c();
    v3 = func_ov027_020e57d8((s32) this, 4);
    v4 = func_ov027_020e57d8((s32) this, 5);
    v5 = func_ov027_020e57d8((s32) this, 6);
    v6 = (struct Unkov027_020e7710Z *) func_ov027_020e57d8((s32) (this), 7);
    func_ov027_020e3f70(v3);
    func_ov027_020e3f00(v3, 0, 0xa);
    func_ov027_020e3e24(v3);
    v7 = 5;
    if (v1 != 0) {
        func_ov027_020e3f70(v4);
        func_ov027_020e3f00(v4, v7, 0xa);
        v7 = 2;
    }
    func_ov027_020e3e24(v4);
    if (v2 != 0) {
        func_ov027_020e3f70(v5);
        func_ov027_020e3f00(v5, v7, 0xa);
    }
    func_ov027_020e3e24(v5);
    func_ov027_020e3f80(v6);
    func_ov027_020e3e24(v6);
    func_ov027_020e3e6c(v6, 0x1e);
    func_ov027_020e3f00(v6, 0xc, 0xa);
    func_ov027_020e3ff8(v6, 0xd5);
}

void UnkStruct_ov027_020e537c::func_ov027_020e8240() {
    s32 v2;
    s32 v1;

    v1 = (s32) this + 0xc;
    v2 = 0;
    do {
        func_ov027_020e4040((struct Unkov027_020e42c0Z *) v1);
        v2++;
        v1 += 0x54;
    } while (v2 < 4);
}

UnkStruct_ov027_020e8268 *UnkStruct_ov027_020e8268::func_ov027_020e8268() {
    mUnk_00 = 4;
    mUnk_04 = 0;
    mUnk_08 = 0;
    mUnk_0c = 0;
    mUnk_10 = 0;
    mUnk_14 = 0xd9;
    return this;
}

void func_ov027_020e8290(void *a0) {}

void UnkStruct_ov027_020e8268::func_ov027_020e8294(void *a1, s32 a2, s32 a3) {
    UnkStruct_ov027_020e8268 *o = this;

    o->mUnk_08 = (struct Unk02062598 *) a1;
    o->mUnk_0c = (class UnkStruct_02016094 *) a2;
    o->mUnk_10 = (struct Unk020b617c *) a3;
    (o->mUnk_0c)->func_02016dfc(0, 0x23, 1);
    func_ov027_020e839c();
}

extern const s32 data_ov027_020ea464[];

void UnkStruct_ov027_020e8268::func_ov027_020e82c8(s32 a1, s32 a2, s32 a3) {
    mUnk_0c->func_02016d6c(0, 0x23, 1);
    mUnk_0c->func_02016c84(0, 0x23, 0xa);
    mUnk_0c->func_02016878(0, 0x1a, 0);
    mUnk_0c
        ->func_02016750(
            0, 0x1a,
            ((((UnkStruct_020aa770 *) mUnk_10)
                                    ->func_0200918c(data_ov027_020ea464[a1 << 1], data_ov027_020ea464[(a1 << 1) + 1]))),
            0x5c, 0, 1, 1, 0);
    mUnk_14 = a2;
    if (a3 != 0) {
        mUnk_0c->func_02016d6c(0, 0x24, 1);
    }
    mUnk_00 = 0;
}

void UnkStruct_ov027_020e8268::func_ov027_020e839c() {
    UnkStruct_ov027_020e8268 *o = this;

    (o->mUnk_0c)->func_02016d6c(0, 0x23, 0);
    (o->mUnk_0c)->func_02016c84(0, 0x23, 0xa);
    (o->mUnk_0c)->func_02016878(0, 0x1a, 0);
    (o->mUnk_0c)->func_02016d6c(0, 0x24, 0);
    o->mUnk_00 = 2;
}

s32 func_ov027_020e8400(s32 *a0) {
    return *a0 != 2;
}

s32 UnkStruct_ov027_020e8268::func_ov027_020e8414(s32 a1) {
    s32 v1;

    if (func_ov027_020e8400((s32 *) this) == 0) {
        return 0;
    }
    v1 = 1;
    switch (a1) {
        case 0x23:
            ((CRangerNetScene *) mUnk_08)->func_ov027_020de150(5);
            ((CRangerNetScene *) mUnk_08)->func_ov027_020db608(v1, 0);
            mUnk_0c->func_02016c84(0, 0x23, 0xb);
            mUnk_04 = 0;
            mUnk_00 = v1;
            break;
        default:
            v1 = 0;
            break;
    }
    return v1;
}

void UnkStruct_ov027_020e8268::func_ov027_020e848c() {
    s32 v1;
    s32 v2;

    v1 = mUnk_00;
    if (v1 == 0) {
        return;
    }
    switch (v1) {
        case 1:
            v2 = mUnk_04;
            if (v2 < 0x1e) {
                mUnk_04 = v2 + 1;
                return;
            }
            ((CRangerNetScene *) mUnk_08)->func_ov027_020db608(mUnk_14, 0);
            func_ov027_020e839c();
            break;
        case 2:
            break;
    }
}

UnkStruct_ov027_020e84e0 *UnkStruct_ov027_020e84e0::func_ov027_020e84e0() {
    mUnk_00 = 0;
    mUnk_04 = 0;
    mUnk_08 = 0;
    return this;
}

void func_ov027_020e84f4(void *a0) {}

void UnkStruct_ov027_020e84e0::func_ov027_020e84f8(s32 a1, s32 a2) {
    mUnk_00 = (UnkStruct_02016094 *) a1;
    mUnk_04 = (Unk020b617c *) a2;
    G2x_SetBlendAlpha_(&reg_G2S_DB_BLDCNT, 6, 8, 4, 0xc);
    mUnk_08 = (UnkStruct_0200ab40 *) (s32) (mUnk_00)
                  ->func_02018cb0(1, 0xd96, 0xd95, 0xd97, 0xd98, 1, 1);
    mUnk_00->func_02016f68(1, 1, mUnk_08, 0);
    func_ov027_020e8c50(0);
}

void UnkStruct_ov027_020e84e0::func_ov027_020e8588() {
    func_ov027_020e8c50(0);
}

extern const s32 data_ov027_020ea494[];
extern const s32 data_ov027_020ea4c4[];
extern const s32 data_ov027_020ea4f4[];
extern const s32 data_ov027_020ea594[];

void UnkStruct_ov027_020e84e0::func_ov027_020e8598(s32 a1) {
    s32 v1;

    func_ov027_020e8c50(3);
    mUnk_00->func_02016878(1, 0, 0);
    v1 = (a1 << 1) + 1;
    mUnk_00
        ->func_02016750(1, 0,
                        (((UnkStruct_020aa770 *) mUnk_04)
                                      ->func_0200918c(data_ov027_020ea4c4[a1 << 1], data_ov027_020ea4c4[v1])),
                        0x70, 1, 3, 1, 0);
    ((UnkStruct_02016094 *) mUnk_00)
        ->func_02019218(1, mUnk_08, data_ov027_020ea594[(a1 << 2) + 1], data_ov027_020ea594[a1 << 2],
                        data_ov027_020ea594[(a1 << 2) + 2], data_ov027_020ea594[(a1 << 2) + 3], 1);
    mUnk_00
        ->func_02016750(1, 0,
                        (((UnkStruct_020aa770 *) mUnk_04)
                                      ->func_0200918c(data_ov027_020ea494[a1 << 1], data_ov027_020ea494[v1])),
                        0x80, 0x21, 1, 1, 0);
    mUnk_00
        ->func_02016750(1, 0,
                        (((UnkStruct_020aa770 *) mUnk_04)
                                      ->func_0200918c(data_ov027_020ea4f4[a1 << 1], data_ov027_020ea4f4[v1])),
                        8, 0x46, 1, 0, 0);
}

void UnkStruct_ov027_020e84e0::func_ov027_020e86f4(s32 a1) {
    func_ov027_020e8c50(1);
    mUnk_00->func_02016878(1, 0, 0);
    mUnk_00
        ->func_02016750(
            1, 0,
            (((UnkStruct_020aa770 *) mUnk_04)
                          ->func_0200918c(data_ov027_020ea524[a1 << 1], data_ov027_020ea524[(a1 << 1) + 1])),
            8, 0x10, 1, 0, 0);
}

void UnkStruct_ov027_020e84e0::func_ov027_020e8778(s32 a1) {
    func_ov027_020e8c50(1);
    mUnk_00->func_02016878(1, 0, 0);
    mUnk_00
        ->func_02016750(1, 0, ((UnkStruct_020aa770 *) mUnk_04)->func_0200918c(0x10000f9, 0xc), 8, 4, 3, 0, 0);
    mUnk_00
        ->func_02016750(
            1, 0,
            (((UnkStruct_020aa770 *) mUnk_04)
                          ->func_0200918c(data_ov027_020ea474[a1 << 1], data_ov027_020ea474[(a1 << 1) + 1])),
            8, 0x14, 1, 0, 0);
}

const s32 data_ov027_020ea5f8[147] = {
    0x4e20, 0x4e84, 0x17, 0x4e86, 0x4e8b,  0x17, 0x4e8d,  0x4e8d,  0x17, 0x4e8f,  0x5207,  0x17, 0xcb24, 0xcb29, 0x17,
    0xcb2d, 0xcb83, 0x17, 0xcb88, 0xcb8d,  0x17, 0xcb91,  0xcbe7,  0x17, 0xcbec,  0xcbf1,  0x17, 0xcbf5, 0xcc4b, 0x17,
    0xcc4c, 0xccaf, 0x17, 0xcf08, 0xcf6b,  0x17, 0xcf6c,  0xcfcf,  0x17, 0xcfd0,  0xd033,  0x17, 0x4e85, 0x4e85, 0x18,
    0x59d8, 0x5dbf, 0x18, 0x4e8c, 0x4e8c,  0x19, 0x4e8e,  0x4e8e,  0x1a, 0xc350,  0xc3b3,  0x1b, 0xc738, 0xc79b, 0x1c,
    0xc79c, 0xc79e, 0x1c, 0xc7a0, 0xc7ff,  0x1c, 0xc864,  0xc8c7,  0x1c, 0xc79f,  0xc79f,  0x1d, 0xc800, 0xc863, 0x1e,
    0xcb20, 0xcb23, 0x1f, 0xcb2a, 0xcb2c,  0x1f, 0xcb84,  0xcb87,  0x1f, 0xcb8e,  0xcb90,  0x1f, 0xcbe8, 0xcbeb, 0x1f,
    0xcbf2, 0xcbf4, 0x1f, 0xccb0, 0xccb3,  0x1f, 0xccba,  0xccbc,  0x1f, 0xcd14,  0xcd17,  0x1f, 0xcd1e, 0xcd20, 0x1f,
    0xcddc, 0xcddf, 0x1f, 0xcde6, 0xcde8,  0x1f, 0x5dc0,  0x61a7,  0x20, 0x61a8,  0x658f,  0x20, 0x7918, 0x7cff, 0x21,
    0xd2f0, 0xd6d7, 0x20, 0xea60, 0x13a2d, 0x20, 0x13a31, 0x1869f, 0x20, 0x5dc0,  0x61a7,  0x22, 0x61a8, 0x658f, 0x22,
    0x7918, 0x7cff, 0x22, 0xd2f0, 0xd6d7,  0x22, 0xea60,  0x13a2d, 0x22, 0x13a31, 0x1869f, 0x22};

const s32 data_ov027_020ea55c[14] = {0x10000f9, 0x36,      0x10000f9, 0x37,      0x10000f9, 0x38,      0x10000f9,
                                     0x58,      0x10000f9, 0x57,      0x10000f9, 0x56,      0x10000f9, 0x55};

void UnkStruct_ov027_020e84e0::func_ov027_020e8844(s32 a1) {
    class UnkStruct_020aa770 *v1;

    func_ov027_020e8c50(1);
    mUnk_00->func_02016878(1, 0, 0);
    mUnk_00
        ->func_02016750(1, 0, ((UnkStruct_020aa770 *) mUnk_04)->func_0200918c(0x10000f9, 0xc), 0x70, 4, 3, 1,
                        0);
    mUnk_00
        ->func_02016750(
            1, 0,
            (((UnkStruct_020aa770 *) mUnk_04)
                          ->func_0200918c(data_ov027_020ea55c[a1 << 1], data_ov027_020ea55c[(a1 << 1) + 1])),
            8, 0x14, 1, 0, 0);
    ((UnkStruct_020aa770 *) mUnk_04)->func_0200918c(0x10000f9, 0x4a);
    ((UnkStruct_020aa770 *) mUnk_04)->func_0200918c(0x10000f9, 0x3c);
    v1 = (UnkStruct_020aa770 *) mUnk_04;
    if (a1 == 0) {
        v1->func_0200918c(0x10000f9, 0x3b);
        return;
    }
    v1->func_0200918c(0x10000f9, 0x3d);
}

void UnkStruct_ov027_020e84e0::func_ov027_020e8958(s32 a1, s32 a2, s32 a3) {
    s32 v1;
    u8 b20[100];

    v1 = func_ov027_020e8a70(a1);
    OS_SPrintf((char *) b20, (const char *) "%s %04d%s%04d",
               ((UnkStruct_020aa770 *) mUnk_04)->func_0200918c(0x10000f9, 0x3b), a2, "-", a3);
    mUnk_00->func_02016750(1, 0, b20, 8, v1 + 0x10, 1, 0, 0);
    func_ov027_020e8b88();
}

void UnkStruct_ov027_020e84e0::func_ov027_020e89ec(s32 a1, char *ba2) {
    s32 a2 = (s32) ba2;
    s32 v1;
    u8 b20[100];

    v1 = (this)->func_ov027_020e8a70(a1);
    OS_SPrintf((char *) b20, (const char *) "%s %s",
               ((UnkStruct_020aa770 *) mUnk_04)->func_0200918c(0x10000f9, 0x3d), a2);
    mUnk_00->func_02016750(1, 0, b20, 8, v1 + 0x10, 1, 0, 0);
    (this)->func_ov027_020e8b88();
}

s32 UnkStruct_ov027_020e84e0::func_ov027_020e8a70(s32 a1) {
    u8 b20[52];

    func_ov027_020e8c50(2);
    mUnk_00->func_02016878(1, 0, 0);
    mUnk_00
        ->func_02016750(1, 0, ((UnkStruct_020aa770 *) mUnk_04)->func_0200918c(0x10000f9, 0x39), 0x70, 4, 3, 1,
                        0);
    mUnk_00
        ->func_02016750(1, 0, ((UnkStruct_020aa770 *) mUnk_04)->func_0200918c(0x10000f9, 0x3a), 8, 0x24, 1, 0,
                        0);
    OS_SPrintf((char *) b20, (const char *) "%s %05d",
               ((UnkStruct_020aa770 *) mUnk_04)->func_0200918c(0x10000f9, 0x3c), a1);
    mUnk_00->func_02016750(1, 0, b20, 8, 0x34, 1, 0, 0);
    return 0x34;
}

void UnkStruct_ov027_020e84e0::func_ov027_020e8b88() {
    u8 sp14[32];

    mUnk_00
        ->func_02016750(1, 0, (void *) (s32) ((UnkStruct_020aa770 *) mUnk_04)->func_0200918c(0x10000f9, 0x4c), 0x70,
                        0x64, 3, 1, 0);
    OS_SPrintf((char *) sp14, (const char *) "%s %s",
               ((UnkStruct_020aa770 *) mUnk_04)->func_0200918c(0x10000f9, 0x3d),
               data_020bd32c.func_0205c3a4_inline()->mUnk_04);
    mUnk_00->func_02016750(1, 0, sp14, 8, 0x84, 1, 0, 0);
}

void UnkStruct_ov027_020e84e0::func_ov027_020e8c50(s32 a1) {
    switch (a1) {
        case 0:
            GXS_SetVisiblePlane(0x8);
            ((this)->mUnk_00)->func_02016fb8(1, 1, 0);
            break;
        case 1:
            GXS_SetVisiblePlane(0x1c);
            ((this)->mUnk_00)->func_02016900(1, 1);
            ((this)->mUnk_00)->func_02016fb8(1, 1, 0);
            break;
        case 2:
            GXS_SetVisiblePlane(0x1c);
            ((this)->mUnk_00)->func_02016900(1, 0);
            ((this)->mUnk_00)->func_02016fb8(1, 1, 0);
            break;
        case 3:
            GXS_SetVisiblePlane(0x1a);
            ((this)->mUnk_00)->func_02016fb8(1, 1, 1);
            break;
    }
}

s32 func_ov027_020e8d48(s32 a0, s32 a1) {
    s32 v1;
    s32 v2;
    s32 v3;

    if (a1 != 0) {
        v1 = 0x30;
        v2 = 0x90;
        do {
            if (a0 >= data_ov027_020ea5f8[v2] && a0 <= data_ov027_020ea5f8[v2 + 1]) {
                return data_ov027_020ea5f8[v2 + 2];
            }
            v2 -= 3;
            v1--;
        } while (v1 >= 0);
        return 0x22;
    }
    v3 = 0;
    v2 = 0;
    do {
        if (a0 >= data_ov027_020ea5f8[v2] && a0 <= data_ov027_020ea5f8[v2 + 1]) {
            return data_ov027_020ea5f8[v2 + 2];
        }
        v2 += 3;
        v3++;
    } while (v3 < 0x31);
    return 0x20;
}

extern s32 data_ov027_020eac38;
s32 func_ov027_020e940c(...);
s32 func_ov027_020e9dc0(...);
s32 func_ov027_020e9e30(...);
