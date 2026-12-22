// RVA 0x16ef0  size 210 B  kind function
// class -
// symbol sub_1E5DCC16EF0  category crt-stl
// body is Hex-Rays output, unmodified: 00016ef0.c
// RVA 0x16EF0  EA 0x1E5DCC16EF0  size 210
// name sub_1E5DCC16EF0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCC16EF0(_QWORD *a1, size_t a2, char a3)
{
  int v3; // r14d
  __int64 v4; // rbp
  _BYTE *v7; // rax
  _BYTE *v8; // rbx

  v3 = a3;
  v4 = 0x7FFFFFFFFFFFFFFFLL;
  *(_OWORD *)a1 = 0;
  a1[2] = 0;
  a1[3] = 0;
  if ( a2 > 0x7FFFFFFFFFFFFFFFLL )
    std::_Xlength_error();
  if ( a2 > 0xF )
  {
    if ( (a2 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
    {
      v4 = a2 | 0xF;
      if ( (a2 | 0xF) < 0x16 )
        v4 = 22;
    }
    v7 = (_BYTE *)operator_new(v4 + 1);
    *a1 = v7;
    a1[2] = a2;
    a1[3] = v4;
    v8 = v7;
    memset(v7, v3, a2);
    v8[a2] = 0;
  }
  else
  {
    a1[2] = a2;
    a1[3] = 15;
    memset(a1, a3, a2);
    *((_BYTE *)a1 + a2) = 0;
  }
  return a1;
}

