// RVA 0x3df550  size 82 B  kind function
// class -
// symbol sub_1E5DCFDF550  category unclassified
// body is Hex-Rays output, unmodified: 003df550.c
// RVA 0x3DF550  EA 0x1E5DCFDF550  size 82
// name sub_1E5DCFDF550
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFDF550(__int64 a1)
{
  __int64 v1; // rcx

  v1 = *(_QWORD *)(a1 + 112);
  if ( v1 > 0 )
    return 4 * ((v1 - 1) / 3) + 4 + 2 * ((4 * ((v1 - 1) / 3) + 3) / 76);
  else
    return v1;
}

