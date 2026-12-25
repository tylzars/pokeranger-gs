#include "code_0206e258.h"
#include "sound_archive_open_and_lookup.h"

NNSSndArcGroupInfo *NNS_SndArcGetGroupInfo(s32 groupNo) {
    NNSSndArc *arc = sCurrent;
    Unk0206e258 *table;

    table = func_0205d034_inline(arc->mInfo, arc->mInfo->mGroupInfoOffset);
    if (table == 0) {
        return 0;
    }
    if (groupNo < 0) {
        return 0;
    }
    if (groupNo >= table->mUnk_00) {
        return 0;
    }
    return func_0205d034_inline(arc->mInfo, table->mUnk_04[groupNo]);
}
