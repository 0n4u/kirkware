// RVA 0x3f6cc0  size 64 B  kind function
// class -
// symbol sub_1E5DCFF6CC0  category unclassified
// body is Hex-Rays output, unmodified: 003f6cc0.c
// RVA 0x3F6CC0  EA 0x1E5DCFF6CC0  size 64
// name sub_1E5DCFF6CC0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFF6CC0(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  unsigned int v6; // r8d
  unsigned int v7; // eax
  __int64 v8; // r9

  if ( (a3 & 1) == 0 || !a5 )
    return sub_1E5DCFE7A40(a1, *(_QWORD *)(a2 + 8));
  *(_QWORD *)(a2 + 16424) = a4;
  *(_DWORD *)(a2 + 16432) = a5;
  if ( *(_DWORD *)(a2 + 32) != 3 )
    return sub_1E5DCFF7630(a1, a2, a3, 2);
  v6 = *(_DWORD *)(a2 + 16420);
  v7 = *(_DWORD *)(a2 + 16432);
  v8 = 0;
  if ( v7 >= v6 )
    v7 = *(_DWORD *)(a2 + 16420);
  *(_DWORD *)(a2 + 16420) = v6 - v7;
  *(_DWORD *)(a2 + 16432) -= v7;
  *(_QWORD *)(a2 + 16424) += v7;
  if ( *(_DWORD *)(a2 + 16432) )
  {
    v8 = 23;
    return sub_1E5DCFF75A0(a1, a2 + 16424, a2 + 32, v8);
  }
  if ( !*(_DWORD *)(a2 + 16420) )
    return sub_1E5DCFF75A0(a1, a2 + 16424, a2 + 32, v8);
  *(_DWORD *)(a2 + 32) = 3;
  return 0;
}

