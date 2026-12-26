#include "code_0206ce60.h"
#include "code_020680f0.h"
#include "code_0206ca58.h"
#include "code_0206cb98.h"
#include "code_0206d068.h"
#include "code_0206d2e4.h"
#include "code_02070d74.h"
#include "code_0207a6f4.h"
#include "code_0207aaf8.h"
#include "code_0207b2f4.h"
#include "sound_fader.h"
#include "code_0206cfc4.h"
#include "code_0206d05c.h"

const s16 data_020a0ebc[896] = {
    -32768, -421,   -361,   -325,   -300,   -281,   -265,   -252,   -240,   -230,   -221,   -212,   -205,   -198,
    -192,   -186,   -180,   -175,   -170,   -165,   -161,   -156,   -152,   -148,   -145,   -141,   -138,   -134,
    -131,   -128,   -125,   -122,   -120,   -117,   -114,   -112,   -110,   -107,   -105,   -103,   -100,   -98,
    -96,    -94,    -92,    -90,    -88,    -86,    -85,    -83,    -81,    -79,    -78,    -76,    -74,    -73,
    -71,    -70,    -68,    -67,    -65,    -64,    -62,    -61,    -60,    -58,    -57,    -56,    -54,    -53,
    -52,    -51,    -49,    -48,    -47,    -46,    -45,    -43,    -42,    -41,    -40,    -39,    -38,    -37,
    -36,    -35,    -34,    -33,    -32,    -31,    -30,    -29,    -28,    -27,    -26,    -25,    -24,    -23,
    -23,    -22,    -21,    -20,    -19,    -18,    -17,    -17,    -16,    -15,    -14,    -13,    -12,    -12,
    -11,    -10,    -9,     -9,     -8,     -7,     -6,     -6,     -5,     -4,     -3,     -3,     -2,     -1,
    -1,     0,      0,      0x3b,   0x76,   0xb2,   0xed,   0x128,  0x164,  0x19f,  0x1db,  0x217,  0x252,  0x28e,
    0x2ca,  0x305,  0x341,  0x37d,  0x3b9,  0x3f5,  0x431,  0x46e,  0x4aa,  0x4e6,  0x522,  0x55f,  0x59b,  0x5d8,
    0x614,  0x651,  0x68d,  0x6ca,  0x707,  0x743,  0x780,  0x7bd,  0x7fa,  0x837,  0x874,  0x8b1,  0x8ef,  0x92c,
    0x969,  0x9a7,  0x9e4,  0xa21,  0xa5f,  0xa9c,  0xada,  0xb18,  0xb56,  0xb93,  0xbd1,  0xc0f,  0xc4d,  0xc8b,
    0xcc9,  0xd07,  0xd45,  0xd84,  0xdc2,  0xe00,  0xe3f,  0xe7d,  0xebc,  0xefa,  0xf39,  0xf78,  0xfb6,  0xff5,
    0x1034, 0x1073, 0x10b2, 0x10f1, 0x1130, 0x116f, 0x11ae, 0x11ee, 0x122d, 0x126c, 0x12ac, 0x12eb, 0x132b, 0x136b,
    0x13aa, 0x13ea, 0x142a, 0x146a, 0x14a9, 0x14e9, 0x1529, 0x1569, 0x15aa, 0x15ea, 0x162a, 0x166a, 0x16ab, 0x16eb,
    0x172c, 0x176c, 0x17ad, 0x17ed, 0x182e, 0x186f, 0x18b0, 0x18f0, 0x1931, 0x1972, 0x19b3, 0x19f5, 0x1a36, 0x1a77,
    0x1ab8, 0x1afa, 0x1b3b, 0x1b7d, 0x1bbe, 0x1c00, 0x1c41, 0x1c83, 0x1cc5, 0x1d07, 0x1d48, 0x1d8a, 0x1dcc, 0x1e0e,
    0x1e51, 0x1e93, 0x1ed5, 0x1f17, 0x1f5a, 0x1f9c, 0x1fdf, 0x2021, 0x2064, 0x20a6, 0x20e9, 0x212c, 0x216f, 0x21b2,
    0x21f5, 0x2238, 0x227b, 0x22be, 0x2301, 0x2344, 0x2388, 0x23cb, 0x240e, 0x2452, 0x2496, 0x24d9, 0x251d, 0x2561,
    0x25a4, 0x25e8, 0x262c, 0x2670, 0x26b4, 0x26f8, 0x273d, 0x2781, 0x27c5, 0x280a, 0x284e, 0x2892, 0x28d7, 0x291c,
    0x2960, 0x29a5, 0x29ea, 0x2a2f, 0x2a74, 0x2ab9, 0x2afe, 0x2b43, 0x2b88, 0x2bcd, 0x2c13, 0x2c58, 0x2c9d, 0x2ce3,
    0x2d28, 0x2d6e, 0x2db4, 0x2df9, 0x2e3f, 0x2e85, 0x2ecb, 0x2f11, 0x2f57, 0x2f9d, 0x2fe3, 0x302a, 0x3070, 0x30b6,
    0x30fd, 0x3143, 0x318a, 0x31d0, 0x3217, 0x325e, 0x32a5, 0x32ec, 0x3332, 0x3379, 0x33c1, 0x3408, 0x344f, 0x3496,
    0x34dd, 0x3525, 0x356c, 0x35b4, 0x35fb, 0x3643, 0x368b, 0x36d3, 0x371a, 0x3762, 0x37aa, 0x37f2, 0x383a, 0x3883,
    0x38cb, 0x3913, 0x395c, 0x39a4, 0x39ed, 0x3a35, 0x3a7e, 0x3ac6, 0x3b0f, 0x3b58, 0x3ba1, 0x3bea, 0x3c33, 0x3c7c,
    0x3cc5, 0x3d0e, 0x3d58, 0x3da1, 0x3dea, 0x3e34, 0x3e7d, 0x3ec7, 0x3f11, 0x3f5a, 0x3fa4, 0x3fee, 0x4038, 0x4082,
    0x40cc, 0x4116, 0x4161, 0x41ab, 0x41f5, 0x4240, 0x428a, 0x42d5, 0x431f, 0x436a, 0x43b5, 0x4400, 0x444b, 0x4495,
    0x44e1, 0x452c, 0x4577, 0x45c2, 0x460d, 0x4659, 0x46a4, 0x46f0, 0x473b, 0x4787, 0x47d3, 0x481e, 0x486a, 0x48b6,
    0x4902, 0x494e, 0x499a, 0x49e6, 0x4a33, 0x4a7f, 0x4acb, 0x4b18, 0x4b64, 0x4bb1, 0x4bfe, 0x4c4a, 0x4c97, 0x4ce4,
    0x4d31, 0x4d7e, 0x4dcb, 0x4e18, 0x4e66, 0x4eb3, 0x4f00, 0x4f4e, 0x4f9b, 0x4fe9, 0x5036, 0x5084, 0x50d2, 0x5120,
    0x516e, 0x51bc, 0x520a, 0x5258, 0x52a6, 0x52f4, 0x5343, 0x5391, 0x53e0, 0x542e, 0x547d, 0x54cc, 0x551a, 0x5569,
    0x55b8, 0x5607, 0x5656, 0x56a5, 0x56f4, 0x5744, 0x5793, 0x57e2, 0x5832, 0x5882, 0x58d1, 0x5921, 0x5971, 0x59c1,
    0x5a10, 0x5a60, 0x5ab0, 0x5b01, 0x5b51, 0x5ba1, 0x5bf1, 0x5c42, 0x5c92, 0x5ce3, 0x5d34, 0x5d84, 0x5dd5, 0x5e26,
    0x5e77, 0x5ec8, 0x5f19, 0x5f6a, 0x5fbb, 0x600d, 0x605e, 0x60b0, 0x6101, 0x6153, 0x61a4, 0x61f6, 0x6248, 0x629a,
    0x62ec, 0x633e, 0x6390, 0x63e2, 0x6434, 0x6487, 0x64d9, 0x652c, 0x657e, 0x65d1, 0x6624, 0x6676, 0x66c9, 0x671c,
    0x676f, 0x67c2, 0x6815, 0x6869, 0x68bc, 0x690f, 0x6963, 0x69b6, 0x6a0a, 0x6a5e, 0x6ab1, 0x6b05, 0x6b59, 0x6bad,
    0x6c01, 0x6c55, 0x6caa, 0x6cfe, 0x6d52, 0x6da7, 0x6dfb, 0x6e50, 0x6ea4, 0x6ef9, 0x6f4e, 0x6fa3, 0x6ff8, 0x704d,
    0x70a2, 0x70f7, 0x714d, 0x71a2, 0x71f7, 0x724d, 0x72a2, 0x72f8, 0x734e, 0x73a4, 0x73fa, 0x7450, 0x74a6, 0x74fc,
    0x7552, 0x75a8, 0x75ff, 0x7655, 0x76ac, 0x7702, 0x7759, 0x77b0, 0x7807, 0x785e, 0x78b4, 0x790c, 0x7963, 0x79ba,
    0x7a11, 0x7a69, 0x7ac0, 0x7b18, 0x7b6f, 0x7bc7, 0x7c1f, 0x7c77, 0x7ccf, 0x7d27, 0x7d7f, 0x7dd7, 0x7e2f, 0x7e88,
    0x7ee0, 0x7f38, 0x7f91, 0x7fea, -32702, -32613, -32524, -32435, -32346, -32257, -32167, -32078, -31989, -31899,
    -31810, -31720, -31630, -31541, -31451, -31361, -31271, -31181, -31090, -31000, -30910, -30819, -30729, -30638,
    -30548, -30457, -30366, -30275, -30184, -30093, -30002, -29910, -29819, -29728, -29636, -29545, -29453, -29361,
    -29269, -29177, -29085, -28993, -28901, -28809, -28716, -28624, -28532, -28439, -28346, -28254, -28161, -28068,
    -27975, -27882, -27789, -27695, -27602, -27508, -27415, -27321, -27228, -27134, -27040, -26946, -26852, -26758,
    -26664, -26570, -26475, -26381, -26286, -26192, -26097, -26002, -25907, -25812, -25717, -25622, -25527, -25432,
    -25336, -25241, -25145, -25050, -24954, -24858, -24762, -24666, -24570, -24474, -24378, -24281, -24185, -24088,
    -23992, -23895, -23798, -23701, -23604, -23507, -23410, -23313, -23216, -23118, -23021, -22923, -22826, -22728,
    -22630, -22532, -22434, -22336, -22238, -22140, -22041, -21943, -21844, -21746, -21647, -21548, -21449, -21350,
    -21251, -21152, -21053, -20953, -20854, -20755, -20655, -20555, -20455, -20356, -20256, -20155, -20055, -19955,
    -19855, -19754, -19654, -19553, -19453, -19352, -19251, -19150, -19049, -18948, -18846, -18745, -18644, -18542,
    -18441, -18339, -18237, -18135, -18033, -17931, -17829, -17727, -17624, -17522, -17419, -17317, -17214, -17111,
    -17008, -16905, -16802, -16699, -16596, -16492, -16389, -16285, -16182, -16078, -15974, -15870, -15766, -15662,
    -15558, -15454, -15349, -15245, -15140, -15036, -14931, -14826, -14721, -14616, -14511, -14405, -14300, -14195,
    -14089, -13984, -13878, -13772, -13666, -13560, -13454, -13348, -13241, -13135, -13029, -12922, -12815, -12709,
    -12602, -12495, -12388, -12280, -12173, -12066, -11958, -11851, -11743, -11635, -11528, -11420, -11312, -11203,
    -11095, -10987, -10878, -10770, -10661, -10553, -10444, -10335, -10226, -10117, -10007, -9898,  -9789,  -9679,
    -9570,  -9460,  -9350,  -9240,  -9130,  -9020,  -8910,  -8800,  -8689,  -8579,  -8468,  -8357,  -8247,  -8136,
    -8025,  -7914,  -7802,  -7691,  -7580,  -7468,  -7357,  -7245,  -7133,  -7021,  -6909,  -6797,  -6685,  -6572,
    -6460,  -6347,  -6235,  -6122,  -6009,  -5896,  -5783,  -5670,  -5557,  -5444,  -5330,  -5217,  -5103,  -4989,
    -4875,  -4762,  -4647,  -4533,  -4419,  -4305,  -4190,  -4076,  -3961,  -3846,  -3731,  -3616,  -3501,  -3386,
    -3271,  -3155,  -3040,  -2924,  -2809,  -2693,  -2577,  -2461,  -2345,  -2228,  -2112,  -1996,  -1879,  -1762,
    -1646,  -1529,  -1412,  -1295,  -1178,  -1060,  -943,   -825,   -708,   -590,   -472,   -354,   -236,   -118};

