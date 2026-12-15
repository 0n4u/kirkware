// RVA 0x38c7d0  size 138 B  kind function
// class -
// symbol sub_1E5DCF8C7D0  category unclassified
// body is Hex-Rays output, unmodified: 0038c7d0.c
// RVA 0x38C7D0  EA 0x1E5DCF8C7D0  size 138
// name sub_1E5DCF8C7D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCF8C7D0(__int64 a1)
{
  int v2; // r9d
  int v3; // r10d
  unsigned __int8 *v4; // r11
  __int64 v5; // rcx
  int v6; // edx

  v2 = *(_DWORD *)(a1 + 548) + *(_DWORD *)(a1 + 536);
  v3 = *(_DWORD *)(a1 + 540);
  *(_DWORD *)(a1 + 536) = v2;
  if ( v2 >= v3 )
    goto LABEL_7;
  v4 = (unsigned __int8 *)(v2 + *(_QWORD *)(a1 + 528));
  v5 = *v4;
  *(_BYTE *)(a1 + 544) = v5;
  v6 = byte_1E5DD197110[v5];
  *(_DWORD *)(a1 + 548) = v6;
  if ( v6 < 0 )
  {
    if ( v2 + 1 >= v3 )
      goto LABEL_7;
    v6 = 2 - v6 * v4[1];
    *(_DWORD *)(a1 + 548) = v6;
  }
  if ( v2 + v6 <= v3 )
    return 0;
LABEL_7:
  *(_DWORD *)(a1 + 24) = 131;
  return 1;
}

