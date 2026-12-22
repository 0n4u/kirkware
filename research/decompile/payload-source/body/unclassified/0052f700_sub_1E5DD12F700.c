// RVA 0x52f700  size 209 B  kind function
// class -
// symbol sub_1E5DD12F700  category unclassified
// body is Hex-Rays output, unmodified: 0052f700.c
// RVA 0x52F700  EA 0x1E5DD12F700  size 209
// name sub_1E5DD12F700
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD12F700(__int64 a1, unsigned int *a2, unsigned int a3)
{
  int v6; // eax
  unsigned int v7; // ecx
  __int64 result; // rax

  if ( a3 > 1 )
    return 4294946944LL;
  v6 = *(_DWORD *)(a1 + 4);
  v7 = *a2;
  if ( v6 )
  {
    if ( v6 == v7 )
      goto LABEL_6;
    return 4294946944LL;
  }
  result = sub_1E5DD12FA80(a1, v7);
  if ( (_DWORD)result )
    return result;
LABEL_6:
  if ( *(_DWORD *)(a1 + 8) != 1 )
    return 4294946944LL;
  if ( a3 == 1 )
    return sub_1E5DD1100D0(a1 + 272, (__int64)(a2 + 52));
  if ( a3 )
    return 4294946944LL;
  result = sub_1E5DD1100D0(a1 + 224, (__int64)(a2 + 52));
  if ( !(_DWORD)result )
    return sub_1E5DD1054C0(a1 + 208, (__int64)(a2 + 48));
  return result;
}

