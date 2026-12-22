// RVA 0xD6C60  EA 0x1E5DCCD6C60  size 216
// name sub_1E5DCCD6C60
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCCD6C60(_QWORD *a1)
{
  __int64 perf_frequency; // rdi
  __int64 perf_counter; // rax

  perf_frequency = Query_perf_frequency();
  perf_counter = Query_perf_counter();
  if ( perf_frequency == 10000000 )
  {
    *a1 = 100 * perf_counter;
    return a1;
  }
  else
  {
    if ( perf_frequency == 24000000 )
      *a1 = 1000000000 * (perf_counter / 24000000) + 1000000000 * (perf_counter % 24000000) / 24000000;
    else
      *a1 = 1000000000 * (perf_counter / perf_frequency) + 1000000000 * (perf_counter % perf_frequency) / perf_frequency;
    return a1;
  }
}

