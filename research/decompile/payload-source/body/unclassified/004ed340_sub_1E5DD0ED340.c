// RVA 0x4ed340  size 43 B  kind function
// class -
// symbol sub_1E5DD0ED340  category unclassified
// body is Hex-Rays output, unmodified: 004ed340.c
// RVA 0x4ED340  EA 0x1E5DD0ED340  size 43
// name sub_1E5DD0ED340
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0ED340(unsigned __int32 a1)
{
  __int64 v1; // rcx

  if ( a1 <= 1 )
    return (unsigned int)_InterlockedExchange(&dword_1E5DD3E6328, a1);
  *(_DWORD *)sub_1E5DD0C5C70() = 22;
  sub_1E5DD0C1FD4(v1);
  return 0xFFFFFFFFLL;
}

