#pragma once

#include "types.h"
#include "code_020d0ddc.h"
#include "code_020d1004.h"
#include "code_020d14c8.h"
#include "code_020d1530.h"
#include "code_020d1600.h"
#include "code_020d166c.h"
#include "code_020d17f0.h"
#include "code_020d190c.h"
#include "code_020d11a0.h"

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
