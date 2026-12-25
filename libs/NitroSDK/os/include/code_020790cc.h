#pragma once

#include "types.h"
#include "code_020781a8.h"

// Owner information from the firmware settings.
typedef struct {
    /* 00 */ u8 language;
    /* 01 */ u8 favoriteColor;
    /* 02 */ u8 birthMonth;
    /* 03 */ u8 birthDay;
    /* 04 */ u16 nickName[10];
    /* 18 */ u16 nickNameEnd;
    /* 1a */ u16 nickNameLength;
    /* 1c */ u16 comment[26];
    /* 50 */ u16 commentEnd;
    /* 52 */ u16 commentLength;
} OSOwnerInfo; /* 54 */

#define HW_NVRAM_USER_INFO 0x27ffc80

#ifdef __cplusplus
extern "C" {
#endif

void OS_GetMacAddress(void *macAddress);
void OS_GetOwnerInfo(OSOwnerInfo *info);

#ifdef __cplusplus
}
#endif
