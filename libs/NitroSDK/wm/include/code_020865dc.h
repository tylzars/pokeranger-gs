#pragma once

#include "types.h"
#include "code_02085048.h"
#include "code_0206ef2c.h"

#define WIRELESS_DATA_SHARING_MAX_SET_LENGTH 0x1fc
#define WIRELESS_DATA_SHARING_RING_LAST_INDEX 3
#define WIRELESS_SEQ_NO_NONE 0xffff
#define DATA_SET_BYTES_LIMIT 0x1fc

// Buffer of 0x820 bytes handed to the data-sharing calls: four 0x200-byte sets, then the session state.
typedef struct {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ u8 mUnk_04[0x1fc];
} WMDataSet;

typedef struct {
    /* 000 */ WMDataSet mUnk_000[4];
    /* 800 */ u16 mUnk_800[4];
    /* 808 */ u16 mUnk_808;
    /* 80a */ u16 mUnk_80a;
    /* 80c */ u16 mUnk_80c;
    /* 80e */ u16 mUnk_80e;
    /* 810 */ u16 mUnk_810;
    /* 812 */ u16 mUnk_812;
    /* 814 */ u16 mUnk_814;
    /* 816 */ u16 mUnk_816;
    /* 818 */ u16 mUnk_818;
    /* 81a */ u16 mUnk_81a;
    /* 81c */ u16 mUnk_81c;
    /* 81e */ u16 mUnk_81e;
} WMDataSharing;

#ifdef __cplusplus
extern "C" {
#endif

void WmDataSharingReceiveCallback_Parent(WMInd *m);
void WmDataSharingReceiveCallback_Child(WMInd *m);
void WmDataSharingReceiveData(WMDataSharing *dsInfo, u32 aid, const void *data);

#ifdef __cplusplus
}
#endif

#include "code_02084568.h"

#ifdef __cplusplus
extern "C" {
#endif

int WM_EndDataSharing(WMDataSharing *dsInfo);

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif

int WM_StepDataSharing(WMDataSharing *dsInfo, void *sendData, void *receiveData);

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif

int WM_StartDataSharing(WMDataSharing *dsInfo, u16 port, u16 aidBitmap, u16 dataLength, BOOL doubleMode);

#ifdef __cplusplus
}
#endif

typedef struct {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ u8 pad_04[0x6];
    /* 0a */ u16 mUnk_0a;
    /* 0c */ u8 pad_0c[0xe];
    /* 1a */ u16 mUnk_1a;
    /* 1c */ u8 pad_1c[0x4];
    /* 20 */ void *mUnk_20;
} Unk02086bc0;

#ifdef __cplusplus
extern "C" {
#endif

void WmDataSharingSetDataCallback(Unk02086bc0 *callback);

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif

void WmDataSharingSendDataSet(WMDataSharing *dsInfo, int delayed);

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif

u8 *WM_GetSharedDataAddress(WMDataSharing *dsInfo, WMDataSet *receiveData, u32 aid);

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif

u8 *WmGetSharedDataAddress(WMDataSharing *dsInfo, u32 aidBitmap, u8 *receiveBuf, u32 aid);
int WM_StartKeySharing(WMDataSharing *buf, u16 port);

#ifdef __cplusplus
}
#endif
