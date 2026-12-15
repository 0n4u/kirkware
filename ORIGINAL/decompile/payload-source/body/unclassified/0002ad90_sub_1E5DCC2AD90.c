// RVA 0x2ad90  size 117 B  kind function
// class -
// symbol sub_1E5DCC2AD90  category unclassified
// body is Hex-Rays output, unmodified: 0002ad90.c
// RVA 0x2AD90  EA 0x1E5DCC2AD90  size 117
// name sub_1E5DCC2AD90
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCC2AD90(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 v4; // r8
  char *v5; // r10
  __int64 v6; // rax

  if ( a1 != a2 )
  {
    v4 = a1 + 8;
    v5 = (char *)a3 - a1;
    do
    {
      v6 = *(_QWORD *)(v4 - 8);
      v4 += 40;
      *a3 = v6;
      a3 += 5;
      *(_OWORD *)&v5[v4 - 40] = 0;
      *(_QWORD *)&v5[v4 - 24] = 0;
      *(_QWORD *)&v5[v4 - 16] = 0;
      *(_OWORD *)&v5[v4 - 40] = *(_OWORD *)(v4 - 40);
      *(_OWORD *)&v5[v4 - 24] = *(_OWORD *)(v4 - 24);
      *(_BYTE *)(v4 - 40) = 0;
      *(_QWORD *)(v4 - 24) = 0;
      *(_QWORD *)(v4 - 16) = 15;
    }
    while ( v4 - 8 != a2 );
  }
  return a3;
}

