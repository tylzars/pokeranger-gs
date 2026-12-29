#pragma once

#include "System/types.h"

struct DownloadFileInfo;

struct DownloadFileInfo {
    /* 00 */ char mName[0x22];
    /* 22 */ char mExplain[0x64];
    /* 86 */ u16 mExplainTerminator;
    /* 88 */ u8 mParam1[0xb];
    /* 93 */ u8 mParam2[0xb];
    /* 9e */ u8 mParam3[0xe];
    /* ac */ u32 mSize;
};
