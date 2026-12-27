#include "code_0208d0b8.h"

// Stores c at dst_string.mCur while dst_string.mLen is nonzero, and always advances dst_string.mCur.
void string_put_char(dst_string *str, char character) {
    if (str->mLen != 0) {
        str->mCur[0] = character;
        str->mLen = str->mLen - 1;
    }
    str->mCur = str->mCur + 1;
}

// Stores len copies of c at dst_string.mCur as far as dst_string.mLen allows, and advances dst_string.mCur by len.
void string_fill_char(dst_string *str, char character, int len) {
    size_t index;
    size_t count;

    if (len <= 0) {
        return;
    }
    count = str->mLen;
    if (count > len) {
        count = len;
    }
    for (index = 0; index < count; index++) {
        str->mCur[index] = character;
    }
    str->mLen = str->mLen - count;
    str->mCur = str->mCur + len;
}

// Copies len bytes of src to dst_string.mCur as far as dst_string.mLen allows, and advances dst_string.mCur by len.
void string_put_string(dst_string *str, const char *src, int len) {
    size_t index;
    size_t count;

    if (len <= 0) {
        return;
    }
    count = str->mLen;
    if (count > len) {
        count = len;
    }
    for (index = 0; index < count; index++) {
        str->mCur[index] = src[index];
    }
    str->mLen = str->mLen - count;
    str->mCur = str->mCur + len;
}

