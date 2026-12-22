// RVA 0x18a500  size 147 B  kind function
// class -
// symbol sub_1E5DCD8A500  category crt-stl
// body is Hex-Rays output, unmodified: 0018a500.c
// RVA 0x18A500  EA 0x1E5DCD8A500  size 147
// name sub_1E5DCD8A500
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCD8A500(size_t **a1, const void ***a2)
{
  size_t *v2; // rsi
  size_t *v3; // rbx
  const void **v4; // rdi
  const void *v5; // rdx
  const void *v6; // rcx
  size_t v7; // r8

  v2 = a1[1];
  v3 = *a1;
  v4 = *a2;
  if ( (char *)v2 - (char *)*a1 == (char *)a2[1] - (char *)*a2 )
  {
    if ( v3 == v2 )
      return 1;
    while ( 1 )
    {
      v5 = v4;
      if ( (unsigned __int64)v4[3] > 0xF )
        v5 = *v4;
      v6 = v3;
      v7 = v3[2];
      if ( v3[3] > 0xF )
        v6 = (const void *)*v3;
      if ( (const void *)v7 != v4[2] || v7 && memcmp(v6, v5, v7) )
        break;
      v3 += 4;
      v4 += 4;
      if ( v3 == v2 )
        return 1;
    }
  }
  return 0;
}

