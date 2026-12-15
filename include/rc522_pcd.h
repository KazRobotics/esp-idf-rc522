#pragma once

#include "rc522_types.h"

#ifdef __cplusplus
extern "C" {
#endif

esp_err_t rc522_pcd_enable_softpd(const rc522_handle_t rc522);
esp_err_t rc522_pcd_disable_softpd(const rc522_handle_t rc522);

#ifdef __cplusplus
}
#endif
