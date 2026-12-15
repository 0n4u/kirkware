// RVA 0x283d80  size 126 B  kind function
// class -
// symbol sub_1E5DCE83D80  category unknown
// body is Hex-Rays output, unmodified: 00283d80.c
// RVA 0x283D80  EA 0x1E5DCE83D80  size 126
// name sub_1E5DCE83D80
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_OWORD *__fastcall sub_1E5DCE83D80(__int64 a1, __int64 a2, _OWORD *a3)
{
  _OWORD *result; // rax
  __int64 v4; // r8
  char *v5; // r9

  result = a3;
  if ( a1 != a2 )
  {
    v4 = a1 + 16;
    v5 = (char *)result - a1;
    do
    {
      v4 += 56;
      *result = 0;
      *(_QWORD *)&v5[v4 - 56] = 0;
      *(_QWORD *)&v5[v4 - 48] = 0;
      *result = *(_OWORD *)(v4 - 72);
      result[1] = *(_OWORD *)(v4 - 56);
      *(_BYTE *)(v4 - 72) = 0;
      result = (_OWORD *)((char *)result + 56);
      *(_QWORD *)(v4 - 56) = 0;
      *(_QWORD *)(v4 - 48) = 15;
      *(_DWORD *)&v5[v4 - 40] = *(_DWORD *)(v4 - 40);
      *(_QWORD *)&v5[v4 - 32] = *(_QWORD *)(v4 - 32);
      *(_QWORD *)&v5[v4 - 24] = *(_QWORD *)(v4 - 24);
    }
    while ( v4 - 16 != a2 );
  }
  return result;
}

