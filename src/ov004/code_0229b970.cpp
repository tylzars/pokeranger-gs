#include "ov004/code_0229b970.h"
#include "ov004/code_0229d610.h"
#include "ov004/code_0229c288.h"
#include "types.h"

const char gDownloadBase64Chars[68] = "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789.-";

s32 GetUrlEncodedLength(char *str) {
    char next;
    s32 length = 0;

    while ((next = *str++) != 0) {
        s32 chr = next;
        if ((chr >= 0x30 && chr <= 0x39) || (chr >= 0x41 && chr <= 0x5a) || (chr >= 0x61 && chr <= 0x7a) ||
            chr == 0x20) {
            length++;
        } else {
            length += 3;
        }
    }
    return length;
}

s32 EncodeUrlChar(char *out, s32 chr) {
    s32 high;
    s32 highDigit;
    s32 low;

    if (chr == 0x20) {
        out[0] = 0x2b;
        return 1;
    }
    if ((chr >= 0x30 && chr <= 0x39) || (chr >= 0x41 && chr <= 0x5a) || (chr >= 0x61 && chr <= 0x7a)) {
        out[0] = chr;
        return 1;
    }
    high = (chr >> 4) & 0xf;
    out[0] = 0x25;
    highDigit = high < 0xa ? high + 0x30 : high + 0x37;
    low = chr & 0xf;
    out[1] = highDigit;
    out[2] = low < 0xa ? low + 0x30 : low + 0x37;
    return 3;
}

static inline BOOL CompareHttpFieldName_inline(s32 chr) {
    BOOL isUpper = FALSE;

    if (chr >= 0x41 && chr <= 0x5a) {
        isUpper = TRUE;
    }
    return isUpper;
}

static inline u32 CompareHttpFieldName_inline3(char chr) {
    BOOL isUpper = CompareHttpFieldName_inline(chr);

    if (isUpper) {
        return chr + 0x20;
    }
    return chr;
}

s32 ReadHexNumber(char *str, s32 length) {
    s32 pos;
    s32 value;
    BOOL started;
    char chr;

    if (length > 8) {
        return -1;
    }
    if (length == 8 && *str > 0x37) {
        return -1;
    }
    pos = 0;
    value = 0;
    started = FALSE;
    for (; pos < length; pos++) {
        chr = CompareHttpFieldName_inline3(str[pos]);
        if (chr >= 0x30 && chr <= 0x39) {
            started = TRUE;
            value = chr + (value << 4) - 0x30;
        } else if (chr >= 0x61 && chr <= 0x66) {
            started = TRUE;
            value = chr + (value << 4) - 0x57;
        } else {
            if (started != FALSE && (chr == 0x20 || chr == 0)) {
                break;
            }
            if (started != FALSE || chr != 0x20) {
                return -1;
            }
        }
    }
    return value;
}

s32 ReadDecimalNumber(char *str, s32 length) {
    s32 pos;
    s32 value;
    BOOL started;
    s32 chr;
    s32 previous;

    if (length > 0xa) {
        return -1;
    }
    pos = 0;
    value = 0;
    started = FALSE;
    for (; pos < length; pos++) {
        chr = str[pos];
        if (started != FALSE && (chr == 0x20 || chr == 0)) {
            break;
        }
        if (started != FALSE || chr != 0x20) {
            if (chr < 0x30 || chr > 0x39) {
                return -1;
            }
            previous = value;
            started = TRUE;
            value = chr + value * 0xa - 0x30;
            if (previous > value) {
                return -1;
            }
        }
    }
    return value;
}

s32 WriteDecimalNumber(char *out, s32 value) {
    u32 places[9] = {1000000000, 100000000, 10000000, 1000000, 100000, 10000, 1000, 100, 10};
    u32 rest = value;
    s32 i;
    s32 length = 0;
    BOOL started;

    for (i = 0, started = FALSE; i < 9; i++) {
        if (rest >= places[i]) {
            u32 digit = rest / places[i];
            u32 taken = digit * places[i];
            started = TRUE;
            if (out != NULL) {
                out[length] = digit + 0x30;
            }
            rest -= taken;
            length++;
        } else if (started != FALSE) {
            if (out != NULL) {
                out[length] = 0x30;
            }
            length++;
        }
    }
    if (out != NULL) {
        out[length] = rest + 0x30;
    }
    return length + 1;
}

