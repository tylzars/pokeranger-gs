#include "unk_plain_types.h"
#include "main/code_02056bc8.h"
#include "main/code_02000b98.h"
#include "main/code_02003060.h"
#include "main/code_02003ca0.h"
#include "main/code_02004398.h"
#include "main/code_02005e20.h"
#include "main/code_020064ac.h"
#include "main/code_02006ae4.h"
#include "main/code_0200910c.h"
#include "main/code_0200fbcc.h"
#include "main/code_0201071c.h"
#include "main/code_02011414.h"
#include "main/code_0201c47c.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_02053fac.h"
#include "main/code_02054830.h"
#include "main/code_02055370.h"
#include "main/code_02053858.h"
#include "main/code_0205dd9c.h"
#include "main/code_02055f40.h"
#include "main/code_02051c24.h"
#include "main/code_020524c8.h"
#include "main/code_020522c0.h"
#include "unk_virtuals.h"
#include "main/code_02050b60.h"

s32 func_020570ec(struct Unk020570ecV *a0) {
    s32 v1;
    CPokemonSkill *v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    s32 v18;
    CActor *v19;
    CActor *v20;
    CActor *v21;
    struct Unk020031ac b28;
    struct Unk020031ac b20;
    struct Unk020031ac b12;

    v1 = a0->mUnk_00;
    v2 = a0->mUnk_04;
    switch (v1) {
        case 1:
            v2->func_02054900(a0->mUnk_08);
            break;
        case 2:
            v2->func_02054cbc(a0->mUnk_08);
            break;
        case 3:
            v2->func_02054e98(a0->mUnk_08);
            break;
        case 4:
            v2->func_02054fc4(a0->mUnk_08);
            break;
        case 0x14:
            v2->func_02054fe4(a0->mUnk_08, a0->mUnk_0c, a0->mUnk_10, a0->mUnk_14);
            break;
        case 5:
            b28.mUnk_00 = a0->mUnk_08;
            b28.mUnk_04 = a0->mUnk_0c;
            v2->func_02055154(&b28);
            break;
        case 0xc:
            v2->func_02054d8c(a0->mUnk_08);
            break;
        case 0xd:
            (void) v2->func_02055370(a0->mUnk_08);
            break;
        case 0x28:
            (void) v2->func_020555d0(a0->mUnk_08, a0->mUnk_0c, a0->mUnk_10, a0->mUnk_14);
            break;
        case 0x29:
            (void) v2->func_02055830(a0->mUnk_08, a0->mUnk_0c, a0->mUnk_10, a0->mUnk_14, a0->mUnk_18, a0->mUnk_1c);
            break;
        case 0xf:
            v2->func_020559c0(a0->mUnk_08, a0->mUnk_0c);
            break;
        case 0xe:
            b20.mUnk_00 = a0->mUnk_08;
            b20.mUnk_04 = a0->mUnk_0c;
            v2->func_020551f0(&b20, a0->mUnk_10, a0->mUnk_14);
            break;
        case 0x16:
            b12.mUnk_00 = a0->mUnk_08;
            b12.mUnk_04 = a0->mUnk_0c;
            v2->func_020552ac(&b12, a0->mUnk_10, a0->mUnk_14, a0->mUnk_18);
            break;
        case 0x10:
            v2->func_02055b04(a0->mUnk_08, a0->mUnk_0c, a0->mUnk_10, a0->mUnk_14, a0->mUnk_18, a0->mUnk_1c);
            break;
        case 0x27:
            v2->func_02055bec(a0->mUnk_08, a0->mUnk_0c, a0->mUnk_10, a0->mUnk_14);
            break;
        case 0x21:
            v3 = a0->mUnk_08;
            v4 = a0->mUnk_0c;
            v2->mUnk_4c = 1;
            v2->mUnk_44 = v3;
            v2->mUnk_48 = v4;
            break;
        case 0x22:
            v5 = a0->mUnk_08;
            v2->mUnk_4c = 1;
            v2->mUnk_44 = v5;
            v2->mUnk_48 = 0;
            break;
        case 0x24:
            v6 = a0->mUnk_0c;
            v7 = a0->mUnk_10;
            v2->mUnk_50 = a0->mUnk_08;
            v2->mUnk_54 = v6;
            v2->mUnk_58 = v7;
            v2->mUnk_5c = 1;
            break;
        case 0x25:
            v8 = a0->mUnk_0c;
            v9 = a0->mUnk_10;
            v2->mUnk_50 = a0->mUnk_08;
            v2->mUnk_54 = v8;
            v2->mUnk_58 = v9;
            v2->mUnk_5c = 2;
            break;
        case 0x23:
            v2->mUnk_60 = a0->mUnk_08;
            break;
        case 0x26:
            v2->mUnk_18 = a0->mUnk_08;
            break;
        case 0x1a:
            v2->mUnk_6c = v2->mUnk_6c | 1;
            break;
        case 0x1b:
            v10 = a0->mUnk_08;
            v11 = a0->mUnk_0c;
            v2->mUnk_6c = v2->mUnk_6c | 2;
            v2->mUnk_64 = v10;
            v2->mUnk_68 = v11;
            break;
        case 0x1c:
            v12 = a0->mUnk_08;
            v13 = a0->mUnk_0c;
            v2->mUnk_6c = v2->mUnk_6c | 4;
            v2->mUnk_64 = v12;
            v2->mUnk_68 = v13;
            break;
        case 0x1d:
            v14 = a0->mUnk_0c;
            if (a0->mUnk_08 != 0) {
                v2->mUnk_6c = v2->mUnk_6c | 0x10;
            }
            if (v14 != 0) {
                v2->mUnk_6c = v2->mUnk_6c | 0x20;
            }
            break;
        case 0x1e:
            if (a0->mUnk_08 == 2) {
                v2->mUnk_6c = v2->mUnk_6c | 8;
            }
            break;
        case 0x1f:
            v15 = a0->mUnk_08;
            v2->mUnk_6c = v2->mUnk_6c | 0x40;
            v2->mUnk_6e = v15;
            break;
        case 0x20:
            v16 = a0->mUnk_08;
            v17 = a0->mUnk_0c;
            v2->mUnk_6c = v2->mUnk_6c | 1;
            v2->mUnk_70 = v16;
            v2->mUnk_71 = v17;
            break;
        case 6:
            return v2->mUnk_180->mUnk_04;
        case 7:
            v18 = a0->mUnk_08;
            if (v18 < v2->mUnk_18c) {
                return (s32) &v2->mUnk_198[v18];
            }
            return 0;
        case 8:
            v19 = v2->mUnk_188;
            if (!v19) {
                return 0;
            }
            return v19->GetPosition()->mUnk_00;
        case 9:
            v20 = v2->mUnk_188;
            if (!v20) {
                return 0;
            }
            return v20->GetPosition()->mUnk_04;
        case 0xa:
            return v2->mUnk_188->mFacingAngle;
        case 0xb:
            v21 = v2->mUnk_188;
            return v21->mHeightMotion.mBaseHeight + v21->mHeightMotion.mOffset;
        case 0x11:
            return v2->mUnk_180->mUnk_1a[a0->mUnk_08];
        case 0x15:
            return v2->mUnk_180->mUnk_00;
        case 0x12:
            return v2->mUnk_11;
        case 0x17:
            return (&v2->mUnk_14)[a0->mUnk_08];
        case 0x18:
            v2->mUnk_12 = a0->mUnk_08;
            break;
        case 0x19:
            return v2->mUnk_12;
        case 0x13:
            return LookupShuffledByte((u8) a0->mUnk_04_1);
        case 0x2a:
            return v2->mUnk_74.mUnk_00;
        case 0x2b:
            return v2->mUnk_74.mUnk_04;
    }
    return 0;
}

