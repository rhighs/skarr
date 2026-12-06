#ifndef SKARR_H
#define SKARR_H

#include <stdint.h>

typedef uint8_t u8;
typedef uint32_t u32;

typedef struct {
    u32 cap;
    u32 size;
    u8 data[];
} skarr;

void* skarr_create(void** dst, u32 size, u32 alloc);
u32 __skarr_size(void** arr);
u32 __skarr_capacity(void** arr);
void __skarr_free(void** arr);
void __skarr_reset(void** arr);
void __skarr_clear(void** arr);
void __skarr_erase(void** arr);
void* __skarr_push(void** arr, u32 typesize);
void* __skarr_pop(void** arr, u32 typesize);

#define _skarr_push(__skarr__) \
    ((typeof(*__skarr__))(__skarr_push((void*)__skarr__, sizeof(**__skarr__))))
#define skarr_push(__skarr__, value) \
    (*_skarr_push(__skarr__) = value)
#define skarr_pop(__skarr__) \
    ((typeof(**__skarr__))*((typeof(*__skarr__))__skarr_pop((void**)__skarr__, sizeof(**__skarr__))))
#define skarr_free(__skarr__) \
    (__skarr_free((void**)__skarr__))
#define skarr_reset(__skarr__) \
    (__skarr_reset((void**)__skarr__))
#define skarr_erase(__skarr__) \
    (__skarr_erase((void**)__skarr__))
#define skarr_clear(__skarr__) \
    (__skarr_clear((void**)__skarr__))
#define skarr_size(__skarr__) \
    (__skarr_size((void**)__skarr__))
#define skarr_capacity(__skarr__) \
    (__skarr_capacity((void**)__skarr__))
    
#endif
