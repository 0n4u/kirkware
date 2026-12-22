// RVA 0x300360  size 133 B  kind function
// class -
// symbol sub_1E5DCF00360  category unclassified
// body is Hex-Rays output, unmodified: 00300360.c
// RVA 0x300360  EA 0x1E5DCF00360  size 133
// name sub_1E5DCF00360
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 sub_1E5DCF00360()
{
  unsigned int v0; // edi
  unsigned __int64 i; // rbx

  v0 = 1;
  for ( i = 0; _InterlockedCompareExchange(&dword_1E5DD3EA928, 1, 0); ++i )
    Sleep(i >= 0x20);
  if ( !hHeap )
  {
    hHeap = HeapCreate(0, 0, 0);
    v0 = 9;
    if ( hHeap )
      v0 = 0;
  }
  _InterlockedExchange(&dword_1E5DD3EA928, 0);
  return v0;
}

