// RVA 0x49fca8  size 123 B  kind function
// class -
// symbol sub_1E5DD09FCA8  category crt-stl
// body is Hex-Rays output, unmodified: 0049fca8.c
// RVA 0x49FCA8  EA 0x1E5DD09FCA8  size 123
// name sub_1E5DD09FCA8
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void **__fastcall sub_1E5DD09FCA8(void **a1, _BYTE *a2)
{
  _BYTE *v4; // rcx
  _BYTE *i; // rax
  size_t v6; // rsi
  void *v7; // rax

  v4 = *a1;
  if ( v4 != a2 )
  {
    if ( v4 )
      sub_1E5DD0C58E0(v4);
    *a1 = nullptr;
    if ( a2 )
    {
      for ( i = a2; *i; ++i )
        ;
      v6 = i - a2 + 1;
      v7 = (void *)sub_1E5DD0CB000(v6);
      *a1 = v7;
      if ( v7 )
        memmove(v7, a2, v6);
    }
  }
  return a1;
}

