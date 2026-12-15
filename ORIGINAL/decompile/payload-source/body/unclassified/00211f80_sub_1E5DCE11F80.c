// RVA 0x211f80  size 129 B  kind function
// class -
// symbol sub_1E5DCE11F80  category unclassified
// body is Hex-Rays output, unmodified: 00211f80.c
// RVA 0x211F80  EA 0x1E5DCE11F80  size 129
// name sub_1E5DCE11F80
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCE11F80(unsigned __int8 *a1, float *a2, float a3, float a4, int a5, __int64 a6)
{
  float v6; // xmm0_4
  __int64 result; // rax
  int v9; // [rsp+30h] [rbp-18h]
  float v10; // [rsp+60h] [rbp+18h] BYREF
  __int64 v11; // [rsp+68h] [rbp+20h] BYREF

  v6 = *a2;
  v9 = 0;
  *(float *)&v11 = a4;
  *(float *)&a6 = a3;
  v10 = (float)(v6 * 360.0) / 6.2831855;
  result = sub_1E5DCE11570(a1, 8, &v10, &a6, &v11, "%.0f deg", v9);
  *a2 = (float)(v10 * 6.2831855) / 360.0;
  return result;
}

