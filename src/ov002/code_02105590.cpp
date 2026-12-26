#include "ov002/code_02105590.h"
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

extern u8 data_ov002_02124614[];
extern u8 data_ov002_02124620[];

u8 data_ov002_02124614[10] = "Enter%03d";
u8 data_ov002_02124620[10] = "Leave%03d";
u8 data_ov002_0212462c[6] = "Enter";
u8 data_ov002_02124634[7] = "Return";
u8 data_ov002_0212463c[6] = "Leave";
u8 data_ov002_02124644[5] = "Proc";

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
    v7 = func_02021700((struct Unk02021700 *) (a1 + 0x1fb8));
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

extern "C" s32 func_02065a80(void *a0, s32 a1);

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
    func_02079c2c(0, (void *) a0->mUnk_40, 0x100);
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
        if (func_020667e0((void *) a0->mUnk_1c, (struct Unk02021700B *) a2, (void *) a1) == 0) {
            return 0;
        }
        a0->mUnk_18 = 8;
    } else {
        return 0;
    }
    return 1;
}

void func_ov002_021058f4(struct Unkov002_02105590 *a0) {
    a0->mUnk_18 = func_02065a80(a0->mUnk_1c, 0xfffff);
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
    func_02002150((struct Unk02002150Z *) a0);
    return 1;
}

extern u8 data_ov002_0212462c[];

s32 func_ov002_02105abc(struct UnkStruct_02105a74 *a0) {
    s32 v1;

    v1 = a0->mUnk_00.mUnk_14 == 5;
    if (v1 == 0) {
        return 1;
    }
    func_02065940((struct Unk02065940 *) a0->mUnk_18, a0->mUnk_3c, 0x40);
    return func_02066e08(a0->mUnk_18, (func_02021700((struct Unk02021700 *) &a0->mUnk_00)),
                         (void *) data_ov002_0212462c, 0);
}

extern u8 data_ov002_02124634[];

s32 func_ov002_02105b14(struct UnkStruct_02105a74 *a0) {
    s32 v1;

    v1 = a0->mUnk_00.mUnk_14 == 5;
    if (v1 == 0) {
        return 1;
    }
    func_02065940((struct Unk02065940 *) a0->mUnk_18, a0->mUnk_3c, 0x40);
    return func_02066e08(a0->mUnk_18, (func_02021700((struct Unk02021700 *) &a0->mUnk_00)),
                         (void *) data_ov002_02124634, 0);
}

extern u8 data_ov002_0212463c[];

s32 func_ov002_02105b6c(struct UnkStruct_02105a74 *a0) {
    s32 v1;

    v1 = a0->mUnk_00.mUnk_14 == 5;
    if (v1 == 0) {
        return 1;
    }
    func_02065940((struct Unk02065940 *) a0->mUnk_18, a0->mUnk_3c, 0x40);
    return func_02066e08(a0->mUnk_18, (func_02021700((struct Unk02021700 *) &a0->mUnk_00)),
                         (void *) data_ov002_0212463c, 0);
}

extern u8 data_ov002_02124644[];

s32 func_ov002_02105bc4(struct UnkStruct_02105a74 *a0) {
    s32 v1;

    v1 = a0->mUnk_00.mUnk_14 == 5;
    if (v1 == 0) {
        return 1;
    }
    func_02065940((struct Unk02065940 *) a0->mUnk_18, a0->mUnk_3c, 0x40);
    return func_02066e08(a0->mUnk_18, (func_02021700((struct Unk02021700 *) &a0->mUnk_00)),
                         (void *) data_ov002_02124644, 0);
}

s32 CFieldNpcManage::func_v8() {
    new CFieldNpc();
}

void func_ov002_02105c3c(struct CFieldActorManage *a0) {
    u32 v1;
    CFieldNpc *v2;

    if (!a0->mUnk_08) {
        return;
    }
    v1 = 0;
    for (; v1 < a0->mUnk_04; v1++) {
        v2 = (CFieldNpc *) a0->mUnk_08[v1];
        if (v2 && v2->mUnk_04_0 != 0) {
            switch (v2->mUnk_1d8.mUnk_3b4) {
                case 7:
                case 8:
                    v2->mUnk_1d8.func_0204f508();
                    break;
            }
        }
    }
}

