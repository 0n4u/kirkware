// RVA 0x2f06f0  size 209 B  kind function
// class -
// symbol sub_1E5DCEF06F0  category unknown
// body is Hex-Rays output, unmodified: 002f06f0.c
// RVA 0x2F06F0  EA 0x1E5DCEF06F0  size 209
// name sub_1E5DCEF06F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCEF06F0(__int64 *a1, __int64 a2, __int64 a3)
{
  __int64 v6; // rbp
  __int64 v7; // rbx

  v6 = *a1;
  if ( *(_BYTE *)(a2 + 25) )
    return *a1;
  v7 = sub_1E5DD09BEE4(72);
  *(_DWORD *)(v7 + 32) = *(_DWORD *)(a2 + 32);
  sub_1E5DCC0F400(v7 + 40, a2 + 40);
  *(_QWORD *)v7 = v6;
  *(_QWORD *)(v7 + 16) = v6;
  *(_WORD *)(v7 + 24) = 0;
  *(_QWORD *)(v7 + 8) = a3;
  *(_BYTE *)(v7 + 24) = *(_BYTE *)(a2 + 24);
  *(_QWORD *)v7 = sub_1E5DCEF06F0(a1, *(_QWORD *)a2, v7);
  *(_QWORD *)(v7 + 16) = sub_1E5DCEF06F0(a1, *(_QWORD *)(a2 + 16), v7);
  return v7;
}

