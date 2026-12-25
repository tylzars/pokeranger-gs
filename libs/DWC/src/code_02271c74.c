#include "code_02271c74.h"
#include "code_02077350.h"
#include "code_020776b4.h"
#include "code_02077ebc.h"
#include "code_02079d64.h"
#include "code_02090f90.h"
#include "string.h"
#include "thread_sync_and_console_info.h"

extern struct Unkov004_022736a4G data_ov004_022ef388;
void func_ov004_02272790(void *a0);
void func_ov004_0226fe70(void);
void func_ov004_02271340(struct Unkov004_02270170 *a0);
void func_ov004_0226fefc(void);
void func_ov004_02271884(struct Unkov004_02270170 *a0);
extern char data_ov004_022b0700[16];
extern char data_ov004_022b072c[];
extern char data_ov004_022b0710[];
extern char data_ov004_022b074c[20];
extern char data_ov004_022b06dc[20];
extern char data_ov004_022b06f0[16];
extern char data_ov004_022b067c[28];
extern char data_ov004_022b0698[28];
s32 func_ov004_022740f4(const s8 *a0, u32 a1, char *a2, u32 a3);
s32 func_020909b8(const char *a0, const char *a1);
extern char data_ov004_022b0678[4];
int func_02090acc(const char *left, const char *right, u32 count);
extern char data_ov004_022b049c[];
extern char data_ov004_022b065c[4];
extern char data_ov004_022b066c[4];
extern char data_ov004_022b04cc[];
extern char data_ov004_022b0674[4];
char *func_02090b3c(const char *a0, const char *a1);
extern char data_ov004_022b0660[12];
extern char data_ov004_022b0670[4];
extern char data_ov004_022b0640[28];
extern char data_ov004_022b05e4[32];
extern char data_ov004_022b0604[32];
extern char data_ov004_022b0624[28];
extern char data_ov004_022b05e0[4];
extern char data_ov004_022b05d0[];
extern char data_ov004_022b05c8[8];
extern char data_ov004_022b05dc[];
extern char data_ov004_022b05a4[20];
extern char data_ov004_022b05b8[16];
extern char data_ov004_022b0590[20];

u32 func_ov004_02271c74(struct Unkov004_02270170 *a0, struct Unkov004_02271be0B *a1, s32 a2) {
    void *(*v1)(char *, s32) = a0->mUnk_1004.mUnk_0c;

    if (a2 == 0) {
        return 0;
    }
    a1->mUnk_00 = v1(data_ov004_022b0590, a2);
    if (a1->mUnk_00 == NULL) {
        return 0;
    }
    a1->mUnk_04 = a1->mUnk_00;
    a1->mUnk_0c = a2;
    a1->mUnk_08 = &a1->mUnk_00[a1->mUnk_0c];
    return 1;
}

void func_ov004_02271ccc(struct Unkov004_02270170 *a0, struct Unkov004_02271be0B *a1) {
    void (*v1)(char *, void *, s32) = a0->mUnk_1004.mUnk_10;

    if (a1->mUnk_00 != NULL) {
        v1(data_ov004_022b05a4, a1->mUnk_00, 0);
    }
    MI_CpuFill8(a1, 0, sizeof(*a1));
}

s32 func_ov004_02271d0c(struct Unkov004_02270170 *a0, struct Unkov004_02271be0B *a1, s32 a2) {
    void (*v1)(char *, void *, s32) = a0->mUnk_1004.mUnk_10;
    void *(*v2)(char *, s32) = a0->mUnk_1004.mUnk_0c;
    char *v3;

    if (a2 <= 0) {
        return 0;
    }
    v3 = v2(data_ov004_022b05b8, a1->mUnk_0c + a2);
    if (v3 == NULL) {
        return 0;
    }
    MI_CpuCopy8(a1->mUnk_00, v3, a1->mUnk_0c);
    v1(data_ov004_022b05a4, a1->mUnk_00, 0);
    if (v3 == NULL) {
        return 0;
    }
    a1->mUnk_04 += v3 - a1->mUnk_00;
    a1->mUnk_0c += a2;
    a1->mUnk_00 = v3;
    a1->mUnk_08 = v3 + a1->mUnk_0c;
    return 1;
}