void NNSi_SndPlayerMain(void) {
    u32 status;
    NNSSndSeqPlayer *seq;
    NNSSndSeqPlayer *next;
    s32 extDecibel;
    s32 initDecibel;
    s32 playerDecibel;
    s32 volume;

    status = SND_GetPlayerStatus();
    for (seq = NNS_FndGetNextListObject(&sPrioList, 0); seq != 0; seq = next) {
        next = NNS_FndGetNextListObject(&sPrioList, seq);
        if (seq->mStartFlag == 0 && SND_IsFinishedCommandTag(seq->mCommandTag) != 0) {
            seq->mStartFlag = 1;
        }
        if (seq->mStartFlag != 0 && (status & (1 << seq->mPlayerNo)) == 0) {
            ShutdownPlayer(seq);
            continue;
        }
        NNSi_SndFaderUpdate(&seq->mFader);
        extDecibel = data_020a0ebc[seq->mExtVolume];
        initDecibel = data_020a0ebc[seq->mInitVolume];
        playerDecibel = data_020a0ebc[seq->mPlayer->mVolume];
        volume = data_020a0ebc[NNSi_SndFaderGet(&seq->mFader) >> 8];
        volume += playerDecibel + (initDecibel + extDecibel);
        if (volume < -0x8000) {
            volume = -0x8000;
        } else if (volume > 0x7fff) {
            volume = 0x7fff;
        }
        if (volume != seq->mVolume) {
            SND_SetPlayerVolume(seq->mPlayerNo, volume);
            seq->mVolume = volume;
        }
        if (seq->mStatus == 2 && NNSi_SndFaderIsFinished(&seq->mFader) != 0) {
            ForceStopSeq(seq);
        }
        if (seq->mPrepareFlag != 0) {
            SND_StartPreparedSeq(seq->mPlayerNo);
            seq->mPrepareFlag = 0;
        }
    }
}

