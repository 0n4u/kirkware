// RVA 0x6b860  size 117 B  kind function
// class -
// symbol sub_1E5DCC6B860  category unclassified
// body is Hex-Rays output, unmodified: 0006b860.c
// RVA 0x6B860  EA 0x1E5DCC6B860  size 117
// name sub_1E5DCC6B860
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_OWORD *__fastcall sub_1E5DCC6B860(__int64 a1, __int64 a2, _OWORD *a3)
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
      v4 += 48;
      *result = 0;
      *(_QWORD *)&v5[v4 - 48] = 0;
      *(_QWORD *)&v5[v4 - 40] = 0;
      *result = *(_OWORD *)(v4 - 64);
      result[1] = *(_OWORD *)(v4 - 48);
      *(_BYTE *)(v4 - 64) = 0;
      result += 3;
      *(_QWORD *)(v4 - 48) = 0;
      *(_QWORD *)(v4 - 40) = 15;
      *(_DWORD *)&v5[v4 - 32] = *(_DWORD *)(v4 - 32);
      *(_QWORD *)&v5[v4 - 24] = *(_QWORD *)(v4 - 24);
    }
    while ( v4 - 16 != a2 );
  }
  return result;
}

