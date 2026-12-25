#include "main/code_02005188.h"
#include "card_common.h"
#include "card_rom_backup_access.h"
#include "code_02083370.h"
#include "code_020833d8.h"
#include "code_02083a6c.h"
#include "code_02083aa8.h"
#include "main/code_02003ca0.h"
#include "main/code_02004774.h"
#include "main/code_02000b98.h"
#include "code_02083a80.h"
#include "unk_virtuals.h"

s32 data_020aa6e4;

s32 func_02005188(struct Unk02004304 *a0) {
    s32 v1 = 0;

    switch (a0->mUnk_58) {
        case 1: {
            if (a0->mUnk_00->func_v2() == 0) {
                a0->mUnk_58 = 13;
                a0->mUnk_68 = 1;
                break;
            }
            s32 a = data_020aa6e4;
            s32 d = a - 1;
            s32 b = ~d;
            s32 e = a0->mUnk_60 + d;
            if (a0->mUnk_64 + ((a + 0x1b) & b) + (e & b) > data_020aa6e8) {
                a0->mUnk_58 = 13;
                a0->mUnk_68 = 0;
                break;
            }
            if (a0->mUnk_00->func_v5(a0->mUnk_64, a0->mUnk_3c, 0x1c, 0) == 0) {
                a0->mUnk_58 = 13;
                a0->mUnk_68 = 2;
                break;
            }
            a0->mUnk_58 = 2;
            a0->mUnk_68 = 0;
            break;
        }
        case 2:
            if (a0->mUnk_00->func_v6(0) == 0) {
                break;
            }
            if (a0->mUnk_00->mUnk_0c == 0) {
                u32 c;
                if (func_020050fc(a0) != 0) {
                    if (func_0200516c(a0, a0->mUnk_3c, 0x18, a0->mUnk_54) != 0) {
                        a0->mUnk_44[0] = a0->mUnk_64 + ((data_020aa6e4 + 0x1b) & ~(data_020aa6e4 - 1));
                    } else {
                        a0->mUnk_58 = 13;
                        a0->mUnk_68 = 3;
                    }
                    a0->mUnk_50 = (a0->mUnk_50 + 1) % func_02004398(a0, a0->mUnk_6a);
                } else {
                    for (s32 i = 0; i < 8; i++) {
                        a0->mUnk_3c[i] = data_020a1f10[i];
                    }
                    u32 b = func_02004398(a0, a0->mUnk_6a);
                    for (u32 j = 0; j < b; j++) {
                        a0->mUnk_44[j] = -2;
                        a0->mUnk_4c[j] = 0;
                    }
                    a0->mUnk_50 = 0;
                    a0->mUnk_52 = 0;
                    a0->mUnk_56 = 0;
                }
                c = data_020aa6e8;
                if (a0->mUnk_60 + func_0200446c(a0, a0->mUnk_50) > c) {
                    a0->mUnk_58 = 13;
                    a0->mUnk_68 = 0;
                } else {
                    a0->mUnk_58 = 3;
                    a0->mUnk_68 = 0;
                }
            } else {
                a0->mUnk_58 = 13;
                a0->mUnk_68 = 3;
            }
            break;
        case 3:
            func_02005054(a0, 0);
            if (a0->mUnk_00->func_v4(func_0200446c(a0, a0->mUnk_50), a0->mUnk_5c, a0->mUnk_60, 0) == 0) {
                a0->mUnk_58 = 13;
                a0->mUnk_68 = 4;
                break;
            }
            a0->mUnk_58 = 4;
            a0->mUnk_68 = 0;
        case 4:
            if (a0->mUnk_00->func_v6(0) == 0) {
                break;
            }
            if (a0->mUnk_00->mUnk_0c == 0) {
                a0->mUnk_58 = 7;
                a0->mUnk_68 = 0;
            } else {
                a0->mUnk_58 = 13;
                a0->mUnk_68 = 5;
            }
            break;
        case 7:
            a0->mUnk_44[a0->mUnk_50] = func_0200446c(a0, a0->mUnk_50);
            a0->mUnk_4c[a0->mUnk_50] = func_0200513c(a0, a0->mUnk_5c, a0->mUnk_60);
            a0->mUnk_54 = func_0200513c(a0, a0->mUnk_3c, 0x18);
            a0->mUnk_58 = 10;
            a0->mUnk_68 = 0;
            v1 = 2;
            break;
        case 8:
            if (a0->mUnk_00->func_v4(a0->mUnk_64, a0->mUnk_3c, 0x1c, 0) == 0) {
                a0->mUnk_58 = 13;
                a0->mUnk_68 = 6;
                break;
            }
            a0->mUnk_58 = 9;
            a0->mUnk_68 = 0;
        case 9:
            if (a0->mUnk_00->func_v6(0) == 0) {
                break;
            }
            if (a0->mUnk_00->mUnk_0c == 0) {
                a0->mUnk_58 = 11;
                a0->mUnk_68 = 0;
            } else {
                a0->mUnk_58 = 13;
                a0->mUnk_68 = 7;
            }
            break;
        case 10:
            v1 = 2;
            break;
        case 11:
            a0->mUnk_00->func_v3();
            a0->mUnk_58 = 12;
            a0->mUnk_68 = 0;
            v1 = 1;
            break;
        case 12:
            v1 = 1;
            break;
        case 13:
            a0->mUnk_00->func_v3();
            v1 = (a0->mUnk_68 | 0x80) & 0xff;
            break;
        default:
            v1 = 0x80;
            break;
    }
    return v1;
}

