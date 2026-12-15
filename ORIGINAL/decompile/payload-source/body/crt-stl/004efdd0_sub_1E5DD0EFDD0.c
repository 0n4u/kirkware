// RVA 0x4efdd0  size 153 B  kind function
// class -
// symbol sub_1E5DD0EFDD0  category crt-stl
// body is Hex-Rays output, unmodified: 004efdd0.c
// RVA 0x4EFDD0  EA 0x1E5DD0EFDD0  size 153
// name sub_1E5DD0EFDD0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

// local variable allocation has failed, the output may be wrong!
__m128 __fastcall sub_1E5DD0EFDD0(double a1, double a2, int a3, int a4, __int64 a5)
{
  int v6; // r8d
  unsigned int v7; // r9d
  int v9; // [rsp+20h] [rbp-48h]
  int v10; // [rsp+28h] [rbp-40h]
  __int64 v11; // [rsp+30h] [rbp-38h]

  v6 = a3 - 1;
  if ( !v6 )
  {
    v7 = 2;
    v11 = *(_QWORD *)&a1;
    v10 = 34;
    v9 = 4;
    goto LABEL_5;
  }
  if ( v6 == 1 )
  {
    v7 = 1;
    v11 = *(_QWORD *)&a1;
    v10 = 33;
    v9 = 8;
LABEL_5:
    sub_1E5DD0E0430(a5, a4, *(__int64 *)&a2, v7, v9, v10, v11, 0, 1);
  }
  return *(__m128 *)&a2;
}

