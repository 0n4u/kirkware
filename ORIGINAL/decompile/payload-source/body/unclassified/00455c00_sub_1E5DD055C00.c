// RVA 0x455c00  size 107 B  kind function
// class -
// symbol sub_1E5DD055C00  category unclassified
// body is Hex-Rays output, unmodified: 00455c00.c
// RVA 0x455C00  EA 0x1E5DD055C00  size 107
// name sub_1E5DD055C00
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 sub_1E5DD055C00()
{
  signed __int32 i; // eax

  for ( i = _InterlockedCompareExchange(&dword_1E5DD3E4160, 1, 0);
        i == 1;
        i = _InterlockedCompareExchange(&dword_1E5DD3E4160, 1, 0) )
  {
    Sleep(0);
  }
  if ( i )
    return (unsigned int)-(i != 2);
  InitializeCriticalSection(&stru_1E5DD3E4138);
  return (unsigned int)-(_InterlockedExchange(&dword_1E5DD3E4160, 2) != 1);
}

