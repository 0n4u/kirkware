// RVA 0x29f70  size 163 B  kind function
// class -
// symbol sub_1E5DCC29F70  category unclassified
// body is Hex-Rays output, unmodified: 00029f70.c
// RVA 0x29F70  EA 0x1E5DCC29F70  size 163
// name sub_1E5DCC29F70
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCC29F70(_QWORD *a1, _QWORD *a2, __int64 a3)
{
  __int64 v4; // rax
  _QWORD *v5; // rbx
  __int64 v6; // rdi
  _BOOL8 v7; // rdx
  _QWORD *v8; // rax
  __int64 v9; // rsi

  v4 = a1[2];
  v5 = a1;
  if ( a1[3] <= 0xFu )
  {
    v6 = a3 - (_QWORD)a1;
    v7 = v4 != a3 - (_QWORD)a1;
    v8 = a1;
  }
  else
  {
    v6 = a3 - *a1;
    v7 = v4 != v6;
    v8 = (_QWORD *)*a1;
  }
  v9 = a1[2] - v7;
  memmove((char *)v8 + v6, (char *)v8 + v6 + v7, v9 - v6 + 1);
  v5[2] = v9;
  if ( v5[3] > 0xFu )
    v5 = (_QWORD *)*v5;
  *a2 = (char *)v5 + v6;
  return a2;
}

