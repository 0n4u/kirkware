// RVA 0x10b440  size 170 B  kind function
// class -
// symbol sub_1E5DCD0B440  category unclassified
// body is Hex-Rays output, unmodified: 0010b440.c
// RVA 0x10B440  EA 0x1E5DCD0B440  size 170
// name sub_1E5DCD0B440
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_OWORD *__fastcall sub_1E5DCD0B440(__int64 a1, __int64 a2, _OWORD *a3)
{
  _OWORD *result; // rax
  __int64 v4; // r8
  char *v5; // r9

  result = a3;
  if ( a1 != a2 )
  {
    v4 = a1 + 24;
    v5 = (char *)result - a1;
    do
    {
      v4 += 72;
      *result = 0;
      *(_QWORD *)&v5[v4 - 80] = 0;
      *(_QWORD *)&v5[v4 - 72] = 0;
      *result = *(_OWORD *)(v4 - 96);
      result[1] = *(_OWORD *)(v4 - 80);
      *(_QWORD *)(v4 - 72) = 15;
      result = (_OWORD *)((char *)result + 72);
      *(_BYTE *)(v4 - 96) = 0;
      *(_QWORD *)(v4 - 80) = 0;
      *(_OWORD *)&v5[v4 - 64] = 0;
      *(_QWORD *)&v5[v4 - 48] = 0;
      *(_QWORD *)&v5[v4 - 40] = 0;
      *(_OWORD *)&v5[v4 - 64] = *(_OWORD *)(v4 - 64);
      *(_OWORD *)&v5[v4 - 48] = *(_OWORD *)(v4 - 48);
      *(_BYTE *)(v4 - 64) = 0;
      *(_QWORD *)(v4 - 48) = 0;
      *(_QWORD *)(v4 - 40) = 15;
      v5[v4 - 32] = *(_BYTE *)(v4 - 32);
    }
    while ( v4 - 24 != a2 );
  }
  return result;
}

