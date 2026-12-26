#include "main/code_02008470.h"
#include "code_02094ec4.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_02006ae4.h"
#include "main/code_02007794.h"
#include "main/code_0200910c.h"
#include "main/code_020096fc.h"
#include "main/code_0200b4c0.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "code_02076ecc.h"
#include "array_delete.h"
#include "code_0206ab68.h"
#include "main/code_020023ac.h"
#include "main/code_0200148c.h"
#include "main/code_02009000.h"
#include "main/code_02001000.h"
#include "main/code_02005e20.h"
#include "main/code_020064ac.h"

u8 data_020a2120[3] = "%d";
u8 data_020a2124[13] = "LoadFontFile";
s32 func_02008470(struct Unk02007b08 *a0) {
    s32 v4;

    a0->mUnk_74++;
    v4 = func_02008c90(a0, *a0->mUnk_74 & 0xf);
    a0->mUnk_74++;
    a0->mUnk_74++;
    a0->mUnk_78 = a0->mUnk_74;
    a0->mUnk_74 = (u8 *) func_0200918c(&data_020aa770, (struct Unk02026704Y *) 0x100010a, v4);
    a0->mUnk_7c = 1;
    return 0;
}

s32 func_020084d4(struct Unk02007b08 *a0) {
    s32 v4;

    a0->mUnk_74++;
    v4 = func_02008c90(a0, *a0->mUnk_74 & 0xf);
    a0->mUnk_74++;
    a0->mUnk_74++;
    a0->mUnk_78 = a0->mUnk_74;
    a0->mUnk_74 = (u8 *) func_0200918c(&data_020aa770, (struct Unk02026704Y *) 0x100010d, v4);
    a0->mUnk_7c = 1;
    return 0;
}

s32 func_02008538(struct Unk02007b08 *a0) {
    s32 v4;

    a0->mUnk_74++;
    v4 = func_02008c90(a0, *a0->mUnk_74 & 0xf);
    a0->mUnk_74++;
    a0->mUnk_74++;
    a0->mUnk_78 = a0->mUnk_74;
    a0->mUnk_74 = (u8 *) func_0200918c(&data_020aa770, (struct Unk02026704Y *) 0x1000108, v4);
    a0->mUnk_7c = 1;
    return 0;
}

s32 func_0200859c(struct Unk02007b08 *a0) {
    s32 v4;

    a0->mUnk_74++;
    v4 = func_02008c90(a0, *a0->mUnk_74 & 0xf);
    a0->mUnk_74++;
    a0->mUnk_74++;
    a0->mUnk_78 = a0->mUnk_74;
    a0->mUnk_74 = (u8 *) func_0200918c(&data_020aa770, (struct Unk02026704Y *) 0x1000107, v4);
    a0->mUnk_7c = 1;
    return 0;
}

extern u8 data_020a2120[];

s32 func_02008600(struct Unk02007b08 *a0) {
    s32 v3;

    a0->mUnk_74++;
    v3 = func_02008c90(a0, *a0->mUnk_74 & 0xf);
    a0->mUnk_74++;
    a0->mUnk_74++;
    OS_SPrintf(a0->mUnk_80, (const char *) data_020a2120, v3);
    a0->mUnk_78 = a0->mUnk_74;
    a0->mUnk_74 = (u8 *) a0->mUnk_80;
    a0->mUnk_7c = 1;
    return 0;
}

static inline u8 ReadScriptNibble(u8 **p) {
    u8 r = **p;
    (*p)++;
    return r & 0xf;
}

// non-matching: regs
s32 func_02008668(struct Unk02007b08 *a0) {
    s32 v;

    a0->mUnk_74++;
    v = ReadScriptNibble(&a0->mUnk_74);
    v = v * 100 + (s16) ReadScriptNibble(&a0->mUnk_74) * 10;
    v += ReadScriptNibble(&a0->mUnk_74);
    a0->mUnk_74++;
    a0->mUnk_78 = a0->mUnk_74;
    a0->mUnk_74 = (u8 *) func_0200918c(&data_020aa770, (struct Unk02026704Y *) 0x100010c, v);
    a0->mUnk_7c = 1;
    return 0;
}

