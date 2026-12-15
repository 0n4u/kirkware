// RVA 0x26a330  size 96 B  kind function
// class -
// symbol sub_1E5DCE6A330  category unclassified
// body is Hex-Rays output, unmodified: 0026a330.c
// RVA 0x26A330  EA 0x1E5DCE6A330  size 96
// name sub_1E5DCE6A330
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

bool __fastcall sub_1E5DCE6A330(__int64 a1, char a2)
{
  *(_BYTE *)(a1 + 228) = a2;
  *(_WORD *)(a1 + 229) = 0;
  while ( ((unsigned __int8 (__fastcall *)(__int64, _QWORD))funcs_1E5DCE6A377[**(unsigned int **)(a1 + 216)])(
            a1,
            *(unsigned __int8 *)(a1 + 228)) )
    ;
  return *(_QWORD *)(a1 + 88) != 0;
}

