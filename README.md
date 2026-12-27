# biochain-fractalos-runtime

Capability microkernel/HAL and accelerator API specifications. C ABI draft plus CUDA Hopper SM90 TMA/DSMEM, Loihi2/Lava, CPU and future adapter outlines. Not a bootable OS or measured accelerator implementation.

Integration: contracts are defined by the shared `biochain-shdccp-core` releases. This repository is designed to be split and versioned independently; currently all six roots share a developer umbrella workspace.

`biochain_tile64` in `interfaces/compute_backend.h` is one `SHDCCP-EINSTEIN-2` tile: the Form ID sits at bits 60–63, so a backend routes on `hi >> 28`. See [SHD-CCP decision D1](https://github.com/BioChainAI/SHD-CCP/tree/main/decisions/D1-form-id-position).

Reference command from workspace root: `see ../.. /docs/IMPLEMENTATION_BACKLOG.md`