s32 CompareHttpFieldName(char *first, char *second) {
    u32 secondChr;
    u32 firstChr;

    while (secondChr = CompareHttpFieldName_inline3(*second), firstChr = CompareHttpFieldName_inline3(*first),
           firstChr == secondChr) {
        if (*first == 0 || *first == ' ') {
            return 0;
        }
        first++;
        second++;
    }
    return -1;
}

s32 ReadDecimalIgnoringOthers(char *str, s32 length) {
    s32 chr;
    s32 digits;
    s32 value;

    digits = 0;
    value = 0;
    while (length--) {
        chr = *str;
        if (chr != 0x20 && chr >= 0x30 && chr <= 0x39) {
            digits++;
            value = chr + value * 0xa - 0x30;
            if (digits > 9) {
                return -1;
            }
        }
        str++;
    }
    if (digits == 0) {
        value = -1;
    }
    return value;
}

s32 FindByteSequence(char *data, s32 size, char *needle, s32 needleSize) {
    s32 pos;
    s32 first;
    s32 matched;
    char *candidate;

    if (size < needleSize) {
        return -1;
    }
    for (pos = 0; pos < size - needleSize + 1; pos++) {
        first = *needle;
        if (first == data[pos]) {
            candidate = data;
            candidate += pos;
            for (matched = 1; matched < needleSize; matched++) {
                if (candidate[matched] != needle[matched]) {
                    break;
                }
            }
            if (matched == needleSize) {
                return 0;
            }
        }
    }
    return -1;
}

s32 FreeDownloadAttrs(void) {
    s32 index;
    u8 *cleared;
    s32 result;

    index = 0;
    cleared = NULL;
    do {
        result = (s32) gDownloadEncodedAttrs[index];
        if (result != 0) {
            result = gDownloadFree(result);
            gDownloadEncodedAttrs[index] = cleared;
        }
        index++;
    } while (index < DOWNLOAD_ATTR_COUNT);
    return result;
}

BOOL SetEncodedDownloadAttr(s32 index, char *attr) {
    s32 length;
    u8 *encoded;

    if (*attr != 0) {
        if (GetDownloadStringLength(attr) > DOWNLOAD_ATTR_LENGTH_MAX) {
            gDownloadError = DOWNLOAD_ERROR_PARAM;
            return FALSE;
        }
        length = GetDownloadStringLength(attr);
        if (length > DOWNLOAD_ATTR_LENGTH_MAX) {
            gDownloadError = DOWNLOAD_ERROR_PARAM;
            return FALSE;
        }
        encoded = (u8 *) gDownloadAlloc(GetBase64EncodedSize(length) + 1, 4);
        gDownloadEncodedAttrs[index] = encoded;
        if (!encoded) {
            gDownloadError = DOWNLOAD_ERROR_ALLOC;
            return FALSE;
        }
        gDownloadEncodedAttrs[index][EncodeDownloadBase64(encoded, attr, length)] = 0;
    }
    return TRUE;
}

BOOL SetEncodedDownloadAttrs(char *firstAttr, char *secondAttr, char *thirdAttr) {
    LockDownloadMutex();
    FreeDownloadAttrs();
    if (SetEncodedDownloadAttr(0, firstAttr) != FALSE && SetEncodedDownloadAttr(1, secondAttr) != FALSE &&
        SetEncodedDownloadAttr(2, thirdAttr) != FALSE) {
        UnlockDownloadMutex();
        return TRUE;
    }
    FreeDownloadAttrs();
    UnlockDownloadMutex();
    return FALSE;
}

s32 CopyBase64Group(u8 *dest, char *source, s32 count) {
    s32 chr;
    s32 pos;
    s32 copied;

    copied = 0;
    for (pos = 0; pos < count; pos++) {
        chr = *source;
        if (chr != 0) {
            copied++;
            source++;
            *dest++ = chr;
        } else {
            *dest++ = 0;
        }
    }
    return copied;
}

