// RVA 0x18bba0  size 255 B  kind function
// class -
// symbol sub_1E5DCD8BBA0  category unclassified
// body is Hex-Rays output, unmodified: 0018bba0.c
// RVA 0x18BBA0  EA 0x1E5DCD8BBA0  size 255
// name sub_1E5DCD8BBA0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_OWORD *__fastcall sub_1E5DCD8BBA0(__int64 a1, __int64 a2, _OWORD *a3)
{
  _OWORD *v3; // r9
  char *v5; // r10
  __int64 v6; // r8
  __int64 v7; // rcx
  __int64 v8; // rax
  __int64 v9; // rdx

  v3 = a3;
  if ( a1 != a2 )
  {
    v5 = (char *)a3 - a1;
    v6 = a1 + 40;
    do
    {
      v6 += 96;
      *v3 = 0;
      *(_QWORD *)&v5[v6 - 120] = 0;
      *(_QWORD *)&v5[v6 - 112] = 0;
      *v3 = *(_OWORD *)(v6 - 136);
      v3[1] = *(_OWORD *)(v6 - 120);
      *(_QWORD *)(v6 - 112) = 15;
      v3 += 6;
      *(_BYTE *)(v6 - 136) = 0;
      *(_QWORD *)(v6 - 120) = 0;
      v7 = *(_QWORD *)(v6 - 96);
      v8 = *(_QWORD *)(v6 - 104);
      v9 = *(_QWORD *)(v6 - 88);
      *(_QWORD *)(v6 - 88) = 0;
      *(_QWORD *)(v6 - 96) = 0;
      *(_QWORD *)(v6 - 104) = 0;
      *(_QWORD *)&v5[v6 - 96] = v7;
      *(_QWORD *)&v5[v6 - 104] = v8;
      *(_QWORD *)&v5[v6 - 88] = v9;
      v5[v6 - 80] = *(_BYTE *)(v6 - 80);
      v5[v6 - 79] = *(_BYTE *)(v6 - 79);
      *(_OWORD *)&v5[v6 - 72] = 0;
      *(_QWORD *)&v5[v6 - 56] = 0;
      *(_QWORD *)&v5[v6 - 48] = 0;
      *(_OWORD *)&v5[v6 - 72] = *(_OWORD *)(v6 - 72);
      *(_OWORD *)&v5[v6 - 56] = *(_OWORD *)(v6 - 56);
      *(_BYTE *)(v6 - 72) = 0;
      *(_QWORD *)(v6 - 56) = 0;
      *(_QWORD *)(v6 - 48) = 15;
    }
    while ( v6 - 40 != a2 );
  }
  return v3;
}