s32 func_02057630(struct Unk02057630 *a0) {
    s32 v1;
    struct Unk01ff8050B **v2;

    v1 = a0->mUnk_00;
    v2 = a0->mUnk_04;
    switch (v1) {
        case 0:
            (*v2)->mUnk_24(v2, a0->mUnk_08, a0->mUnk_0c);
            break;
        case 1:
            (*v2)->mUnk_5c(v2, 0);
            break;
    }
    return 0;
}

void func_02057684(s32 *a0) {
    u32 v1;

    v1 = *a0;
    if (v1 <= 1) {
        data_020bd32c.func_0205e43c(0, 0);
    }
    GetBackupScript()->StartSave(v1);
}

void func_020576b8(s32 *a0) {
    GetBackupScript()->StartFullLoad(*a0);
}

void func_020576d0(s32 *a0) {
    GetBackupScript()->StartHeaderCheck(*a0);
}

void func_020576e8(void) {
    GetBackupScript()->UpdateBackup();
}

s32 func_020576f8(void) {
    return GetBackupScript()->mScriptArg;
}

void func_02057708(s32 *a0) {
    u32 v1;

    v1 = *a0;
    if (v1 <= 1) {
        data_020bd32c.func_0205e43c(0, 0);
    }
    GetBackupScript()->StartSaveScript(v1);
}

void func_0205773c(s32 *a0) {
    GetBackupScript()->StartLoadScript(*a0);
}

s32 func_02057754(void) {
    GetBackupScript()->DeleteBackupManager();
    return 0;
}

s32 func_02057768(struct Unk020031ac *a0) {
    gMessageWindow.SetName(a0->mUnk_00, a0->mUnk_04);
    return 0;
}

s32 func_02057784(struct Unk02057784 *a0) {
    gMessageWindow.StartMessage(a0->mUnk_00, a0->mUnk_04, a0->mUnk_08, 1, 0, 1, 1, 0);
    return 0;
}

s32 func_020577c0(struct Unk02057784 *a0) {
    gMessageWindow.StartMessage(a0->mUnk_00, a0->mUnk_04, a0->mUnk_08, 1, 1, 1, 1, 0);
    return 0;
}

s32 func_02057800(struct Unk02057784 *a0) {
    gMessageWindow.StartMessage(a0->mUnk_00, a0->mUnk_04, a0->mUnk_08, 1, 2, 1, 1, 0);
    return 0;
}

s32 func_02057840(struct Unk02057784 *a0) {
    gMessageWindow.StartMessage(a0->mUnk_00, a0->mUnk_04, a0->mUnk_08, 1, 0, 1, 1, 1);
    return 0;
}
