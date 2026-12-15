// RVA 0x2a700  size 231 B  kind function
// class -
// symbol sub_1E5DCC2A700  category crt-stl
// body is Hex-Rays output, unmodified: 0002a700.c
// RVA 0x2A700  EA 0x1E5DCC2A700  size 231
// name sub_1E5DCC2A700
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC2A700(__int64 a1, const void *a2, size_t a3)
{
  unsigned __int64 v3; // r14
  void *v7; // rdi
  __int64 v8; // rdi
  unsigned __int64 v9; // rdx
  _BYTE *v10; // rax
  _BYTE *v11; // r15

  v3 = *(_QWORD *)(a1 + 24);
  if ( a3 > v3 )
  {
    v8 = 0x7FFFFFFFFFFFFFFFLL;
    if ( a3 > 0x7FFFFFFFFFFFFFFFLL )
      std::_Xlength_error();
    if ( (a3 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
    {
      v9 = v3 >> 1;
      if ( v3 <= 0x7FFFFFFFFFFFFFFFLL - (v3 >> 1) )
      {
        v8 = a3 | 0xF;
        if ( (a3 | 0xF) < v3 + v9 )
          v8 = v3 + v9;
      }
    }
    v10 = (_BYTE *)operator_new(v8 + 1);
    *(_QWORD *)(a1 + 16) = a3;
    *(_QWORD *)(a1 + 24) = v8;
    v11 = v10;
    memmove(v10, a2, a3);
    v11[a3] = 0;
    if ( v3 > 0xF )
      sub_1E5DCC11830(a1, *(void **)a1, v3);
    *(_QWORD *)a1 = v11;
  }
  else
  {
    v7 = (void *)a1;
    if ( v3 > 0xF )
      v7 = *(void **)a1;
    *(_QWORD *)(a1 + 16) = a3;
    memmove(v7, a2, a3);
    *((_BYTE *)v7 + a3) = 0;
  }
  return a1;
}

