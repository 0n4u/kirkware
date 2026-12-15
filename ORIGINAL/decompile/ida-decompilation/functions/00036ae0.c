// RVA 0x36AE0  EA 0x1E5DCC36AE0  size 84
// name sub_1E5DCC36AE0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 *__fastcall sub_1E5DCC36AE0(_QWORD *a1, __int64 *a2, unsigned __int64 a3, unsigned __int64 a4)
{
  unsigned __int64 v5; // rax
  unsigned __int64 v6; // rax

  *(_OWORD *)a2 = 0;
  a2[2] = 0;
  a2[3] = 0;
  v5 = a1[2];
  if ( v5 < a3 )
    sub_1E5DCC20E30();
  v6 = v5 - a3;
  if ( v6 < a4 )
    a4 = v6;
  if ( a1[3] > 0xFu )
    a1 = (_QWORD *)*a1;
  sub_1E5DCC0CA90(a2, (__int64)a1 + a3, a4);
  return a2;
}

