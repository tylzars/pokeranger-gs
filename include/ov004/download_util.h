#pragma once

#include "System/types.h"
#include "mounted_archive_unmount.h"
#include "wireless_command_messaging.h"

extern const u64 gDecimalPlaceValues[];
extern BOOL gDownloadBusy;
extern OSMutex gDownloadBusyMutex;
extern OSMutex gDownloadMutex;

BOOL InitDownloadMutex(void);
s32 ReturnDownloadValue(s32 value);
void LockDownloadMutex(void);
void UnlockDownloadMutex(void);
BOOL InitDownloadBusyFlag(void);
void NopDownloadClient(void);
BOOL TrySetDownloadBusy(void);
void ClearDownloadBusy(void);
void SendDownloadDoneMessage(OSMessageQueue *queue);
void EncodeDownloadMacAddress(u8 *out);
s32 GetDownloadStringLength(const void *str);
s32 CompareDownloadBytes(const void *first, const void *second, s32 size);
void ClearDownloadMemory(void *dest, s32 size);
void CopyDownloadData(void *dest, void *source, s32 size);
s32 ReadDownloadDecimal(char *str, s32 length);
s32 WriteDownloadDecimal(char *out, s32 value);
s32 WriteDecimalU64(char *out, u64 value, s32 minDigits);
s32 WriteHexDigits(u8 *out, u32 value, s32 digits);
