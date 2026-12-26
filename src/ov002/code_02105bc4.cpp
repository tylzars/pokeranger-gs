#include "ov002/code_02105bc4.h"
#include "ov002/code_02105590.h"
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

extern u8 data_ov002_02124614[];
extern u8 data_ov002_02124620[];

u8 data_ov002_02124644[5] = "Proc";

extern "C" s32 func_02065a80(void *a0, s32 a1);

typedef s32 (*FN)(...);

extern u8 data_ov002_0212462c[];

extern u8 data_ov002_02124634[];

extern u8 data_ov002_0212463c[];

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
