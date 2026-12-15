// RVA 0x22be40  size 57 B  kind function
// class -
// symbol sub_1E5DCE2BE40  category unclassified
// body is Hex-Rays output, unmodified: 0022be40.c
// RVA 0x22BE40  EA 0x1E5DCE2BE40  size 57
// name sub_1E5DCE2BE40
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCE2BE40(__int64 a1)
{
  _BYTE *v1; // r8
  _BYTE *v2; // rax
  _BYTE *v3; // rax

  v1 = *(_BYTE **)(a1 + 8);
  while ( 1 )
  {
    v2 = *(_BYTE **)a1;
    if ( *(_BYTE **)a1 == v1 || *v2 != 9 && *v2 != 10 && *v2 != 13 && *v2 != 32 )
      break;
    v3 = v2 + 1;
    if ( v3 > v1 )
      v3 = v1;
    *(_QWORD *)a1 = v3;
  }
  return 1;
}