s32 GetBase64CharValue(u32 chr) {
    if (chr >= 0x41 && chr <= 0x5a) {
        return chr - 0x41;
    }
    if (chr >= 0x61 && chr <= 0x7a) {
        return chr - 0x47;
    }
    if (chr >= 0x30 && chr <= 0x39) {
        return chr + 4;
    }
    if (chr == 0x2e) {
        return 0x3e;
    }
    return chr == 0x2d ? 0x3f : -1;
}

s32 GetBase64DecodedSize(s32 length) {
    s32 groups;

    groups = length >> 2;
    return groups + (groups << 1);
}

s32 GetBase64EncodedSize(s32 size) {
    s32 rounded;

    rounded = size + 2;
    return rounded / 3 << 2;
}

s32 EncodeDownloadBase64(u8 *out, const void *data, s32 size) {
    s32 remaining = size;
    char *source = (char *) data;
    s32 length = 0;
    s32 groupSize;
    u8 group[4];

    for (groupSize = CopyBase64Group(group, source, remaining > 3 ? 3 : remaining); groupSize > 0;
         groupSize = CopyBase64Group(group, source, remaining > 3 ? 3 : remaining)) {
        s32 first;
        s32 second;
        s32 third;
        s32 fourth;

        if (remaining < 3) {
            group[2] = 0;
        }
        if (remaining < 2) {
            group[1] = 0;
        }
        first = group[0] >> 2;
        second = (group[0] << 4) | (group[1] >> 4);
        third = ((group[1] << 2) | (group[2] >> 6)) & 0x3f;
        fourth = group[2] & 0x3f;
        out[0] = gDownloadBase64Chars[(u8) first];
        out[1] = gDownloadBase64Chars[second & 0x3f];
        out[2] = groupSize > 1 ? gDownloadBase64Chars[third] : 0x2a;
        out[3] = groupSize > 2 ? gDownloadBase64Chars[fourth] : 0x2a;
        source += groupSize;
        out += 4;
        length += 4;
        remaining -= groupSize;
        if (remaining == 0) {
            break;
        }
    }
    out[0] = 0;
    return length;
}

s32 DecodeDownloadBase64(char *out, char *str, s32 length) {
    char *dest;
    s32 remaining;
    s32 value;
    char *source;
    s32 groupSize;
    s32 total;
    s32 firstChr;
    s32 secondChr;
    s32 thirdChr;
    s32 fourthChr;
    s32 merged;
    s32 byteCount;
    s32 pos;
    char *bytePtr;
    s32 byte;
    u8 group[4];
    char bytes[3];

    dest = out;
    remaining = length;
    total = 0;
    source = str;
    groupSize = CopyBase64Group(group, str, 4);
    value = 0;
    while (groupSize > 0 && value >= 0) {
        firstChr = group[0];
        bytes[0] = 0;
        bytes[1] = 0;
        bytes[2] = 0;
        value = GetBase64CharValue(firstChr);
        if (value >= 0) {
            secondChr = group[1];
            bytes[0] = value << 2;
            value = GetBase64CharValue(secondChr);
            if (value >= 0) {
                thirdChr = group[2];
                bytes[0] = bytes[0] | (value >> 4);
                bytes[1] = value << 4;
                value = GetBase64CharValue(thirdChr);
                if (value >= 0) {
                    fourthChr = group[3];
                    merged = bytes[1] | (value >> 2);
                    bytes[2] = value << 6;
                    bytes[1] = merged;
                    value = GetBase64CharValue(fourthChr);
                    if (value >= 0) {
                        bytes[2] = bytes[2] | value;
                    }
                }
            }
        }
        byteCount = groupSize - 1;
        pos = 0;
        if (byteCount > 0) {
            bytePtr = bytes;
            do {
                byte = *bytePtr;
                bytePtr++;
                pos++;
                *dest = byte;
                dest++;
            } while (pos < byteCount);
        }
        source += groupSize;
        total += groupSize - 1;
        remaining -= 4;
        if (remaining <= 0) {
            break;
        }
        groupSize = CopyBase64Group(group, source, 4);
    }
    return total;
}
