// RVA 0x1fb830  size 146 B  kind function
// class -
// symbol sub_1E5DCDFB830  category unclassified
// body is Hex-Rays output, unmodified: 001fb830.c
// RVA 0x1FB830  EA 0x1E5DCDFB830  size 146
// name sub_1E5DCDFB830
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCDFB830(__int64 a1, __int64 *a2, __int64 *a3, __int64 *a4, int a5, float a6)
{
  if ( (a5 & 0xFF000000) != 0 )
  {
    sub_1E5DCDDF1A0(a1 + 120, a2);
    sub_1E5DCDDF1A0(a1 + 120, a3);
    sub_1E5DCDDF1A0(a1 + 120, a4);
    sub_1E5DCDF7B00(a1, *(float **)(a1 + 128), *(_DWORD *)(a1 + 120), a5, 1, a6);
    *(_DWORD *)(a1 + 120) = 0;
  }
}

