// RVA 0x26d140  size 84 B  kind function
// class -
// symbol sub_1E5DCE6D140  category unclassified
// body is Hex-Rays output, unmodified: 0026d140.c
// RVA 0x26D140  EA 0x1E5DCE6D140  size 84
// name sub_1E5DCE6D140
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCE6D140(__int64 a1)
{
  char *v1; // r9
  char v3; // r8
  __int64 v4; // rcx

  v1 = *(char **)(a1 + 40);
  if ( v1 == *(char **)(a1 + 32) )
    return 0;
  v3 = *v1;
  if ( (*v1 == 10 || (unsigned __int8)(v3 - 12) <= 1u)
    && (*(_BYTE *)(*(_QWORD *)(a1 + 88) + 16LL) & *(_BYTE *)(a1 + 180)) == 0 )
  {
    return 0;
  }
  if ( !v3 && *(char *)(a1 + 96) < 0 )
    return 0;
  v4 = *(_QWORD *)(*(_QWORD *)(a1 + 88) + 8LL);
  *(_QWORD *)(a1 + 40) = v1 + 1;
  *(_QWORD *)(a1 + 88) = v4;
  return 1;
}

