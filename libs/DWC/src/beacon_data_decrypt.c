#include "System/Rc4Init.h"
#include "beacon_data_decrypt.h"
#include "ov027/code_020d00c0_ov027.h"

void DecryptBeaconData(void *source, void *dest) {
    union {
        u8 bytes[8];
        u16 halves[4];
    } key;
    s32 i;
    s32 j;
    u16 chain;
    u8 *cursor;

    cursor = key.bytes;
    for (i = 0; i < 6; i++) {
        *cursor++ = gBeaconDownloadControl.mBeaconDownload->mParentMacAddress[i];
    }
    chain = 0x5fa2;
    key.halves[3] = key.halves[1];
    key.halves[1] = gBeaconDownloadControl.mBeaconDownload->mChecksum;
    for (j = 0; j < 4; j++) {
        key.halves[j] = chain ^ key.halves[j];
        chain = key.halves[j];
    }
    _Z16InitRc4ByteStateP12Rc4ByteStatePhj(&gBeaconDownloadControl.mBeaconDownload->mRc4State, key.bytes, 8);
    CryptRc4Bytes(&gBeaconDownloadControl.mBeaconDownload->mRc4State, source,
                  gBeaconDownloadControl.mBeaconDownload->mDataSize, dest);
}
