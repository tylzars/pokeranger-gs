#pragma once

#include "types.h"

struct DownloadFileInfo;

struct DownloadFileInfo {
    /* 00 */ char mName[0x22];
    /* 22 */ char mUnk_22[0x64];
    /* 86 */ u16 mUnk_86;
    /* 88 */ u8 mUnk_88[0xb];
    /* 93 */ u8 mUnk_93[0xb];
    /* 9e */ u8 mUnk_9e[0xe];
    /* ac */ u32 mSize;
};
