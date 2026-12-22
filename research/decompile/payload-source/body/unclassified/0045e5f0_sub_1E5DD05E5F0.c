// RVA 0x45e5f0  size 342 B  kind function
// class -
// symbol sub_1E5DD05E5F0  category unclassified
// body is Hex-Rays output, unmodified: 0045e5f0.c
// RVA 0x45E5F0  EA 0x1E5DD05E5F0  size 342
// name sub_1E5DD05E5F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 sub_1E5DD05E5F0()
{
  __int64 v1; // r10
  unsigned int v2; // r11d
  unsigned int v3; // r9d
  int v4; // [rsp+20h] [rbp-28h] BYREF
  unsigned int v5; // [rsp+28h] [rbp-20h]
  unsigned int v6; // [rsp+2Ch] [rbp-1Ch]

  sub_1E5DD05E570(&v4, 0);
  if ( !v4 )
    return 0xFFFFFFFFLL;
  sub_1E5DD05E570(&v4, 1u);
  v2 = v5;
  v3 = v6 >> 26;
  *(_DWORD *)(v1 + 16) = v5 & 1;
  *(_DWORD *)(v1 + 12) = v3 & 1;
  *(_DWORD *)(v1 + 28) = 0;
  *(_DWORD *)(v1 + 20) = (v2 >> 9) & 1;
  *(_DWORD *)(v1 + 24) = (v2 >> 19) & 1;
  if ( (v2 & 0x1C000000) == 0x1C000000 )
    __asm { xgetbv }
  *(_QWORD *)(v1 + 32) = 0;
  *(_DWORD *)(v1 + 40) = (v2 >> 1) & 1;
  *(_DWORD *)(v1 + 48) = 0;
  *(_DWORD *)(v1 + 44) = (v2 >> 25) & 1;
  return 0;
}

