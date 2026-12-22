// RVA 0xcefc0  size 138 B  kind function
// class -
// symbol sub_1E5DCCCEFC0  category unclassified
// body is Hex-Rays output, unmodified: 000cefc0.c
// RVA 0xCEFC0  EA 0x1E5DCCCEFC0  size 138
// name sub_1E5DCCCEFC0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCCEFC0(__int64 a1, __int64 a2)
{
  __int64 v3; // rdx

  v3 = *(_QWORD *)(a1 + 8);
  if ( v3 == *(_QWORD *)(a1 + 16) )
    return sub_1E5DCCD3350(a1, v3, a2);
  *(_QWORD *)v3 = *(_QWORD *)a2;
  *(_QWORD *)(v3 + 8) = *(_QWORD *)(a2 + 8);
  *(_OWORD *)(v3 + 16) = 0;
  *(_QWORD *)(v3 + 32) = 0;
  *(_QWORD *)(v3 + 40) = 0;
  *(_OWORD *)(v3 + 16) = *(_OWORD *)(a2 + 16);
  *(_OWORD *)(v3 + 32) = *(_OWORD *)(a2 + 32);
  *(_QWORD *)(a2 + 40) = 15;
  *(_BYTE *)(a2 + 16) = 0;
  *(_QWORD *)(a2 + 32) = 0;
  *(_OWORD *)(v3 + 48) = 0;
  *(_QWORD *)(v3 + 64) = 0;
  *(_QWORD *)(v3 + 72) = 0;
  *(_OWORD *)(v3 + 48) = *(_OWORD *)(a2 + 48);
  *(_OWORD *)(v3 + 64) = *(_OWORD *)(a2 + 64);
  *(_BYTE *)(a2 + 48) = 0;
  *(_QWORD *)(a2 + 64) = 0;
  *(_QWORD *)(a2 + 72) = 15;
  *(_QWORD *)(a1 + 8) += 80LL;
  return 0;
}

