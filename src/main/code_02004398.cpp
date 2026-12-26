#include "main/code_02004398.h"
#include "main/code_02003ca0.h"
#include "code_02083370.h"
#include "card_rom_backup_access.h"
#include "code_02076e84.h"
#include "code_02083a6c.h"
#include "code_02083a80.h"
#include "code_02083aa8.h"
#include "code_02083c0c.h"
#include "main/code_02000b98.h"
#include "main/code_02003060.h"
#include "main/code_02004774.h"
#include "main/code_02005188.h"
#include "main/code_02274d3c_types.h"
#include "main/code_020620e8.h"
#include "unk_virtuals.h"

struct Unk02005054Z data_020a1f14[2] = {{(void *(*) (...)) func_020042f8, 0x4000}, {0, 1}};

struct Unk02005054Z data_020a1f48[5] = {{(void *(*) (...)) func_020042e8, 0x8b9c},
                                        {(void *(*) (...)) func_020042dc, 4},
                                        {(void *(*) (...)) func_020042cc, 0x88},
                                        {(void *(*) (...)) func_020042c0, 4},
                                        {0, 1}};

struct Unk02005054Z data_020a1f70[5] = {{(void *(*) (...)) func_020042e8, 0x8b9c},
                                        {(void *(*) (...)) func_020042dc, 4},
                                        {(void *(*) (...)) func_020042cc, 0x88},
                                        {(void *(*) (...)) func_020042c0, 4},
                                        {0, 2}};

struct Unk02005054Z *data_020a1f24[9] = {data_020a1f70, data_020a1f48, data_020a1f14, data_020a1f14, data_020a1f14,
                                         data_020a1f14, data_020a1f14, data_020a1f14, data_020a1f14};

u32 func_02004398(void *a0, s32 a1) {
    struct Unk02005054Z *v1;

    for (v1 = data_020a1f24[a1]; v1->mUnk_00 != 0; v1++) {
    }
    return v1->mUnk_04;
}

s32 func_020043c4(struct Unk02004304 *a0, s32 a1) {
    s32 v1;
    struct Unk02005054Z *v2;
    s32 v3;
    void *(*v4)(...);

    v1 = 0;
    v2 = data_020a1f24[a1];
    if (v2->mUnk_00 == 0) {
        return v1;
    }
    do {
        v3 = v2->mUnk_04;
        v2++;
        v4 = v2->mUnk_00;
        v1 += v3;
    } while (v4 != 0);
    return v1;
}

s32 func_020043f8(struct Unk02004304 *a0, s32 a1) {
    return func_02004404(a0, a1);
}

s32 func_02004404(struct Unk02004304 *a0, u32 a1) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    u32 v5;

    v1 = 0;
    v2 = 0;
    if (a1 != 0) {
        do {
            v3 = GetBackupPageSize();
            v4 = func_020044a8(a0, v2);
            v5 = v2 + 1 << 0x10;
            v1 += ~(v3 - 1) & (v4 + (GetBackupPageSize() - 1));
            v2 = v5 >> 0x10;
        } while (a1 > (u32) (v5 >> 0x10));
    }
    return v1;
}

s32 func_0200446c(struct Unk02004304 *a0, s32 a1) {
    s32 v1;
    s32 v2;
    s32 v3;

    v1 = GetBackupPageSize();
    v2 = v1 - 1;
    v3 = ~v2;
    return a0->mUnk_64 + ((v1 + 0x1b) & v3) + (v3 & (v2 + a1 * a0->mUnk_60));
}

s32 func_020044a8(struct Unk02004304 *a0, s32 a1) {
    s32 v3;
    s32 v2;
    s32 v1;

    v1 = GetBackupPageSize();
    v2 = ~(v1 - 1);
    v3 = v2 & (v1 - 1 + func_020043c4(a0, a1));
    return v3 * func_02004398(a0, a1) + ((v1 + 0x1b) & v2);
}

void func_020044f8(struct Unk02004304 *a0, s32 a1) {
    s32 v1;
    void *v2;

    a0->mUnk_6c = data_020a1f24[a1];
    v1 = func_020043c4(a0, a1);
    v2 = a0->mUnk_5c;
    if (v2 != 0) {
        func_02001124(v2);
        a0->mUnk_5c = 0;
    }
    a0->mUnk_5c = (u8 *) func_020010ec(v1, 4);
    a0->mUnk_60 = v1;
    a0->mUnk_64 = func_020043f8(a0, a1);
    a0->mUnk_6a = a1;
}

