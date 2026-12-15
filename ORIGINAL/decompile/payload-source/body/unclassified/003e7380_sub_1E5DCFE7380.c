// RVA 0x3e7380  size 24 B  kind function
// class -
// symbol sub_1E5DCFE7380  category unclassified
// body is Hex-Rays output, unmodified: 003e7380.c
// RVA 0x3E7380  EA 0x1E5DCFE7380  size 24
// name sub_1E5DCFE7380
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFE7380(__int64 a1, __int64 a2)
{
  __int64 v2; // rdx

  v2 = *(_QWORD *)(a2 + 8);
  if ( v2 )
    return (*(__int64 (**)(void))(*(_QWORD *)v2 + 40LL))();
  else
    return -1;
}

