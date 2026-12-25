#include "main/code_0205ea50.h"
#include "main/code_0205f88c.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_020023ac.h"
#include "main/code_02003060.h"
#include "main/code_02003ca0.h"
#include "main/code_02008470.h"
#include "main/code_02022580.h"
#include "main/code_02041f14.h"
#include "main/code_0205341c.h"
#include "main/code_02055f40.h"
#include "main/code_0205b768.h"
#include "main/code_0205c43c.h"
#include "main/code_0205d0e8.h"

void func_0205eaa0(Unk020bd32c *a0, s32 a1) {
    func_0205bd10_inline()->mUnk_1dc8 = func_02003234(-1);
    func_0205bd10_inline()->mUnk_34 = a1 ^ func_0205bd10_inline()->mUnk_1dc8;
}

void func_0205eaf0(Unk020bd32c *a0, s32 a1) {
    func_0205bd10_inline()->mUnk_1dee = func_02003234(0xff);
    func_0205bd10_inline()->mUnk_3c = a1 ^ func_0205bd10_inline()->mUnk_1dee;
}

static inline struct Unk020bd358A *func_0205eb90_inline(void) {
    return (struct Unk020bd358A *) &data_020bd358.mUnk_00[data_020bd358.mUnk_04];
}

static inline void func_0205ec58_inline(u16 a0) {
    struct Unk020bd358A *v1;

    v1 = func_0205eb90_inline();
    v1->mUnk_02 = v1->mUnk_02 | a0 << 7;
}

static inline void func_0205ee54_inline(void) {
    struct Unk020bd358A *v1;
    s32 v2;

    v1 = func_0205eb90_inline();
    v2 = v1->mUnk_02;
    v1->mUnk_02 = v2 & ~0x180;
    func_0205ec58_inline(((v2 >> 7) & 3) + 1 & 3);
}

void func_0205ea50(s32 a0, s32 a1) {
    func_0205bd10_inline()->mUnk_1dbc = func_02003234(-1);
    func_0205bd10_inline()->mUnk_1af4 = a1 ^ func_0205bd10_inline()->mUnk_1dbc;
}

s32 func_0205eb40(Unk020bd32c *a0) {
    return 1;
}

void func_0205eb48(Unk020bd32c *a0) {}

void func_0205eb4c(void) {}

void func_0205eb50(void) {
    data_020bd358.mUnk_00 = (struct Unk0205ec58 *) func_020010ec(0x88, 4);
    data_020bd358.mUnk_04 = ~func_02003234(0x20) & 0x1f;
}

void func_0205eb88(void) {}

void func_0205eb8c(void) {}

s32 func_0205eb90(void) {
    struct Unk020bd358A *v1;

    v1 = func_0205eb90_inline();
    return v1->mUnk_00 == 0x8c2d && v1->mUnk_06 == 0xa14b;
}

void func_0205ebd4(struct Unk0205ebd4 *a0) {
    a0->mUnk_04 = ~(func_02003234(0x20) & 0x1f) & 0x1f;
    func_0205eb90_inline()->mUnk_00 = 0x8c2d;
    func_0205eb90_inline()->mUnk_06 = 0xa14b;
    func_0205eb90_inline()->mUnk_02 = 0x180;
    func_0205eb90_inline()->mUnk_04 = 0;
}

// non-matching: regs: 5 words differ (first +0x130)
void func_0205ec58(struct Unk0205ebd4 *a0, s32 a1, s32 a2) {
    struct Unk020bd358A *v1;
    struct Unk020bd358A *v2;
    struct Unk020bd358A *v3;

    if (func_0205eb90() == 0) {
        func_0205ebd4(a0);
    }
    if (a1 >= 0 && a1 < 7) {
        if (a2 != 0) {
            switch (a1) {
                case 3:
                case 4:
                case 5:
                case 6:
                    v1 = func_0205eb90_inline();
                    v1->mUnk_02 = v1->mUnk_02 & ~0x78;
                    func_0205ee54(a0, 3, 0);
                    func_0205ee54(a0, 4, 0);
                    func_0205ee54(a0, 5, 0);
                    func_0205ee54(a0, 6, 0);
                    break;
            }
            v2 = func_0205eb90_inline();
            v2->mUnk_02 = v2->mUnk_02 | (1 << a1);
        } else {
            v3 = func_0205eb90_inline();
            v3->mUnk_02 = v3->mUnk_02 & ~(1 << a1);
        }
    }
    func_0205ee54_inline();
}

