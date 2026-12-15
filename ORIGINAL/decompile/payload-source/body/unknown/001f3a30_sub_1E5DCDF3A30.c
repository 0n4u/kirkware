// RVA 0x1f3a30  size 188 B  kind function
// class -
// symbol sub_1E5DCDF3A30  category unknown
// body is Hex-Rays output, unmodified: 001f3a30.c
// RVA 0x1F3A30  EA 0x1E5DCDF3A30  size 188
// name sub_1E5DCDF3A30
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_DWORD *__fastcall sub_1E5DCDF3A30(__int64 a1, __int64 a2, _DWORD *a3)
{
  __int64 v4; // r8
  char *v5; // r10
  int v6; // eax

  if ( a1 != a2 )
  {
    v4 = a1 + 8;
    v5 = (char *)a3 - a1;
    do
    {
      v6 = *(_DWORD *)(v4 - 8);
      v4 += 80;
      *a3 = v6;
      *(_OWORD *)&v5[v4 - 80] = 0;
      *(_QWORD *)&v5[v4 - 64] = 0;
      a3 += 20;
      *(_QWORD *)&v5[v4 - 56] = 0;
      *(_OWORD *)&v5[v4 - 80] = *(_OWORD *)(v4 - 80);
      *(_OWORD *)&v5[v4 - 64] = *(_OWORD *)(v4 - 64);
      *(_QWORD *)(v4 - 56) = 15;
      *(_BYTE *)(v4 - 80) = 0;
      *(_QWORD *)(v4 - 64) = 0;
      *(_OWORD *)&v5[v4 - 48] = 0;
      *(_QWORD *)&v5[v4 - 32] = 0;
      *(_QWORD *)&v5[v4 - 24] = 0;
      *(_OWORD *)&v5[v4 - 48] = *(_OWORD *)(v4 - 48);
      *(_OWORD *)&v5[v4 - 32] = *(_OWORD *)(v4 - 32);
      *(_BYTE *)(v4 - 48) = 0;
      *(_QWORD *)(v4 - 32) = 0;
      *(_QWORD *)(v4 - 24) = 15;
      v5[v4 - 16] = *(_BYTE *)(v4 - 16);
    }
    while ( v4 - 8 != a2 );
  }
  return a3;
}

