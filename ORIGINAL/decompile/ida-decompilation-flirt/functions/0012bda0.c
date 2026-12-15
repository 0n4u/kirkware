// RVA 0x12BDA0  EA 0x1E5DCD2BDA0  size 358
// name sub_1E5DCD2BDA0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD2BDA0(__int64 *a1)
{
  __int64 v2; // rax
  __int64 v3; // rbx
  __int64 perf_frequency; // rdi
  __int64 perf_counter; // rax
  __int64 result; // rax
  __int64 v7; // r8
  __int64 v8; // rax
  __int64 v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // [rsp+40h] [rbp+8h] BYREF

  sub_1E5DCCD6C60(&v13);
  v2 = *a1;
  v3 = v13;
  if ( *a1 > 0 )
  {
    v3 = 0x7FFFFFFFFFFFFFFFLL;
    if ( v13 < 0x7FFFFFFFFFFFFFFFLL - 1000000 * v2 )
      v3 = 1000000 * v2 + v13;
  }
  while ( 1 )
  {
    perf_frequency = Query_perf_frequency();
    perf_counter = Query_perf_counter();
    if ( perf_frequency == 10000000 )
    {
      result = 100 * perf_counter;
    }
    else
    {
      if ( perf_frequency == 24000000 )
      {
        v7 = perf_counter / 24000000;
        v8 = 1000000000 * (perf_counter % 24000000) / 24000000;
        v9 = 1000000000 * v7;
      }
      else
      {
        v10 = perf_counter / perf_frequency;
        v8 = 1000000000 * (perf_counter % perf_frequency) / perf_frequency;
        v9 = 1000000000 * v10;
      }
      result = v9 + v8;
    }
    if ( v3 == result || v3 < result )
      break;
    v11 = v3 - result;
    if ( v3 - result <= 86400000000000LL )
    {
      v12 = v11 / 1000000;
      if ( 1000000 * (v11 / 1000000) < v11 )
        LODWORD(v12) = v12 + 1;
      Sleep(v12);
    }
    else
    {
      Sleep(0x5265C00u);
    }
  }
  return result;
}

