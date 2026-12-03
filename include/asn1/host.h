#ifdef __cplusplus
extern "C" {
#endif

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <stdint.h>
#include "Metadata_Header_cb_dcall.h"

int S_D_V_decode(uint8_t *hex_data, size_t file_size, int msg_index, int *index_in, uint64_t time_in_us_total, int crc_check, int check_format, int pkt_type, int msg_len, int version_4B);
char* generate_cfg(const char* msgtype_list[], int logcode_num);
void decode_header(const char *output_frame, int start_index, uint64_t *msg_header);
const char* map_index_msgtype(int index);

#ifdef __cplusplus
}
#endif