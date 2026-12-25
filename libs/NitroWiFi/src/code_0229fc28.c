#include "types.h"
#include "socket_api_calls.h"
#include "code_0229fc58.h"
#include "code_0229fc28.h"

extern s32 SOCLiSocketListTrash;

void func_ov004_0229fc28(s32 a0) {
    SOCLi_SocketRegisterList((SOCLSocket **) &SOCLiSocketListTrash, (SOCLSocket *) a0);
}

struct Unkov004_022f2bfc_2 {
    /* 00 */ u8 pad_00[0x8];
    /* 08 */ u8 mUnk_08;
    /* 09 */ u8 pad_09[0x3f];
    /* 48 */ s32 mUnk_48;
    /* 4c */ u8 pad_4c[0x18];
    /* 64 */ struct Unkov004_0229e680B *mUnk_64;
    /* 68 */ struct Unkov004_0229e05c *mUnk_68;
    /* 6c */ s32 mUnk_6c;
    /* 70 */ s16 mUnk_70;
    /* 72 */ s8 mUnk_72;
    /* 73 */ s8 mUnk_73;
    /* 74 */ u16 mUnk_74;
    /* 76 */ u16 mUnk_76;
    /* 78 */ s32 mUnk_78;
    /* 7c */ struct Unkov004_022f2bfc_2 *mUnk_7c;
};

extern struct Unkov004_022f2bfc_2 *SOCLiSocketList;

void func_ov004_0229fc40(s32 a0) {
    SOCLi_SocketUnregisterList((SOCLSocket **) &SOCLiSocketList, (SOCLSocket *) a0);
}
