// SPDX-License-Identifier: GPL-2.0
// Copyright 2021 Synaptics Incorporated

#ifndef HRX_DEBUG_H
#define HRX_DEBUG_H

#include <linux/debugfs.h>

int hrx_debug_create(void);
void hrx_debug_remove(void);

#endif //HRX_DEBUG_H
