#include "multiboot_communication.h"
#include "link_level_and_allowed_channel.h"

// Moves the scan to the next allowed channel; returns 0 when no channel is allowed.
u32 changeScanChannel(ScanParam *scanParams) {
    u16 candidate;
    u16 channelIndex;
    u16 currentChannel;
    u32 allowedMask;
    allowedMask = WM_GetAllowedChannel();
    if (allowedMask == 0) {
        return 0;
    }
    channelIndex = 0;
    currentChannel = scanParams->mChannel;
    candidate = currentChannel;
    for (; channelIndex < 16;) {
        if ((allowedMask & (1 << (candidate - 1))) != 0 && currentChannel != candidate) {
            scanParams->mChannel = candidate;
            break;
        }
        channelIndex++;
        candidate = candidate == 16 ? 1 : candidate + 1;
    }
    return 1;
}
