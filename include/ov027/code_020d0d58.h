#pragma once

#include "System/types.h"

struct PlayerProfile;

void RunCommandHandler(s32 aid, s32 command, s32 size, void *data);
s32 GetCommandSize(s32 command);
s32 HasCommandBuffer(s32 command);
s32 GetZeroCommandSize(void);
s32 GetOneByteCommandSize(void);
s32 GetTwoByteCommandSize(void);
void CreateShareCommandTable(s32 context);
void CreatePlayerTable(void);
#ifdef __cplusplus
extern "C" {
#endif
struct PlayerProfile *GetPlayerData(s32 aid);
#ifdef __cplusplus
}
#endif
u32 GetModeMaxEntry(u16 mode);
void TerminateWvrCallback(void);
void BuildLinkGameInfo(void);
