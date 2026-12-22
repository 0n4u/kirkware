// RVA 0xd4f70  size 193 B  kind function
// class -
// symbol sub_1E5DCCD4F70  category unclassified
// body is Hex-Rays output, unmodified: 000d4f70.c
// RVA 0xD4F70  EA 0x1E5DCCD4F70  size 193
// name sub_1E5DCCD4F70
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCCD4F70(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 v4; // r8
  char *v5; // r10
  __int64 v6; // rax

  if ( a1 != a2 )
  {
    v4 = a1 + 64;
    v5 = (char *)a3 - a1;
    do
    {
      v6 = *(_QWORD *)(v4 - 64);
      v4 += 80;
      *a3 = v6;
      *(_QWORD *)&v5[v4 - 136] = *(_QWORD *)(v4 - 136);
      a3 += 10;
      *(_OWORD *)&v5[v4 - 128] = 0;
      *(_QWORD *)&v5[v4 - 112] = 0;
      *(_QWORD *)&v5[v4 - 104] = 0;
      *(_OWORD *)&v5[v4 - 128] = *(_OWORD *)(v4 - 128);
      *(_OWORD *)&v5[v4 - 112] = *(_OWORD *)(v4 - 112);
      *(_QWORD *)(v4 - 104) = 15;
      *(_BYTE *)(v4 - 128) = 0;
      *(_QWORD *)(v4 - 112) = 0;
      *(_OWORD *)&v5[v4 - 96] = 0;
      *(_QWORD *)&v5[v4 - 80] = 0;
      *(_QWORD *)&v5[v4 - 72] = 0;
      *(_OWORD *)&v5[v4 - 96] = *(_OWORD *)(v4 - 96);
      *(_OWORD *)&v5[v4 - 80] = *(_OWORD *)(v4 - 80);
      *(_BYTE *)(v4 - 96) = 0;
      *(_QWORD *)(v4 - 80) = 0;
      *(_QWORD *)(v4 - 72) = 15;
    }
    while ( v4 - 64 != a2 );
  }
  return a3;
}

