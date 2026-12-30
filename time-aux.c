/// SPDX-LICENSE-IDENTIFIER: GPL2.0
///
/// (C) All rights reserved. Author: <kisfg@hotmail.com> in 2026
/// Created at 2026/12/30 星期三 19:19:55
/// Last modified at 2026/12/30 星期三 19:20:33
#include "time-aux.h"

__attribute__((always_inline)) uint64_t get_curr_cpu_cyc() {
	uint64_t ret_val;
	asm volatile("csrr %0, cycle" : "=r"(ret_val));
	return ret_val;
}

__attribute__((always_inline)) uint64_t access_mem_time(void *addr) {
	uint64_t st = get_curr_cpu_cyc();
	asm volatile("ld zero, 0(%0)" ::"r"(addr) : "memory");
	return get_curr_cpu_cyc() - st;
}

__attribute__((always_inline)) uint64_t access_fun_time(void *fn_addr) {
	uint64_t st = get_curr_cpu_cyc();
	((void_to_void)(fn_addr))();
	return get_curr_cpu_cyc() - st;
}
