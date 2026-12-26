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

extern u8 data_ov002_02124614[];
extern u8 data_ov002_02124620[];

u8 data_ov002_0212462c[6] = "Enter";
u8 data_ov002_02124634[7] = "Return";

extern "C" s32 func_02065a80(void *a0, s32 a1);

typedef s32 (*FN)(...);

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

extern u8 data_ov002_02124644[];

extern u8 data_ov002_02120e2c[];
extern u8 data_ov002_021246a0[];
extern u8 data_ov002_02124710[];
s32 func_ov002_020f63c8(...);
