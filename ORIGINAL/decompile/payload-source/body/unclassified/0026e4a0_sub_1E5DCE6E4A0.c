// RVA 0x26e4a0  size 37 B  kind function
// class -
// symbol sub_1E5DCE6E4A0  category unclassified
// body is Hex-Rays output, unmodified: 0026e4a0.c
// RVA 0x26E4A0  EA 0x1E5DCE6E4A0  size 37
// name sub_1E5DCE6E4A0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCE6E4A0(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rdx

  v3 = *(_QWORD *)(a1 + 192);
  LOBYTE(a3) = 1;
  if ( *(_QWORD *)(a1 + 184) == v3 )
    return sub_1E5DCE6FB50(a1, 0x7FFFFFFF, a3);
  else
    return sub_1E5DCE6FB50(a1, *(unsigned int *)(v3 - 112), a3);
}

