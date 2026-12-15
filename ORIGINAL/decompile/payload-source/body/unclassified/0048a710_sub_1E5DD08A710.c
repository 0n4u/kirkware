// RVA 0x48a710  size 85 B  kind function
// class -
// symbol sub_1E5DD08A710  category unclassified
// body is Hex-Rays output, unmodified: 0048a710.c
// RVA 0x48A710  EA 0x1E5DD08A710  size 85
// name sub_1E5DD08A710
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD08A710(__int64 a1, __int64 a2, __int64 (__fastcall *a3)(__int64, __int64))
{
  __int64 v5; // rcx
  __int64 v7; // rcx

  v5 = *(_QWORD *)(a1 + 24);
  if ( v5 )
    sub_1E5DD08A710(v5, a2, a3);
  v7 = *(_QWORD *)(a1 + 32);
  if ( v7 )
    sub_1E5DD08A710(v7, a2, a3);
  return a3(a1, a2);
}

