// RVA 0x4a26cc  size 25 B  kind function
// class -
// symbol sub_1E5DD0A26CC  category crt-stl
// body is Hex-Rays output, unmodified: 004a26cc.c
// RVA 0x4A26CC  EA 0x1E5DD0A26CC  size 25
// name sub_1E5DD0A26CC
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

LARGE_INTEGER sub_1E5DD0A26CC()
{
  LARGE_INTEGER PerformanceCount; // [rsp+30h] [rbp+8h] BYREF

  QueryPerformanceCounter(&PerformanceCount);
  return PerformanceCount;
}

