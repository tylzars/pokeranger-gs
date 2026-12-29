#pragma once

#include "System/types.h"
#include "Commu/CommuDataManager.h"

class CCommuDataManager;

extern s32 gGroupModes[];
extern s32 gGroupModeStarts[];
extern s32 gCommandGroupStarts[];
extern s32 gCommandGroups[];
extern s32 gCommandSubgroupStarts[];
extern s32 gCommandSubgroups[];

void SetRequest(u8 request, u16 arg);
void SetLocalCommand(s32 aid, u8 command, BOOL isLocking);
void ClearCommandLocks(void);
s32 NopCommuDataManager(CCommuDataManager *manager, s32 unusedValue, s32 unusedArg);
s32 CountAndFindNewCatch(CCommuDataManager *manager, s32 pokemonId);
