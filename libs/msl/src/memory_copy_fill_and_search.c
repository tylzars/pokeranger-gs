#include "memory_copy_fill_and_search.h"
#include "format_spec_parse.h"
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
    spec.justify = FORMAT_JUSTIFY_RIGHT;
    spec.sign = FORMAT_SIGN_NONE;
    spec.prec_set = 0;
    spec.alt = 0;
    spec.len = FORMAT_LENGTH_NONE;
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
                spec.justify = FORMAT_JUSTIFY_LEFT;
                break;
            case '+':
                spec.sign = FORMAT_SIGN_PLUS;
                break;
            case ' ':
                if (spec.sign != FORMAT_SIGN_PLUS) {
                    spec.sign = FORMAT_SIGN_SPACE;
                }
                break;
            case '#':
                spec.alt = 1;
                break;
            case '0':
                if (spec.justify != FORMAT_JUSTIFY_LEFT) {
                    spec.justify = FORMAT_JUSTIFY_ZERO_FILL;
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
            spec.justify = FORMAT_JUSTIFY_LEFT;
            spec.width = -width;
        }
        character = *++cursor;
    } else {
        while (IS_DIGIT(character)) {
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
            while (IS_DIGIT(character)) {
                spec.prec = spec.prec * 10 + (character - '0');
                character = *++cursor;
            }
        }
    }
    more = 1;
    switch (character) {
        case 'h':
            spec.len = FORMAT_LENGTH_SHORT;
            if (cursor[1] == 'h') {
                spec.len = FORMAT_LENGTH_CHAR;
                character = *++cursor;
            }
            break;
        case 'l':
            spec.len = FORMAT_LENGTH_LONG;
            if (cursor[1] == 'l') {
                spec.len = FORMAT_LENGTH_LONG_LONG;
                character = *++cursor;
            }
            break;
        case 'L':
            spec.len = FORMAT_LENGTH_LONG_DOUBLE;
            break;
        case 'j':
            spec.len = FORMAT_LENGTH_INTMAX;
            break;
        case 't':
            spec.len = FORMAT_LENGTH_PTRDIFF;
            break;
        case 'z':
            spec.len = FORMAT_LENGTH_SIZE;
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
            if (spec.len == FORMAT_LENGTH_LONG_DOUBLE) {
                spec.conv = FORMAT_SPEC_INVALID;
            } else if (!spec.prec_set) {
                spec.prec = 1;
            } else if (spec.justify == FORMAT_JUSTIFY_ZERO_FILL) {
                spec.justify = FORMAT_JUSTIFY_RIGHT;
            }
            break;
        case 'f':
        case 'F':
            if (spec.len == FORMAT_LENGTH_SHORT || spec.len == FORMAT_LENGTH_INTMAX || spec.len == FORMAT_LENGTH_SIZE ||
                spec.len == FORMAT_LENGTH_PTRDIFF || spec.len == FORMAT_LENGTH_LONG_LONG) {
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
            if (spec.len == FORMAT_LENGTH_SHORT || spec.len == FORMAT_LENGTH_INTMAX || spec.len == FORMAT_LENGTH_SIZE ||
                spec.len == FORMAT_LENGTH_PTRDIFF || spec.len == FORMAT_LENGTH_LONG_LONG ||
                spec.len == FORMAT_LENGTH_CHAR) {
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
            if (spec.len == FORMAT_LENGTH_SHORT || spec.len == FORMAT_LENGTH_INTMAX || spec.len == FORMAT_LENGTH_SIZE ||
                spec.len == FORMAT_LENGTH_PTRDIFF || spec.len == FORMAT_LENGTH_LONG_LONG ||
                spec.len == FORMAT_LENGTH_CHAR) {
                spec.conv = FORMAT_SPEC_INVALID;
            } else if (!spec.prec_set) {
                spec.prec = FORMAT_FLOAT_DEFAULT_PRECISION;
            }
            break;
        case 'p':
            spec.conv = 'x';
            spec.alt = 1;
            spec.len = FORMAT_LENGTH_LONG;
            spec.prec = FORMAT_POINTER_DIGITS;
            break;
        case 'c':
            if (spec.len == FORMAT_LENGTH_LONG) {
                spec.len = FORMAT_LENGTH_WIDE;
            } else if (spec.prec_set != 0 || spec.len != FORMAT_LENGTH_NONE) {
                spec.conv = FORMAT_SPEC_INVALID;
            }
            break;
        case 's':
            if (spec.len == FORMAT_LENGTH_LONG) {
                spec.len = FORMAT_LENGTH_WIDE;
            } else if (spec.len != FORMAT_LENGTH_NONE) {
                spec.conv = FORMAT_SPEC_INVALID;
            }
            break;
        case 'n':
            if (spec.len == FORMAT_LENGTH_LONG_DOUBLE) {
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