int OS_VSNPrintf(char *dst, size_t len, const char *fmt, char *args) {
    int v5;
    int v6;
    int v7;
    int v8;
    int v9;
    int v10;
    char v11;
    int v12;
    int v13;
    const char *v14;
    char v15;
    int v16;
    int v17;
    u64 v18;
    int v19;
    const char *v20;
    char v21[2];
    char v22[24];
    dst_string v23;

    v23.mLen = len;
    v23.mBase = dst;
    v23.mCur = dst;
    while (*fmt != 0) {
        v11 = *(const s8 *) fmt;
        if ((u32) (((u8) v11 ^ 0x20) - 0xa1) < 0x3c) {
            string_put_char(&v23, v11);
            v11 = *++fmt;
            if (v11 != 0) {
                fmt++;
                string_put_char(&v23, v11);
            }
            continue;
        }
        if (v11 != '%') {
            fmt++;
            string_put_char(&v23, v11);
            continue;
        }
        v8 = 0;
        v9 = -1;
        v5 = 0;
        v12 = 10;
        v13 = 0x57;
        v14 = fmt;
        for (;;) {
            v15 = *++fmt;
            switch (v15) {
                case '+':
                    if (fmt[-1] == ' ') {
                        v8 |= 2;
                        continue;
                    }
                    break;
                case ' ':
                    v8 |= 1;
                    continue;
                case '-':
                    v8 |= 8;
                    continue;
                case '0':
                    v8 |= 0x10;
                    continue;
            }
            break;
        }
        if (v15 == '*') {
            args += 4;
            v5 = *(int *) (args - 4);
            fmt++;
            if (v5 < 0) {
                v5 = -v5;
                v8 |= 8;
            }
        } else {
            while (*fmt >= '0' && *fmt <= '9') {
                v5 = v5 * 10 + *fmt++ - '0';
            }
        }
        if (*fmt == '.') {
            v9 = 0;
            if (*++fmt == '*') {
                args += 4;
                v9 = *(int *) (args - 4);
                fmt++;
                if (v9 < 0) {
                    v9 = -1;
                }
            } else {
                while (*fmt >= '0' && *fmt <= '9') {
                    v9 = v9 * 10 + *fmt++ - '0';
                }
            }
        }
        switch (*fmt) {
            case 'h':
                if (*++fmt != 'h') {
                    v8 |= 0x40;
                } else {
                    fmt++;
                    v8 |= 0x100;
                }
                break;
            case 'l':
                if (*++fmt != 'l') {
                    v8 |= 0x20;
                } else {
                    fmt++;
                    v8 |= 0x80;
                }
                break;
        }
        switch (*fmt) {
            case 'd':
            case 'i':
                goto label2;
            case 'o':
                v12 = 8;
                v8 |= 0x1000;
                goto label2;
            case 'u':
                v8 |= 0x1000;
                goto label2;
            case 'X':
                v13 = 0x37;
                goto label1;
            case 'p':
                v8 |= 4;
                v9 = 8;
                goto label1;
            case 'x':
                goto label1;
            case 'c':
                if (v9 >= 0) {
                    goto label3;
                }
                args += 4;
                v19 = *(int *) (args - 4);
                if (v8 & 8) {
                    string_put_char(&v23, v19);
                    string_fill_char(&v23, ' ', v5 - 1);
                } else {
                    string_fill_char(&v23, (v8 & 0x10) ? '0' : ' ', v5 - 1);
                    string_put_char(&v23, v19);
                }
                fmt++;
                continue;
            case 's':
                args += 4;
                v16 = 0;
                v20 = *(const char **) (args - 4);
                if (v9 < 0) {
                    while (v20[v16] != 0) {
                        v16++;
                    }
                } else {
                    while (v16 < v9 && v20[v16] != 0) {
                        v16++;
                    }
                }
                v5 -= v16;
                if (v8 & 8) {
                    string_put_string(&v23, v20, v16);
                    string_fill_char(&v23, ' ', v5);
                } else {
                    string_fill_char(&v23, (v8 & 0x10) ? '0' : ' ', v5);
                    string_put_string(&v23, v20, v16);
                }
                fmt++;
                continue;
            case 'n':
                v17 = v23.mCur - v23.mBase;
                if (!(v8 & 0x100)) {
                    if (v8 & 0x40) {
                        args += 4;
                        **(s16 **) (args - 4) = v17;
                    } else if (v8 & 0x80) {
                        args += 4;
                        **(s64 **) (args - 4) = v17;
                    } else {
                        args += 4;
                        **(int **) (args - 4) = v17;
                    }
                }
                fmt++;
                continue;
            case '%':
                if (v14 + 1 == fmt) {
                    string_put_char(&v23, *fmt++);
                    continue;
                }
            default:
            label3:
                string_put_string(&v23, v14, fmt - v14);
                continue;
        }
    label1:
        v12 = 16;
        v8 |= 0x1000;
    label2:
        v7 = 0;
        if (v8 & 8) {
            v8 &= ~0x10;
        }
        if (v9 >= 0) {
            v8 &= ~0x10;
        } else {
            v9 = 1;
        }
        if (v8 & 0x1000) {
            if (v8 & 0x100) {
                args += 4;
                v18 = *(u8 *) (args - 4);
            } else if (v8 & 0x40) {
                args += 4;
                v18 = *(u16 *) (args - 4);
            } else if (v8 & 0x80) {
                args += 8;
                v18 = *(u64 *) (args - 8);
            } else {
                args += 4;
                v18 = *(u32 *) (args - 4);
            }
            v8 &= ~3;
            if (v8 & 4) {
                if (v12 == 16) {
                    if (v18 != 0) {
                        v21[0] = v13 + 0x21;
                        v21[1] = '0';
                        v7 = 2;
                    }
                } else if (v12 == 8) {
                    v21[0] = '0';
                    v7 = 1;
                }
            }
        } else {
            if (v8 & 0x100) {
                args += 4;
                v18 = *(args - 4);
            } else if (v8 & 0x40) {
                args += 4;
                v18 = *(s16 *) (args - 4);
            } else if (v8 & 0x80) {
                args += 8;
                v18 = *(s64 *) (args - 8);
            } else {
                args += 4;
                v18 = *(int *) (args - 4);
            }
            if ((v18 >> 32) & 0x80000000) {
                v18 = ~v18 + 1;
                v21[0] = '-';
                v7 = 1;
            } else if (v18 != 0 || v9 != 0) {
                if (v8 & 2) {
                    v21[0] = '+';
                    v7 = 1;
                } else if (v8 & 1) {
                    v21[0] = ' ';
                    v7 = 1;
                }
            }
        }
        v6 = 0;
        switch (v12) {
            case 8:
                while (v18 != 0) {
                    int v24 = v18 & 7;
                    v18 >>= 3;
                    v22[v6++] = v24 + '0';
                }
                break;
            case 10:
                if ((v18 >> 32) == 0) {
                    u32 v25 = v18;
                    while (v25 != 0) {
                        u32 v26 = v25 / 10;
                        int v24 = v25 - v26 * 10;
                        v25 = v26;
                        v22[v6++] = v24 + '0';
                    }
                } else {
                    while (v18 != 0) {
                        u64 v26 = v18 / 10;
                        v22[v6++] = (int) (v18 - v26 * 10) + '0';
                        v18 = v26;
                    }
                }
                break;
            case 16:
                while (v18 != 0) {
                    int v24 = v18 & 0xf;
                    v18 >>= 4;
                    if (v24 < 10) {
                        v24 += '0';
                    } else {
                        v24 += v13;
                    }
                    v22[v6++] = v24;
                }
                break;
        }
        if (v7 > 0 && v21[0] == '0') {
            v22[v6++] = '0';
            v7 = 0;
        }
        v10 = v9 - v6;
        if (v8 & 0x10) {
            if (v10 < v5 - v6 - v7) {
                v10 = v5 - v6 - v7;
            }
        }
        if (v10 > 0) {
            v5 -= v10;
        }
        v5 -= v7 + v6;
        if (!(v8 & 8)) {
            string_fill_char(&v23, ' ', v5);
        }
        while (v7 > 0) {
            string_put_char(&v23, v21[--v7]);
        }
        string_fill_char(&v23, '0', v10);
        while (v6 > 0) {
            string_put_char(&v23, v22[--v6]);
        }
        if (v8 & 8) {
            string_fill_char(&v23, ' ', v5);
        }
        fmt++;
    }
    if (v23.mLen != 0) {
        *v23.mCur = 0;
    } else if (len != 0) {
        *(v23.mBase + len - 1) = 0;
    }
    return v23.mCur - v23.mBase;
}
