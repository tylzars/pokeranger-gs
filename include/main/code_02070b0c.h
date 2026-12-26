#pragma once

#include "types.h"
#include "sound_archive_stream.h"

s32 OpenFileStrm(NNSSndStrmPlayer *a0, u32 a1);
void CloseFileStrm(NNSSndStrmPlayer *a0);
u32 ReadFileStrm(NNSSndStrmPlayer *a0, void *a1, u32 a2, u32 a3);
void StopFileStrm(NNSSndStrmPlayer *a0);
s32 OpenMemoryStrm(NNSSndStrmPlayer *a0, u32 a1);
void NopCloseMemoryStrm(NNSSndStrmPlayer *a0);
u32 ReadMemoryStrm(NNSSndStrmPlayer *a0, void *a1, u32 a2, u32 a3);
void NopStopMemoryStrm(NNSSndStrmPlayer *a0);