// non-matching: regs
s32 func_020086f0(struct Unk02007b08 *a0) {
    s32 v;

    a0->mUnk_74++;
    v = ReadScriptNibble(&a0->mUnk_74);
    v = v * 100 + (s16) ReadScriptNibble(&a0->mUnk_74) * 10;
    v += ReadScriptNibble(&a0->mUnk_74);
    a0->mUnk_74++;
    a0->mUnk_78 = a0->mUnk_74;
    a0->mUnk_74 = (u8 *) func_0200918c(&data_020aa770, (struct Unk02026704Y *) 0x100010b, v);
    a0->mUnk_7c = 1;
    return 0;
}

// non-matching: regs
s32 func_02008778(struct Unk02007b08 *a0) {
    s32 v;

    a0->mUnk_74++;
    v = ReadScriptNibble(&a0->mUnk_74);
    v = v * 100 + (s16) ReadScriptNibble(&a0->mUnk_74) * 10;
    v += ReadScriptNibble(&a0->mUnk_74);
    a0->mUnk_74++;
    a0->mUnk_78 = a0->mUnk_74;
    a0->mUnk_74 = (u8 *) func_0200918c(&data_020aa770, (struct Unk02026704Y *) 0x100010a, v);
    a0->mUnk_7c = 1;
    return 0;
}

// non-matching: regs
s32 func_02008800(struct Unk02007b08 *a0) {
    s32 v;

    a0->mUnk_74++;
    v = ReadScriptNibble(&a0->mUnk_74);
    v = v * 100 + (s16) ReadScriptNibble(&a0->mUnk_74) * 10;
    v += ReadScriptNibble(&a0->mUnk_74);
    a0->mUnk_74++;
    a0->mUnk_78 = a0->mUnk_74;
    a0->mUnk_74 = (u8 *) func_0200918c(&data_020aa770, (struct Unk02026704Y *) 0x100010d, v);
    a0->mUnk_7c = 1;
    return 0;
}

// non-matching: regs
s32 func_02008888(struct Unk02007b08 *a0) {
    s32 v;

    a0->mUnk_74++;
    v = ReadScriptNibble(&a0->mUnk_74);
    v = v * 100 + (s16) ReadScriptNibble(&a0->mUnk_74) * 10;
    v += ReadScriptNibble(&a0->mUnk_74);
    a0->mUnk_74++;
    a0->mUnk_78 = a0->mUnk_74;
    a0->mUnk_74 = (u8 *) func_0200918c(&data_020aa770, (struct Unk02026704Y *) 0x1000108, v);
    a0->mUnk_7c = 1;
    return 0;
}

// non-matching: regs
s32 func_02008910(struct Unk02007b08 *a0) {
    s32 v;

    a0->mUnk_74++;
    v = ReadScriptNibble(&a0->mUnk_74);
    v = v * 100 + (s16) ReadScriptNibble(&a0->mUnk_74) * 10;
    v += ReadScriptNibble(&a0->mUnk_74);
    a0->mUnk_74++;
    a0->mUnk_78 = a0->mUnk_74;
    a0->mUnk_74 = (u8 *) func_0200918c(&data_020aa770, (struct Unk02026704Y *) 0x1000107, v);
    a0->mUnk_7c = 1;
    return 0;
}

void func_02008998(struct Unk02007b08 *a0, s32 a1) {
    struct Unk0200696cB *v1;
    s32 v2;

    v1 = a0->mUnk_04;
    v1->mUnk_00.mUnk_14->mUnk_04(&v1->mUnk_00, a1);
    for (v2 = 0; v2 < 4; v2++) {
        func_0200b8f8(&a0->mUnk_1c[v2]);
    }
}

void func_020089d8(struct Unk02007b08 *a0) {
    a0->mUnk_a0 = 1;
}

void func_020089e4(struct Unk02007b08 *a0) {
    a0->mUnk_a0 = 0;
}

void func_020089f0(struct Unk02007b08 *a0, s32 a1) {
    a0->mUnk_a4 = 1;
    a0->mUnk_a8 = a1;
    a0->mUnk_ac = 0;
}

void func_02008a08(struct Unk02007b08 *a0) {
    a0->mUnk_a4 = 0;
    a0->mUnk_a8 = 0;
    a0->mUnk_ac = 0;
}

void func_02008a1c(struct Unk02007b08 *a0, s32 a1) {
    a0->mUnk_b0 = 1;
    a0->mUnk_b4 = a1;
    a0->mUnk_b8 = 0;
}

void func_02008a34(struct Unk02007b08 *a0) {
    a0->mUnk_b0 = 0;
    a0->mUnk_b4 = 0;
    a0->mUnk_b8 = 0;
}

void func_02008a48(struct Unk02007b08 *a0, s32 a1) {
    a0->mUnk_c0 = a1;
    a0->mUnk_c4 = 0;
}

