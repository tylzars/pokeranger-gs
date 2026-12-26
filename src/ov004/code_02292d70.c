#include "types.h"
#include "ov004/code_02292d70.h"
#include "code_020790cc.h"
#include "code_02079d64.h"
#include "code_020792f0.h"
#include "code_02087454.h"
#include "ov004/code_02293450.h"
#include "code_0208b02c.h"

struct Unkov004_022f1aa0 *data_ov004_022f1aa0;

typedef struct Unkov004_02292d70Owner {
    u8 language;
    u8 favoriteColor;
    u8 birthMonth;
    u8 birthDay;
    u16 nickName[11];
    u16 nickNameLength;
    u16 comment[27];
    u16 commentLength;
} Unkov004_02292d70Owner;

typedef struct Unkov004_02292d70User {
    u8 favoriteColor : 4;
    u8 playerNo : 4;
    u8 nameLength;
    u16 name[10];
} Unkov004_02292d70User;

typedef struct Unkov004_02292d70Zero {
    u16 v[7];
} Unkov004_02292d70Zero;

void func_ov004_02292d70(s32 a0, s32 a1) {
    struct Unkov004_02292d70Owner v1;
    struct Unkov004_02292d70User v2;

    ((void (*)(void *)) OS_GetOwnerInfo)(&v1);
    v2.favoriteColor = v1.favoriteColor;
    v2.nameLength = v1.nickNameLength;
    MI_CpuCopy8(v1.nickName, v2.name, v1.nickNameLength << 1);
    v2.playerNo = 0;
    {
        struct Unkov004_02292d70Zero v3 = {0};

        *(struct Unkov004_02292d70Zero *) data_ov004_022f1aa0 = v3;
    }
    *(u8 **) ((u8 *) data_ov004_022f1aa0 + 0x1b140) = (u8 *) data_ov004_022f1aa0 + 0x10040;
    if (func_0208b094((u8 *) *(s32 *) ((u8 *) data_ov004_022f1aa0 + 0x1b140), (MBUserInfo *) &v2, a0, a1, 2) != 0) {
        func_020793c0();
    }
    func_0208b2e8(0x100, 1);
    MB_CommSetParentStateCallback((MBParentStateCallback) func_ov004_02293480);
    SetMultiBootParentState(1);
}
