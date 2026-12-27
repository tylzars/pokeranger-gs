#pragma once

#include "unk_plain_types.h"
#include "types.h"
#include "script_args.h"

struct SignRegisterSyscallArgs;

struct Unk01ff8050B;

void GetSignScoreSyscall(void);
s32 RequestScriptFunctionSyscall(char **args);
s32 NopFieldSyscall228(void);
s32 ShowPokemonUpperScreenSyscall(s32 *args);
void IsAbsorbChangePendingSyscall(void);
s32 NopFieldSyscall239(void);
s32 NopFieldSyscall240(void);
s32 NopFieldSyscall241(void);
s32 NopFieldSyscall242(void);
void GetPartyCountSyscall(void);
s32 NopFieldSyscall246(void);
s32 GetPartyObjectIdSyscall(struct NthPokemonSyscallArgs *args);
s32 NopFieldSyscall249(void);
s32 NopFieldSyscall250(void);
s32 SetShowsPartnerSyscall(void);
s32 NopFieldSyscall252(void);
s32 NopFieldSyscall253(void);
s32 SuspendPokemonStateSyscall(s32 *args);
s32 ResumePokemonStateSyscall(s32 *args);
s32 SetShowsPartnerTwinSyscall(void);
s32 ClearShowsPartnerSyscall(void);

/* script system calls */
s32 ShowPlayerIconSyscall(void);
s32 HidePlayerIconSyscall(void);
s32 RequestDoubleScreenSceneSyscall(s32 *args);
s32 RequestStylerCustomSceneSyscall(char **args);
s32 RequestNameEntrySceneSyscall(char **args);
s32 CheckBrowserCapturedTotalSyscall(void);
s32 CheckQuestValueTotalSyscall(void);
s32 CheckBrowserState6TotalSyscall(void);
s32 StartSignRegisterSyscall(struct SignRegisterSyscallArgs *args);
s32 StartSignRegisterNoFadeSyscall(struct SignRegisterSyscallArgs *args);
s32 HidePartySyscall(void);
s32 ShowPartySyscall(void);
s32 AbsorbPartySyscall(s32 *args);
s32 AbsorbWholePartySyscall(void);
s32 ReleaseAbsorbedPartySyscall(s32 *args);
s32 CountPartyPokemonByIdSyscall(s32 *args);
BOOL HasPartyObjectSyscall(s32 *args);
s32 GetShowsPartnerSyscall(void);
s32 GetShowsPartnerTwinSyscall(void);
