// RVA 0x2eb450  size 172 B  kind function
// class -
// symbol sub_1E5DCEEB450  category unknown
// body is Hex-Rays output, unmodified: 002eb450.c
// RVA 0x2EB450  EA 0x1E5DCEEB450  size 172
// name sub_1E5DCEEB450
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_OWORD *__fastcall sub_1E5DCEEB450(__int64 a1, __int64 a2, _OWORD *a3)
{
  _OWORD *result; // rax
  char *v5; // r10
  __int64 v6; // r8
  __int64 v7; // rcx
  __int64 v8; // r9
  __int64 v9; // rdx

  result = a3;
  if ( a1 != a2 )
  {
    v5 = (char *)a3 - a1;
    v6 = a1 + 40;
    do
    {
      v6 += 64;
      *result = 0;
      *(_QWORD *)&v5[v6 - 88] = 0;
      *(_QWORD *)&v5[v6 - 80] = 0;
      *result = *(_OWORD *)(v6 - 104);
      result[1] = *(_OWORD *)(v6 - 88);
      *(_BYTE *)(v6 - 104) = 0;
      result += 4;
      *(_QWORD *)(v6 - 88) = 0;
      *(_QWORD *)(v6 - 80) = 15;
      v7 = *(_QWORD *)(v6 - 72);
      v8 = *(_QWORD *)(v6 - 56);
      v9 = *(_QWORD *)(v6 - 64);
      *(_QWORD *)(v6 - 56) = 0;
      *(_QWORD *)(v6 - 64) = 0;
      *(_QWORD *)(v6 - 72) = 0;
      *(_QWORD *)&v5[v6 - 72] = v7;
      *(_QWORD *)&v5[v6 - 64] = v9;
      *(_QWORD *)&v5[v6 - 56] = v8;
      v5[v6 - 48] = *(_BYTE *)(v6 - 48);
    }
    while ( v6 - 40 != a2 );
  }
  return result;
}

