#include "ov004/code_0229d610.h"
#include "ov004/code_0229b970.h"
#include "types.h"
#include "code_020846d0.h"
#include "code_02079d64.h"
#include "code_02077c6c.h"
#include "code_02077ebc.h"
#include "code_020790cc.h"
#include "code_0208d024.h"
#include "code_0208d04c.h"
#include "code_02068e10.h"

const u64 gDecimalPlaceValues[16] = {0x2386f26fc10000, 0x38d7ea4c68000, 0x5af3107a4000, 0x9184e72a000,
                                     0xe8d4a51000,     0x174876e800,    0x2540be400,    0x3b9aca00,
                                     0x5f5e100,        0x989680,        0xf4240,        0x186a0,
                                     0x2710,           0x3e8,           0x64,           0xa};
BOOL gDownloadBusy;
OSMutex gDownloadMutex;
OSMutex gDownloadBusyMutex;

BOOL InitDownloadMutex(void) {
    OS_InitMutex(&gDownloadMutex);
    return TRUE;
}

s32 ReturnDownloadValue(s32 value) {
    return value;
}

void LockDownloadMutex(void) {
    OS_LockMutex(&gDownloadMutex);
}

void UnlockDownloadMutex(void) {
    OS_UnlockMutex(&gDownloadMutex);
}

BOOL InitDownloadBusyFlag(void) {
    OS_InitMutex(&gDownloadBusyMutex);
    gDownloadBusy = FALSE;
    return TRUE;
}

void NopDownloadClient(void) {}

BOOL TrySetDownloadBusy(void) {
    BOOL acquired;

    OS_LockMutex(&gDownloadBusyMutex);
    acquired = gDownloadBusy == FALSE;
    if (acquired != FALSE) {
        gDownloadBusy = TRUE;
    }
    OS_UnlockMutex(&gDownloadBusyMutex);
    return acquired;
}

void ClearDownloadBusy(void) {
    OS_LockMutex(&gDownloadBusyMutex);
    gDownloadBusy = FALSE;
    OS_UnlockMutex(&gDownloadBusyMutex);
}

void SendDownloadDoneMessage(struct Unk02077c44 *queue) {
    OS_SendMessage((OSMessageQueue *) queue, NULL, 0);
}

void EncodeDownloadMacAddress(u8 *out) {
    s32 pos;
    u8 address[6];
    u8 digits[14];

    OS_GetMacAddress(address);
    for (pos = 0; pos < 6; pos++) {
        WriteHexDigits(&digits[pos * 2], address[pos], 2);
    }
    EncodeDownloadBase64(out, digits, 0xc);
}

s32 GetDownloadStringLength(const void *str) {
    return GetStringLength(str);
}

s32 CompareDownloadBytes(const void *first, const void *second, s32 size) {
    return CompareMemoryBytes(first, second, size);
}

void ClearDownloadMemory(void *dest, s32 size) {
    MI_CpuFill8(dest, 0, size);
}

void CopyDownloadData(void *dest, void *source, s32 size) {
    MI_CpuCopy8(source, dest, size);
}

s32 ReadDownloadDecimal(char *str, s32 length) {
    return ReadDecimalNumber(str, length);
}

s32 WriteDownloadDecimal(char *out, s32 value) {
    return WriteDecimalNumber(out, value);
}

// non-matching: size
s32 WriteDecimalU64(char *out, u64 value, s32 minDigits) {
    s32 length = 0;
    s32 place;
    BOOL started;

    if (value >= 100000000000000000ULL) {
        return -1;
    }
    place = 0;
    started = FALSE;
    for (; place < 16; place++) {
        if (value >= gDecimalPlaceValues[place]) {
            u32 digit = value / gDecimalPlaceValues[place];
            value -= digit * gDecimalPlaceValues[place];
            out[length] = digit + '0';
            started = TRUE;
            length++;
        } else if (started || 17 - place <= minDigits) {
            out[length++] = '0';
        }
    }
    out[length] = value + '0';
    return length + 1;
}

s32 WriteHexDigits(u8 *out, u32 value, s32 digits) {
    u32 nibble;
    s32 pos;
    s32 length;

    length = 0;
    if (digits > 8) {
        return length - 1;
    }
    pos = 1;
    if (digits >= 1) {
        do {
            nibble = (value >> (digits - pos << 2)) & 0xf;
            pos++;
            if (nibble < 0xa) {
                out[length++] = nibble + 0x30;
            } else {
                out[length++] = nibble + 0x57;
            }
        } while (pos <= digits);
    }
    return length;
}
