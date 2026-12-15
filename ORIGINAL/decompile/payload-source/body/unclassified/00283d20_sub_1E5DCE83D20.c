// RVA 0x283d20  size 92 B  kind function
// class -
// symbol sub_1E5DCE83D20  category unclassified
// body is Hex-Rays output, unmodified: 00283d20.c
// RVA 0x283D20  EA 0x1E5DCE83D20  size 92
// name sub_1E5DCE83D20
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCE83D20(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  _QWORD *v4; // r10
  _QWORD *v5; // rdx

  v4 = *(_QWORD **)(a3 + 8);
  ++qword_1E5DD76B190;
  *a4 = a3;
  a4[1] = v4;
  *v4 = a4;
  *(_QWORD *)(a3 + 8) = a4;
  v5 = (_QWORD *)(qword_1E5DD76B198 + 16 * (qword_1E5DD76B1B0 & a2));
  if ( *v5 == qword_1E5DD76B188 )
  {
    *v5 = a4;
    v5[1] = a4;
    return a4;
  }
  else if ( *v5 == a3 )
  {
    *v5 = a4;
    return a4;
  }
  else
  {
    if ( (_QWORD *)v5[1] == v4 )
      v5[1] = a4;
    return a4;
  }
}

