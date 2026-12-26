#include "ov002/code_02105590.h"
#include "ov002/code_02105bc4.h"
#include "ov002/code_02105b6c.h"
#include "ov002/code_020db61c.h"
#include "code_02079c2c.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_0200910c.h"
#include "main/code_0200fbcc.h"
#include "main/code_02011414.h"
#include "main/code_02012314.h"
#include "ov002/code_020d7cb4.h"
#include "ov002/code_020f7514.h"
#include "ov002/code_0210496c.h"
#include "main/code_02020bd4.h"
#include "main/code_02021698.h"
#include "code_02076ecc.h"
#include "main/code_020646d4.h"
#include "main/code_020667e0.h"
#include "code_02094ec4.h"
#include "array_delete.h"
#include "main/code_0204f230.h"
#include "ov002/code_020d3a54.h"
#include "main/code_02003060.h"
#include "ov002/code_020ebfe0.h"
#include "unk_virtuals.h"
#include "main/code_0205b768.h"
#include "main/code_0205ea50.h"
#include "main/code_0205c000.h"
#include "ov002/code_020d2f50.h"
#include "main/code_02062d28.h"
#include "ov003/code_021018e4.h"
#include "ov002/code_020d6408_types.h"

extern u8 data_ov002_02124614[];
extern u8 data_ov002_02124620[];

u8 data_ov002_02124614[10] = "Enter%03d";
u8 data_ov002_02124620[10] = "Leave%03d";

static inline s32 Contains(Unkov002_02105590 *a0, Unk020031ac *a2) {
    s32 x0 = a0->mUnk_00;
    s32 x = a2->mUnk_00;
    if (x >= x0 && x < x0 + a0->mUnk_08) {
        s32 y0 = a0->mUnk_04;
        s32 y = a2->mUnk_04;
        if (y >= y0 && y < y0 + a0->mUnk_0c) {
            return 1;
        }
    }
    return 0;
}
s32 func_ov002_02105590(Unkov002_02105590 *a0, s32 a1, Unk020031ac *a2) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    struct Unk02021700B *v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    u8 sp0[12];

    if (a2) {
        v5 = Contains(a0, a2);
        v6 = a0->mUnk_14;
        if (v5 != 0) {
            switch (v6) {
                case 0:
                    a0->mUnk_14 = 1;
                    break;
                case 1:
                    a0->mUnk_14 = 2;
                    break;
                case 2:
                    break;
                case 3:
                    a0->mUnk_14 = 1;
                    break;
            }
        } else {
            switch (v6) {
                case 1:
                case 2:
                    a0->mUnk_14 = 3;
                    break;
                case 3:
                    a0->mUnk_14 = 0;
                    break;
                case 0:
                    break;
            }
        }
    }
    v7 = func_02021700((CScriptData *) (a1 + 0x1fb8));
    if (v7) {
        v8 = a0->mUnk_14;
        switch (v8) {
            case 1:
                (s32) OS_SPrintf((char *) sp0, (const char *) data_ov002_02124614, a0->mUnk_48);
                func_ov002_02105898(a0, (s8 *) sp0, (s32) v7);
                break;
            case 3:
                (s32) OS_SPrintf((char *) sp0, (const char *) data_ov002_02124620, a0->mUnk_48);
                func_ov002_02105898(a0, (s8 *) sp0, (s32) v7);
                break;
            case 0:
            case 2:
                break;
        }
    }
    func_ov002_021058f4(a0);
    if (a2) {
        v13 = Contains(a0, a2);
        if (v13 != 0) {
            return 1;
        }
    }
    return 0;
}

extern "C" s32 ExecInstructions(void *a0, s32 a1);

void func_ov002_0210575c(struct Unkov002_02105514 *a0) {
    struct Unkov002_0210575c b0 = {0, 0, 0, 0};

    a0->mUnk_00 = 0;
    a0->mUnk_04 = b0.mUnk_04;
    a0->mUnk_08 = b0.mUnk_08;
    a0->mUnk_0c = b0.mUnk_0c;
    a0->mUnk_10 = 0;
    a0->mUnk_48 = 0;
    a0->mUnk_18 = 2;
    if (a0->mUnk_40 == 0) {
        a0->mUnk_40 = (s32) func_020010ec(0x100, 4);
        return;
    }
    MIi_CpuClear32(0, (void *) a0->mUnk_40, 0x100);
}

