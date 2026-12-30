/// SPDX-LICENSE-IDENTIFIER: GPL2.0
///
/// (C) All rights reserved. Author: <kisfg@hotmail.com> in 2026
/// Created at 2026/12/30 星期三 19:23:06
/// Last modified at 2026/12/30 星期三 19:23:20
#include "statistic.h"

__attribute__((always_inline)) uint64_t get_retired_instr() {
	uint64_t ret_val;
	asm volatile("csrr %0, instret" : "=r"(ret_val));
	return ret_val;
}
