// RVA 0x35ed70  size 45 B  kind function
// class -
// symbol sub_1E5DCF5ED70  category unclassified
// body is Hex-Rays output, unmodified: 0035ed70.c
// RVA 0x35ED70  EA 0x1E5DCF5ED70  size 45
// name sub_1E5DCF5ED70
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCF5ED70(__int64 a1, __int64 a2)
{
  __int64 *v2; // rcx

  *(_BYTE *)(a1 + 128) = *(_BYTE *)a2;
  v2 = (__int64 *)(a1 + 136);
  if ( v2 != (__int64 *)(a2 + 8) )
    sub_1E5DCF5D770(v2, *(_QWORD **)(a2 + 8), (__int64)(*(_QWORD *)(a2 + 16) - *(_QWORD *)(a2 + 8)) >> 6);
}

