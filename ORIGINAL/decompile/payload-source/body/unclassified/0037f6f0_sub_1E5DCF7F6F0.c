// RVA 0x37f6f0  size 173 B  kind function
// class -
// symbol sub_1E5DCF7F6F0  category unclassified
// body is Hex-Rays output, unmodified: 0037f6f0.c
// RVA 0x37F6F0  EA 0x1E5DCF7F6F0  size 173
// name sub_1E5DCF7F6F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF7F6F0(__int64 a1, __int64 a2)
{
  __int64 v2; // r11
  int v4; // r9d
  int v5; // ecx
  int v6; // r8d
  int v7; // ecx
  int v8; // eax

  v2 = *(_QWORD *)(a2 + 8);
  *(_QWORD *)(a1 + 4464) = a2;
  v4 = *(_DWORD *)(a2 + 36);
  *(_DWORD *)(a1 + 4456) = v4;
  *(_DWORD *)(a1 + 8) = *(_DWORD *)(a2 + 60);
  *(_DWORD *)(a1 + 12) = *(_DWORD *)(a2 + 64);
  *(_DWORD *)(a1 + 16) = *(_DWORD *)(a2 + 576);
  *(_DWORD *)(a1 + 20) = *(_DWORD *)(a2 + 580);
  v5 = 0;
  v6 = *(_DWORD *)(a2 + 32);
  if ( (v6 == 2 || v6 == 3) && (v5 = 1, v6 == 2) || v6 == 4 )
    v5 |= 2u;
  if ( ((v6 - 1) & 0xFFFFFFFD) != 0 )
  {
    v7 = v5 | 4;
    v8 = v7 | 8;
    if ( v6 != 2 )
      v8 = v7;
  }
  else
  {
    v8 = v5 | 8;
    if ( v6 != 2 )
      v8 = v5;
    if ( v6 == 1 || v6 == 3 )
      goto LABEL_15;
  }
  if ( (*(_BYTE *)(v2 + 12) & 1) != 0 )
LABEL_15:
    v4 |= 1u;
  *(_DWORD *)(a1 + 4460) = v8;
  *(_DWORD *)(a1 + 4456) = v4;
  return 0;
}