void func_02008a58(struct Unk02007b08 *a0) {
    a0->mUnk_c0 = a0->mUnk_bc;
    a0->mUnk_c4 = 0;
}

void func_02008a6c(struct Unk02007b08 *a0, s32 a1) {
    a0->mUnk_d8 = a1;
}

void func_02008a74(struct Unk02007b08 *a0) {
    s32 v1;
    s32 v2;

    if (a0->mUnk_a0 == 0) {
        if (((s32(*)(...)) func_02008c24)(a0) != 0) {
            a0->mUnk_c0 = 1;
        } else {
            a0->mUnk_c0 = a0->mUnk_bc;
        }
    }
    if (a0->mUnk_9c == 3) {
        if (a0->mUnk_a4 == 1) {
            v1 = a0->mUnk_ac;
            if (v1 != 0) {
                a0->mUnk_ac = v1 - 1;
                return;
            }
            a0->mUnk_9c = 4;
            a0->mUnk_dc = 0;
        } else if (((s32(*)(...)) func_02008bc4)(a0) != 0) {
            a0->mUnk_9c = 4;
            a0->mUnk_dc = 0;
        }
    }
    if (a0->mUnk_9c != 7) {
        return;
    }
    if (a0->mUnk_a4 == 1) {
        v2 = a0->mUnk_ac;
        if (v2 != 0) {
            a0->mUnk_ac = v2 - 1;
            return;
        }
        a0->mUnk_9c = 8;
        a0->mUnk_dc = 0;
        return;
    }
    if (((s32(*)(...)) func_02008bc4)(a0) == 0) {
        return;
    }
    a0->mUnk_9c = 8;
    a0->mUnk_dc = 0;
}

s32 func_02008b64(Unk02007b08 *a0) {
    s32 v1;
    s32 v2;

    v1 = a0->mUnk_9c;
    if (v1 == 0 || v1 == 6) {
        return 0;
    }
    if (v1 == 5) {
        if (a0->mUnk_b0 == 1) {
            v2 = a0->mUnk_b8;
            if (v2 != 0) {
                a0->mUnk_b8 = v2 - 1;
            } else {
                return 0;
            }
        } else if (func_02008bc4() != 0) {
            return 0;
        }
    }
    return 1;
}

s32 func_02008bc4(void) {
    CTouchPanel *gp = &data_020aa19c.mUnk_00;
    UnkStruct_020aa0f4 *v1 = &data_020aa0f4;

    if ((u16) (v1->mUnk_06 & 1) || (u16) (v1->mUnk_06 & 0x200) || (u16) (v1->mUnk_06 & 2) || gp->mUnk_0c) {
        return 1;
    }
    return 0;
}

s32 func_02008c24(void) {
    CTouchPanel *gp = &data_020aa19c.mUnk_00;
    UnkStruct_020aa0f4 *v1 = &data_020aa0f4;

    if ((u16) (v1->mUnk_04 & 1) || (u16) (v1->mUnk_04 & 0x200) || (u16) (v1->mUnk_04 & 2) || gp->mUnk_0d) {
        return 1;
    }
    return 0;
}

void func_02008c84(struct Unk02007b08 *a0, s32 a1, s32 a2) {
    a0->mUnk_e0[a1] = a2;
}

s32 func_02008c90(struct Unk02007b08 *a0, s32 a1) {
    return a0->mUnk_e0[a1];
}

Unk02008cdcZ::Unk02008cdcZ() {}

Unk02008cdcZ::~Unk02008cdcZ() {
    CBinaryFile *v1 = &mUnk_04;

    v1->func_v2();
}

void func_02008cdc(struct Unk02008cdcZ *a0, s32 a1) {
    CBinaryFileLoadManage *v1;
    s32 v2;

    v1 = data_020aa2d4;
    a0->mUnk_00 = a1;
    v2 = v1->mUnk_08;
    data_020aa2d4->func_02002960(0, "TextFont.cpp", 0x31, (const char *) data_020a2124);
    v1->func_v0(&a0->mUnk_04, a0->mUnk_00, 0, 0);
    func_0206ab68((NNSG2dFont *) a0->mUnk_1c, a0->mUnk_04.mUnk_0c);
    data_020aa2d4->func_02002960(v2, "TextFont.cpp", 0x3f, (const char *) data_020a2124);
}

Unk020aa714::Unk020aa714() : mUnk_38(0) {}

