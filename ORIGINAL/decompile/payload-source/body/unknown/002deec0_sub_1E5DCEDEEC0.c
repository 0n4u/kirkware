// RVA 0x2deec0  size 107 B  kind function
// class -
// symbol sub_1E5DCEDEEC0  category unknown
// body is Hex-Rays output, unmodified: 002deec0.c
// RVA 0x2DEEC0  EA 0x1E5DCEDEEC0  size 107
// name sub_1E5DCEDEEC0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCEDEEC0(__int64 a1, _QWORD *a2)
{
  _QWORD *v2; // rbx

  v2 = a2;
  if ( (_QWORD *)a1 != a2 )
  {
    if ( a2[3] > 0xFu )
      a2 = (_QWORD *)*a2;
    sub_1E5DCC2A700(a1, a2, v2[2]);
  }
  if ( (_QWORD *)(a1 + 32) != v2 + 4 )
    sub_1E5DCEE6EC0(a1 + 32, v2[4], 0xCCCCCCCCCCCCCCCDuLL * ((__int64)(v2[5] - v2[4]) >> 3));
  *(_BYTE *)(a1 + 56) = *((_BYTE *)v2 + 56);
  return a1;
}