extern s32 data_020aa6e4;

// non-matching: size: 36 bytes larger (0xac vs 0x88); 37 words differ (first +0xc)
void func_0200565c(struct Unk02004304 *a0, s32 a1) {
    s32 v1;

    ((s32(*)(...)) func_020044f8)(a0, a1);
    v1 = a0->mUnk_58;
    switch (v1) {
        case 0:
        case 0x14:
            break;
        case 0xb:
        case 0xc:
        case 0xd:
            if (v1 != 0xb && v1 != 0xd) {
                return;
            }
            break;
        case 0x15:
        case 0x16:
        case 0x17:
        case 0x18:
        case 0x19:
            if (v1 != 0x15 && v1 != 0x18 && v1 != 0x19) {
                return;
            }
            break;
        default:
            return;
    }
    a0->mUnk_69 = 1;
    a0->mUnk_68 = 0;
    a0->mUnk_58 = 1;
    a0->mUnk_68 = 0;
}

s32 func_020056e4(struct Unk02004304 *a0) {
    if (a0->mUnk_58 != 0xa) {
        return 0;
    }
    a0->mUnk_58 = 8;
    a0->mUnk_68 = 0;
    return 1;
}

struct Unk02003fec {
    /* 00 */ struct Unk020a1ef4 *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
};

struct Unk020a1ef4 {
    /* 00 */ u8 pad_00[0xc];
    /* 0c */ s32 (*mUnk_0c)(...);
};

extern struct Unk020a1ef4 data_020a1fc4;
s32 func_02003fec(...);

struct Unk02003fec *func_0200570c(struct Unk02003fec *a0) {
    func_02003fec(a0);
    a0->mUnk_00 = &data_020a1fc4;
    a0->mUnk_10 = 0;
    a0->mUnk_14 = 0;
    return a0;
}

struct Unk020a1ef4 **func_02004068(...);

void *func_02005738(void *a0) {
    func_02004068(a0);
    return a0;
}

s32 func_0200574c(s32 a0) {
    ((struct Unk020a1ef4 * *(*) (...)) func_02004068)(a0);
    func_0200119c((void *) a0);
    return a0;
}

struct Unk02005768 {
    /* 00 */ struct Unk02005768B *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
};

struct Unk02005768B {
    /* 00 */ u8 pad_00[0x8];
    /* 08 */ s32 (*mUnk_08)(...);
};

