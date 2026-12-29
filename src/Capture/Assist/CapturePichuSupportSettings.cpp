#include "Capture/Assist/CapturePichuSupportBigIconBounce.h"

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
