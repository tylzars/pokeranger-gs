#pragma once

#include "System/types.h"
#include "sound_archive_stream.h"

BOOL OpenFileStrm(NNSSndStrmPlayer *player, u32 fileId);
void CloseFileStrm(NNSSndStrmPlayer *player);
u32 ReadFileStrm(NNSSndStrmPlayer *player, void *dest, u32 size, u32 position);
void StopFileStrm(NNSSndStrmPlayer *player);
BOOL OpenMemoryStrm(NNSSndStrmPlayer *player, u32 fileId);
void NopCloseMemoryStrm(NNSSndStrmPlayer *player);
u32 ReadMemoryStrm(NNSSndStrmPlayer *player, void *dest, u32 size, u32 position);
void NopStopMemoryStrm(NNSSndStrmPlayer *player);
