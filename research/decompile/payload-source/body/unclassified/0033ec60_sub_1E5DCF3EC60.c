// RVA 0x33ec60  size 536 B  kind function
// class -
// symbol sub_1E5DCF3EC60  category unclassified
// body is Hex-Rays output, unmodified: 0033ec60.c
// RVA 0x33EC60  EA 0x1E5DCF3EC60  size 536
// name sub_1E5DCF3EC60
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_OWORD *__fastcall sub_1E5DCF3EC60(__int64 a1, __int64 a2, _OWORD *a3)
{
  __int64 v4; // r8
  char *v5; // r9

  if ( a1 != a2 )
  {
    v4 = a1 + 80;
    v5 = (char *)a3 - a1;
    do
    {
      v4 += 192;
      *a3 = 0;
      *(_QWORD *)&v5[v4 - 256] = 0;
      *(_QWORD *)&v5[v4 - 248] = 0;
      *a3 = *(_OWORD *)(v4 - 272);
      a3[1] = *(_OWORD *)(v4 - 256);
      *(_QWORD *)(v4 - 248) = 15;
      a3 += 12;
      *(_BYTE *)(v4 - 272) = 0;
      *(_QWORD *)(v4 - 256) = 0;
      *(_OWORD *)&v5[v4 - 240] = 0;
      *(_QWORD *)&v5[v4 - 224] = 0;
      *(_QWORD *)&v5[v4 - 216] = 0;
      *(_OWORD *)&v5[v4 - 240] = *(_OWORD *)(v4 - 240);
      *(_OWORD *)&v5[v4 - 224] = *(_OWORD *)(v4 - 224);
      *(_QWORD *)(v4 - 216) = 15;
      *(_BYTE *)(v4 - 240) = 0;
      *(_QWORD *)(v4 - 224) = 0;
      *(_OWORD *)&v5[v4 - 208] = 0;
      *(_QWORD *)&v5[v4 - 192] = 0;
      *(_QWORD *)&v5[v4 - 184] = 0;
      *(_OWORD *)&v5[v4 - 208] = *(_OWORD *)(v4 - 208);
      *(_OWORD *)&v5[v4 - 192] = *(_OWORD *)(v4 - 192);
      *(_QWORD *)(v4 - 184) = 15;
      *(_BYTE *)(v4 - 208) = 0;
      *(_QWORD *)(v4 - 192) = 0;
      *(_OWORD *)&v5[v4 - 176] = 0;
      *(_QWORD *)&v5[v4 - 160] = 0;
      *(_QWORD *)&v5[v4 - 152] = 0;
      *(_OWORD *)&v5[v4 - 176] = *(_OWORD *)(v4 - 176);
      *(_OWORD *)&v5[v4 - 160] = *(_OWORD *)(v4 - 160);
      *(_QWORD *)(v4 - 152) = 15;
      *(_BYTE *)(v4 - 176) = 0;
      *(_QWORD *)(v4 - 160) = 0;
      *(_OWORD *)&v5[v4 - 144] = 0;
      *(_QWORD *)&v5[v4 - 128] = 0;
      *(_QWORD *)&v5[v4 - 120] = 0;
      *(_OWORD *)&v5[v4 - 144] = *(_OWORD *)(v4 - 144);
      *(_OWORD *)&v5[v4 - 128] = *(_OWORD *)(v4 - 128);
      *(_QWORD *)(v4 - 120) = 15;
      *(_BYTE *)(v4 - 144) = 0;
      *(_QWORD *)(v4 - 128) = 0;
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
  sub_1E5DCEE68E0((__int64)a3, (__int64)a3);
  return a3;
}

