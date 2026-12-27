#include "unk_plain_types.h"
#include "ov028/code_020dc33c.h"
#include "registers.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_0200910c.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_020179ac.h"
#include "main/code_0201cfa4.h"
#include "main/code_020218b4.h"
#include "main/code_0203e6e4.h"
#include "main/code_020646d4.h"
#include "ov002/code_020d2f50.h"
#include "ov002/code_020d4a24.h"
#include "ov028/code_020d1b80_ov028.h"
#include "main/code_02016094.h"
#include "ov028/code_020db7a4.h"
#include "ov028/code_020d2854.h"
#include "main/code_02005e20.h"
#include "main/code_020064ac.h"
#include "main/code_02006ae4.h"
#include "main/code_0205c000.h"
#include "main/code_0205ea50.h"
#include "code_0206ac44.h"
#include "ov028/code_020d7418.h"
#include "ov028/code_020d9310.h"
#include "ov028/code_020d34e4.h"

/* the handlers of the demo system calls, installed as syscall page 0xe */
s32 (*gDemoSyscalls[66])(s32 *) = {GetDemoRandomSyscall,
                                   StartDemoFadeInSyscall,
                                   StartDemoFadeOutSyscall,
                                   IsDemoFadingSyscall,
                                   StartDemoColorFilterFadeSyscall,
                                   (s32(*)(s32 *)) IsDemoColorFilterFadingSyscall,
                                   SetDemoToFieldSceneSyscall,
                                   SetDemoUnusedStringSyscall,
                                   RunDemoScriptFunctionSyscall,
                                   StartDemoScriptFunctionSyscall,
                                   MoveDemoObjectByDistanceSyscall,
                                   MoveDemoObjectByFramesSyscall,
                                   MoveDemoObjectBySpeedSyscall,
                                   MoveDemoObjectInArcSyscall,
                                   StartDemoObjectSwaySyscall,
                                   StopDemoObjectSyscall,
                                   IsDemoObjectBusySyscall,
                                   SetDemoObjectSpeedSyscall,
                                   SetDemoObjectPositionSyscall,
                                   GetDemoObjectXSyscall,
                                   GetDemoObjectYSyscall,
                                   (s32(*)(s32 *)) SetDemoObjectAnimSyscall,
                                   (s32(*)(s32 *)) IsDemoObjectAnimUnfinishedSyscall,
                                   SpawnDemoObjectSyscall,
                                   SpawnDemoObjectWithKindsSyscall,
                                   GetUpdatingDemoObjectIdSyscall,
                                   (s32(*)(s32 *)) StartDemoObjectScriptFunctionSyscall,
                                   ResumeDemoObjectScriptSyscall,
                                   SuspendDemoObjectScriptSyscall,
                                   EnableDemoObjectSyscall,
                                   DisableDemoObjectSyscall,
                                   (s32(*)(s32 *)) SetDemoObjectFacingAngleSyscall,
                                   StartDemoObjectSpeedChangeSyscall,
                                   NopDemoSyscall33,
                                   StartDemoObjectScaleChangeSyscall,
                                   StartDemoObjectAlphaChangeSyscall,
                                   SetDemoObjectSortKeySyscall,
                                   SetDemoObjectSolidColorSyscall,
                                   ClearDemoObjectSolidColorSyscall,
                                   SetDemoObjectAnimSpeedSyscall,
                                   (s32(*)(s32 *)) SetDemoObjectFacingModeSyscall,
                                   (s32(*)(s32 *)) GetFreeDemoObjectIndexSyscall,
                                   StartDemoObjectRotationSyscall,
                                   SpawnDemoRisingGroupSyscall,
                                   SpawnDemoTextureObjectSyscall,
                                   MoveDemoObjectInCircleSyscall,
                                   StartDemoLineScaleChangeSyscall,
                                   StartDemoLineAlphaChangeSyscall,
                                   GetDemoCameraXSyscall,
                                   GetDemoCameraYSyscall,
                                   (s32(*)(s32 *)) SetDemoCameraPositionSyscall,
                                   StartDemoWaveSpeedChangeSyscall,
                                   StartDemoEffectAngleChangeSyscall,
                                   LoadDemoSeqGroupSyscall,
                                   StartDemoSeqSyscall,
                                   StopDemoSeqSyscall,
                                   (s32(*)(s32 *)) IsDemoSeqPlayingSyscall,
                                   SetDemoSeqTempoRatioSyscall,
                                   SetDemoSeqVolumeSyscall,
                                   LoadDemoSoundGroupSyscall,
                                   StartDemoSeqArcSyscall,
                                   StartDemoSeqArcWithVolumeSyscall,
                                   StopDemoSeqArcSyscall,
                                   StartDemoStreamSyscall,
                                   StopDemoStreamSyscall,
                                   NULL};
