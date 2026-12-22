// RVA 0x191380  size 80 B  kind function
// class -
// symbol sub_1E5DCD91380  category crt-stl
// body is Hex-Rays output, unmodified: 00191380.c
// RVA 0x191380  EA 0x1E5DCD91380  size 80
// name sub_1E5DCD91380
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

bool __fastcall sub_1E5DCD91380(_QWORD *a1, _QWORD *a2)
{
  __int64 v3; // rdx
  size_t v4; // r8

  v3 = a1[2];
  if ( a1[3] > 0xFu )
    a1 = (_QWORD *)*a1;
  v4 = a2[2];
  if ( a2[3] > 0xFu )
    a2 = (_QWORD *)*a2;
  if ( v4 != v3 )
    return 0;
  if ( v4 )
    return memcmp(a2, a1, v4) == 0;
  return 1;
}