s32 func_0205edb0(void *a0, s32 a1) {
    s32 v4;

    if (func_0205eb90() == 0) {
        func_0205ebd4((struct Unk0205ebd4 *) a0);
    }
    func_0205ee54_inline();
    if (a1 >= 0 && a1 < 7) {
        v4 = 1;
        if ((func_0205eb90_inline()->mUnk_02 & (v4 << a1)) == 0) {
            v4 = 0;
        }
        return v4;
    }
    return 0;
}

// non-matching: regs: 5 words differ (first +0xb4)
void func_0205ee54(struct Unk0205ebd4 *a0, s32 a1, s32 a2) {
    struct Unk020bd358A *v1;
    struct Unk020bd358A *v2;

    if (func_0205eb90() == 0) {
        func_0205ebd4(a0);
    }
    if (a1 >= 0 && a1 < 7) {
        if (a2 != 0) {
            v1 = func_0205eb90_inline();
            v1->mUnk_02 = v1->mUnk_02 | (1 << a1 + 9);
        } else {
            v2 = func_0205eb90_inline();
            v2->mUnk_02 = v2->mUnk_02 & ~(1 << a1 + 9);
        }
    }
    func_0205ee54_inline();
}

s32 func_0205ef30(void *a0, s32 a1) {
    s32 v4;

    if (func_0205eb90() == 0) {
        func_0205ebd4((struct Unk0205ebd4 *) a0);
    }
    func_0205ee54_inline();
    if (a1 >= 0 && a1 < 7) {
        v4 = 1;
        if ((func_0205eb90_inline()->mUnk_02 & (v4 << a1 + 9)) == 0) {
            v4 = 0;
        }
        return v4;
    }
    return 0;
}

void func_0205efd8(void *a0, s32 a1, s32 a2) {
    if (func_0205eb90() == 0) {
        func_0205ebd4((struct Unk0205ebd4 *) a0);
    }
    if (a1 >= 0 && a1 < 7) {
        if (a2 != 0) {
            func_0205eb90_inline()->mUnk_04 |= 1 << a1 + 8;
        } else {
            func_0205eb90_inline()->mUnk_04 &= ~(1 << a1 + 8);
        }
    }
}

s32 func_0205f06c(void *a0, s32 a1) {
    s32 v1;

    if (func_0205eb90() == 0) {
        func_0205ebd4((struct Unk0205ebd4 *) a0);
    }
    if (a1 >= 0 && a1 < 7) {
        v1 = 1;
        if ((func_0205eb90_inline()->mUnk_04 & (v1 << a1 + 8)) == 0) {
            v1 = 0;
        }
        return v1;
    }
    return 0;
}