s32 func_02004560(struct Unk02004304 *a0, s32 a1) {
    s32 v1;

    func_020044f8(a0, a1);
    v1 = a0->mUnk_58;
    switch (v1) {
        case 0:
        case 0xb:
        case 0xd:
        case 0x14:
        case 0x15:
        case 0x18:
        case 0x19:
            a0->mUnk_69 = 1;
            a0->mUnk_68 = 0;
            a0->mUnk_58 = 1;
            a0->mUnk_68 = 0;
            return 1;
    }
    return 0;
}

void func_020045e8(struct Unk02004304 *a0, s32 a1) {
    a0->mUnk_70 = 0;
    func_020045fc(a0, a1);
}

s32 func_020045fc(struct Unk02004304 *a0, s32 a1) {
    s32 v1;

    func_020044f8(a0, a1);
    v1 = a0->mUnk_58;
    switch (v1) {
        case 0:
        case 0xb:
        case 0xd:
        case 0x14:
        case 0x15:
        case 0x18:
        case 0x19:
            a0->mUnk_69 = 2;
            a0->mUnk_68 = 0;
            a0->mUnk_58 = 0xe;
            a0->mUnk_68 = 0;
            return 1;
    }
    return 0;
}

s32 func_0200468c(struct Unk02004304 *a0, s32 a1) {
    s32 v1;

    func_020044f8(a0, a1);
    v1 = a0->mUnk_58;
    switch (v1) {
        case 0:
        case 0xb:
        case 0xd:
        case 0x14:
        case 0x15:
        case 0x18:
        case 0x19:
            a0->mUnk_69 = 3;
            a0->mUnk_68 = 0;
            a0->mUnk_58 = 1;
            a0->mUnk_68 = 0;
            return 1;
    }
    return 0;
}

void func_02004718(struct Unk02004304 *a0, s32 a1) {
    a0->mUnk_70 = 1;
    func_020045fc(a0, a1);
}

s32 func_0200472c(struct Unk02004304 *a0) {
    s32 v1;

    v1 = a0->mUnk_69;
    switch (v1) {
        case 1:
            return func_02004774(a0, 0);
        case 2:
            return func_02004cf0(a0);
        case 3:
            return func_02005044(a0);
        default:
            return 0x80;
    }
}

s8 *data_020a1f10 = (s8 *) "DSRASA";