void func_ov002_02105cac(struct CFieldActorManage *a0) {
    s32 v1;
    struct Unk020a88c0 *v3;
    s32 v4;
    s32 v5;
    s32 v2;
    CFieldNpc *v6;

    if (!a0->mUnk_08) {
        return;
    }
    v1 = 0;
    v2 = data_ov002_021260e0->mUnk_1f30;
    do {
        v3 = func_0205f3e4(v1);
        if (v3->mUnk_04 == v2) {
            v4 = data_020bd32c.func_0205c3ec(v1, 0);
            v5 = -1;
            switch (v4) {
                case 1:
                    v5 = 7;
                    break;
                case 2:
                case 3:
                case 4:
                case 5:
                    v5 = 8;
                    break;
                case 6:
                    break;
            }
            if (v5 > 0 && (v6 = (CFieldNpc *) a0->func_02012e2c(v3->mUnk_08))) {
                v6->mUnk_1d8.func_0204f3a8(v5);
                func_ov002_020f7fdc(v6);
            }
        }
        v1++;
    } while (v1 < 0x3c);
}

CFieldNpcManage::~CFieldNpcManage() {}

extern u8 data_ov002_02120e2c[];
extern u8 data_ov002_021246a0[];
extern u8 data_ov002_02124710[];
s32 func_ov002_020f63c8(...);

CFieldNpc::CFieldNpc() : mUnk_834(0), mUnk_838(0) {
    mUnk_7fc = -0xe;
    mUnk_7fe = -0x1e;
    mUnk_800 = 0x1c;
    mUnk_802 = 0x28;
    mUnk_7f4 = 0;
    mUnk_7f8 = 0;
    mUnk_804 = 0x8000;
    mUnk_808.mUnk_04 = this;
    mUnk_808.mUnk_0c = 0x6000;
    func_02065940((struct Unk02065940 *) &mUnk_840, mUnk_864, 0x20);
    mUnk_7dc |= 0x80;
    mUnk_81c.mUnk_04 = this;
}

void CFieldNpc::func_v4() {
    mUnk_7fc = -0xe;
    mUnk_7fe = -0x1e;
    mUnk_800 = 0x1c;
    mUnk_802 = 0x28;
    mUnk_7f4 = 0;
    mUnk_7f8 = 0;
    mUnk_804 = 0x8000;
    mUnk_808.mUnk_0c = 0x6000;
    mUnk_7dc |= 0x80;
    mUnk_81c.mUnk_04 = this;
}

void CFieldActor::func_ov002_02106004() {
    CFieldNpc *v2;

    v2 = (CFieldNpc *) this;
    v2->mUnk_81c.mUnk_04 = this;
    v2->mUnk_824 = -0x8000;
    v2->mUnk_828 = -0x8000;
    v2->mUnk_82c = 0x10000;
    v2->mUnk_830 = 0x10000;
    v2->mUnk_838 = 1;
    func_ov002_020f80bc((struct Unkov002_020f80bc *) &data_ov002_0212991c, (struct Unkov002_020f80bcB *) &v2->mUnk_81c);
}

void CFieldNpc::func_v2(s32 a1) {
    s32 v1;
    CFieldContext *v2;

    CFieldActor::func_v2(a1);
    v1 = func_v11()->mUnk_04;
    mUnk_824 = func_v11()->mUnk_00 - 0x8000;
    mUnk_828 = v1 - 0x8000;
    mUnk_82c = 0x10000;
    mUnk_830 = 0x10000;
    mUnk_838 = 0x1;
    v2 = data_ov002_021260e0;
    if (v2->mUnk_1f14 != 1) {
        return;
    }
    Unk020031ac p = v2->mUnk_120;
    if (func_02003228(p.mUnk_00 - func_v11()->mUnk_00) >= 0xc0000) {
        return;
    }
    if (func_02003228(p.mUnk_04 - func_v11()->mUnk_04) >= 0xa0000) {
        return;
    }
    func_ov002_020ec880((struct Unkov002_020ec880Y *) &data_ov002_021298b0, (struct Unkov002_020ec880Z *) &mUnk_808, 1);
}

void func_ov002_02106158(Unk020108b8 *a0, s32 a1, s32 a2, s16 a3, s16 a4) {
    a0->mUnk_7fc = a1;
    a0->mUnk_7fe = a2;
    a0->mUnk_800 = a3;
    a0->mUnk_802 = a4;
    if (a3 != 0 && a4 != 0) {
        if (a3 <= a4) {
            a3 = a4;
        }
        a0->mUnk_804 = (Unkov002_020ea6c4 *) (a3 << 0xc);
        return;
    }
    a0->mUnk_804 = 0;
}
