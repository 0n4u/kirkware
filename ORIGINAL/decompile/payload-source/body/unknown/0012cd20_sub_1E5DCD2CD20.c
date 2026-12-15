// RVA 0x12cd20  size 250 B  kind function
// class -
// symbol sub_1E5DCD2CD20  category unknown
// body is Hex-Rays output, unmodified: 0012cd20.c
// RVA 0x12CD20  EA 0x1E5DCD2CD20  size 250
// name sub_1E5DCD2CD20
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_OWORD *__fastcall sub_1E5DCD2CD20(__int64 a1, __int64 a2, _OWORD *a3)
{
  _OWORD *result; // rax
  __int64 v4; // r8
  char *v5; // r9

  result = a3;
  if ( a1 != a2 )
  {
    v4 = a1 + 80;
    v5 = (char *)result - a1;
    do
    {
      v4 += 96;
      *result = 0;
      *(_QWORD *)&v5[v4 - 160] = 0;
      *(_QWORD *)&v5[v4 - 152] = 0;
      *result = *(_OWORD *)(v4 - 176);
      result[1] = *(_OWORD *)(v4 - 160);
      *(_QWORD *)(v4 - 152) = 15;
      result += 6;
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
  return result;
}

