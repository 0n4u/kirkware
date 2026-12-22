// RVA 0x3b9f0  size 127 B  kind function
// class -
// symbol sub_1E5DCC3B9F0  category crt-stl
// body is Hex-Rays output, unmodified: 0003b9f0.c
// RVA 0x3B9F0  EA 0x1E5DCC3B9F0  size 127
// name sub_1E5DCC3B9F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_DWORD *__fastcall sub_1E5DCC3B9F0(__int64 a1, __int64 a2, _DWORD *a3)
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
      v4 += 48;
      *a3 = v6;
      *(_OWORD *)&v5[v4 - 48] = 0;
      *(_QWORD *)&v5[v4 - 32] = 0;
      a3 += 12;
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

