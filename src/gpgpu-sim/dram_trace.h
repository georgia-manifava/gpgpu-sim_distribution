#pragma once

#include "../trace.h"

#if TRACING_ON

#define DRAM_PRINT_STR SIM_PRINT_STR "DRAM %u - "
#define DRAM_DTRACE(x)                                     \
  (DTRACE(x) && (Trace::sampling_memory_partition == -1 || \
                 Trace::sampling_memory_partition == (int)id))

// Intended to be called from inside dram_t (depends on m_gpu and id)
#define DRAM_DPRINTF(...)                                                     \
  do {                                                                        \
    if (DRAM_DTRACE(DRAM)) {                                                  \
      printf(DRAM_PRINT_STR, m_gpu->gpu_sim_cycle + m_gpu->gpu_tot_sim_cycle, \
             Trace::trace_streams_str[Trace::DRAM], id);                      \
      printf(__VA_ARGS__);                                                    \
    }                                                                         \
  } while (0)

#else

#define DRAM_DTRACE(x) (false)
#define DRAM_DPRINTF(...) \
  do {                    \
  } while (0)

#endif
