#pragma once

#include "System/types.h"
#include "command_table.h"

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

#ifdef __cplusplus
extern "C" {
#endif

extern const struct CommandHandler gSystemCommands[21];
extern const struct CommandHandler gShareCommands[2];

u8 *GetCommandBuffer(s32 command, s32 aid, s32 size);

s32 QueueCommand(s32 command, void *data, s32 size);
s32 QueueCommandCopy(s32 command, void *data, s32 size);
s32 QueueParentCommand(s32 command, void *data, s32 size);
s32 QueueParentCommandCopy(s32 command, u8 *data, s32 size);

#ifdef __cplusplus
}
#endif
