#include "types.h"
#include "code_0229dccc.h"
#include "code_0229dd2c.h"

struct Unkov004_0229dce0 {
    /* 00 */ u8 pad_00[0x8];
    /* 08 */ struct Unk02077c44 *mResponse;
    /* 0c */ u8 pad_0c[0x1];
    /* 0d */ s8 mFlagBlock;
};

void func_ov004_0229dd2c(s32 a0, struct Unkov004_0229dce0 *a1) {
    func_ov004_0229dce0((SOCLiSocketCommandPipe *) (s32) func_ov004_0229dccc((SOCLSocket *) a0),
                        (SOCLiCommandPacket *) a1);
}
