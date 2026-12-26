#include "types.h"
#include "code_02074a94.h"
#include "code_02074b58.h"
#include "code_02074c1c.h"
#include "code_02074af8.h"

void func_02074c1c(void *a0) {
    WriteCommandListCommand(a0, 0x15);
    AdvanceCommandList(a0, 0);
}

struct Unk02074b2c_2 {
    /* 00 */ u8 *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 pad_08[0x8];
    /* 10 */ s32 mUnk_10;
};

void func_02074c3c(struct Unk02074b2c_2 *a0, const void *a1) {
    func_02074b2c((struct Unk02074b2c_3 *) a0, a1);
    AdvanceCommandList((struct Unk02074ddc *) a0, 0xc);
}

s32 func_02074af8();

void func_02074c58(s32 a0, s32 a1, s32 a2, s32 a3) {
    func_02074af8(a0, 0x1b, a1, a2, a3);
    AdvanceCommandList(a0, 3);
}

void func_02074c90(void *a0, s32 a1, s32 a2, s32 a3) {
    func_02074af8(a0, 0x1c, a1, a2, a3);
    AdvanceCommandList(a0, 3);
}
