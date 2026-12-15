// RVA 0x407700  size 181 B  kind function
// class -
// symbol sub_1E5DD007700  category unclassified
// body is Hex-Rays output, unmodified: 00407700.c
// RVA 0x407700  EA 0x1E5DD007700  size 181
// name sub_1E5DD007700
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DD007700(__int64 a1, __int128 *a2)
{
  __int128 v4; // xmm1
  __int128 v5; // xmm0
  __int128 v6; // xmm1
  __int128 v7; // xmm0
  __int128 v8; // [rsp+20h] [rbp-28h] BYREF
  __int128 v9; // [rsp+30h] [rbp-18h] BYREF

  if ( *(_QWORD *)(a1 + 808) )
  {
    v4 = *a2;
    v8 = *(_OWORD *)(a1 + 2784);
    v9 = v4;
    if ( sub_1E5DD010B70(&v9, &v8) >= 3000 )
    {
      v5 = *a2;
      *(_QWORD *)(a1 + 2800) = *(_QWORD *)(a1 + 2768);
      *(_OWORD *)(a1 + 2784) = v5;
    }
  }
  if ( *(_QWORD *)(a1 + 800) )
  {
    v6 = *a2;
    v9 = *(_OWORD *)(a1 + 2736);
    v8 = v6;
    if ( sub_1E5DD010B70(&v8, &v9) >= 3000 )
    {
      v7 = *a2;
      *(_QWORD *)(a1 + 2752) = *(_QWORD *)(a1 + 2720);
      *(_OWORD *)(a1 + 2736) = v7;
    }
  }
}

