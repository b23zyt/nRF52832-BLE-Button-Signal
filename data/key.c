#include "key.h"
#include "nrf_drv_gpiote.h"
#include "app_error.h"
#include "nrf_gpio.h"
#include "nrf_delay.h"

ble_nus_t* m_nus_ptr = NULL;
uint16_t m_conn_handle = BLE_CONN_HANDLE_INVALID;
uint32_t last = 0;

void button_press_handler(nrf_drv_gpiote_pin_t pin, nrf_gpiote_polarity_t action){

    if (pin != 15 || !m_nus_ptr) return;

    nrf_delay_ms(50);

    if (nrf_gpio_pin_read(15) == 0 && m_conn_handle != BLE_CONN_HANDLE_INVALID) {
        uint8_t data[] = "Hello World";
        uint16_t len = strlen(data);
        ret_code_t err_code = ble_nus_data_send(m_nus_ptr, data, &len, m_conn_handle);

        if (err_code != NRF_SUCCESS) {
            APP_ERROR_HANDLER(err_code);
        }
    } 
}

void key_init(ble_nus_t* nus_service){
    m_nus_ptr = nus_service;

    if (!nrf_drv_gpiote_is_init()) {
    APP_ERROR_CHECK(nrf_drv_gpiote_init());
    }

    nrf_drv_gpiote_in_config_t config = GPIOTE_CONFIG_IN_SENSE_HITOLO(true);
    config.pull = NRF_GPIO_PIN_PULLUP;
    APP_ERROR_CHECK(nrf_drv_gpiote_in_init(15, &config, button_press_handler));
    nrf_drv_gpiote_in_event_enable(15, true);
}

void set_ble_connection(uint16_t conn_handle)
{
    m_conn_handle = conn_handle;
}