// non-matching: frame, pool, regs, order: 28 words differ (first +0x0)
void func_0205f0d0(u8 *a0) {
    s32 v2;

    v2 = data_020aa2d4->mUnk_08;
    func_02002960((struct Unk02002960Z *) data_020aa2d4, 0, data_020a88a0, 0x23, data_020a8898);
    func_0205f224(&data_020bd37c);
    func_0205f228(&data_020bd37c, 0x9b0);
    func_0205f27c(&data_020bd3a4);
    func_0205f280(&data_020bd3a4, 0x9af);
    func_0205f2d4(&data_020bd3cc);
    func_0205f2d8(&data_020bd3cc, 0x9b1);
    func_0205f32c(data_020bd3f4);
    func_0205f330(data_020bd3f4, 0x9b3);
    func_0205f384(data_020bd41c);
    func_0205f390(data_020bd41c, 0x9b4);
    func_02056734(&data_020bd2c4);
    func_02056738(&data_020bd2c4);
    func_0205f4d0((s32) &data_020bd494);
    func_0205f4e0((s32) &data_020bd494);
    func_0205f540(&data_020bd4c0);
    func_0205f544(&data_020bd4c0, 0x9b8);
    func_0205f5f0(data_020bd4e8);
    func_0205f600(data_020bd4e8, 0x9b9);
    ((UnkStruct_0203f3b8 *) (&data_020b7954))->func_0203f420();
    func_02002960((struct Unk02002960Z *) data_020aa2d4, v2, data_020a88a0, 0x4b, data_020a8898);
}

void func_0205f224(UnkStruct_020bd37c *a0) {}

void func_0205f228(UnkStruct_020bd37c *a0, s32 a1) {
    data_020aa2d4->func_v0(a0, a1, 0, 0);
}

void *func_0205f25c(void *a0, s32 a1) {
    return func_02022754((struct Unk0202272c *) a0, a1);
}

void **func_0205f268(void **a0) {
    func_02002128(a0);
    return a0;
}

void func_0205f27c(void *a0) {}

void func_0205f280(void *a0, s32 a1) {
    data_020aa2d4->func_v0(a0, a1, 0, 0);
}

struct Unk0205f2b4 *func_0205f2b4(void *a0, s32 a1) {
    return (struct Unk0205f2b4 *) func_02022754((struct Unk0202272c *) a0, a1);
}

void **func_0205f2c0(void **a0) {
    func_02002128(a0);
    return a0;
}

void func_0205f2d4(void *a0) {}

void func_0205f2d8(void *a0, s32 a1) {
    data_020aa2d4->func_v0(a0, a1, 0, 0);
}

s32 *func_0205f30c(void *a0, s32 a1) {
    return (s32 *) func_02022754((struct Unk0202272c *) a0, a1);
}

void **func_0205f318(void **a0) {
    func_02002128(a0);
    return a0;
}

void func_0205f32c(u8 *a0) {}

void func_0205f330(u8 *a0, s32 a1) {
    data_020aa2d4->func_v0(a0, a1, 0, 0);
}

struct Unk0205f364 *func_0205f364(void *a0, s32 a1) {
    return (struct Unk0205f364 *) func_02022754((struct Unk0202272c *) a0, a1);
}

void **func_0205f370(void **a0) {
    func_02002128(a0);
    return a0;
}

void func_0205f384(void *a0) {
    func_02002150((struct Unk02002150Z *) a0);
}

void func_0205f390(u8 *a0, s32 a1) {
    data_020aa2d4->func_v0(a0, a1, 0, 0);
}

struct Unkov003_020e2fa4X *func_0205f3c4(void *a0, s32 a1) {
    return (struct Unkov003_020e2fa4X *) func_02022754((struct Unk0202272c *) a0, a1);
}

void **func_0205f3d0(void **a0) {
    func_02002128(a0);
    return a0;
}

struct Unk020a88c0 *func_0205f3e4(u32 a0) {
    return a0 < 0x3c ? &data_020a88c0[a0] : 0;
}

s32 func_0205f3fc(s32 a0) {
    return data_020a8c80[a0];
}

void func_0205f40c(u8 *a0) {}

void func_0205f410(void *a0) {
    func_02002150((struct Unk02002150Z *) a0);
}

void func_0205f41c(u8 *a0, s32 a1) {
    data_020aa2d4->func_v0(a0, a1, 0, 0);
}

void *func_0205f450(void *a0, s32 a1) {
    return func_02022754((struct Unk0202272c *) a0, a1);
}

void **func_0205f45c(void **a0) {
    func_02002128(a0);
    return a0;
}

