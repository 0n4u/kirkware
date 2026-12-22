// RVA 0x2e140  size 133 B  kind function
// class -
// symbol sub_1E5DCC2E140  category crt-stl
// body is Hex-Rays output, unmodified: 0002e140.c
// RVA 0x2E140  EA 0x1E5DCC2E140  size 133
// name sub_1E5DCC2E140
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCC2E140(_QWORD *a1, _QWORD *a2)
{
  size_t v2; // rdi
  size_t v3; // rbx
  size_t v4; // r8
  int v5; // ecx
  char result; // al

  v2 = a2[2];
  if ( a2[3] > 0xFu )
    a2 = (_QWORD *)*a2;
  v3 = a1[2];
  if ( a1[3] > 0xFu )
    a1 = (_QWORD *)*a1;
  v4 = v3;
  if ( v2 < v3 )
    v4 = v2;
  v5 = memcmp(a1, a2, v4);
  if ( !v5 )
  {
    if ( v3 < v2 )
      return -1;
    if ( v3 <= v2 )
      return 0;
    v5 = 1;
  }
  result = -1;
  if ( v5 >= 0 )
    return 1;
  return result;
}

