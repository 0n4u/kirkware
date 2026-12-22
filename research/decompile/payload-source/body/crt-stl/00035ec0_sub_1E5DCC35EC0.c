// RVA 0x35ec0  size 163 B  kind function
// class -
// symbol sub_1E5DCC35EC0  category crt-stl
// body is Hex-Rays output, unmodified: 00035ec0.c
// RVA 0x35EC0  EA 0x1E5DCC35EC0  size 163
// name sub_1E5DCC35EC0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

size_t **__fastcall sub_1E5DCC35EC0(size_t **a1, size_t *a2, size_t *a3, const void **a4)
{
  size_t *v5; // rdi
  _BYTE *v7; // rsi
  __int64 v8; // rax
  const void *v9; // rcx
  size_t v10; // r8

  v5 = a2;
  if ( a2 == a3 )
  {
    *a1 = a2;
    return a1;
  }
  else
  {
    v7 = *a4;
    do
    {
      v8 = -1;
      do
        ++v8;
      while ( v7[v8] );
      v9 = v5;
      v10 = v5[2];
      if ( v5[3] > 0xF )
        v9 = (const void *)*v5;
      if ( v10 == v8 && (!v10 || !memcmp(v9, v7, v10)) )
        break;
      v5 += 4;
    }
    while ( v5 != a3 );
    *a1 = v5;
    return a1;
  }
}