s32 func_02005768(struct Unk02005768 *a0, s32 a1, s32 a2, s32 a3, s32 a4) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;

    a0->mUnk_10 = 0;
    if (a0->mUnk_04 == 0 && ((UnkVirtuals *) a0)->func_v2() == 0) {
        return 0;
    }
    func_02083aa8();
    CARD_GetBackupTotalSize();
    a0->mUnk_10 = a4;
    func_020833d8((u16) a0->mUnk_08);
    v1 = (func_02083a6c() & 0xff) == 1;
    if (v1 != 0) {
        CARDi_RequestStreamCommand((u32) a2, (u8 *) a1, (u32) a3, (CARDCallback) func_020059fc, (void *) a0, (u32) 1,
                                   (u32) 8, (u32) 0xa, (u32) 2);
    } else {
        v2 = (func_02083a6c() & 0xff) == 2;
        if (v2 != 0) {
            CARDi_RequestStreamCommand((u32) a2, (u8 *) a1, (u32) a3, (CARDCallback) func_020059fc, (void *) a0,
                                       (u32) 1, (u32) 7, (u32) 0xa, (u32) 2);
        }
    }
    v3 = CARD_GetResultCode();
    a0->mUnk_0c = v3;
    if (v3 != 0) {
        v4 = 0;
    } else {
        v4 = 1;
        a0->mUnk_14 = v4;
    }
    return v4;
}

struct Unk020058a0 {
    /* 00 */ struct Unk020058a0B *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
};

struct Unk020058a0B {
    /* 00 */ u8 pad_00[0x8];
    /* 08 */ s32 (*mUnk_08)(...);
};

s32 func_020058a0(struct Unk020058a0 *a0, s32 a1, s32 a2, s32 a3, s32 a4) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;

    a0->mUnk_10 = 0;
    if (a0->mUnk_04 == 0 && ((UnkVirtuals *) a0)->func_v2() == 0) {
        return 0;
    }
    func_02083aa8();
    CARD_GetBackupTotalSize();
    a0->mUnk_10 = a4;
    func_020833d8((u16) a0->mUnk_08);
    v1 = (func_02083a6c() & 0xff) == 1;
    if (v1 != 0) {
        CARDi_RequestStreamCommand((u32) a1, (u8 *) a2, (u32) a3, (CARDCallback) func_020059fc, (void *) a0, (u32) 1,
                                   (u32) 6, (u32) 1, (u32) 0);
    } else {
        v2 = (func_02083a6c() & 0xff) == 2;
        if (v2 != 0) {
            CARDi_RequestStreamCommand((u32) a1, (u8 *) a2, (u32) a3, (CARDCallback) func_020059fc, (void *) a0,
                                       (u32) 1, (u32) 6, (u32) 1, (u32) 0);
        }
    }
    v3 = CARD_GetResultCode();
    a0->mUnk_0c = v3;
    if (v3 != 0) {
        v4 = 0;
    } else {
        v4 = 1;
        a0->mUnk_14 = v4;
    }
    return v4;
}

s32 UnkStruct_0200570c::func_v6(s32 a1) {
    if (a1 != 0) {
        func_02083bf4();
        return 1;
    }
    return mUnk_14 == 0;
}

void func_020059fc(struct Unk020059fc *a0) {
    s32 (*v1)(...);

    if (!a0) {
        return;
    }
    a0->mUnk_0c = CARD_GetResultCode();
    a0->mUnk_14 = 0;
    CARD_UnlockBackup((u16) a0->mUnk_08);
    v1 = a0->mUnk_10;
    if (v1 == 0) {
        return;
    }
    v1(0);
}

extern struct Unk020a1ef4 data_020a2004;

struct Unk02003fec *func_02005a40(struct Unk02003fec *a0) {
    func_02003fec(a0);
    a0->mUnk_00 = &data_020a2004;
    a0->mUnk_10 = 0;
    a0->mUnk_14 = 0;
    a0->mUnk_18 = 0;
    a0->mUnk_1c = 0;
    return a0;
}

void *func_02005a74(void *a0) {
    func_02004068(a0);
    return a0;
}

s32 func_02005a88(s32 a0) {
    ((struct Unk020a1ef4 * *(*) (...)) func_02004068)(a0);
    func_0200119c((void *) a0);
    return a0;
}

s32 UnkStruct_02005a40::func_v2() {
    mUnk_14 = 0;
    mUnk_18 = 0;
    mUnk_10 = 0;
    mUnk_1c = 0;
    UnkStruct_02003fec::func_v2();
}

struct Unk02005ac4 {
    /* 00 */ struct Unk02005ac4B *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 pad_08[0x8];
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
};

struct Unk02005ac4B {
    /* 00 */ u8 pad_00[0x8];
    /* 08 */ s32 (*mUnk_08)(...);
};

