// RVA 0x35c8b0  size 156 B  kind function
// class -
// symbol sub_1E5DCF5C8B0  category unclassified
// body is Hex-Rays output, unmodified: 0035c8b0.c
// RVA 0x35C8B0  EA 0x1E5DCF5C8B0  size 156
// name sub_1E5DCF5C8B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_OWORD *__fastcall sub_1E5DCF5C8B0(__int64 a1, __int64 a2, _OWORD *a3)
{
  _OWORD *result; // rax
  __int64 v4; // r8
  char *v5; // r9

  result = a3;
  if ( a1 != a2 )
  {
    v4 = a1 + 56;
    v5 = (char *)result - a1;
    do
    {
      v4 += 64;
      *result = 0;
      *(_QWORD *)&v5[v4 - 104] = 0;
      *(_QWORD *)&v5[v4 - 96] = 0;
      *result = *(_OWORD *)(v4 - 120);
      result[1] = *(_OWORD *)(v4 - 104);
      *(_QWORD *)(v4 - 104) = 0;
      result += 4;
      *(_QWORD *)(v4 - 96) = 15;
      *(_BYTE *)(v4 - 120) = 0;
      *(_OWORD *)&v5[v4 - 88] = 0;
      *(_QWORD *)&v5[v4 - 72] = 0;
      *(_QWORD *)&v5[v4 - 64] = 0;
      *(_OWORD *)&v5[v4 - 88] = *(_OWORD *)(v4 - 88);
      *(_OWORD *)&v5[v4 - 72] = *(_OWORD *)(v4 - 72);
      *(_QWORD *)(v4 - 72) = 0;
      *(_QWORD *)(v4 - 64) = 15;
      *(_BYTE *)(v4 - 88) = 0;
    }
    while ( v4 - 56 != a2 );
  }
  return result;
}

