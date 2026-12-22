// RVA 0x3e72b0  size 46 B  kind function
// class -
// symbol sub_1E5DCFE72B0  category unclassified
// body is Hex-Rays output, unmodified: 003e72b0.c
// RVA 0x3E72B0  EA 0x1E5DCFE72B0  size 46
// name sub_1E5DCFE72B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFE72B0(__int64 a1)
{
  __int64 v1; // rdx

  v1 = *(_QWORD *)(a1 + 352);
  if ( !v1 )
    return -1;
  while ( *(_DWORD *)(v1 + 24) != 4 )
  {
    v1 = *(_QWORD *)(v1 + 8);
    if ( !v1 )
      return -1;
  }
  return (*(__int64 (**)(void))(*(_QWORD *)v1 + 40LL))();
}

