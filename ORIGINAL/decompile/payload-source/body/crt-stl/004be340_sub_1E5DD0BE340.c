// RVA 0x4be340  size 27 B  kind function
// class -
// symbol sub_1E5DD0BE340  category crt-stl
// body is Hex-Rays output, unmodified: 004be340.c
// RVA 0x4BE340  EA 0x1E5DD0BE340  size 27
// name sub_1E5DD0BE340
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 sub_1E5DD0BE340()
{
  __int64 v0; // rcx
  __int64 result; // rax

  v0 = sub_1E5DD0BE4CC();
  result = 0;
  if ( v0 )
    return *(unsigned int *)(v0 + 48);
  return result;
}

