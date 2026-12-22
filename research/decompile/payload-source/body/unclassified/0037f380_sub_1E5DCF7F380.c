// RVA 0x37f380  size 136 B  kind function
// class -
// symbol sub_1E5DCF7F380  category unclassified
// body is Hex-Rays output, unmodified: 0037f380.c
// RVA 0x37F380  EA 0x1E5DCF7F380  size 136
// name sub_1E5DCF7F380
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF7F380(__int64 a1, _DWORD *a2)
{
  int v3; // r10d
  int v4; // ecx
  int v5; // r8d
  int v6; // eax

  *(_QWORD *)(a1 + 4464) = a2;
  v3 = a2[9];
  *(_DWORD *)(a1 + 4456) = v3;
  *(_DWORD *)(a1 + 8) = a2[15];
  *(_DWORD *)(a1 + 12) = a2[16];
  *(_DWORD *)(a1 + 16) = a2[128];
  *(_DWORD *)(a1 + 20) = a2[129];
  v4 = 0;
  v5 = a2[8];
  if ( (v5 == 2 || v5 == 3) && (v4 = 1, v5 == 2) || v5 == 4 )
    v4 |= 2u;
  if ( ((v5 - 1) & 0xFFFFFFFD) != 0 )
    v4 |= 4u;
  v6 = v4 | 8;
  *(_DWORD *)(a1 + 4456) = v3 | 4;
  if ( v5 != 2 )
    v6 = v4;
  *(_DWORD *)(a1 + 4460) = v6;
  return 0;
}

