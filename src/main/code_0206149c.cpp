#include "main/code_0206149c.h"
#include "registers.h"
#include "code_02073038.h"
#include "graphics_hardware_startup.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_020023ac.h"
#include "main/code_02003ca0.h"
#include "main/code_02004398.h"
#include "main/code_02005e20.h"
#include "main/code_020064ac.h"
#include "main/code_020096fc.h"
#include "main/code_02009e6c.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_02013b3c.h"
#include "main/code_02016094.h"
#include "main/code_020179ac.h"
#include "main/code_020218b4.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_0203e6e4.h"
#include "main/code_0203ed84.h"
#include "main/code_0203f3b8.h"
#include "main/code_02041f14.h"
#include "main/code_0205b768.h"
#include "main/code_0205c43c.h"
#include "main/code_0205c3a4.h"
#include "main/code_0205d0e8.h"
#include "main/code_0205ea50.h"
#include "main/code_02060000.h"
#include "main/code_02060010.h"
#include "os_reset.h"
#include "main/code_02016d6c.h"
#include "main/code_02009000.h"
#include "unk_virtuals.h"

const struct SkyToFieldEntry gSkyToFieldTable[59] = {{8, 0x280, 0xc0, "sGetOffFly"},
                                                     {0xc, 0x180, 0x1c0, "sGetOffFly"},
                                                     {0x36, 0x1a4, 0x12a, "sGetOffFly"},
                                                     {0x4e, 0x270, 0x140, "sGetOffFly"},
                                                     {0xb2, 0x1c0, 0x150, "sGetOffFly"},
                                                     {0xd1, 0xf9, 0xdf, "sGetOffFly"},
                                                     {0x11f, 0xd0, 0xc6, "sGetOffFly"},
                                                     {0x12c, 0x1a0, 0xc8, "sGetOffFly"},
                                                     {0x12b, 0xd0, 0x128, "sGetOffFly"},
                                                     {0x12d, 0xa0, 0x170, "sGetOffFly"},
                                                     {0x152, 0xb0, 0x1b8, "sGetOffFly"},
                                                     {0xe, 0x180, 0x1c0, "sGetOffFly"},
                                                     {0x127, 0, 0, "c001_skyend"},
                                                     {0xa3, 0x130, 0x94, "c024_skyend"},
                                                     {0xd1, 0xf9, 0xdf, "c025_skyend"},
                                                     {0xdc, 0x1b0, 0xc0, "c028_skyend"},
                                                     {0x12c, 0x19a, 0xc3, "c033_skyend"},
                                                     {0x11f, 0xd0, 0xc6, "c034_skyend"},
                                                     {0xd6, 0x1cc, 0xe6, "c034_skyend2"},
                                                     {8, 0x280, 0x80, "c036_skyend"},
                                                     {0x14f, 0x140, 0xb0, "c038_skyend3"},
                                                     {0x127, 0, 0, "c041_skyend"},
                                                     {0x11f, 0xd0, 0xc6, "sGetOffFly"},
                                                     {0x12d, 0xa0, 0x160, "sGetOffFly"},
                                                     {0x36, 0x232, 0xf6, "c038_skyend"},
                                                     {0x14f, 0x140, 0xb0, "c038_skyend2"},
                                                     {0x24, 0x80, 0x80, "mq44_skyend"},
                                                     {0x4a, 0x157, 0x120, "mq56_ev003"},
                                                     {0x127, 0x17e, 0xb4, "mq56_ev010"},
                                                     {0x3a, 0x146, 0xd5, "c042_skyend"},
                                                     {0x140, 0x120, 0xc0, "c039_skyend"},
                                                     {0x3b, 0x1ac, 0xcc, "c053_skyend"},
                                                     {0xeb, 0x130, 0xd0, "c042_skyend2"},
                                                     {0x126, 0x130, 0xd0, "c042_skyend3"},
                                                     {0xc9, 0x130, 0xd0, "c042_skyend4"},
                                                     {0xb2, 0x1c0, 0x150, "mq57_skyend"},
                                                     {0x12b, 0xd0, 0x120, "c038_skyend4"},
                                                     {0x12c, 0x19a, 0xc3, "mq12_skyend"},
                                                     {0x16b, 0x270, 0x110, "af006_skyend"},
                                                     {0x16c, 0x27f, 0x263, "af381_skyend"},
                                                     {0x16c, 0x2d5, 0x2b0, "af380_skyend"},
                                                     {6, 0xb3, 0x174, "af169_skyend"},
                                                     {3, 0x100, 0x2de, "c001_waterend"},
                                                     {0x32, 0xe0, 0xc0, "c007_waterend"},
                                                     {0xf8, 0x190, 0x58, "c026_waterend"},
                                                     {0xaa, 0x150, 0x28, "c033_waterend"},
                                                     {0x32, 0xfe, 0xbc, "mp19_waterend"},
                                                     {0xaa, 0x14b, 0x52, "mp39_waterend"},
                                                     {0xf6, 0x104, 0x113, "mp46_waterend"},
                                                     {0xad, 0x100, 0x100, "c044_waterend"},
                                                     {0x33, 0x100, -0x20, "c051_waterend"},
                                                     {3, 0x100, -0x10, "c001_ds3dend"},
                                                     {0xd6, 0x1a0, 0xa0, "c036_ds3dend"},
                                                     {0x14f, 0x140, 0x108, "c040_ds3dend"},
                                                     {0x152, 0x88, 0x1b8, "c041_ds3dend"},
                                                     {0x150, 0x140, 0x112, "c055_ds3dend"},
                                                     {0x127, 0x80, 0x80, "c041_staffrollend"},
                                                     {0x10, 0xe4, 0xc0, "m3_2_staffrollend"},
                                                     {0x23, 0x224, 0x1a0, "c003_last"}};

s32 gSkyToFieldIndex;

#include "main/code_0205c3a4.h"
#include "main/scene_ids.h"
s32 CSkyToFieldScene::func_v2() {
    const struct SkyToFieldEntry *entry = &gSkyToFieldTable[*&gSkyToFieldIndex];
    gSaveData.GetSaveValue_inline()->mMapId = entry->mMapId;
    Vec2 position;
    position.mX = entry->mX << 0xc;
    position.mY = entry->mY << 0xc;
    gSaveData.GetSaveValue_inline()->mFieldPosition = position;
    gSaveData.GetSaveValue_inline()->mFacingAngle = 0;
    if (entry->mScriptFunction != NULL) {
        gSaveData.SetNextScriptFunction((char *) entry->mScriptFunction, 1);
    } else {
        gSaveData.ClearNextScriptFunction();
    }
    return SCENE_ID_FIELD;
}
