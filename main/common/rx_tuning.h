#pragma once
#include <stdbool.h>

/* Software attempt limits, independent of the radio's nominal RF bands. */
#define RX_FREQ_MIN           100u
#define RX_FREQ_MAX           6000u
/* 目标芯片的实际接收上限。默认与软件上限相同；2.4G 单频芯片（S3 等）在
 * receiver.c 里覆盖，RANGE? 会按这个值上报，客户端就不会再去请求做不到的频段。 */
#ifndef RX_FREQ_TARGET_MAX
#define RX_FREQ_TARGET_MAX    RX_FREQ_MAX
#endif
#define RX_TUNING_RANGE_REPLY "RANGE 100 6000 1\n"
static inline bool rx_frequency_valid(unsigned mhz) {
    return mhz >= RX_FREQ_MIN && mhz <= RX_FREQ_MAX;
}
