// RVA 0x1ada80  size 48 B  kind function
// class -
// symbol sub_1E5DCDADA80  category unclassified
// body is Hex-Rays output, unmodified: 001ada80.c
// RVA 0x1ADA80  EA 0x1E5DCDADA80  size 48
// name sub_1E5DCDADA80
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCDADA80(__int64 a1, __int128 *a2, __int64 a3)
{
  __int128 v5; // [rsp+20h] [rbp-18h] BYREF

  LOBYTE(a3) = 1;
  v5 = *a2;
  sub_1E5DCDADE70(a1, &v5, a3);
  *(_QWORD *)(a1 + 16) = 0;
  return a1;
}

