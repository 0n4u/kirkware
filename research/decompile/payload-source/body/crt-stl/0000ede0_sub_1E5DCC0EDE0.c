// RVA 0xede0  size 144 B  kind function
// class -
// symbol sub_1E5DCC0EDE0  category crt-stl
// body is Hex-Rays output, unmodified: 0000ede0.c
// RVA 0xEDE0  EA 0x1E5DCC0EDE0  size 144
// name sub_1E5DCC0EDE0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCC0EDE0(__int64 a1, _QWORD *a2, _QWORD *a3)
{
  unsigned __int64 v4; // r11
  _QWORD *v5; // rdx
  unsigned __int64 v7; // r10
  __int64 i; // r9
  __int64 v9; // rax
  __int64 v10; // rcx
  _BYTE v12[24]; // [rsp+20h] [rbp-18h] BYREF

  v4 = a3[2];
  v5 = a3;
  if ( a3[3] > 0xFu )
    v5 = (_QWORD *)*a3;
  v7 = 0;
  for ( i = 0xCBF29CE484222325uLL; v7 < v4; i = 0x100000001B3LL * (v9 ^ i) )
    v9 = *((unsigned __int8 *)v5 + v7++);
  v10 = *(_QWORD *)(sub_1E5DCC10F60(a1, v12, a3, i) + 8);
  if ( v10 )
    *a2 = v10;
  else
    *a2 = *(_QWORD *)(a1 + 8);
  return a2;
}

