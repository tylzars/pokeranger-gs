#include "code_02090988.h"

char *strcat(char *dst, char *src) {
    char *scan;
    s32 scanned;
    char *cursor;
    s32 copied;
    char *last;
    char *srcCursor;
    srcCursor = src;

    scan = dst;
    do {
        scanned = *scan;
        scan++;
    } while (scanned != 0);
    cursor = scan - 1;
    do {
        copied = *srcCursor;
        srcCursor++;
        last = cursor;
        *cursor = copied;
        cursor++;
    } while (*last != 0);
    return dst;
}

s32 strcmp(const char *left, const char *right) {
    const u8 *leftCursor = (const u8 *) left;
    const u8 *rightCursor = (const u8 *) right;
    u32 leftValue;
    u32 diff;
    u32 leftByte;
    u32 byteDiff;
    u32 rightValue;
    u32 zeroTestAdd;
    u32 zeroTestMask;
    u32 leftAlign;
    u32 rightAlign;

    leftValue = *leftCursor;
    diff = leftValue - *rightCursor;
    if (diff != 0) {
        return diff;
    }
    leftAlign = (u32) leftCursor & 3;
    rightAlign = (u32) rightCursor & 3;
    if (rightAlign == leftAlign) {
        if (leftAlign != 0) {
            if (leftValue == 0) {
                return 0;
            }
            leftAlign = 3 - leftAlign;
            if (leftAlign != 0) {
                do {
                    leftByte = *++leftCursor;
                    byteDiff = leftByte - *++rightCursor;
                    if (byteDiff != 0) {
                        return byteDiff;
                    }
                    if (leftByte == 0) {
                        return 0;
                    }
                } while (--leftAlign != 0);
            }
            leftCursor++;
            rightCursor++;
        }
        leftValue = *(u32 *) leftCursor;
        zeroTestAdd = 0xfefefeff;
        zeroTestMask = 0x80808080;
        rightValue = *(u32 *) rightCursor;
        leftByte = leftValue + zeroTestAdd;
        if ((leftByte & ~leftValue & zeroTestMask) == 0) {
            if (leftValue == rightValue) {
                do {
                    leftValue = *(u32 *) (leftCursor += 4);
                    rightValue = *(u32 *) (rightCursor += 4);
                    if (((leftValue + zeroTestAdd) & zeroTestMask) != 0) {
                        goto tail;
                    }
                } while (leftValue == rightValue);
            }
            leftCursor--;
            rightCursor--;
            goto slow;
        }
    tail:
        leftValue = *leftCursor;
        diff = leftValue - *rightCursor;
        if (diff != 0) {
            return diff;
        }
    }
slow:
    if (leftValue == 0) {
        return 0;
    }
    do {
        leftByte = *++leftCursor;
        byteDiff = leftByte - *++rightCursor;
        if (byteDiff != 0) {
            return byteDiff;
        }
    } while (leftByte != 0);
    return 0;
}

int strncmp(const char *left, const char *right, u32 count) {
    s32 rightChar;
    s32 leftChar;
    u8 *leftCursor;
    u8 *rightCursor;
    s32 remaining;
    leftCursor = left;
    rightCursor = right;
    remaining = count;

    while (remaining != 0) {
        rightChar = *rightCursor;
        rightCursor++;
        leftChar = *leftCursor;
        leftCursor++;
        if (leftChar != rightChar) {
            return leftChar - rightChar;
        }
        if (leftChar == 0) {
            break;
        }
        remaining--;
    }
    return 0;
}
