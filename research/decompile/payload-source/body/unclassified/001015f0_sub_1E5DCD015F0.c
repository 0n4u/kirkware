// RVA 0x1015f0  size 129 B  kind function
// class -
// symbol sub_1E5DCD015F0  category unclassified
// body is Hex-Rays output, unmodified: 001015f0.c
// RVA 0x1015F0  EA 0x1E5DCD015F0  size 129
// name sub_1E5DCD015F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD015F0(__int64 a1, __int64 a2)
{
  __int64 v3; // rdx

  v3 = *(_QWORD *)(a1 + 8);
  if ( v3 == *(_QWORD *)(a1 + 16) )
    return sub_1E5DCD0A9D0(a1, v3, a2);
  *(_DWORD *)v3 = *(_DWORD *)a2;
  *(_OWORD *)(v3 + 8) = 0;
  *(_QWORD *)(v3 + 24) = 0;
  *(_QWORD *)(v3 + 32) = 0;
  *(_OWORD *)(v3 + 8) = *(_OWORD *)(a2 + 8);
  *(_OWORD *)(v3 + 24) = *(_OWORD *)(a2 + 24);
  *(_QWORD *)(a2 + 32) = 15;
  *(_BYTE *)(a2 + 8) = 0;
  *(_QWORD *)(a2 + 24) = 0;
  *(_OWORD *)(v3 + 40) = 0;
  *(_QWORD *)(v3 + 56) = 0;
  *(_QWORD *)(v3 + 64) = 0;
  *(_OWORD *)(v3 + 40) = *(_OWORD *)(a2 + 40);
  *(_OWORD *)(v3 + 56) = *(_OWORD *)(a2 + 56);
  *(_BYTE *)(a2 + 40) = 0;
  *(_QWORD *)(a2 + 56) = 0;
  *(_QWORD *)(a2 + 64) = 15;
  *(_QWORD *)(a1 + 8) += 72LL;
  return 0;
}

