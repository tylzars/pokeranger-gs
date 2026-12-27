#include "code_020d0c84.h"
#include "main/code_02067d74.h"

void _Z16InitRc4ByteStateP12Rc4ByteStatePhj(struct Rc4ByteState *a0, u8 *a1, u32 a2);
extern struct BeaconDownloadControl gBeaconDownloadControl;

void DecryptBeaconData(void *source, void *dest) {
    union {
        u8 b[8];
        u16 h[4];
    } b0;
    s32 i;
    s32 j;
    u16 chain;
    u8 *cursor;

    cursor = b0.b;
    for (i = 0; i < 6; i++) {
        *cursor++ = gBeaconDownloadControl.mBeaconDownload->mParentMacAddress[i];
    }
    chain = 0x5fa2;
    b0.h[3] = b0.h[1];
    b0.h[1] = gBeaconDownloadControl.mBeaconDownload->mChecksum;
    for (j = 0; j < 4; j++) {
        b0.h[j] = chain ^ b0.h[j];
        chain = b0.h[j];
    }
    _Z16InitRc4ByteStateP12Rc4ByteStatePhj(&gBeaconDownloadControl.mBeaconDownload->mRc4State, b0.b, 8);
    CryptRc4Bytes(&gBeaconDownloadControl.mBeaconDownload->mRc4State, source,
                  gBeaconDownloadControl.mBeaconDownload->mDataSize, dest);
}