Unk020aa714::~Unk020aa714() {}

void Unk020aa714::func_02008dd8(s32 a1, s32 a2) {
    s32 v1;

    v1 = func_02001154();
    func_0200113c(0);
    data_020aa2d4->func_v0((void *) ((s32) this + a1 * 0x1c), a2, 0, 0);
    func_0200113c(v1);
}

void func_02008e30(struct Unk02008e30 *a0, s32 a1, s32 a2, s32 a3, s32 a4) {
    s32 v1;
    struct Unk02008e30 *v2;
    s32 v3;

    v1 = 0;
    v2 = a0;
    do {
        v3 = v2->mUnk_14 == 5;
        if (v3 != 0 && a4 == v2->mUnk_10) {
            func_02008ea4((struct Unk02008e30 *) a0, v1, a1, a2, a3);
            return;
        }
        v1++;
        v2++;
    } while (v1 < 2);
}

s32 Unk020aa714::func_02008e9c() {
    return 1;
}

void func_02008ea4(struct Unk02008e30 *a0, s32 a1, s32 a2, s32 a3, s32 a4) {
    struct Unk02008e30 *v1;
    s32 v2;
    struct Unk02008ea4 *v3;

    v1 = &a0[a1];
    v2 = v1->mUnk_14 == 5;
    if (v2 == 0) {
        return;
    }
    v3 = v1->mUnk_18;
    if (a2 == 0) {
        func_020098c4(a3, v3->mUnk_0c, a4 << 5, 0x20);
        return;
    }
    func_020098e8(a3, v3->mUnk_0c, a4 << 5, 0x20);
}

Unk02008f0c::Unk02008f0c() : mUnk_00(0), mUnk_04(0) {}

Unk02008f0c::~Unk02008f0c() {
    if (mUnk_04) {
        delete[] mUnk_04;
        mUnk_04 = 0;
    }
}

void Unk02008f0c::func_02008f54(s32 a1) {
    if (mUnk_04 != 0) {
        return;
    }
    mUnk_04 = new Unk02008cdcZ[a1];
    mUnk_00 = a1;
}

void Unk02008f0c::func_02008f9c(s32 a1, s32 a2) {
    func_02008cdc(&mUnk_04[a1], a2);
}

NNSG2dFont *func_02008fb8(struct Unk02008f0c *a0, s32 a1) {
    s32 v2;
    s32 v4;
    s32 v3;
    s32 v1;

    v1 = ((s32 *) a0)[0];
    v2 = 0;
    if (v1 > 0) {
        v3 = ((s32 *) a0)[1];
        v4 = v3;
        do {
            if (a1 == *(s32 *) v4) {
                return (NNSG2dFont *) (v3 + v2 * 0x24 + 0x1c);
            }
            v2++;
            v4 += 0x24;
        } while (v2 < v1);
    }
    return 0;
}

s32 func_02009008(struct Unk02008f0c *a0, s32 a1) {
    s32 v2;
    struct Unk02008cdcZ *v3;
    s32 v1;

    v1 = a0->mUnk_00;
    v2 = 0;
    if (v1 > 0) {
        v3 = a0->mUnk_04;
        do {
            if (a1 == v3->mUnk_00) {
                return v2;
            }
            v2++;
            v3++;
        } while (v2 < v1);
    }
    return -1;
}

UnkStruct_020aa770::UnkStruct_020aa770() {
    mUnk_28 = 0;
    mUnk_2c = 0;
}

UnkStruct_020aa770::~UnkStruct_020aa770() {
    func_02009094(this);
}

void UnkStruct_020aa770::func_02009080() {
    if (!mUnk_28) {
        mUnk_28 = ((struct Unk02009064 *) this);
        mUnk_2c = ((struct Unk02009064 *) this);
    }
}

void func_02009094(struct Unk02009064 *a0) {
    struct Unk02009064 *v1;
    struct Unk02009064 *v2;

    v1 = a0->mUnk_28;
    while (v1 != a0) {
        v2 = v1;
        v1 = v1->mUnk_28;
        if (v2) {
            delete v2;
        }
    }
    a0->mUnk_28 = a0;
    a0->mUnk_2c = a0;
}

struct Unk02009064 *func_020090dc(struct Unk02009064 *a0, s32 a1) {
    struct Unk02009064 *v1;

    for (v1 = a0->mUnk_28; v1 != a0; v1 = v1->mUnk_28) {
        if (a1 == v1->mUnk_00) {
            return v1;
        }
    }
    return 0;
}
