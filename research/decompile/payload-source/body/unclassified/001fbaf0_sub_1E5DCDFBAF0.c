// RVA 0x1fbaf0  size 263 B  kind function
// class -
// symbol sub_1E5DCDFBAF0  category unclassified
// body is Hex-Rays output, unmodified: 001fbaf0.c
// RVA 0x1FBAF0  EA 0x1E5DCDFBAF0  size 263
// name sub_1E5DCDFBAF0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCDFBAF0(__int64 a1, __int64 *a2, __int64 a3, float *a4, float *a5, int a6, float a7)
{
  int v10; // r8d
  int v11; // r9d

  if ( (a6 & 0xFF000000) != 0 )
  {
    sub_1E5DCDDF1A0(a1 + 120, a2);
    sub_1E5DCDF9740(
      a1 + 120,
      *(_QWORD *)(a1 + 128),
      v10,
      v11,
      *(float *)(a3 + 4),
      *a4,
      a4[1],
      *a5,
      a5[1],
      *(float *)(*(_QWORD *)(a1 + 56) + 20LL),
      0);
    sub_1E5DCDF7B00(a1, *(float **)(a1 + 128), *(_DWORD *)(a1 + 120), a6, 0, a7);
    *(_DWORD *)(a1 + 120) = 0;
  }
}

