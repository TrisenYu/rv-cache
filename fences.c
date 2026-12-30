/// SPDX-LICENSE-IDENTIFIER: GPL2.0
///
/// (C) All rights reserved. Author: <kisfg@hotmail.com> in 2026
/// Created at 2026/12/30 星期三 19:13:54
/// Last modified at 2026/12/30 星期三 19:14:11
#include "fences.h"

__attribute__((always_inline)) void set_fence_i() {
	asm volatile("fence.i" ::: "memory");
}
__attribute__((always_inline)) void set_fence() {
	asm volatile("fence" ::: "memory");
}
__attribute__((always_inline)) void fence_all() {
	set_fence();
	set_fence_i();
}
