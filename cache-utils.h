/// SPDX-LICENSE-IDENTIFIER: GPL2.0
///
/// (C) All rights reserved. Author: <kisfg@hotmail.com> in 2026
/// Created at 2026/12/30 星期三 19:05:54
/// Last modified at 2026/12/30 星期三 22:31:12
#ifndef __CACHE_UTILS_H__
#define __CACHE_UTILS_H__
#include <stdint.h>

#define __64B_ADDR_MASK 0xFFFFFFFFFFFFFFFFull
/*
	63 .. 15|14 .. 6|5 .. 0
*/
#define CACHE_LINE_OFS_MASK 0x3Full
#define CACHE_LINE_IDX_MASK 0x3FC0ull
#define CACHE_LINE_TAG_MASK                                                         \
	(~(0xFFFFFFFFFFFFFFFFull & (CACHE_LINE_OFS_MASK | CACHE_LINE_IDX_MASK)))

/// https://github.com/cispa/Security-RISC

// -DC906 之类来启用
// ------------------------------
// C906 specific implementaions +
// ------------------------------
#if defined(C906) || defined(C910)

// Flushes virtual address from the D-Cache
static inline void flush(void *addr) {
	asm volatile( //
		"xor a7, a7, a7\n"
		"add a7, a7, %0\n"
		".long 0x278800b" // DCACHE.CIVA a7
		:
		: "r"(addr)
		: "a7", "memory"
	);
}

// Flushes virtual address from the I-Cache
static inline void iflush(void *addr) {
	asm volatile( //
		"xor a7, a7, a7\n"
		"add a7, a7, %0\n"
		".long 0x308800b" // ICACHE.IVA a7
		:
		: "r"(addr)
		: "a7", "memory"
	);
}

// -----------------------------
// U74 specific implementaions +
// -----------------------------
#elif defined(U74)
static inline void flush(void *addr) {
	(void)(addr);
}
static inline void iflush(void *addr) {
	(void)(addr);
}
#endif // 处理器缓存指令
#endif // CACHE_UTILS_H