s32 func_02004774(struct Unk02004304 *a0, s32 a1) {
    s32 v1 = 0;

    switch (a0->mUnk_58) {
        case 1: {
            if (a0->mUnk_00->func_v2() == 0) {
                a0->mUnk_58 = 13;
                a0->mUnk_68 = 1;
                break;
            }
            s32 a = GetBackupPageSize();
            if (((a + 0x1b) & ~(a - 1)) + ((a0->mUnk_60 + (a - 1)) & ~(a - 1)) > data_020aa6e8) {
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
        }
        case 2:
            if (a0->mUnk_00->func_v6(0) == 0) {
                break;
            }
            if (a0->mUnk_00->mResultCode == 0) {
                s32 c = 0;
                if (func_020050fc(a0) != 0) {
                    if (func_0200516c(a0, a0->mUnk_3c, 0x18, a0->mUnk_54) == 0) {
                        c = 1;
                    } else {
                        a0->mUnk_44[0] = a0->mUnk_64 + ((GetBackupPageSize() + 0x1b) & ~(GetBackupPageSize() - 1));
                    }
                    if (a1 == 0 && c == 0) {
                        a0->mUnk_50 = (a0->mUnk_50 + 1) % func_02004398(a0, a0->mUnk_6a);
                    }
                } else {
                    c = 1;
                }
                if (c != 0) {
                    MI_CpuFill8(a0->mUnk_3c, 0, 0x1c);
                    for (s32 i = 0; i < 8; i++) {
                        a0->mUnk_3c[i] = data_020a1f10[i];
                    }
                    u32 d = func_02004398(a0, a0->mUnk_6a);
                    for (u32 j = 0; j < d; j++) {
                        a0->mUnk_44[j] = -2;
                        a0->mUnk_4c[j] = 0;
                    }
                    a0->mUnk_50 = 0;
                    a0->mUnk_52 = 0;
                    a0->mUnk_56 = 0;
                }
                if (c == 0) {
                    u32 g = data_020aa6e8;
                    if (a0->mUnk_60 + func_0200446c(a0, a0->mUnk_50) > g) {
                        a0->mUnk_58 = 13;
                        a0->mUnk_68 = 0;
                        break;
                    }
                }
                if (a1 != 0) {
                    a0->mUnk_58 = 7;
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
            func_02005054(a0, a1);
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
            if (a0->mUnk_00->mResultCode == 0) {
                a0->mUnk_58 = 7;
                a0->mUnk_68 = 0;
            } else {
                a0->mUnk_58 = 13;
                a0->mUnk_68 = 5;
            }
            break;
        case 7:
            if (a1 != 0) {
                a0->mUnk_4c[a0->mUnk_50] = 0;
                a0->mUnk_44[a0->mUnk_50] = -2;
                s32 e = func_02004398(a0, a0->mUnk_6a);
                if (e < 1) {
                    e = 1;
                }
                s32 f;
                for (f = 0; f < e; f++) {
                    if (a0->mUnk_44[f] != -2) {
                        break;
                    }
                }
                if (f >= e) {
                    MI_CpuFill8(a0->mUnk_3c, 0, 0x1c);
                } else {
                    a0->mUnk_50 = (a0->mUnk_50 + (e - 1)) % e;
                    a0->mUnk_54 = func_0200513c(a0, a0->mUnk_3c, 0x18);
                }
            } else {
                a0->mUnk_44[a0->mUnk_50] = func_0200446c(a0, a0->mUnk_50);
                a0->mUnk_4c[a0->mUnk_50] = func_0200513c(a0, a0->mUnk_5c, a0->mUnk_60);
                a0->mUnk_54 = func_0200513c(a0, a0->mUnk_3c, 0x18);
            }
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
            if (a0->mUnk_00->mResultCode == 0) {
                a0->mUnk_58 = 11;
                a0->mUnk_68 = 0;
            } else {
                a0->mUnk_58 = 13;
                a0->mUnk_68 = 7;
            }
            break;
        case 11:
            a0->mUnk_00->Close();
            v1 = 1;
            break;
        case 13:
            a0->mUnk_00->Close();
            v1 = (a0->mUnk_68 | 0x80) & 0xff;
            break;
        default:
            v1 = 0x80;
            break;
    }
    return v1;
}

s32 func_02004cf0(struct Unk02004304 *a0) {
    s32 v1 = 0;

    switch (a0->mUnk_58) {
        case 14: {
            if (a0->mUnk_00->func_v2() == 0) {
                a0->mUnk_58 = 21;
                a0->mUnk_68 = 1;
                break;
            }
            s32 a = GetBackupPageSize();
            s32 b = a - 1;
            if (a0->mUnk_64 + ((a + 0x1b) & ~b) + ((a0->mUnk_60 + b) & ~b) > data_020aa6e8) {
                a0->mUnk_58 = 13;
                a0->mUnk_68 = 0;
                break;
            }
            if (a0->mUnk_00->func_v5(a0->mUnk_64, a0->mUnk_3c, 0x1c, 0) == 0) {
                a0->mUnk_58 = 21;
                a0->mUnk_68 = 2;
                break;
            }
            a0->mUnk_58 = 15;
            a0->mUnk_68 = 0;
        }
        case 15:
            if (a0->mUnk_00->func_v6(0) == 0) {
                break;
            }
            if (a0->mUnk_00->mResultCode == 0) {
                if (func_020050fc(a0) != 0) {
                    if (func_0200516c(a0, a0->mUnk_3c, 0x18, a0->mUnk_54) != 0) {
                        if (a0->mUnk_70 != 0) {
                            a0->mUnk_70 = 0;
                            a0->mUnk_58 = 20;
                            a0->mUnk_68 = 0;
                        } else {
                            a0->mUnk_58 = 16;
                            a0->mUnk_68 = 0;
                        }
                    } else {
                        a0->mUnk_58 = 21;
                        a0->mUnk_68 = 11;
                    }
                } else {
                    a0->mUnk_58 = 21;
                    a0->mUnk_68 = 10;
                }
            } else {
                a0->mUnk_58 = 21;
                a0->mUnk_68 = 3;
            }
            break;
        case 16:
            if (a0->mUnk_74 != 0) {
                a0->mUnk_50 = (a0->mUnk_50 + (func_02004398(a0, a0->mUnk_6a) - 1)) % func_02004398(a0, a0->mUnk_6a);
                a0->mUnk_74 = 0;
            }
            if (a0->mUnk_00->func_v5(a0->mUnk_44[a0->mUnk_50], a0->mUnk_5c, a0->mUnk_60, 0) == 0) {
                a0->mUnk_58 = 21;
                a0->mUnk_68 = 8;
                break;
            }
            a0->mUnk_58 = 17;
            a0->mUnk_68 = 0;
        case 17:
            if (a0->mUnk_00->func_v6(0) == 0) {
                break;
            }
            if (a0->mUnk_00->mResultCode == 0) {
                if (func_0200516c(a0, a0->mUnk_5c, a0->mUnk_60, a0->mUnk_4c[a0->mUnk_50]) != 0) {
                    func_020050b8(a0);
                    a0->mUnk_58 = 20;
                    a0->mUnk_68 = 0;
                } else {
                    a0->mUnk_58 = 21;
                    a0->mUnk_68 = 11;
                }
            } else {
                a0->mUnk_58 = 21;
                a0->mUnk_68 = 9;
            }
            break;
        case 20:
            a0->mUnk_00->Close();
            v1 = 1;
            break;
        case 21:
            a0->mUnk_00->Close();
            v1 = (a0->mUnk_68 | 0x80) & 0xff;
            break;
        default:
            v1 = 0x80;
            break;
    }
    return v1;
}

s32 func_02005044(struct Unk02004304 *a0) {
    return func_02004774(a0, 1);
}

void func_02005054(struct Unk02004304 *a0, s32 a1) {
    struct Unk02005054Z *v1;
    void *(*v2)(...);
    u8 *v3;
    s32 v4;

    v1 = a0->mUnk_6c;
    v2 = v1->mUnk_00;
    v3 = a0->mUnk_5c;
    if (v2 == 0) {
        return;
    }
    do {
        if (a1 != 0) {
            MI_CpuFill8(v3, 0, v1->mUnk_04);
        } else {
            MI_CpuCopy8(v2(), v3, v1->mUnk_04);
        }
        v4 = v1->mUnk_04;
        v1++;
        v2 = v1->mUnk_00;
        v3 += v4;
    } while (v2 != 0);
}

void func_020050b8(struct Unk02004304 *a0) {
    struct Unk02005054Z *v1;
    u8 *v2;
    void *(*v3)(...);
    s32 v4;

    v1 = a0->mUnk_6c;
    v2 = a0->mUnk_5c;
    v3 = v1->mUnk_00;
    if (v3 == 0) {
        return;
    }
    do {
        MI_CpuCopy8(v2, v3(), v1->mUnk_04);
        v4 = v1->mUnk_04;
        v1++;
        v3 = v1->mUnk_00;
        v2 += v4;
    } while (v3 != 0);
}

s32 func_020050fc(struct Unk02004304 *a0) {

    for (s32 v1 = 0; v1 < 8; v1++) {
        if ((s8) a0->mUnk_3c[v1] != data_020a1f10[v1]) {
            return 0;
        }
    }
    return 1;
}

s32 func_0200513c(void *a0, u8 *a1, s32 a2) {
    u16 v1;
    s32 v2;
    s32 v3;

    v1 = 0;
    v2 = 0;
    if (a2 <= 0) {
        return v1;
    }
    do {
        v3 = *a1;
        a1++;
        v2++;
        v1 += v3;
    } while (v2 < a2);
    return v1;
}

s32 func_0200516c(void *a0, u8 *a1, s32 a2, s32 a3) {
    return a3 == func_0200513c(a0, a1, a2);
}

u32 data_020aa6e8;
