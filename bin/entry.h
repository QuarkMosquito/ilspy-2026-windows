#ifndef PL_ENTRY_H_1F42433D
#define PL_ENTRY_H_1F42433D

#include <stdint.h>
#include <stddef.h>

#define PL_BUILD "ilspy-2026-6e83aece"
#define PL_VER "11.3.0.10298"

struct pl_module;

int pl_init(void);
void pl_cleanup(void);
const char *pl_version(void);

#endif
