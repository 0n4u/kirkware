// RVA 0x2e3f0  size 153 B  kind function
// class -
// symbol sub_1E5DCC2E3F0  category crt-stl
// body is Hex-Rays output, unmodified: 0002e3f0.c
// RVA 0x2E3F0  EA 0x1E5DCC2E3F0  size 153
// name sub_1E5DCC2E3F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

size_t *__fastcall sub_1E5DCC2E3F0(size_t *a1, size_t *a2, const void **a3)
{
  size_t *v5; // rbx
  unsigned __int64 v6; // rbp
  const void *v7; // r14
  const void *v8; // rdx
  const void *v9; // rcx
  size_t v10; // r8

  v5 = a1;
  if ( a1 == a2 )
    return a1;
  v6 = (unsigned __int64)a3[3];
  v7 = a3[2];
  do
  {
    v8 = a3;
    if ( v6 > 0xF )
      v8 = *a3;
    v9 = v5;
    v10 = v5[2];
    if ( v5[3] > 0xF )
      v9 = (const void *)*v5;
    if ( (const void *)v10 == v7 && (!v10 || !memcmp(v9, v8, v10)) )
      break;
    v5 += 4;
  }
  while ( v5 != a2 );
  return v5;
}

