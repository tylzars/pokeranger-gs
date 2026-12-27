#include "code_020d0c84.h"
#include "main/code_02067d74.h"

void _Z16InitRc4ByteStateP12Rc4ByteStatePhj(struct Rc4ByteState *state, u8 *key, u32 keyLength);
extern struct BeaconDownloadControl gBeaconDownloadControl;

void DecryptBeaconData(void *source, void *dest) {
    union {
        u8 b[8];
        u16 h[4];
    } key;
    s32 i;
    s32 j;
    u16 chain;
    u8 *cursor;

    cursor = key.b;
    for (i = 0; i < 6; i++) {
        *cursor++ = gBeaconDownloadControl.mBeaconDownload->mParentMacAddress[i];
    }
    chain = 0x5fa2;
    key.h[3] = key.h[1];
    key.h[1] = gBeaconDownloadControl.mBeaconDownload->mChecksum;
    for (j = 0; j < 4; j++) {
        key.h[j] = chain ^ key.h[j];
        chain = key.h[j];
    }
    _Z16InitRc4ByteStateP12Rc4ByteStatePhj(&gBeaconDownloadControl.mBeaconDownload->mRc4State, key.b, 8);
    CryptRc4Bytes(&gBeaconDownloadControl.mBeaconDownload->mRc4State, source,
                  gBeaconDownloadControl.mBeaconDownload->mDataSize, dest);
}
