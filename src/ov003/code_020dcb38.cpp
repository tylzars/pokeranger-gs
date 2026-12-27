#include "unk_plain_types.h"
#include "ov003/code_020dca10.h"
#include "ov003/code_020dd640.h"
#include "ov003/code_020d9970.h"
#include "main/code_0206149c.h"
#include "ov003/code_020f37b8.h"

CapturePichuSupportSettings gPichuSupportSettings;

const struct CapturePichuSupportRollSetting gPichuSupportRollSettings = {1, 20, 180, 50};

const struct CapturePichuSupportSkillSetting gPichuSupportSkillSettings[4] = {
    {0, 0, 120, 3276, 3276, 60},
    {0, 0, 120, 1228, 1228, 60},
    {3, 0, 120, 819, 819, 60},
    {3, 1, 120, 8192, 8192, 60},
};

CapturePichuSupportSettings::CapturePichuSupportSettings() {
    mSkillSettings = gPichuSupportSkillSettings;
    mRollSettings = &gPichuSupportRollSettings;
}

typedef s32 (*FN)(...);

typedef s32 (*FN)(...);
