// RVA 0x3615a0  size 378 B  kind function
// class -
// symbol sub_1E5DCF615A0  category unclassified
// body is Hex-Rays output, unmodified: 003615a0.c
// RVA 0x3615A0  EA 0x1E5DCF615A0  size 378
// name sub_1E5DCF615A0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_OWORD *__fastcall sub_1E5DCF615A0(__int64 a1, __int64 a2, _OWORD *a3)
{
  __int64 v4; // r8
  char *v5; // r10

  if ( a1 != a2 )
  {
    v4 = a1 + 56;
    v5 = (char *)a3 - a1;
    do
    {
      v4 += 152;
      *a3 = 0;
      *(_QWORD *)&v5[v4 - 192] = 0;
      *(_QWORD *)&v5[v4 - 184] = 0;
      *a3 = *(_OWORD *)(v4 - 208);
      a3[1] = *(_OWORD *)(v4 - 192);
      *(_QWORD *)(v4 - 192) = 0;
      a3 = (_OWORD *)((char *)a3 + 152);
      *(_QWORD *)(v4 - 184) = 15;
      *(_BYTE *)(v4 - 208) = 0;
      *(_OWORD *)&v5[v4 - 176] = 0;
      *(_QWORD *)&v5[v4 - 160] = 0;
      *(_QWORD *)&v5[v4 - 152] = 0;
      *(_OWORD *)&v5[v4 - 176] = *(_OWORD *)(v4 - 176);
      *(_OWORD *)&v5[v4 - 160] = *(_OWORD *)(v4 - 160);
      *(_QWORD *)(v4 - 160) = 0;
      *(_QWORD *)(v4 - 152) = 15;
      *(_BYTE *)(v4 - 176) = 0;
      *(_OWORD *)&v5[v4 - 144] = 0;
      *(_QWORD *)&v5[v4 - 128] = 0;
      *(_QWORD *)&v5[v4 - 120] = 0;
      *(_OWORD *)&v5[v4 - 144] = *(_OWORD *)(v4 - 144);
      *(_OWORD *)&v5[v4 - 128] = *(_OWORD *)(v4 - 128);
      *(_QWORD *)(v4 - 128) = 0;
      *(_QWORD *)(v4 - 120) = 15;
      *(_BYTE *)(v4 - 144) = 0;
      v5[v4 - 112] = *(_BYTE *)(v4 - 112);
      *(_OWORD *)&v5[v4 - 104] = 0;
      *(_QWORD *)&v5[v4 - 88] = 0;
      *(_QWORD *)&v5[v4 - 80] = 0;
      *(_OWORD *)&v5[v4 - 104] = *(_OWORD *)(v4 - 104);
      *(_OWORD *)&v5[v4 - 88] = *(_OWORD *)(v4 - 88);
      *(_QWORD *)(v4 - 88) = 0;
      *(_QWORD *)(v4 - 80) = 15;
      *(_BYTE *)(v4 - 104) = 0;
      v5[v4 - 72] = *(_BYTE *)(v4 - 72);
      *(_QWORD *)&v5[v4 - 64] = *(_QWORD *)(v4 - 64);
    }
    while ( v4 - 56 != a2 );
  }
  return a3;
}

