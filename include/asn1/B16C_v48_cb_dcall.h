#ifndef B16C_V48_CB_DCALL_H
#define B16C_V48_CB_DCALL_H
#include <stdint.h>
#include <stddef.h>
/* LTE ML1 DCI Information Report (0xB16C) version 48 */
void decode_B16C_v48(uint8_t *hex_data, size_t length, int *index, uint64_t time_in_us_total, uint16_t logcode);
#endif
