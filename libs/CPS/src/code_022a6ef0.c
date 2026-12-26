#include "code_022a6ef0.h"
#include "tcp_ip_stack.h"
#include "code_02079d64.h"
#include "code_022a6e84.h"
#include "code_022a746c.h"
#include "code_022a8624.h"
#include "code_022a8ee4.h"
#include "processor_interrupt_flags_and_halt.h"

u8 gRandomByteStateMixed;

u8 gRandomByteState[SHA1_DIGEST_SIZE];
u8 *CPSi_TcpReadRaw(u32 *length, CPSSoc *socket);
void ParseOfferMessageWithThreeByteValues(struct HttpsState *a0, u8 *a1);
void CPSi_SocConsumeRaw(u32 length, CPSSoc *socket);
void rcv_client_key_exchange(struct HttpsState *a0, u8 *a1);
void CheckMessageDigestsAndSetState(struct HttpsState *a0, u8 *a1);
void ParseOfferMessage(struct HttpsState *a0, u8 *a1);
void ParseAndCheckItemListMessage(HttpsState *a0, u8 *a1);
void ParseAnswerMessage(HttpsState *a0, u8 *a1);
s32 XorReceivedRecordWithKeyStreamAndCheckDigest(struct HttpsState *a0, u8 *a1);

void UpdateMessageHashes(HttpsState *a0, u8 *a1, s32 a2) {
    CPSi_sha1_calc(&a0->mMessageHash20, a1, a2);
    CPSi_md5_calc(&a0->mMessageHash16, a1, a2);
}

void ProcessHttpsRecord(HttpsState *a0, u8 *a1) {
    u8 *v1 = a1;
    u8 *v3;
    u32 v2;
    u8 v4;
    u8 v5;
    s32 v6;

    if (a0->mSetupState == 9) {
        data_ov004_022f2cbc(v1);
        return;
    }
    v2 = ((v1[3] << 8) + v1[4]) + 5;
    v4 = v1[0];
    if (((u8) (a0->mSetupState + 0xf9) <= 1 && v4 != 0x15) || (v4 == 0x15 && v2 > 7)) {
        v2 = XorReceivedRecordWithKeyStreamAndCheckDigest(a0, v1);
        if (a0->mSetupState == 9) {
            data_ov004_022f2cbc(v1);
            return;
        }
    }
    v3 = v1 + 5;
    v2 -= 5;
    switch (v4) {
        case 0x14:
            if (a0->mReceiveDigestBytes == 0) {
                a0->mSetupState = 9;
                break;
            }
            MI_CpuFill8(a0->mReceiveRecordCount, 0, 8);
            a0->mSetupState = 7;
            break;
        case 0x15:
            if (v3[0] == 2) {
                a0->mSetupState = 9;
            }
            break;
        case 0x16:
            do {
                v5 = v3[0];
                v6 = v3[3] + ((v3[1] << 16) + (v3[2] << 8));
                v3 += 4;
                switch (v5) {
                    case 1:
                        if (a0->mReceivesOfferRecord != 0 && a0->mSetupState == 0) {
                            ParseOfferMessage(a0, v3);
                        }
                        break;
                    case 0x10:
                        rcv_client_key_exchange(a0, v3);
                        break;
                    case 2:
                        ParseAnswerMessage(a0, v3);
                        break;
                    case 0xb:
                        ParseAndCheckItemListMessage(a0, v3);
                        a0->mDatesSeen = 0;
                        break;
                    case 0xd:
                        a0->mDatesSeen = 1;
                        break;
                    case 0xe:
                        a0->mSetupState = 4;
                        break;
                    case 0x14:
                        CheckMessageDigestsAndSetState(a0, v3);
                        break;
                    default:
                        a0->mSetupState = 9;
                        break;
                }
                UpdateMessageHashes(a0, v3 - 4, v6 + 4);
                v3 += v6;
                v2 -= v6 + 4;
                if (v2 == 0) {
                    break;
                }
            } while (a0->mSetupState != 9);
            break;
        case 0x17:
            a0->mReceivedBlock = a1;
            a0->mReceivedBlockOffset = 5;
            a0->mReceivedBlockEnd = v2 + 5;
            a0->mReceivedBlockReady = 1;
            return;
        default:
            a0->mSetupState = 9;
            break;
    }
    data_ov004_022f2cbc(v1);
}

u8 ReadHttpsRecordAndSetState(CPSSoc *a0) {
    HttpsState *v1 = a0->mHttpsState;
    u32 v2;
    u8 *v3;
    u8 *v4;

    do {
        v3 = CPSi_TcpReadRaw(&v2, a0);
        if (v2 == 0) {
            v1->mSetupState = 9;
            return v1->mSetupState;
        }
    } while (v2 < 5);
    if (v3[0] == 0x80) {
        if (v1->mReceivesOfferRecord != 0 && v1->mSetupState == 0) {
            v2 = v3[1];
            CPSi_SocConsumeRaw(2, a0);
            v4 = data_ov004_022f2c90(v2);
            if (v4 == NULL) {
                v1->mSetupState = 9;
                return v1->mSetupState;
            }
            if (ReadExactReceivedBytes(v4, v2, a0) == 0 && v4[0] == 1) {
                ParseOfferMessageWithThreeByteValues(v1, v4 + 1);
            } else {
                v1->mSetupState = 9;
            }
            UpdateMessageHashes(v1, v4, v2);
            data_ov004_022f2cbc(v4);
        } else {
            v1->mSetupState = 9;
        }
    } else {
        v2 = ((v3[3] << 8) + v3[4]) + 5;
        if (v2 > 0x4805) {
            v1->mSetupState = 9;
            return v1->mSetupState;
        }
        v4 = data_ov004_022f2c90(v2);
        if (v4 == NULL) {
            v1->mSetupState = 9;
            return v1->mSetupState;
        }
        if (ReadExactReceivedBytes(v4, v2, a0) != 0) {
            data_ov004_022f2cbc(v4);
            v1->mSetupState = 9;
            return v1->mSetupState;
        }
        ProcessHttpsRecord(v1, v4);
    }
    return v1->mSetupState;
}

void FillNonzeroRandomBytes(u8 *a0, s32 a1) {
    u8 b4[20];
    Hash20Context b24;
    u32 b0;
    s32 v5;
    s32 v11;
    u32 v10;
    u8 *v12;
    u8 *v9;
    u32 v8;
    s32 v4;
    u32 v14;

    if (gRandomByteStateMixed == 0) {
        b0 = MATH_Rand32(&data_ov004_022f2ce4, 0);
        MixBytesIntoRandomState(&b0, 4);
    }
    v5 = 0x14;
    v4 = 0;
    while (v4 < a1) {
        if (v5 == 0x14) {
            CPSi_sha1_init(&b24);
            v8 = OS_DisableInterrupts();
            CPSi_sha1_calc(&b24, gRandomByteState, 0x14);
            CPSi_sha1_result_prng(&b24, b4);
            v10 = 1;
            v11 = 0x13;
            v12 = b4 + 0x13;
            v9 = &gRandomByteState[0x13];
            for (; v11 >= 0; v11--) {
                v14 = *v9 + *v12 + v10;
                *v9 = v14;
                v10 = v14 >> 8;
                v12--;
                v9--;
            }
            b0 = v14;
            OS_RestoreInterrupts(v8);
            v5 = 0;
        }
        if (b4[v5] != 0) {
            a0[v4] = b4[v5];
            v4++;
        }
        v5++;
    }
}
