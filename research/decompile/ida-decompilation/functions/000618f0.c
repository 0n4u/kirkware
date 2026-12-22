// RVA 0x618F0  EA 0x1E5DCC618F0  size 100
// name sub_1E5DCC618F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCC618F0(_QWORD *a1, unsigned __int64 a2, unsigned __int64 a3)
{
  unsigned __int64 v3; // rdi
  unsigned __int64 v4; // r9
  _QWORD *v6; // rax
  unsigned __int64 v7; // rdi

  v3 = a1[2];
  v4 = a3;
  if ( v3 < a2 )
    sub_1E5DCC20E30(a1, a2, a3);
  if ( v3 - a2 < a3 )
    v4 = v3 - a2;
  v6 = a1;
  if ( a1[3] > 0xFu )
    v6 = (_QWORD *)*a1;
  v7 = v3 - v4;
  sub_1E5DD16B4D0((char *)v6 + a2, (char *)v6 + a2 + v4, v7 - a2 + 1);
  a1[2] = v7;
  return a1;
}

