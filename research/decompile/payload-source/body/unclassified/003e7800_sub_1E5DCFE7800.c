// RVA 0x3e7800  size 27 B  kind function
// class -
// symbol sub_1E5DCFE7800  category unclassified
// body is Hex-Rays output, unmodified: 003e7800.c
// RVA 0x3E7800  EA 0x1E5DCFE7800  size 27
// name sub_1E5DCFE7800
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFE7800(__int64 a1)
{
  __int64 v1; // rdx

  v1 = *(_QWORD *)(a1 + 352);
  if ( v1 )
    return (*(__int64 (**)(void))(*(_QWORD *)v1 + 40LL))();
  else
    return -1;
}

