// RVA 0x10e680  size 156 B  kind function
// class -
// symbol sub_1E5DCD0E680  category unknown
// body is Hex-Rays output, unmodified: 0010e680.c
// RVA 0x10E680  EA 0x1E5DCD0E680  size 156
// name sub_1E5DCD0E680
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_OWORD *__fastcall sub_1E5DCD0E680(__int64 a1, __int64 a2, _OWORD *a3)
{
  _OWORD *result; // rax
  __int64 v4; // r8
  char *v5; // r9

  result = a3;
  if ( a1 != a2 )
  {
    v4 = a1 + 24;
    v5 = (char *)result - a1;
    do
    {
      v4 += 64;
      *result = 0;
      *(_QWORD *)&v5[v4 - 72] = 0;
      *(_QWORD *)&v5[v4 - 64] = 0;
      *result = *(_OWORD *)(v4 - 88);
      result[1] = *(_OWORD *)(v4 - 72);
      *(_QWORD *)(v4 - 64) = 15;
      result += 4;
      *(_BYTE *)(v4 - 88) = 0;
      *(_QWORD *)(v4 - 72) = 0;
      *(_OWORD *)&v5[v4 - 56] = 0;
      *(_QWORD *)&v5[v4 - 40] = 0;
      *(_QWORD *)&v5[v4 - 32] = 0;
      *(_OWORD *)&v5[v4 - 56] = *(_OWORD *)(v4 - 56);
      *(_OWORD *)&v5[v4 - 40] = *(_OWORD *)(v4 - 40);
      *(_BYTE *)(v4 - 56) = 0;
      *(_QWORD *)(v4 - 40) = 0;
      *(_QWORD *)(v4 - 32) = 15;
    }
    while ( v4 - 24 != a2 );
  }
  return result;
}

