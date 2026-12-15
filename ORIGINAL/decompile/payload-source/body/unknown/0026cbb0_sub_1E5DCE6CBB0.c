// RVA 0x26cbb0  size 68 B  kind function
// class -
// symbol sub_1E5DCE6CBB0  category unknown
// body is Hex-Rays output, unmodified: 0026cbb0.c
// RVA 0x26CBB0  EA 0x1E5DCE6CBB0  size 68
// name sub_1E5DCE6CBB0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_OWORD *__fastcall sub_1E5DCE6CBB0(_OWORD *a1, _OWORD *a2, _OWORD *a3)
{
  _OWORD *v3; // r9
  _OWORD *result; // rax
  char *v5; // r10
  __int64 v6; // rax
  __int128 v7; // xmm0
  _BYTE *v8; // r8

  v3 = a3;
  result = a3;
  if ( a1 != a2 )
  {
    v5 = (char *)((char *)a1 - (char *)a3);
    v6 = (char *)a3 - (char *)a1 + 16;
    do
    {
      v7 = *a1;
      v8 = (char *)a1 + v6;
      a1 = (_OWORD *)((char *)a1 + 24);
      *v3 = v7;
      v3 = (_OWORD *)((char *)v3 + 24);
      *v8 = v5[(_QWORD)v8];
    }
    while ( a1 != a2 );
    return v3;
  }
  return result;
}

