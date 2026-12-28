#include "code_0208e2f0.h"
#include "code_0208e438.h"
#include "unwind_action_code_read.h"

void *memchr(const void *source, s32 value, u32 total) {
    const u8 *bytes = source;
    u8 target;

    target = value;
    while (total != 0) {
        if (*bytes++ == target) {
            return bytes - 1;
        }
        total--;
    }
    return 0;
}

u8 *MemChrBackward(const u8 *source, s32 value, u32 total) {
    u8 target;

    target = value;
    source += total;
    while (total != 0) {
        if (*--source == target) {
            return source;
        }
        total--;
    }
    return 0;
}

s32 memcmp(const void *lhs, const void *rhs, u32 count) {
    const u8 *left = lhs;
    const u8 *right = rhs;

    for (; count != 0; count--) {
        if (*left++ != *right++) {
            return left[-1] < right[-1] ? -1 : 1;
        }
    }
    return 0;
}

void FillBytes(void *dst, int val, size_t count) {
    unsigned char *cursor = dst;
    unsigned pattern = val & 0xff;
    if (count >= 32) {
        unsigned headCount = -(unsigned) cursor & 3;
        if (headCount) {
            count -= headCount;
            do {
                *cursor++ = pattern;
            } while (--headCount);
        }
        if (pattern) {
            pattern = (pattern << 24) | (pattern << 16) | (pattern << 8) | pattern;
        }
        {
            unsigned blocks = count >> 5;
            unsigned *wp = cursor;
            if (blocks) {
                do {
                    wp[0] = pattern;
                    wp[1] = pattern;
                    wp[2] = pattern;
                    wp[3] = pattern;
                    wp[4] = pattern;
                    wp[5] = pattern;
                    wp[6] = pattern;
                    wp[7] = pattern;
                    wp += 8;
                } while (--blocks);
            }
            blocks = (count & 0x1f) >> 2;
            if (blocks) {
                do {
                    *wp++ = pattern;
                } while (--blocks);
            }
            cursor = wp;
        }
        count &= 3;
    }
    if (count == 0) {
        return;
    }
    do {
        *cursor++ = pattern;
    } while (--count);
}

/* parse one conversion spec after '%'; returns the char after it */
const char *ParseFormatSpec(const char *fmt, char **ap, FmtSpec *out) {
    FmtSpec spec;
    const char *cursor = fmt + 1;
    int character = fmt[1];
    int more;
    int width;
    spec.justify = 1;
    spec.sign = 0;
    spec.prec_set = 0;
    spec.alt = 0;
    spec.len = 0;
    spec.width = 0;
    spec.prec = 0;
    if (character == '%') {
        spec.conv = character;
        *out = spec;
        return cursor + 1;
    }
    do {
        more = 1;
        switch (character) {
            case '-':
                spec.justify = 0;
                break;
            case '+':
                spec.sign = 1;
                break;
            case ' ':
                if (spec.sign != 1) {
                    spec.sign = 2;
                }
                break;
            case '#':
                spec.alt = 1;
                break;
            case '0':
                if (spec.justify != 0) {
                    spec.justify = 2;
                }
                break;
            default:
                more = 0;
                break;
        }
        if (!more) {
            break;
        }
        character = *++cursor;
    } while (1);
    if (character == '*') {
        width = *(int *) ((*ap += 4) - 4);
        spec.width = width;
        if (width < 0) {
            spec.justify = 0;
            spec.width = -width;
        }
        character = *++cursor;
    } else {
        while (ISDIGIT(character)) {
            spec.width = spec.width * 10 + (character - '0');
            character = *++cursor;
        }
    }
    if (spec.width > FORMAT_MAX_LENGTH) {
        spec.conv = FORMAT_SPEC_INVALID;
        *out = spec;
        return cursor + 1;
    }
    if (character == '.') {
        character = *++cursor;
        spec.prec_set = 1;
        if (character == '*') {
            spec.prec = *(int *) ((*ap += 4) - 4);
            character = *++cursor;
            if (spec.prec < 0) {
                spec.prec_set = 0;
            }
        } else {
            while (ISDIGIT(character)) {
                spec.prec = spec.prec * 10 + (character - '0');
                character = *++cursor;
            }
        }
    }
    more = 1;
    switch (character) {
        case 'h':
            spec.len = 2;
            if (cursor[1] == 'h') {
                spec.len = 1;
                character = *++cursor;
            }
            break;
        case 'l':
            spec.len = 3;
            if (cursor[1] == 'l') {
                spec.len = 4;
                character = *++cursor;
            }
            break;
        case 'L':
            spec.len = 9;
            break;
        case 'j':
            spec.len = 6;
            break;
        case 't':
            spec.len = 8;
            break;
        case 'z':
            spec.len = 7;
            break;
        default:
            more = 0;
            break;
    }
    if (more) {
        character = *++cursor;
    }
    spec.conv = character;
    switch (character) {
        case 'd':
        case 'i':
        case 'o':
        case 'u':
        case 'x':
        case 'X':
            if (spec.len == 9) {
                spec.conv = FORMAT_SPEC_INVALID;
            } else if (!spec.prec_set) {
                spec.prec = 1;
            } else if (spec.justify == 2) {
                spec.justify = 1;
            }
            break;
        case 'f':
        case 'F':
            if (spec.len == 2 || spec.len == 6 || spec.len == 7 || spec.len == 8 || spec.len == 4) {
                spec.conv = FORMAT_SPEC_INVALID;
            } else if (!spec.prec_set) {
                spec.prec = FORMAT_FLOAT_DEFAULT_PRECISION;
            }
            break;
        case 'a':
        case 'A':
            if (!spec.prec_set) {
                spec.prec = FORMAT_HEX_FLOAT_DEFAULT_PRECISION;
            }
            if (spec.len == 2 || spec.len == 6 || spec.len == 7 || spec.len == 8 || spec.len == 4 || spec.len == 1) {
                spec.conv = FORMAT_SPEC_INVALID;
            }
            break;
        case 'g':
        case 'G':
            if (spec.prec == 0) {
                spec.prec = 1;
            }
            /* fall through */
        case 'e':
        case 'E':
            if (spec.len == 2 || spec.len == 6 || spec.len == 7 || spec.len == 8 || spec.len == 4 || spec.len == 1) {
                spec.conv = FORMAT_SPEC_INVALID;
            } else if (!spec.prec_set) {
                spec.prec = FORMAT_FLOAT_DEFAULT_PRECISION;
            }
            break;
        case 'p':
            spec.conv = 'x';
            spec.alt = 1;
            spec.len = 3;
            spec.prec = FORMAT_POINTER_DIGITS;
            break;
        case 'c':
            if (spec.len == 3) {
                spec.len = 5;
            } else if (spec.prec_set != 0 || spec.len != 0) {
                spec.conv = FORMAT_SPEC_INVALID;
            }
            break;
        case 's':
            if (spec.len == 3) {
                spec.len = 5;
            } else if (spec.len != 0) {
                spec.conv = FORMAT_SPEC_INVALID;
            }
            break;
        case 'n':
            if (spec.len == 9) {
                spec.conv = FORMAT_SPEC_INVALID;
            }
            break;
        default:
            spec.conv = FORMAT_SPEC_INVALID;
            break;
    }
    *out = spec;
    return cursor + 1;
}
