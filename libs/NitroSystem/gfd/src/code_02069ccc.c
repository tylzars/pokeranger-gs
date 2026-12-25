#include "types.h"
#include "code_02069ccc.h"
#include "code_02069948.h"
#include "code_020694a0.h"
#include "code_0206933c.h"
#include "linked_vram_block_pool.h"
#include "code_02069548.h"
#include "code_02069494.h"
#include "code_0206969c.h"
#include "linked_palette_vram_alloc.h"

u8 data_020c2220[0x10];

struct Unk020c221c_4 {
    /* 00 */ struct Unk020694ecB *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ u32 mUnk_18;
};

NNS_GfdLnkPlttVramManager gPlttVramManager;

void func_02069ccc(void) {
    (*(struct Unk020c221c_4 *) &gPlttVramManager).mUnk_04 =
        func_020694a0((*(struct Unk020c221c_4 *) &gPlttVramManager).mUnk_0c,
                      (*(struct Unk020c221c_4 *) &gPlttVramManager).mUnk_10 >> 4);
    func_02069494((struct Unk020c221c_6 *) ((struct Unk020c221c_4 *) &gPlttVramManager));
    NNSi_GfdAddNewFreeBlock((NNSiGfdLnkVramBlock **) ((struct Unk020c221c_4 *) &gPlttVramManager),
                            (NNSiGfdLnkVramBlock **) ((u8 *) &data_020c2220), 0,
                            (*(struct Unk020c221c_4 *) &gPlttVramManager).mUnk_08);
    func_0206969c((struct Unk020c221c_3 *) ((struct Unk020c221c_4 *) &gPlttVramManager),
                  (struct Unk020694ecB_3 **) ((u8 *) &data_020c2220));
}
