#include "code_0206e190.h"
#include "sound_archive_open_and_lookup.h"

NNSSndArcPlayerInfo *NNS_SndArcGetPlayerInfo(s32 playerNo) {
    NNSSndArc *arc = sCurrent;
    Unk0206e258 *table;

    table = func_0205d034_inline(arc->mInfo, arc->mInfo->mPlayerInfoOffset);
    if (table == 0) {
        return 0;
    }
    if (playerNo < 0) {
        return 0;
    }
    if (playerNo >= table->mUnk_00) {
        return 0;
    }
    return func_0205d034_inline(arc->mInfo, table->mUnk_04[playerNo]);
}
