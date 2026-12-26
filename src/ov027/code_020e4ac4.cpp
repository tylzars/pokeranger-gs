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

void func_ov027_020e4ac4(struct Unkov027_020dec64 *a0, struct Unkov027_020e1298 a1, struct Unkov027_020e12dc a2,
                         struct Unkov027_020e12dc a3, struct Unkov027_020dfe50C a4) {
    u32 v1 = func_ov027_020e03e4_inline2(a2, a3);

    if (v1 == 0) {
        return;
    }
    u32 v2 = func_ov027_020e03e4_inline3(a1.mUnk_00, a0->mUnk_00 + a0->mUnk_04, a0->mUnk_0c);
    u32 v3 = a0->func_ov027_020dec64_inline5();
    if (v1 <= v3 && a0->mUnk_08 <= v3 - v1) {
        Unkov027_020e1298 v4(a0->mUnk_00 + a0->mUnk_04, *a0);
        u32 v5 = a0->mUnk_08 - v2;
        if (v2 < v5) {
            Unkov027_020e1298 v6 = v4;
            v4.func_ov027_020e1298(-v1);
            a0->mUnk_04 = v4.mUnk_00 - a0->mUnk_00;
            a0->mUnk_08 += v1;
            if (v2 != 0) {
                v4 = func_ov027_020e0ce8(v6, v6.func_ov027_020e1298_inline4(v2), v4);
            }
        } else {
            a0->mUnk_08 += v1;
            v4 = a0->func_ov027_020dec64_inline4();
            if (v5 != 0) {
                v4 = func_ov027_020e0b54(v4.func_ov027_020e1298_inline4(-(v1 + v5)),
                                         v4.func_ov027_020e1298_inline4(-v1), v4);
            }
            v4.func_ov027_020e1298(-v1);
        }
        func_ov027_020e5064(a2, a3, v4);
    } else {
        Unkov027_020e03e4 v4(&a0->mUnk_0c);
        u32 v5 = func_ov027_020e02bc(a0, v1);
        func_ov027_020e0fc8(&v4, v5, Unkov027_020dfe50C(Unkov027_020dfe50C()));
        s32 **v6 = v4.mUnk_00 + v2;
        v4.mUnk_04 = v2;
        for (; v1 != 0; --v1, ++v6, ++v4.mUnk_08, a2.mUnk_00.func_ov027_020e1298_inline()) {
            s32 *v7 = func_ov027_020e0984_inline3(*a2.mUnk_00.mUnk_00);
            if (v6 != 0) {
                *v6 = v7;
            }
        }
        func_ov027_020e1154_inline(&v4, a1, a0->func_ov027_020dec64_inline4());
        func_ov027_020e1048_inline(&v4, a0->func_ov027_020dec64_inline3(), a1);
        func_ov027_020e03e4_inline4(a0);
        a0->func_ov027_020dec64_inline14(v4);
        func_ov027_020e0f84(&v4);
    }
}

struct Unkov027_020e1298 func_ov027_020e5064(struct Unkov027_020e12dc a1, struct Unkov027_020e12dc a2,
                                             struct Unkov027_020e1298 a3) {
    if (a1.mUnk_00.mUnk_00 != a2.mUnk_00.mUnk_00) {
        s32 v1 = a2.mUnk_00.func_ov027_020e12dc(a1.mUnk_00);
        while (TRUE) {
            s32 v2 = func_ov027_020e0ce8_inline(v1, a3.mUnk_0c - a3.mUnk_00);
            Unkov027_020e12dc v3 = a1.func_ov027_020e12dc_inline2(v2);
            func_ov027_020e0984_inline(a1, v3, a3.mUnk_00);
            v1 -= v2;
            a3.func_ov027_020e1298_inline2(v2);
            if (v1 == 0) {
                break;
            }
            a1 = v3;
        }
    }
    return a3;
}

struct Unkov027_020dfe50 *func_ov027_020e5234(struct Unkov027_020dfe50 *a0) {
    a0->func_ov027_020dfe50_inline2(Unkov027_020dfe50C());
    if (a0->mUnk_08.mUnk_08 != 0) {
        Unkov027_020e1298 v1 = a0->mUnk_08.func_ov027_020dec64_inline4();
        Unkov027_020e1298 v2 = a0->mUnk_08.func_ov027_020dec64_inline3();
        for (; v2.mUnk_00 != v1.mUnk_00; v2.func_ov027_020e1298_inline()) {
            if (*v2.mUnk_00 != 0) {
                FreeObject(*v2.mUnk_00);
            }
        }
    }
    func_ov027_020e1254(&a0->mUnk_08);
    return a0;
}

struct Unkov027_020e4408Y Unkov027_020dfe50::func_ov027_020e52d0(u32 a1) {
    a1 += mUnk_00;
    Unkov027_020e1298 v1 = mUnk_08.func_ov027_020dec64_inline3().func_ov027_020e1298_inline5(a1 / 0x33);
    Unkov027_020e1298 v2 = v1;
    Unkov027_020e4408Z *v3 = mUnk_08.mUnk_08 == 0 ? 0 : (Unkov027_020e4408Z *) *v2.mUnk_00;
    return Unkov027_020e4408Y(v2, v3 + a1 % 0x33);
}

UnkStruct_ov027_020e537c::UnkStruct_ov027_020e537c() : mUnk_00(0), mUnk_04(0), mUnk_08(0) {}

UnkStruct_ov027_020e537c::~UnkStruct_ov027_020e537c() {}

void func_ov027_020e53f0(struct Unkov027_020e537c *a0, CRangerNetScene *a1, s32 a2, s32 a3) {
    s32 v2;

    a0->mUnk_00 = a1;
    a0->mUnk_04 = a2;
    a0->mUnk_08 = a3;
    for (v2 = 0; v2 < 4; v2++) {
        func_ov027_020e3a00((struct Unkov027_020e3a00_4 *) ((s32) a0 + 0xc + v2 * 0x54),
                            (struct Unk02062598_3 *) a0->mUnk_00, (Unk02016900 *) a0->mUnk_04,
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

    v2 = (s32) (s32) this + 0xc;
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
    ks = (s32) (s32) this;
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