s32 func_ov004_02271db4(struct Unkov004_02270170 *a0, const char *a1) {
    char *v1;
    char *v2 = NULL;

    if (strlen(a1) >= 0x100) {
        return 0;
    }
    strncpy(a0->mUnk_1024, a1, 0x100);
    if (strlen(a1) != strlen(a0->mUnk_1024)) {
        return 0;
    }
    v1 = func_02090b3c(a0->mUnk_1024, data_ov004_022b05c8);
    if (v1 != NULL) {
        a0->mUnk_1124 = a0->mUnk_1024 + 7;
        a0->mUnk_1130 = 0;
        a0->mUnk_1134 = 0x50;
    } else {
        v1 = func_02090b3c(a0->mUnk_1024, data_ov004_022b05d0);
        if (v1 == NULL) {
            return 0;
        }
        a0->mUnk_1124 = v1 + 8;
        a0->mUnk_1130 = 1;
        a0->mUnk_1134 = 0x1bb;
    }
    v1 = func_02090b3c(a0->mUnk_1124, data_ov004_022b05dc);
    if (v1 != NULL) {
        *v1 = 0;
        v2 = v1 + 1;
    }
    v1 = func_02090b3c(a0->mUnk_1124, data_ov004_022b05e0);
    if (v1 == NULL) {
        a0->mUnk_1128 = NULL;
    } else {
        *v1 = 0;
        a0->mUnk_1128 = v1 + 1;
    }
    if (v2 != NULL) {
        a0->mUnk_1134 = StrtolBase10(v2);
    }
    return 1;
}

s32 func_ov004_02271f08(struct Unkov004_02270170 *a0, struct Unkov004_02271c74D *a1, const char *a2, const char *a3) {
    void *(*v1)(char *, s32) = a0->mUnk_1004.mUnk_0c;
    void (*v2)(char *, void *, s32) = a0->mUnk_1004.mUnk_10;

    if (a1->mUnk_08 > a1->mUnk_04) {
        return 0;
    }
    a1->mUnk_00[a1->mUnk_08].mUnk_00 = v1(data_ov004_022b05e4, strlen(a2) + 1);
    if (a1->mUnk_00[a1->mUnk_08].mUnk_00 != NULL) {
        a1->mUnk_00[a1->mUnk_08].mUnk_04 = v1(data_ov004_022b0604, strlen(a3) + 1);
        if (a1->mUnk_00[a1->mUnk_08].mUnk_04 != NULL) {
            strcpy(a1->mUnk_00[a1->mUnk_08].mUnk_00, a2);
            strcpy(a1->mUnk_00[a1->mUnk_08].mUnk_04, a3);
            a1->mUnk_08++;
            return 1;
        }
    }
    if (a1->mUnk_00[a1->mUnk_08].mUnk_00 != NULL) {
        v2(data_ov004_022b0624, a1->mUnk_00[a1->mUnk_08].mUnk_00, 0);
        a1->mUnk_00[a1->mUnk_08].mUnk_00 = NULL;
    }
    if (a1->mUnk_00[a1->mUnk_08].mUnk_04 != NULL) {
        v2(data_ov004_022b0640, a1->mUnk_00[a1->mUnk_08].mUnk_04, 0);
        a1->mUnk_00[a1->mUnk_08].mUnk_04 = NULL;
    }
    return 0;
}

