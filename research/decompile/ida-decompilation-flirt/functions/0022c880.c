// RVA 0x22C880  EA 0x1E5DCE2C880  size 222
// name sub_1E5DCE2C880
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCE2C880(__int64 *a1, __int64 a2, __int64 a3)
{
  __int64 v6; // rbp
  _QWORD *v7; // rsi

  v6 = *a1;
  if ( *(_BYTE *)(a2 + 25) )
    return (_QWORD *)*a1;
  v7 = operator new(0x68u);
  sub_1E5DCC0F400((__int64)(v7 + 4), a2 + 32);
  sub_1E5DCE287A0((__int64)(v7 + 8), a2 + 64);
  *v7 = v6;
  v7[2] = v6;
  *((_WORD *)v7 + 12) = 0;
  v7[1] = a3;
  *((_BYTE *)v7 + 24) = *(_BYTE *)(a2 + 24);
  *v7 = sub_1E5DCE2C880(a1, *(_QWORD *)a2, v7);
  v7[2] = sub_1E5DCE2C880(a1, *(_QWORD *)(a2 + 16), v7);
  return v7;
}

