#include "code_02090988.h"

char *func_02090988(char *a0, char *a1) {
    char *v1;
    s32 v2;
    char *v3;
    s32 v4;
    char *v5;
    char *v6;
    v6 = a1;

    v1 = a0;
    do {
        v2 = *v1;
        v1++;
    } while (v2 != 0);
    v3 = v1 - 1;
    do {
        v4 = *v6;
        v6++;
        v5 = v3;
        *v3 = v4;
        v3++;
    } while (*v5 != 0);
    return a0;
}

s32 func_020909b8(const char *a0, const char *a1) {
    const u8 *v1 = (const u8 *) a0;
    const u8 *v2 = (const u8 *) a1;
    u32 v3;
    u32 v4;
    u32 v5;
    u32 v6;
    u32 v7;
    u32 v8;
    u32 v9;
    u32 v10;
    u32 v11;

    v3 = *v1;
    v4 = v3 - *v2;
    if (v4 != 0) {
        return v4;
    }
    v10 = (u32) v1 & 3;
    v11 = (u32) v2 & 3;
    if (v11 == v10) {
        if (v10 != 0) {
            if (v3 == 0) {
                return 0;
            }
            v10 = 3 - v10;
            if (v10 != 0) {
                do {
                    v5 = *++v1;
                    v6 = v5 - *++v2;
                    if (v6 != 0) {
                        return v6;
                    }
                    if (v5 == 0) {
                        return 0;
                    }
                } while (--v10 != 0);
            }
            v1++;
            v2++;
        }
        v3 = *(u32 *) v1;
        v8 = 0xfefefeff;
        v9 = 0x80808080;
        v7 = *(u32 *) v2;
        v5 = v3 + v8;
        if ((v5 & ~v3 & v9) == 0) {
            if (v3 == v7) {
                do {
                    v3 = *(u32 *) (v1 += 4);
                    v7 = *(u32 *) (v2 += 4);
                    if (((v3 + v8) & v9) != 0) {
                        goto tail;
                    }
                } while (v3 == v7);
            }
            v1--;
            v2--;
            goto slow;
        }
    tail:
        v3 = *v1;
        v4 = v3 - *v2;
        if (v4 != 0) {
            return v4;
        }
    }
slow:
    if (v3 == 0) {
        return 0;
    }
    do {
        v5 = *++v1;
        v6 = v5 - *++v2;
        if (v6 != 0) {
            return v6;
        }
    } while (v5 != 0);
    return 0;
}

int func_02090acc(const char *a0, const char *a1, u32 a2) {
    s32 v1;
    s32 v2;
    u8 *v3;
    u8 *v4;
    s32 v5;
    v3 = a0;
    v4 = a1;
    v5 = a2;

    while (v5 != 0) {
        v1 = *v4;
        v4++;
        v2 = *v3;
        v3++;
        if (v2 != v1) {
            return v2 - v1;
        }
        if (v2 == 0) {
            break;
        }
        v5--;
    }
    return 0;
}
