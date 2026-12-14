#ifndef B064_CB_DCALL_H
#define B064_CB_DCALL_H
#include <stdint.h>
#include <stddef.h>
/* LTE MAC UL Transport Block (0xB064) */
void decode_B064(uint8_t *hex_data, size_t length, int *index, uint64_t time_in_us_total, uint16_t logcode);
#endif