void NNS_SndHandleReleaseSeq(NNSSndHandle *handle);
extern NNSSndPlayer sPlayer[32];

NNSSndSeqPlayer *NNSi_SndPlayerAllocSeqPlayer(NNSSndHandle *handle, s32 index, s32 priority) {
    NNSSndPlayer *playerSlot;
    NNSSndSeqPlayer *lowestSeq;
    s32 lowestPrio;
    NNSSndSeqPlayer *seqPlayer;

    playerSlot = &sPlayer[index];
    if (handle->mPlayer != 0) {
        NNS_SndHandleReleaseSeq(handle);
    }
    if (playerSlot->mPlayerList.mCount >= playerSlot->mPlayableSeqCount) {
        lowestSeq = NNS_FndGetNextListObject(&playerSlot->mPlayerList, 0);
        if (lowestSeq == 0) {
            return 0;
        }
        lowestPrio = lowestSeq->mPrio;
        if (priority < lowestPrio) {
            return 0;
        }
        ForceStopSeq(lowestSeq);
    }
    seqPlayer = AllocSeqPlayer(priority);
    if (seqPlayer == 0) {
        return 0;
    }
    InsertPlayerList(playerSlot, seqPlayer);
    seqPlayer->mHandle = handle;
    handle->mPlayer = seqPlayer;
    return seqPlayer;
}

void NNSi_SndPlayerFreeSeqPlayer(NNSSndSeqPlayer *seq) {
    ShutdownPlayer(seq);
}
