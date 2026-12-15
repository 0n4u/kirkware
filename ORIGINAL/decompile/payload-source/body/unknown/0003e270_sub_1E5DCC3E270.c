// RVA 0x3e270  size 175 B  kind function
// class -
// symbol sub_1E5DCC3E270  category unknown
// body is Hex-Rays output, unmodified: 0003e270.c
// RVA 0x3E270  EA 0x1E5DCC3E270  size 175
// name sub_1E5DCC3E270
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_OWORD *__fastcall sub_1E5DCC3E270(__int64 a1, __int64 a2, _OWORD *a3)
{
  __int64 v4; // r8
  char *v5; // r9

  if ( a1 != a2 )
  {
    v4 = a1 + 16;
    v5 = (char *)a3 - a1;
    do
    {
      v4 += 56;
      *a3 = 0;
      *(_QWORD *)&v5[v4 - 56] = 0;
      *(_QWORD *)&v5[v4 - 48] = 0;
      *a3 = *(_OWORD *)(v4 - 72);
      a3[1] = *(_OWORD *)(v4 - 56);
      *(_BYTE *)(v4 - 72) = 0;
      a3 = (_OWORD *)((char *)a3 + 56);
      *(_QWORD *)(v4 - 56) = 0;
      *(_QWORD *)(v4 - 48) = 15;
      *(_DWORD *)&v5[v4 - 40] = *(_DWORD *)(v4 - 40);
      *(_DWORD *)&v5[v4 - 36] = *(_DWORD *)(v4 - 36);
      v5[v4 - 32] = *(_BYTE *)(v4 - 32);
      *(_DWORD *)&v5[v4 - 28] = *(_DWORD *)(v4 - 28);
      *(_DWORD *)&v5[v4 - 24] = *(_DWORD *)(v4 - 24);
      v5[v4 - 20] = *(_BYTE *)(v4 - 20);
      v5[v4 - 19] = *(_BYTE *)(v4 - 19);
    }
    while ( v4 - 16 != a2 );
  }
  return a3;
}

