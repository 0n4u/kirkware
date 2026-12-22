// RVA 0x4e5550  size 47 B  kind function
// class -
// symbol sub_1E5DD0E5550  category crt-stl
// body is Hex-Rays output, unmodified: 004e5550.c
// RVA 0x4E5550  EA 0x1E5DD0E5550  size 47
// name sub_1E5DD0E5550
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0E5550(_DWORD *a1)
{
  __int64 v1; // rcx

  if ( a1 )
  {
    *a1 = dword_1E5DD3E61AC;
    return 0;
  }
  else
  {
    *(_DWORD *)sub_1E5DD0C5C70() = 22;
    sub_1E5DD0C1FD4(v1);
    return 22;
  }
}

