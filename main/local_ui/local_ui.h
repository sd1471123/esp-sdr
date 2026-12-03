#pragma once
#include <stdbool.h>

/* Start the local LCD front panel. Must be called after NVS is initialized
 * and after burst_serial_init() has reserved the transport pins. */
void local_ui_start(void);

/* Host text commands owned by the panel. Currently OCC? exports the recent
 * occupancy alerts. Returns true when the line was consumed. */
bool local_ui_command(const char *line);
