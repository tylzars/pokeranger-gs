#include "code_022a4950.h"
#include "code_022a3454.h"
#include "code_022a4434.h"

void CPS_SocRelease(void);
s32 func_ov004_022a4600(u32 queryId, s32 retry);
void CPS_SocUse(void);
void CPS_SocDatagramMode(void);

BOOL dhcp_discover_server(void) {
    u32 queryId;
    int result;
    int retry;
    CPS_SocUse();
    CPS_SocDatagramMode();
    func_ov004_022a3454(0x44, 0x43, IP_BROADCAST_ADDRESS);
    retry = 0;
    do {
        queryId = func_ov004_022a4434();
        result = func_ov004_022a4600(queryId, retry);
        if (result == 1) {
            break;
        }
        retry = retry + 1;
    } while (retry < 4);
    CPS_SocRelease();
    if (result == 1) {
        return 1;
    }
    return 0;
}
