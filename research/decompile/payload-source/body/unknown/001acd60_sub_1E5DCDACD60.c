// RVA 0x1acd60  size 68 B  kind function
// class -
// symbol sub_1E5DCDACD60  category unknown
// body is Hex-Rays output, unmodified: 001acd60.c
// RVA 0x1ACD60  EA 0x1E5DCDACD60  size 68
// name sub_1E5DCDACD60
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCDACD60(__int64 a1, int *a2)
{
  __int64 v3; // rbx

  *(_BYTE *)a1 = 0;
  *(_QWORD *)(a1 + 8) = 0;
  v3 = *a2;
  sub_1E5DCC454C0((__int64 *)(a1 + 8), *(_BYTE *)a1);
  *(_BYTE *)a1 = 5;
  *(_QWORD *)(a1 + 8) = v3;
  return a1;
}

