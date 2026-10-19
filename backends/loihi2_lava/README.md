# Loihi 2 / Lava event adapter — specification, NOT hardware implementation
Convert accepted event streams into explicit spike/event streams with address, event time, payload type, and quantization metadata. Lava Process Models can map eligible workloads to simulation or supported neuromorphic hardware. The device cannot be assumed to consume SHD-CCP's 64-bit tiles directly or preserve exact TQF integer arithmetic. Keep tile decoding and cryptographic/authentication boundaries on the host.

Benchmark event-latency, routing fanout, state retention, and fidelity versus CPU deterministic reference. Hardware availability/access is separately required.
