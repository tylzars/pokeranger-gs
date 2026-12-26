#include "types.h"
#include "code_0229dc6c.h"
#include "code_0229ddb4.h"
#include "code_02077ebc.h"
#include "code_02079d64.h"
#include "code_020776b4.h"
#include "https_session_upkeep.h"
#include "code_0207781c.h"
#include "code_020779a0.h"
#include "processor_interrupt_flags_and_halt.h"
#include "code_0207755c.h"
#include "code_022a0358.h"
#include "code_02077350.h"
#include "code_02078944.h"
#include "code_020790cc.h"
#include "card_rom_backup_access.h"
#include "tcp_ip_stack.h"
#include "code_02076f40.h"
#include "code_022a6ef0.h"

struct Unkov004_022a0358Z {
    /* 00 */ s32 pad_00[4];
    /* 10 */ s32 mUnk_10;
};

s32 func_ov004_022a0394();

s32 func_ov004_022a0358(s32 a0, s32 a1) {
    struct Unkov004_022a0358Z *v1;

    v1 = (struct Unkov004_022a0358Z *) func_ov004_0229dc6c(func_ov004_022a0394, (SOCLSocket *) a0, 1);
    if (!v1) {
        return -0x21;
    }
    v1->mUnk_10 = a1;
    return SOCLi_ExecCommandPacketInRecvPipe((SOCLSocket *) a0, (SOCLiCommandPacket *) v1);
}

struct Unkov004_022a0394 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ struct Unkov004_022a0394B *mUnk_04;
    /* 08 */ u8 pad_08[0x8];
    /* 10 */ s32 mUnk_10;
};

struct Unkov004_022a0394B {
    /* 00 */ u8 pad_00[0x64];
    /* 64 */ struct Unkov004_022a0394C *mUnk_64;
    /* 68 */ u8 pad_68[0xb];
    /* 73 */ u8 mUnk_73;
};

struct Unk020cfca8_5 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ struct Unk020c6594 *mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ struct Unk020cfca8_5 *mUnk_10;
    /* 14 */ struct Unk020cfca8_5 *mUnk_14;
};

struct Unkov004_022a0394C {
    /* 00 */ u8 pad_00[0xc4];
    /* c4 */ struct Unkov004_022a0394D *mUnk_c4;
    /* c8 */ u8 pad_c8[0x18];
    /* e0 */ struct Unk020cfca8_5 mUnk_e0;
};

struct Unkov004_022a0394D {
    /* 00 */ u8 pad_00[0xc];
    /* 0c */ s32 mUnk_0c;
};

s32 func_ov004_022a80ac();

s32 func_ov004_022a0394(struct Unkov004_022a0394 *a0) {
    struct Unkov004_022a0394B *v1;
    struct Unkov004_022a0394C *v2;
    struct Unkov004_022a0394D *v3;
    s32 v4;

    v1 = a0->mUnk_04;
    v2 = v1->mUnk_64;
    v3 = v2->mUnk_c4;
    OS_LockMutex((OSMutex *) &v2->mUnk_e0);
    v4 = a0->mUnk_10;
    if (v4 != 0) {
        v3->mUnk_0c = v4;
        func_ov004_022a80ac(1);
        v1->mUnk_73 = 4;
    } else {
        v1->mUnk_73 = 0;
        func_ov004_022a80ac(0);
        v3->mUnk_0c = 0;
    }
    OS_UnlockMutex((OSMutex *) &v2->mUnk_e0);
    return 0;
}
