// RVA 0x1e9f0  size 223 B  kind function
// class -
// symbol sub_1E5DCC1E9F0  category crt-stl
// body is Hex-Rays output, unmodified: 0001e9f0.c
// RVA 0x1E9F0  EA 0x1E5DCC1E9F0  size 223
// name sub_1E5DCC1E9F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCC1E9F0(void **a1, unsigned __int64 a2)
{
  unsigned __int64 v2; // rsi
  __int64 v5; // rbx
  void *v6; // r15
  unsigned __int64 v7; // rdx
  void *v8; // rax
  void *v9; // rbp
  size_t v10; // r8
  void *v11; // rbx

  v2 = (unsigned __int64)a1[3];
  if ( v2 < a2 )
  {
    v5 = 0x7FFFFFFFFFFFFFFFLL;
    v6 = a1[2];
    if ( 0x7FFFFFFFFFFFFFFFLL - (__int64)v6 < a2 - (unsigned __int64)v6 )
      std::_Xlength_error();
    if ( (a2 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
    {
      v7 = v2 >> 1;
      if ( v2 <= 0x7FFFFFFFFFFFFFFFLL - (v2 >> 1) )
      {
        v5 = a2 | 0xF;
        if ( (a2 | 0xF) < v2 + v7 )
          v5 = v2 + v7;
      }
    }
    v8 = (void *)operator_new(v5 + 1);
    a1[2] = (void *)a2;
    v9 = v8;
    a1[3] = (void *)v5;
    v10 = (size_t)v6 + 1;
    if ( v2 <= 0xF )
    {
      memmove(v8, a1, v10);
    }
    else
    {
      v11 = *a1;
      memmove(v8, *a1, v10);
      sub_1E5DCC11830((__int64)a1, v11, v2);
    }
    *a1 = v9;
    a1[2] = v6;
  }
}

