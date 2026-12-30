/// SPDX-LICENSE-IDENTIFIER: GPL2.0
///
/// (C) All rights reserved. Author: <kisfg@hotmail.com> in 2026
/// Created at 2026/12/30 星期三 19:17:22
/// Last modified at 2026/12/30 星期三 22:36:35
#ifndef __STATISTIC_H__
#define __STATISTIC_H__
#include <stdint.h>

#define rdinstret                                                                   \
	({                                                                              \
		uint64_t __ret_val;                                                         \
		asm volatile("rdinstret %0" : "=r"(__ret_val));                             \
		__ret_val;                                                                  \
	})

uint64_t get_retired_instr();

// TODO: 加相关的数学函数

#endif // STATISTIC
