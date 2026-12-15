// RVA 0x4ea120  size 49 B  kind function
// class -
// symbol sub_1E5DD0EA120  category crt-stl
// body is Hex-Rays output, unmodified: 004ea120.c
// RVA 0x4EA120  EA 0x1E5DD0EA120  size 49
// name sub_1E5DD0EA120
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0EA120(__int64 a1, __int64 a2, unsigned __int64 a3)
{
  __int64 v3; // rcx

  if ( !a1 || !a2 || a3 > 0x7FFFFFFF )
  {
    *(_DWORD *)sub_1E5DD0C5C70() = 22;
    sub_1E5DD0C1FD4(v3);
  }
  return 0x7FFFFFFF;
}

