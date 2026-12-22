// RVA 0x2a7f0  size 317 B  kind function
// class -
// symbol sub_1E5DCC2A7F0  category crt-stl
// body is Hex-Rays output, unmodified: 0002a7f0.c
// RVA 0x2A7F0  EA 0x1E5DCC2A7F0  size 317
// name sub_1E5DCC2A7F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void **__fastcall sub_1E5DCC2A7F0(void **a1, const void *a2, size_t a3)
{
  unsigned __int64 v3; // r15
  size_t v5; // r14
  void **v8; // rax
  size_t v9; // rbx
  __int64 v10; // rbx
  size_t v11; // r12
  unsigned __int64 v12; // rcx
  unsigned __int64 v13; // rdx
  char *v14; // rax
  char *v15; // rbp
  char *v16; // r12
  void *v17; // rbx

  v3 = (unsigned __int64)a1[3];
  v5 = (size_t)a1[2];
  if ( a3 > v3 - v5 )
  {
    v10 = 0x7FFFFFFFFFFFFFFFLL;
    if ( 0x7FFFFFFFFFFFFFFFLL - v5 < a3 )
      std::_Xlength_error();
    v11 = v5 + a3;
    v12 = (v5 + a3) | 0xF;
    if ( v12 <= 0x7FFFFFFFFFFFFFFFLL )
    {
      v13 = v3 >> 1;
      if ( v3 <= 0x7FFFFFFFFFFFFFFFLL - (v3 >> 1) )
      {
        v10 = (v5 + a3) | 0xF;
        if ( v12 < v3 + v13 )
          v10 = v3 + v13;
      }
    }
    v14 = (char *)operator_new(v10 + 1);
    a1[2] = (void *)v11;
    v15 = v14;
    a1[3] = (void *)v10;
    v16 = &v14[v5];
    if ( v3 <= 0xF )
    {
      memmove(v14, a1, v5);
      memmove(v16, a2, a3);
      v16[a3] = 0;
    }
    else
    {
      v17 = *a1;
      memmove(v14, *a1, v5);
      memmove(v16, a2, a3);
      v16[a3] = 0;
      sub_1E5DCC11830((__int64)a1, v17, v3);
    }
    *a1 = v15;
  }
  else
  {
    a1[2] = (void *)(v5 + a3);
    v8 = a1;
    if ( v3 > 0xF )
      v8 = (void **)*a1;
    v9 = (size_t)v8 + v5;
    memmove((char *)v8 + v5, a2, a3);
    *(_BYTE *)(v9 + a3) = 0;
  }
  return a1;
}

