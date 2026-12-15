// RVA 0x4e31bc  size 47 B  kind function
// class -
// symbol sub_1E5DD0E31BC  category crt-stl
// body is Hex-Rays output, unmodified: 004e31bc.c
// RVA 0x4E31BC  EA 0x1E5DD0E31BC  size 47
// name sub_1E5DD0E31BC
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 sub_1E5DD0E31BC()
{
  unsigned int v0; // ebx
  int v2; // [rsp+30h] [rbp+8h] BYREF

  v0 = 0;
  v2 = 0;
  if ( !(unsigned __int8)sub_1E5DD0E6610() )
    sub_1E5DD0E26A8((__int64)&v2);
  LOBYTE(v0) = v2 != 1;
  return v0;
}

