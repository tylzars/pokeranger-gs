#include "code_020d0c84.h"

void CryptRc4Bytes(void *a0, u8 *a1, u32 a2, u8 *a3);
void _Z16InitRc4ByteStateP12Rc4ByteStatePhj(struct Rc4ByteState *a0, u8 *a1, u32 a2);
extern struct BeaconDownloadControl data_ov027_020eac80;

void func_ov027_020d0c84(void *a0, void *a1) {
    union {
        u8 b[8];
        u16 h[4];
    } b0;
    s32 i;
    s32 j;
    u16 v1;
    u8 *v2;

    v2 = b0.b;
    for (i = 0; i < 6; i++) {
        *v2++ = data_ov027_020eac80.mBeaconDownload->mParentMacAddress[i];
    }
    v1 = 0x5fa2;
    b0.h[3] = b0.h[1];
    b0.h[1] = data_ov027_020eac80.mBeaconDownload->mChecksum;
    for (j = 0; j < 4; j++) {
        b0.h[j] = v1 ^ b0.h[j];
        v1 = b0.h[j];
    }
    _Z16InitRc4ByteStateP12Rc4ByteStatePhj(&data_ov027_020eac80.mBeaconDownload->mRc4State, b0.b, 8);
    CryptRc4Bytes(&data_ov027_020eac80.mBeaconDownload->mRc4State, a0, data_ov027_020eac80.mBeaconDownload->mDataSize, a1);
}
