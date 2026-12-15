// RVA 0x4ed028  size 133 B  kind function
// class -
// symbol sub_1E5DD0ED028  category crt-stl
// body is Hex-Rays output, unmodified: 004ed028.c
// RVA 0x4ED028  EA 0x1E5DD0ED028  size 133
// name sub_1E5DD0ED028
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DD0ED028(__int64 a1, int a2, __int64 *a3)
{
  int v3; // esi
  int v5; // ebx
  __int64 v7; // r15
  int v8; // eax
  int v9; // ecx

  v3 = 0;
  v5 = a2;
  if ( a2 < 0 )
    return 0;
  while ( 1 )
  {
    v7 = (v3 + v5) / 2;
    v8 = sub_1E5DD0E6C50(*a3, *(_QWORD *)(16 * v7 + a1));
    if ( !v8 )
      break;
    v9 = v7 - 1;
    if ( v8 >= 0 )
      v9 = v5;
    v5 = v9;
    if ( v8 >= 0 )
      v3 = v7 + 1;
    if ( v3 > v9 )
      return 0;
  }
  *a3 = 16 * v7 + a1 + 8;
  return 1;
}

