// RVA 0x374eb0  size 45 B  kind function
// class -
// symbol sub_1E5DCF74EB0  category unclassified
// body is Hex-Rays output, unmodified: 00374eb0.c
// RVA 0x374EB0  EA 0x1E5DCF74EB0  size 45
// name sub_1E5DCF74EB0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF74EB0(__int64 *a1)
{
  __int64 v2; // rax

  if ( !a1 )
    return 36;
  v2 = *a1;
  if ( !*a1 || !*(_QWORD *)(v2 + 144) )
    return 35;
  *(_QWORD *)(v2 + 128) = a1;
  return 0;
}

