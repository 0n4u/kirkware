// RVA 0x4efe90  size 162 B  kind function
// class -
// symbol sub_1E5DD0EFE90  category crt-stl
// body is Hex-Rays output, unmodified: 004efe90.c
// RVA 0x4EFE90  EA 0x1E5DD0EFE90  size 162
// name sub_1E5DD0EFE90
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

// local variable allocation has failed, the output may be wrong!
__m128 __fastcall sub_1E5DD0EFE90(float a1, double a2, int a3, int a4, __int64 a5)
{
  int v6; // r8d
  unsigned int v7; // r9d
  int v9; // [rsp+20h] [rbp-58h]
  int v10; // [rsp+28h] [rbp-50h]
  float v11; // [rsp+30h] [rbp-48h]

  v6 = a3 - 1;
  if ( !v6 )
  {
    v7 = 2;
    v11 = a1;
    v10 = 34;
    v9 = 4;
    goto LABEL_5;
  }
  if ( v6 == 1 )
  {
    v7 = 1;
    v11 = a1;
    v10 = 33;
    v9 = 8;
LABEL_5:
    sub_1E5DD0E0570(a5, a4, SLODWORD(a2), v7, v9, v10, v11, 0.0, 1);
  }
  return *(__m128 *)&a2;
}