void func_ov002_021057e0(struct Unkov002_02105590 *a0) {
    struct Unkov002_0210575c *v1 __attribute__((aligned(4)));
    u8 *v2;
    struct Unkov002_0210575c sp0;

    v1 = &sp0;
    v1->mUnk_00 = 0;
    v1->mUnk_04 = 0;
    v1->mUnk_08 = 0;
    v1->mUnk_0c = 0;
    a0->mUnk_00 = 0;
    a0->mUnk_04 = sp0.mUnk_04;
    a0->mUnk_08 = sp0.mUnk_08;
    a0->mUnk_0c = sp0.mUnk_0c;
    a0->mUnk_10 = 0;
    a0->mUnk_14 = 0;
    v2 = a0->mUnk_40;
    if (v2 != 0) {
        func_02001124(v2);
        a0->mUnk_40 = 0;
    }
    a0->mUnk_18 = 2;
}

void func_ov002_02105850(struct Unkov002_02105514 *a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6) {
    func_ov002_0210575c(a0);
    a0->mUnk_10 = 1;
    a0->mUnk_00 = a1;
    a0->mUnk_04 = a2;
    a0->mUnk_08 = a3;
    a0->mUnk_0c = a4;
    a0->mUnk_44 = a5;
    a0->mUnk_48 = a6;
}

s32 func_ov002_02105898(Unkov002_02105590 *a0, s8 *a1, s32 a2) {
    if (a2 != 0) {
        func_02065940((struct Unk02065940 *) a0->mUnk_1c, (u8 *) a0->mUnk_40, 0x40);
        if (StartNamedFunction((void *) a0->mUnk_1c, (struct Unk02021700B *) a2, (void *) a1) == 0) {
            return 0;
        }
        a0->mUnk_18 = 8;
    } else {
        return 0;
    }
    return 1;
}

void func_ov002_021058f4(struct Unkov002_02105590 *a0) {
    a0->mUnk_18 = ExecInstructions(a0->mUnk_1c, 0xfffff);
}

UnkStruct_02105938::UnkStruct_02105938() {
    mUnk_00 = 0;
    mUnk_04 = 0;
}

UnkStruct_02105938::~UnkStruct_02105938() {
    func_ov002_02105978();
}

void UnkStruct_02105938::func_ov002_02105938(s32 a1) {
    func_ov002_02105978();
    mUnk_00 = a1;
    mUnk_04 = (struct Unkov002_02105590 *) func_02094f20(a1, 0x4c, 8, (s32(*)(...)) func_ov002_02105514,
                                                         (s32(*)(...)) func_ov002_0210557c);
}

void UnkStruct_02105938::func_ov002_02105978() {
    struct Unkov002_02105590 *v1;

    v1 = mUnk_04;
    if (v1 != 0) {
        __cxa_vec_delete(v1, 0x4c, 8, (void (*)(void *)) func_ov002_0210557c);
        mUnk_04 = 0;
    }
    mUnk_00 = 0;
}

s32 func_ov002_021059b4(struct UnkStruct_02105938 *a0, s32 a1, Unk020031ac *a2) {
    s32 v1;
    s32 v2;
    Unkov002_02105590 *v3;

    v1 = 0;
    if (a0->mUnk_04) {
        for (v2 = 0; v2 < a0->mUnk_00; v2++) {
            v3 = &a0->mUnk_04[v2];
            if (v3->mUnk_10 != 0) {
                v1 |= func_ov002_02105590(v3, a1, a2);
            }
        }
    }
    return v1;
}

s32 func_ov002_02105a28(struct Unkov002_02105a28 *a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6) {
    if (a5 >= a0->mUnk_00) {
        return -1;
    }
    func_ov002_02105850(&a0->mUnk_04[a5], a1, a2, a3, a4, a5, a6);
    return a5;
}

typedef s32 (*FN)(...);

s32 UnkStruct_02105a74::func_ov002_02105a74(s32 a1) {
    CBinaryFileLoadManage *v1;

    v1 = *(CBinaryFileLoadManage **) &data_020aa2d4;
    v1->func_v0(this, a1, 0, 0);
    return 1;
}

s32 func_ov002_02105aac(void *a0) {
    ((CBinaryFile *) a0)->func_02002150();
    return 1;
}

extern u8 data_ov002_0212462c[];

extern u8 data_ov002_02124634[];

extern u8 data_ov002_0212463c[];

extern u8 data_ov002_02124644[];

extern u8 data_ov002_02120e2c[];
extern u8 data_ov002_021246a0[];
extern u8 data_ov002_02124710[];
s32 func_ov002_020f63c8(...);

UnkStruct_02105938 data_ov002_02129940;
