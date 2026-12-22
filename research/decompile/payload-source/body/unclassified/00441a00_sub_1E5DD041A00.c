// RVA 0x441a00  size 48 B  kind function
// class -
// symbol sub_1E5DD041A00  category unclassified
// body is Hex-Rays output, unmodified: 00441a00.c
// RVA 0x441A00  EA 0x1E5DD041A00  size 48
// name sub_1E5DD041A00
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD041A00(__int64 *a1, __int64 a2)
{
  unsigned __int64 v2; // r8
  unsigned __int64 v3; // rax
  const char *v5; // rdx
  __int64 v6; // rcx

  v2 = a1[1];
  v3 = *(_QWORD *)(a2 + 8);
  if ( !v2 )
    return (unsigned int)-(v3 != 0);
  if ( !v3 )
    return 1;
  v5 = *(const char **)a2;
  v6 = *a1;
  if ( v2 >= v3 )
    v2 = v3;
  return sub_1E5DD16BE50(v6, v5, v2);
}

