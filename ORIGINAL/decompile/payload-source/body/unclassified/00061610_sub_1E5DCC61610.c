// RVA 0x61610  size 157 B  kind function
// class -
// symbol sub_1E5DCC61610  category unclassified
// body is Hex-Rays output, unmodified: 00061610.c
// RVA 0x61610  EA 0x1E5DCC61610  size 157
// name sub_1E5DCC61610
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCC61610(_QWORD *a1, _QWORD *a2)
{
  _QWORD *v4; // rsi
  _QWORD *v5; // rdi
  void *v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // rax
  __int64 v9; // rcx

  if ( a1 != a2 )
  {
    v4 = (_QWORD *)*a1;
    v5 = *(_QWORD **)(*a1 + 8LL);
    while ( !*((_BYTE *)v5 + 25) )
    {
      sub_1E5DCC63080(a1, a1, v5[2]);
      v6 = v5;
      v5 = (_QWORD *)*v5;
      operator_delete(v6);
    }
    v4[1] = v4;
    *v4 = v4;
    v4[2] = v4;
    a1[1] = 0;
    v7 = *a1;
    *a1 = *a2;
    v8 = a2[1];
    *a2 = v7;
    v9 = a1[1];
    a1[1] = v8;
    a2[1] = v9;
  }
  return a1;
}

