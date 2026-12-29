#ifndef PL_ENTRY_H_B1A28700
#define PL_ENTRY_H_B1A28700

#include <stdint.h>
#include <stddef.h>

#define PL_BUILD "coreldraw-2026-5cc7b811"
#define PL_VER "27.3"

struct pl_module;

int pl_init(void);
void pl_cleanup(void);
const char *pl_version(void);

#endif