void func_0205f470(void *a0) {
    func_02002150((struct Unk02002150Z *) a0);
}

void func_0205f47c(u8 *a0, s32 a1) {
    data_020aa2d4->func_v0(a0, a1, 0, 0);
}

struct Unk0205f4b0 *func_0205f4b0(void *a0, s32 a1) {
    return (struct Unk0205f4b0 *) func_02022754((struct Unk0202272c *) a0, a1);
}

void **func_0205f4bc(void **a0) {
    func_02002128(a0);
    return a0;
}

void func_0205f4d0(s32 a0) {
    func_02002150((struct Unk02002150Z *) (a0 + 4));
}

void func_0205f4e0(s32 a0) {
    data_020aa2d4->func_v0((void *) (a0 + 4), 0x2539, 0, 0);
}

void *func_0205f518(s32 a0, s32 a1) {
    return func_02022754((struct Unk0202272c *) (a0 + 4), a1);
}

s32 func_0205f528(s32 a0) {
    func_02002128((void **) (a0 + 4));
    return a0;
}

void func_0205f540(UnkStruct_020bd4c0 *a0) {}

void func_0205f544(UnkStruct_020bd4c0 *a0, s32 a1) {
    data_020aa2d4->func_v0(a0, a1, 0, 0);
}

void *func_0205f578(struct Unk0202272c *a0, s32 a1) {
    return func_02022754(a0, a1);
}

s32 func_0205f584(void *a0, s32 a1) {
    s32 v1;
    s32 v2;

    v1 = -1;
    for (v2 = 0; v2 < func_0202272c((struct Unk0202272c *) a0); v2++) {
        if (a1 == *(s32 *) func_0205f578((struct Unk0202272c *) a0, v2)) {
            v1 = v2;
            break;
        }
    }
    return v1;
}

void **func_0205f5dc(void **a0) {
    func_02002128(a0);
    return a0;
}

void func_0205f5f0(u8 *a0) {}

void func_0205f5f4(void *a0) {
    func_02002150((struct Unk02002150Z *) a0);
}

void func_0205f600(u8 *a0, s32 a1) {
    data_020aa2d4->func_v0(a0, a1, 0, 0);
}

struct Unk0205f634 *func_0205f634(struct Unk0202272c *a0, s32 a1) {
    return (struct Unk0205f634 *) func_02022754(a0, a1);
}

s32 func_0205f640(u8 *a0, s32 a1) {
    struct Unk0205f634 *v1;

    v1 = func_0205f634((struct Unk0202272c *) a0, a1);
    return v1 ? v1->mUnk_04 : 0xa;
}

s32 func_0205f658(s32 a0, s32 a1) {
    return 0x1c0;
}

s32 func_0205f660(struct Unk0202272c *a0, s32 a1) {
    struct Unk0205f634 *v1;

    v1 = func_0205f634(a0, a1);
    return v1 ? v1->mUnk_06 : 1;
}

s32 func_0205f678(s32 a0, s32 a1) {
    return 0;
}

s32 func_0205f680(s32 a0, s32 a1) {
    return 0x3c;
}

s32 func_0205f688(s32 a0, s32 a1) {
    return 0;
}

s32 func_0205f690(s32 a0, s32 a1) {
    return 0;
}

s32 func_0205f698(void *a0, s32 a1) {
    struct Unk0205f634 *v1;

    v1 = func_0205f634((struct Unk0202272c *) a0, a1);
    return v1 ? v1->mUnk_00 : -1;
}

void **func_0205f6b0(void **a0) {
    func_02002128(a0);
    return a0;
}

void func_0205f6c4(u8 *a0) {}

void func_0205f6c8(void *a0) {}

void func_0205f6cc(s32 a0) {}

void func_0205f6d0(s32 a0) {}

void func_0205f6d4(struct Unk0205f6d4 *a0, UnkStruct_02016094 *a1) {
    a0->mUnk_e4 = a1;
}
