#pragma once

#include "System/types.h"

extern const char gDownloadBase64Chars[];
extern void *(*gDownloadAlloc)(u32, s32);
extern s32 gDownloadError;
extern s32 (*gDownloadFree)(...);
extern u8 *gDownloadEncodedAttrs[];

s32 GetUrlEncodedLength(char *str);
s32 EncodeUrlChar(char *out, s32 chr);
s32 ReadHexNumber(char *str, s32 length);
s32 ReadDecimalNumber(char *str, s32 length);
s32 WriteDecimalNumber(char *out, s32 value);
s32 CompareHttpFieldName(char *first, char *second);
s32 ReadDecimalIgnoringOthers(char *str, s32 length);
s32 FindByteSequence(char *data, s32 size, char *needle, s32 needleSize);
s32 FreeDownloadAttrs(void);
BOOL SetEncodedDownloadAttr(s32 index, char *attr);
BOOL SetEncodedDownloadAttrs(char *firstAttr, char *secondAttr, char *thirdAttr);
s32 CopyBase64Group(u8 *dest, char *source, s32 count);
s32 GetBase64CharValue(u32 chr);
s32 GetBase64DecodedSize(s32 length);
s32 GetBase64EncodedSize(s32 size);
s32 EncodeDownloadBase64(u8 *out, const void *data, s32 size);
s32 DecodeDownloadBase64(char *out, char *str, s32 length);
