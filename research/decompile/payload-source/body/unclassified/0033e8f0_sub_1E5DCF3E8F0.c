// RVA 0x33e8f0  size 557 B  kind function
// class -
// symbol sub_1E5DCF3E8F0  category unclassified
// body is Hex-Rays output, unmodified: 0033e8f0.c
// RVA 0x33E8F0  EA 0x1E5DCF3E8F0  size 557
// name sub_1E5DCF3E8F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_OWORD *__fastcall sub_1E5DCF3E8F0(__int64 a1, __int64 a2, _OWORD *a3)
{
  __int64 v4; // r8
  char *v5; // r9

  if ( a1 != a2 )
  {
    v4 = a1 + 80;
    v5 = (char *)a3 - a1;
    do
    {
      v4 += 200;
      *a3 = 0;
      *(_QWORD *)&v5[v4 - 264] = 0;
      *(_QWORD *)&v5[v4 - 256] = 0;
      *a3 = *(_OWORD *)(v4 - 280);
      a3[1] = *(_OWORD *)(v4 - 264);
      *(_QWORD *)(v4 - 256) = 15;
      a3 = (_OWORD *)((char *)a3 + 200);
      *(_BYTE *)(v4 - 280) = 0;
      *(_QWORD *)(v4 - 264) = 0;
      *(_OWORD *)&v5[v4 - 248] = 0;
      *(_QWORD *)&v5[v4 - 232] = 0;
      *(_QWORD *)&v5[v4 - 224] = 0;
      *(_OWORD *)&v5[v4 - 248] = *(_OWORD *)(v4 - 248);
      *(_OWORD *)&v5[v4 - 232] = *(_OWORD *)(v4 - 232);
      *(_QWORD *)(v4 - 224) = 15;
      *(_BYTE *)(v4 - 248) = 0;
      *(_QWORD *)(v4 - 232) = 0;
      *(_OWORD *)&v5[v4 - 216] = 0;
      *(_QWORD *)&v5[v4 - 200] = 0;
      *(_QWORD *)&v5[v4 - 192] = 0;
      *(_OWORD *)&v5[v4 - 216] = *(_OWORD *)(v4 - 216);
      *(_OWORD *)&v5[v4 - 200] = *(_OWORD *)(v4 - 200);
      *(_QWORD *)(v4 - 192) = 15;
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
  sub_1E5DCEE6870((__int64)a3, (__int64)a3);
  return a3;
}

