// RVA 0x85730  size 162 B  kind function
// class -
// symbol sub_1E5DCC85730  category unclassified
// body is Hex-Rays output, unmodified: 00085730.c
// RVA 0x85730  EA 0x1E5DCC85730  size 162
// name sub_1E5DCC85730
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCC85730(_QWORD *a1, _QWORD *a2, __int64 a3, __int64 a4)
{
  unsigned __int64 v4; // r9
  _QWORD *v6; // rbx
  __int64 v7; // rax
  __int64 v8; // rdi
  unsigned __int64 v9; // rax
  _QWORD *v10; // rax
  unsigned __int64 v11; // rax
  unsigned __int64 v12; // rsi

  v4 = a4 - a3;
  v6 = a1;
  v7 = a1[2];
  if ( a1[3] <= 0xFu )
  {
    v8 = a3 - (_QWORD)a1;
    v11 = v7 - (a3 - (_QWORD)a1);
    if ( v11 < v4 )
      v4 = v11;
    v10 = a1;
  }
  else
  {
    v8 = a3 - *a1;
    v9 = v7 - v8;
    if ( v9 < v4 )
      v4 = v9;
    v10 = (_QWORD *)*a1;
  }
  v12 = a1[2] - v4;
  memmove((char *)v10 + v8, (char *)v10 + v8 + v4, v12 - v8 + 1);
  v6[2] = v12;
  if ( v6[3] > 0xFu )
    v6 = (_QWORD *)*v6;
  *a2 = (char *)v6 + v8;
  return a2;
}

