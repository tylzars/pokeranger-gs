#pragma once

#include "System/types.h"
#include "multiboot_child_user_queries.h"

// What a child sends to ask for a file.
struct MBCommRequestData {
    /* 00 */ u32 mGgid;
    /* 04 */ MBUserInfo mUserInfo;
    /* 1a */ u16 mVersion;
    /* 1c */ u8 mFileId;
};

#ifdef __cplusplus
extern "C" {
#endif
extern u32 gNextSendBlockSetMask;

void MBi_CommParentRecvDataPerChild(u8 *childData, u32 child);

#ifdef __cplusplus
}
#endif
