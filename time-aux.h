/// SPDX-LICENSE-IDENTIFIER: GPL2.0
///
/// (C) All rights reserved. Author: <kisfg@hotmail.com> in 2026
/// Created at 2026/12/30 星期三 19:15:44
/// Last modified at 2026/12/30 星期三 19:20:46
#ifndef __TIME_AUX_H__
#define __TIME_AUX_H__

#include <stdint.h>

#define rdcycle                                                                     \
	({                                                                              \
		uint64_t __ret_val;                                                         \
		asm volatile("rdcycle %0" : "=r"(__ret_val));                               \
		__ret_val;                                                                  \
	})

typedef void (*void_to_void)(void);

uint64_t get_curr_cpu_cyc();
uint64_t access_mem_time(void *addr);
uint64_t access_fun_time(void *fn_addr);

#endif // TIME_AUX_H
