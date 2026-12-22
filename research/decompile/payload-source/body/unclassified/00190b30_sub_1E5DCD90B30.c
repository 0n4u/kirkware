// RVA 0x190b30  size 370 B  kind function
// class -
// symbol sub_1E5DCD90B30  category unclassified
// body is Hex-Rays output, unmodified: 00190b30.c
// RVA 0x190B30  EA 0x1E5DCD90B30  size 370
// name sub_1E5DCD90B30
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_OWORD *__fastcall sub_1E5DCD90B30(__int64 a1, __int64 a2, _OWORD *a3)
{
  __int64 v4; // r8
  char *v5; // r9

  if ( a1 != a2 )
  {
    v4 = a1 + 80;
    v5 = (char *)a3 - a1;
    do
    {
      v4 += 136;
      *a3 = 0;
      *(_QWORD *)&v5[v4 - 200] = 0;
      *(_QWORD *)&v5[v4 - 192] = 0;
      *a3 = *(_OWORD *)(v4 - 216);
      a3[1] = *(_OWORD *)(v4 - 200);
      *(_QWORD *)(v4 - 192) = 15;
      a3 = (_OWORD *)((char *)a3 + 136);
      *(_BYTE *)(v4 - 216) = 0;
      *(_QWORD *)(v4 - 200) = 0;
      *(_OWORD *)&v5[v4 - 184] = 0;
      *(_QWORD *)&v5[v4 - 168] = 0;
      *(_QWORD *)&v5[v4 - 160] = 0;
      *(_OWORD *)&v5[v4 - 184] = *(_OWORD *)(v4 - 184);
      *(_OWORD *)&v5[v4 - 168] = *(_OWORD *)(v4 - 168);
      *(_QWORD *)(v4 - 160) = 15;
      *(_BYTE *)(v4 - 184) = 0;
      *(_QWORD *)(v4 - 168) = 0;
      *(_OWORD *)&v5[v4 - 152] = 0;
      *(_QWORD *)&v5[v4 - 136] = 0;
      *(_QWORD *)&v5[v4 - 128] = 0;
      *(_OWORD *)&v5[v4 - 152] = *(_OWORD *)(v4 - 152);
      *(_OWORD *)&v5[v4 - 136] = *(_OWORD *)(v4 - 136);
      *(_QWORD *)(v4 - 128) = 15;
      *(_BYTE *)(v4 - 152) = 0;
      *(_QWORD *)(v4 - 136) = 0;
      *(_DWORD *)&v5[v4 - 120] = *(_DWORD *)(v4 - 120);
      *(_OWORD *)&v5[v4 - 112] = 0;
      *(_QWORD *)&v5[v4 - 96] = 0;
      *(_QWORD *)&v5[v4 - 88] = 0;
      *(_OWORD *)&v5[v4 - 112] = *(_OWORD *)(v4 - 112);
      *(_OWORD *)&v5[v4 - 96] = *(_OWORD *)(v4 - 96);
      *(_BYTE *)(v4 - 112) = 0;
      *(_QWORD *)(v4 - 96) = 0;
      *(_QWORD *)(v4 - 88) = 15;
    }
    while ( v4 - 80 != a2 );
  }
  return a3;
}

