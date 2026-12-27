#include "code_022a0224.h"
#include "code_0229f9f4.h"
#include "code_020779a0.h"
#include "code_022a02d8.h"
#include "code_0229fcb8.h"
#include "code_022a0358.h"
#include "types.h"
#include "code_0229dc6c.h"
#include "code_0229ddb4.h"
#include "code_02077ebc.h"
#include "code_02079d64.h"
#include "code_020776b4.h"
#include "https_session_upkeep.h"
#include "code_0207781c.h"
#include "processor_interrupt_flags_and_halt.h"
#include "code_0207755c.h"
#include "code_02077350.h"
#include "code_02078944.h"
#include "code_020790cc.h"
#include "card_rom_backup_access.h"
#include "tcp_ip_stack.h"
#include "code_02076f40.h"
#include "code_022a6ef0.h"

s32 SOC_Poll(struct Unk022a0224Z *entries, u32 entryCount, s64 ticksLeft) {
    struct Unk022a0224Z *v1;
    u32 v2;
    s32 v3;
    BOOL v4;
    s32 v5;
    s32 v6;

    v4 = ticksLeft != -1;
    for (;;) {
        v3 = 0;
        v1 = entries;
        for (v2 = 0; v2 < entryCount; v1++, v2++) {
            v5 = v1->mEvents | 0xe0;
            v6 = v5 & SOCL_GetStatus(v1->mSocket);
            v1->mReturnedEvents = v6;
            if (v6 != 0) {
                v3++;
            }
        }
        if (v3 > 0) {
            break;
        }
        if (v4 && ticksLeft <= 0) {
            break;
        }
        OS_Sleep(1);
        ticksLeft -= 0x20b;
    }
    return v3;
}

s32 SetSocketSsl(s32 socketHandle, struct HttpsState *httpsState) {
    s32 v1;
    s32 v2;
    enum func_022a02d8_inline_enum v3;
    SOCLSocket *v4 = (SOCLSocket *) socketHandle;

    if (SOCL_SocketIsInvalid(v4) != 0) {
        return -0x1c;
    }
    v1 = v4->mFlagMode;
    v2 = 1;
    if (v1 != 0 && v1 != 4) {
        v2 = 0;
    }
    if (v2 == 0) {
        return -0x1c;
    }
    v3 = 0;
    if (v4 && (v4->mStatusFlags & 1) != 0) {
        v3 = 1;
    }
    if (v3 == 0) {
        return -0x27;
    }
    if ((v4->mStatusFlags & 2) != 0) {
        return -0x1c;
    }
    return ExecSetSocketSslCommand(v4, httpsState);
}

struct Unkov004_022a0358Z {
    /* 00 */ s32 pad_00[4];
    /* 10 */ s32 mHttpsState;
};

s32 RunSetSocketSslCommand();

s32 ExecSetSocketSslCommand(s32 socket, s32 httpsState) {
    struct Unkov004_022a0358Z *v1;

    v1 = (struct Unkov004_022a0358Z *) SOCLi_CreateCommandPacket(RunSetSocketSslCommand, (SOCLSocket *) socket, 1);
    if (!v1) {
        return -0x21;
    }
    v1->mHttpsState = httpsState;
    return SOCLi_ExecCommandPacketInRecvPipe((SOCLSocket *) socket, (SOCLiCommandPacket *) v1);
}

struct Unkov004_022a0394 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ struct Unkov004_022a0394B *mSocket;
    /* 08 */ u8 pad_08[0x8];
    /* 10 */ s32 mHttpsState;
};

struct Unkov004_022a0394B {
    /* 00 */ u8 pad_00[0x64];
    /* 64 */ struct Unkov004_022a0394C *mReceiveBlock;
    /* 68 */ u8 pad_68[0xb];
    /* 73 */ u8 mFlagMode;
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
    /* 0c */ s32 mHttpsState;
};

s32 CPS_SetSsl();

s32 RunSetSocketSslCommand(struct Unkov004_022a0394 *packet) {
    struct Unkov004_022a0394B *v1;
    struct Unkov004_022a0394C *v2;
    struct Unkov004_022a0394D *v3;
    s32 v4;

    v1 = packet->mSocket;
    v2 = v1->mReceiveBlock;
    v3 = v2->mUnk_c4;
    OS_LockMutex((OSMutex *) &v2->mUnk_e0);
    v4 = packet->mHttpsState;
    if (v4 != 0) {
        v3->mHttpsState = v4;
        CPS_SetSsl(1);
        v1->mFlagMode = 4;
    } else {
        v1->mFlagMode = 0;
        CPS_SetSsl(0);
        v3->mHttpsState = 0;
    }
    OS_UnlockMutex((OSMutex *) &v2->mUnk_e0);
    return 0;
}
