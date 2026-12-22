// RVA 0x3a68d0  size 99 B  kind function
// class -
// symbol sub_1E5DCFA68D0  category unclassified
// body is Hex-Rays output, unmodified: 003a68d0.c
// RVA 0x3A68D0  EA 0x1E5DCFA68D0  size 99
// name sub_1E5DCFA68D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFA68D0(__int64 a1, unsigned int a2)
{
  unsigned int v2; // r9d
  unsigned int v3; // r8d
  unsigned int v5; // eax
  __int64 v6; // r11
  unsigned int v7; // edx
  unsigned int v8; // ecx

  v2 = *(_DWORD *)(a1 + 24);
  v3 = 0;
  v5 = v2 >> 1;
  if ( !v2 )
    return 0;
  v6 = *(_QWORD *)(a1 + 32);
  while ( 1 )
  {
    v7 = *(_DWORD *)(v6 + 16LL * v5);
    v8 = v5 + 1;
    if ( v7 == a2 )
      break;
    if ( v7 >= a2 )
    {
      v8 = v3;
      v2 = v5;
    }
    v3 = v8;
    v5 += a2 - v7;
    if ( v5 >= v2 || v5 < v8 )
      v5 = v8 + ((v2 - v8) >> 1);
    if ( v8 >= v2 )
      return 0;
  }
  return v8;
}