s32 func_02005ac4(struct Unk02005ac4 *a0, s32 a1, s32 a2, s32 a3) {
    if (a0->mUnk_04 == 0 && ((UnkVirtuals *) a0)->func_v2() == 0) {
        return 0;
    }
    if (a0->mUnk_1c != 0) {
        return 0;
    }
    a0->mUnk_1c = 2;
    a0->mUnk_14 = a2;
    a0->mUnk_18 = a1;
    a0->mUnk_10 = a3;
    return 1;
}

struct Unk02005b28 {
    /* 00 */ struct Unk02005b28B *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 pad_08[0x8];
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
};

struct Unk02005b28B {
    /* 00 */ u8 pad_00[0x8];
    /* 08 */ s32 (*mUnk_08)(...);
};

s32 func_02005b28(struct Unk02005b28 *a0, s32 a1, s32 a2, s32 a3) {
    if (a0->mUnk_04 == 0 && ((UnkVirtuals *) a0)->func_v2() == 0) {
        return 0;
    }
    if (a0->mUnk_1c != 0) {
        return 0;
    }
    a0->mUnk_1c = 1;
    a0->mUnk_14 = a2;
    a0->mUnk_18 = a1;
    a0->mUnk_10 = a3;
    return 1;
}

s32 UnkStruct_02005a40::func_v6() {
    s32 v1;
    s32 v2;
    s32 v3;
    u32 v4;
    u16 v5;
    s32 v6;
    s32 v7;
    u32 v8;
    u16 v9;
    s32 v10;
    s32 v11;

    v1 = mUnk_1c;
    v2 = 0;
    v3 = 0;
    switch (v1) {
        case 1:
            v4 = mUnk_10;
            v5 = mUnk_08;
            if (v4 >= 0x800) {
                v4 = 0x800;
            }
            func_020833d8(v5);
            v6 = (func_02083a6c() & 0xff) == 1;
            if (v6 != 0) {
                v3 = CARDi_RequestStreamCommand(mUnk_18, (u8 *) mUnk_14, v4, 0, 0, 0, 6, 1, 0);
            } else {
                v7 = (func_02083a6c() & 0xff) == 2;
                if (v7 != 0) {
                    v3 = CARDi_RequestStreamCommand(mUnk_18, (u8 *) mUnk_14, v4, 0, 0, 0, 6, 1, 0);
                }
            }
            mUnk_0c = CARD_GetResultCode();
            CARD_UnlockBackup((u16) mUnk_08);
            if (v3 != 0) {
                mUnk_10 = mUnk_10 - v4;
                mUnk_18 = mUnk_18 + v4;
                mUnk_14 = mUnk_14 + v4;
                if (mUnk_10 == 0) {
                    v2 = 1;
                }
            } else {
                v2 = 1;
            }
            break;
        case 2:
            v8 = mUnk_10;
            v9 = mUnk_08;
            if (v8 >= 0x800) {
                v8 = 0x800;
            }
            func_020833d8(v9);
            v10 = (func_02083a6c() & 0xff) == 1;
            if (v10 != 0) {
                v3 = CARDi_RequestStreamCommand(mUnk_14, (u8 *) mUnk_18, v8, 0, 0, 0, 8, 0xa, 1);
            } else {
                v11 = (func_02083a6c() & 0xff) == 2;
                if (v11 != 0) {
                    v3 = CARDi_RequestStreamCommand(mUnk_14, (u8 *) mUnk_18, v8, 0, 0, 0, 7, 0xa, 1);
                }
            }
            mUnk_0c = CARD_GetResultCode();
            CARD_UnlockBackup((u16) mUnk_08);
            if (v3 != 0) {
                mUnk_10 = mUnk_10 - v8;
                mUnk_18 = mUnk_18 + v8;
                mUnk_14 = mUnk_14 + v8;
                if (mUnk_10 == 0) {
                    v2 = 1;
                }
            } else {
                v2 = 1;
            }
            break;
        default:
            v2 = 1;
            break;
    }
    if (v2 != 0) {
        mUnk_1c = 0;
    }
    return v2;
}

void UnkStruct_020a2040::func_v0() {
    mUnk_04 = 0;
    mUnk_08 = 0;
}
