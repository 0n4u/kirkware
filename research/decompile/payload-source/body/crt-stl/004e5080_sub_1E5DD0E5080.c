// RVA 0x4e5080  size 57 B  kind function
// class -
// symbol sub_1E5DD0E5080  category crt-stl
// body is Hex-Rays output, unmodified: 004e5080.c
// RVA 0x4E5080  EA 0x1E5DD0E5080  size 57
// name sub_1E5DD0E5080
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

SIZE_T __fastcall sub_1E5DD0E5080(const void *a1)
{
  __int64 v1; // rcx

  if ( a1 )
    return HeapSize(HeapHandle, 0, a1);
  *(_DWORD *)sub_1E5DD0C5C70() = 22;
  sub_1E5DD0C1FD4(v1);
  return -1;
}

