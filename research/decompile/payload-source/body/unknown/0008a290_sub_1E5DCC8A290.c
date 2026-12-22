// RVA 0x8a290  size 56 B  kind function
// class -
// symbol sub_1E5DCC8A290  category unknown
// body is Hex-Rays output, unmodified: 0008a290.c
// RVA 0x8A290  EA 0x1E5DCC8A290  size 56
// name sub_1E5DCC8A290
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC8A290(__int64 a1, __int64 a2)
{
  __int64 v3; // rdx

  *(_QWORD *)(a2 + 24) = *(_QWORD *)(a1 + 8);
  v3 = *(_QWORD *)(*(_QWORD *)(a1 + 8) + 16LL);
  if ( v3 )
  {
    *(_QWORD *)(a2 + 16) = v3;
    *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 8) + 16LL) + 24LL) = a2;
  }
  *(_QWORD *)(*(_QWORD *)(a1 + 8) + 16LL) = a2;
  *(_QWORD *)(a1 + 8) = a2;
  return a2;
}

