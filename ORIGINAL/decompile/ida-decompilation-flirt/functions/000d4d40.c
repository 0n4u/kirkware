// RVA 0xD4D40  EA 0x1E5DCCD4D40  size 219
// name sub_1E5DCCD4D40
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_DWORD *__fastcall sub_1E5DCCD4D40(__int64 *a1, __int64 a2, __int64 a3)
{
  __int64 v6; // rbp
  _DWORD *v7; // rsi

  v6 = *a1;
  if ( *(_BYTE *)(a2 + 25) )
    return (_DWORD *)*a1;
  v7 = operator new(0x48u);
  sub_1E5DCC0F400((__int64)(v7 + 8), a2 + 32);
  v7[16] = *(_DWORD *)(a2 + 64);
  *(_QWORD *)v7 = v6;
  *((_QWORD *)v7 + 2) = v6;
  *((_WORD *)v7 + 12) = 0;
  *((_QWORD *)v7 + 1) = a3;
  *((_BYTE *)v7 + 24) = *(_BYTE *)(a2 + 24);
  *(_QWORD *)v7 = sub_1E5DCCD4D40(a1, *(_QWORD *)a2, v7);
  *((_QWORD *)v7 + 2) = sub_1E5DCCD4D40(a1, *(_QWORD *)(a2 + 16), v7);
  return v7;
}