s32 func_ov004_0227205c(struct Unkov004_02270170 *a0, s32 a1) {
    char *v1;
    char *v2;
    char *v3;
    s8 c2;
    char *v5;
    s8 c3;
    char *v7;
    char *v8;
    char *v4;
    char *v6;
    s8 c1;
    char *v10;
    char *v11;
    char *v12;
    s8 c4;
    struct Unkov004_02271c74D v9;

    v9.mUnk_00 = a0->mUnk_1a38;
    v9.mUnk_04 = 32;
    v9.mUnk_08 = 0;
    MI_CpuFill8(a0->mUnk_1a38, 0, sizeof(a0->mUnk_1a38));
    v1 = a0->mUnk_1a08.mUnk_00;
    v2 = func_02090b3c(v1, data_ov004_022b049c);
    if (v2 == NULL) {
        return 0;
    }
    v8 = v2 + 4 + strlen(v2 + 4);
    v3 = func_02090b3c(v1, data_ov004_022b065c);
    if (v3 == NULL) {
        return 0;
    }
    c1 = v3[4];
    v3[4] = 0;
    if (func_ov004_02271f08(a0, &v9, data_ov004_022b0660, v3 + 1) != 1) {
        v3[4] = c1;
        return 0;
    }
    v3[4] = c1;
    if (a1 == 1 || func_02090acc(v3 + 1, data_ov004_022b066c, 3) != 0) {
        return 1;
    }
    v4 = func_02090b3c(v3 + 5, data_ov004_022b04cc);
    if (v4 == NULL) {
        return 0;
    }
    v4 += 2;
    while (v4[0] != '\r' && v4[1] != '\n') {
        v5 = func_02090b3c(v4, data_ov004_022b0670);
        if (v5 == NULL) {
            break;
        }
        c2 = *v5;
        *v5 = 0;
        v6 = v5 + 2;
        v7 = func_02090b3c(v6, data_ov004_022b04cc);
        if (v7 == NULL) {
            *v5 = c2;
            break;
        }
        c3 = *v7;
        *v7 = 0;
        if (func_ov004_02271f08(a0, &v9, v4, v6) != 1) {
            *v5 = c2;
            *v7 = c3;
            return 0;
        }
        v4 = v6 + strlen(v6);
        *v5 = c2;
        *v7 = c3;
        v4 += 2;
    }
    for (v12 = v2 + 4; v12 < v8;) {
        v10 = func_02090b3c(v12, data_ov004_022b0674);
        if (v10 == NULL) {
            break;
        }
        c4 = *v10;
        *v10 = 0;
        v11 = v10 + 1;
        v7 = func_02090b3c(v11, data_ov004_022b0678);
        if (v7 == NULL) {
            v7 = func_02090b3c(v11, data_ov004_022b04cc);
        }
        if (v7 != NULL) {
            c3 = *v7;
            *v7 = 0;
        }
        if (func_ov004_02271f08(a0, &v9, v12, v11) != 1) {
            *v10 = c4;
            if (v7 != NULL) {
                *v7 = c3;
            }
            return 0;
        }
        v12 = v11 + strlen(v11);
        *v10 = c4;
        v12 += 1;
        if (v7 != NULL) {
            *v7 = c3;
        }
    }
    return 1;
}

char *func_ov004_022722fc(struct Unkov004_02270170 *a0, const char *a1) {
    s32 i;

    for (i = 0; i < 32; i++) {
        if (a0->mUnk_1a38[i].mUnk_00 == NULL) {
            break;
        }
        if (func_020909b8(a1, a0->mUnk_1a38[i].mUnk_00) == 0) {
            return a0->mUnk_1a38[i].mUnk_04;
        }
    }
    return NULL;
}

