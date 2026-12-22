// RVA 0x3e0980  size 112 B  kind function
// class -
// symbol sub_1E5DCFE0980  category unclassified
// body is Hex-Rays output, unmodified: 003e0980.c
// RVA 0x3E0980  EA 0x1E5DCFE0980  size 112
// name sub_1E5DCFE0980
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFE0980(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6)
{
  if ( !a1 )
    return 43;
  sub_1E5DCFE0790(a1);
  if ( a3 )
  {
    *(_QWORD *)(a1 + 48) = a5;
    *(_QWORD *)(a1 + 56) = a6;
    *(_QWORD *)(a1 + 32) = a3;
    *(_QWORD *)(a1 + 40) = a4;
    *(_QWORD *)(a1 + 112) = a2;
    *(_DWORD *)(a1 + 16) = 3;
  }
  return 0;
}

