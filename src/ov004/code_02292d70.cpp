#include "types.h"
#include "ov004/code_02292d70.h"
#include "code_020790cc.h"
#include "code_02079d64.h"
#include "code_020792f0.h"
#include "code_02087454.h"
#include "ov004/code_02293450.h"

struct Unkov004_02292d70Z {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
};

struct Unkov004_02292d70Y {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
};

struct Unkov004_02292d70X {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
};

struct Unkov004_02292d70W {
    /* 00 */ u8 pad_00[0x1];
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 pad_02[0x2];
};

struct Unkov004_02292d70V {
    /* 00 */ u8 pad_00[0x16];
    /* 16 */ u16 mUnk_16;
    /* 18 */ s32 pad_18[14];
};

s32 func_0208b094(...);
s32 func_0208b2e8(...);
s32 _Z19func_ov004_02293480iiP17Unkov004_02293480(...);

struct Unkov004_02292d70Owner {
    u8 language;
    u8 favoriteColor;
    u8 birthMonth;
    u8 birthDay;
    u16 nickName[11];
    u16 nickNameLength;
    u16 comment[27];
    u16 commentLength;
};

struct Unkov004_02292d70User {
    u8 favoriteColor : 4;
    u8 playerNo : 4;
    u8 nameLength;
    u16 name[10];
};

struct Unkov004_02292d70Zero {
    u16 v[7];
};

void func_ov004_02292d70(s32 a0, s32 a1) {
    struct Unkov004_02292d70Owner v1;
    struct Unkov004_02292d70User v2;

    ((void (*)(void *)) OS_GetOwnerInfo)(&v1);
    v2.favoriteColor = v1.favoriteColor;
    v2.nameLength = v1.nickNameLength;
    ((void (*)(void *, void *, u32)) MI_CpuCopy8)(v1.nickName, v2.name, v1.nickNameLength << 1);
    v2.playerNo = 0;
    struct Unkov004_02292d70Zero v3 = {0};
    *(struct Unkov004_02292d70Zero *) data_ov004_022f1aa0 = v3;
    *(u8 **) ((u8 *) data_ov004_022f1aa0 + 0x1b140) = (u8 *) data_ov004_022f1aa0 + 0x10040;
    if (func_0208b094(*(s32 *) ((u8 *) data_ov004_022f1aa0 + 0x1b140), (struct Unkov004_02292d70X *) &v2, a0, a1, 2) !=
        0) {
        ((void (*)(void)) func_020793c0)();
    }
    func_0208b2e8(0x100, 1);
    ((s32(*)(...)) MB_CommSetParentStateCallback)(_Z19func_ov004_02293480iiP17Unkov004_02293480);
    ((s32(*)(...)) SetMultiBootParentState)(1);
}