s32 func_ov004_02272354(struct Unkov004_02270170 *a0, const char *a1, char *a2, u32 a3) {
    char *v1;
    s32 v2;

    v1 = func_ov004_022722fc(a0, a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = func_ov004_022740f4(v1, strlen(v1), a2, a3);
    if (v2 == -1 || v2 >= a3) {
        return v2;
    }
    a2[v2] = 0;
    return v2;
}

s32 func_ov004_022723a8(struct Unkov004_02270170 *a0, const char *a1, char *a2, s32 a3) {
    char *v1;

    v1 = func_ov004_022722fc(a0, a1);
    if (v1 == NULL) {
        return 0;
    }
    if ((s32) strlen(v1) >= a3) {
        return 0;
    }
    strcpy(a2, v1);
    return 1;
}

void func_ov004_022723e8(struct Unkov004_02270170 *a0, struct Unkov004_022710d0D *a1, s32 a2) {
    void (*v1)(char *, void *, s32) = a0->mUnk_1004.mUnk_10;
    s32 i;
    char *n0;
    char *n1;

    i = 0;
    if (i < a2) {
        n0 = data_ov004_022b067c;
        n1 = data_ov004_022b0698;
        do {
            if (a1[i].mUnk_00 != NULL) {
                v1(n0, a1[i].mUnk_00, 0);
                a1[i].mUnk_00 = NULL;
            }
            if (a1[i].mUnk_04 != NULL) {
                v1(n1, a1[i].mUnk_04, 0);
                a1[i].mUnk_04 = NULL;
            }
            i++;
        } while (i < a2);
    }
}

u32 func_ov004_02272470(DWCNetcheckParam *a0) {
    void *(*v1)() = a0->mAlloc;

    if (data_ov004_022ef388.mUnk_00 != NULL) {
        return 4;
    }
    data_ov004_022ef388.mUnk_00 = v1(data_ov004_022b06dc, sizeof(struct Unkov004_02271c74E));
    if (data_ov004_022ef388.mUnk_00 == NULL) {
        return 4;
    }
    MI_CpuFill8(data_ov004_022ef388.mUnk_00, 0, sizeof(struct Unkov004_02271c74E));
    data_ov004_022ef388.mUnk_00->mUnk_1004 = -99999;
    data_ov004_022ef388.mUnk_00->mUnk_1108 = *a0;
    if (data_ov004_022ef388.mUnk_14 != NULL) {
        return 4;
    }
    data_ov004_022ef388.mUnk_14 = v1(data_ov004_022b06f0, 0x1c14);
    if (data_ov004_022ef388.mUnk_14 == NULL) {
        return 4;
    }
    data_ov004_022ef388.mUnk_04 = 0;
    OS_InitMutex(&data_ov004_022ef388.mUnk_00->mUnk_11dc);
    func_ov004_02272708();
    return 0;
}

void func_ov004_02272550(void) {
    void (*v1)(char *, void *, s32) = data_ov004_022ef388.mUnk_00->mUnk_1108.mFree;

    if (data_ov004_022ef388.mUnk_14 != NULL) {
        func_ov004_02271884(data_ov004_022ef388.mUnk_14);
        v1(data_ov004_022b0700, data_ov004_022ef388.mUnk_14, 0);
        data_ov004_022ef388.mUnk_14 = NULL;
    }
    func_ov004_0226fefc();
    if (data_ov004_022ef388.mUnk_00 == NULL) {
        return;
    }
    if (data_ov004_022ef388.mUnk_00->mUnk_1114 != NULL) {
        v1(data_ov004_022b0710, data_ov004_022ef388.mUnk_00->mUnk_1114, 0);
        data_ov004_022ef388.mUnk_00->mUnk_1114 = NULL;
    }
    if (data_ov004_022ef388.mUnk_00->mUnk_1118 != NULL) {
        v1(data_ov004_022b072c, data_ov004_022ef388.mUnk_00->mUnk_1118, 0);
        data_ov004_022ef388.mUnk_00->mUnk_1118 = NULL;
    }
    v1(data_ov004_022b074c, data_ov004_022ef388.mUnk_00, 0);
    data_ov004_022ef388.mUnk_00 = NULL;
}

void func_ov004_02272648(void) {
    if (data_ov004_022ef388.mUnk_00 == NULL) {
        return;
    }
    if (data_ov004_022ef388.mUnk_14 != NULL) {
        func_ov004_02271340(data_ov004_022ef388.mUnk_14);
    }
    func_ov004_0226fe70();
    if (data_ov004_022ef388.mUnk_00->mUnk_111c.mId != 0) {
        OS_JoinThread(&data_ov004_022ef388.mUnk_00->mUnk_111c);
    }
    data_ov004_022ef388.mUnk_00->mUnk_1004 = -7;
}

u32 func_ov004_022726b0(void) {
    u32 v1;

    OS_LockMutex(&data_ov004_022ef388.mUnk_00->mUnk_11dc);
    v1 = data_ov004_022ef388.mUnk_00->mUnk_1000;
    OS_UnlockMutex(&data_ov004_022ef388.mUnk_00->mUnk_11dc);
    return v1;
}

u32 func_ov004_022726f0(void) {
    return data_ov004_022ef388.mUnk_00->mUnk_1004;
}

void func_ov004_02272708(void) {
    if (data_ov004_022ef388.mUnk_00->mUnk_111c.mId != 0 &&
        OS_IsThreadTerminated(&data_ov004_022ef388.mUnk_00->mUnk_111c) == 0) {
        return;
    }
    OS_CreateThread(&data_ov004_022ef388.mUnk_00->mUnk_111c, func_ov004_02272790, data_ov004_022ef388.mUnk_00,
                    data_ov004_022ef388.mUnk_00->mUnk_0000 + 0x1000, 0x1000, 0x10);
    OS_WakeupThreadDirect(&data_ov004_022ef388.mUnk_00->mUnk_111c);
}
