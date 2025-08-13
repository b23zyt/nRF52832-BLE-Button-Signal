#ifndef __KEY_H__
#define __KEY_H__

#include <stdint.h>
#include "ble_nus.h"  

void key_init(ble_nus_t* nus_service);
void set_ble_connection(uint16_t conn_handle);
#endif