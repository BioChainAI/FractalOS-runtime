#ifndef BIOCHAIN_COMPUTE_BACKEND_H
#define BIOCHAIN_COMPUTE_BACKEND_H
#include <stdint.h>
#include <stddef.h>
/* C ABI draft for hosted/bare-metal adapters, not a bootable OS. */
typedef struct {
 uint32_t abi_version;
 uint32_t supported_forms_mask; /* bits 0..15 */
 uint32_t max_batch_tiles;
 uint32_t flags; /* bit0 exact integer; bit1 GPU; bit2 event-driven */
} biochain_backend_caps;
typedef struct { uint32_t hi, lo; } biochain_tile64;
typedef struct {
 uint32_t op_id; /* e.g. fold_xor, exact_tqf, geometry_project */
 uint32_t flags;
 uint64_t count;
 const biochain_tile64 *tiles;
 void *result;
} biochain_job;
int biochain_backend_probe(biochain_backend_caps *caps);
int biochain_backend_submit(const biochain_job *job, uint64_t *ticket);
int biochain_backend_poll(uint64_t ticket, uint32_t timeout_ms);
#endif
