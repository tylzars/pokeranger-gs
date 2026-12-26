#include "ov004/code_0229c288.h"
#include "ov004/code_02298698.h"
#include "ov004/code_02298b10.h"
#include "ov004/code_0229b970.h"
#include "ov004/code_0229d610.h"
#include "ov004/code_0229c4e8.h"
#include "types.h"

u8 *gDownloadEncodedToken;
char *gDownloadUrl;
void *(*gDownloadAlloc)(u32, s32);
void (*gDownloadEndCallback)(void);
BOOL gDownloadHasApInfo;
s32 gDownloadHttpId;
s32 (*gDownloadFree)(...);
s32 gDownloadError;
void (*gDownloadCallback)(s32, s32, s32);
BOOL gDownloadClientInitialized;
u8 *gDownloadEncodedAttrs[DOWNLOAD_ATTR_COUNT];
u8 gDownloadEncodedGameCode[0xc];
u8 gDownloadEncodedMacAddress[0x14];
u8 gDownloadEncodedApInfo[0x18];
u8 gDownloadEncodedPassword[0x1c];
char gDownloadUserAgent[0x24];
u8 *CreateDownloadString(char *str) {
    s32 length;
    u8 *copy;

    length = GetDownloadStringLength(str);
    copy = (u8 *) gDownloadAlloc(length + 1, 4);
    if (copy) {
        CopyDownloadData(copy, str, length);
        copy[length] = 0;
    }
    return copy;
}

BOOL InitDownloadClient(void *(*alloc)(u32, s32), void (*free)(void *), char *url, char *token, void *gameCode,
                        void *password, void (*callback)(s32, s32, s32)) {
    BOOL started;

    gDownloadAlloc = alloc;
    gDownloadFree = (s32(*)(...)) free;
    gDownloadCallback = callback;
    gDownloadError = DOWNLOAD_ERROR_NONE;
    gDownloadEncodedAttrs[0] = NULL;
    gDownloadEncodedAttrs[1] = NULL;
    gDownloadEncodedAttrs[2] = NULL;
    gDownloadHasApInfo = FALSE;
    gDownloadHttpId = -1;
    gDownloadEncodedToken = NULL;
    gDownloadUrl = NULL;
    EncodeDownloadMacAddress(gDownloadEncodedMacAddress);
    WriteDownloadUserAgent(gDownloadUserAgent);
    if ((gDownloadUrl = (char *) CreateDownloadString(url)) != NULL &&
        (gDownloadEncodedToken = CreateDownloadString(token)) != NULL) {
        gDownloadEncodedGameCode[EncodeDownloadBase64(gDownloadEncodedGameCode, gameCode, 4)] = 0;
        gDownloadEncodedPassword[EncodeDownloadBase64(gDownloadEncodedPassword, password, 0x10)] = 0;
        if (InitDownloadBusyFlag() && InitDownloadMutex()) {
            started = InitHttpClient(alloc, free, 10);
            if (started) {
                gDownloadHasApInfo = EncodeDownloadApInfo(gDownloadEncodedApInfo);
                gDownloadClientInitialized = TRUE;
                return TRUE;
            }
            ReturnDownloadValue(started);
        }
        gDownloadFree(gDownloadEncodedToken);
        gDownloadFree(gDownloadUrl);
        gDownloadError = DOWNLOAD_ERROR_SETUP;
        return FALSE;
    }
    if (gDownloadEncodedToken) {
        gDownloadFree(gDownloadEncodedToken);
    }
    if (gDownloadUrl) {
        gDownloadFree(gDownloadUrl);
    }
    gDownloadError = DOWNLOAD_ERROR_ALLOC;
    return FALSE;
}

void ReleaseDownloadClient(void) {
    ReturnDownloadValue(FreeDownloadAttrs());
    NopDownloadClient();
    gDownloadFree(gDownloadEncodedToken);
    gDownloadFree(gDownloadUrl);
    gDownloadEndCallback();
}

void EndDownloadClient(void (*callback)(void)) {
    gDownloadClientInitialized = FALSE;
    gDownloadEndCallback = callback;
    EndHttpAsync(ReleaseDownloadClient);
}
