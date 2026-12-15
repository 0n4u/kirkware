// RVA 0x4e1ef0  size 73 B  kind function
// class -
// symbol sub_1E5DD0E1EF0  category crt-stl
// body is Hex-Rays output, unmodified: 004e1ef0.c
// RVA 0x4E1EF0  EA 0x1E5DD0E1EF0  size 73
// name sub_1E5DD0E1EF0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

bool __fastcall sub_1E5DD0E1EF0(char *a1)
{
  int v2; // eax

  if ( a1 == sub_1E5DD0CBFC0(2u) )
    return 1;
  if ( a1 != sub_1E5DD0CBFC0(1u) )
    return 0;
  v2 = sub_1E5DD0D3C04((__int64)a1);
  return (unsigned int)sub_1E5DD0D4150(v2) != 0;
}

