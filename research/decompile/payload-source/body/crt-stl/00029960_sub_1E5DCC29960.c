// RVA 0x29960  size 78 B  kind function
// class -
// symbol sub_1E5DCC29960  category crt-stl
// body is Hex-Rays output, unmodified: 00029960.c
// RVA 0x29960  EA 0x1E5DCC29960  size 78
// name sub_1E5DCC29960
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

bool __fastcall sub_1E5DCC29960(_QWORD *a1, _BYTE *a2)
{
  __int64 v2; // rax
  size_t v3; // r8

  v2 = -1;
  do
    ++v2;
  while ( a2[v2] );
  v3 = a1[2];
  if ( a1[3] > 0xFu )
    a1 = (_QWORD *)*a1;
  if ( v3 != v2 )
    return 0;
  if ( v3 )
    return memcmp(a1, a2, v3) == 0;
  return 1;
}

