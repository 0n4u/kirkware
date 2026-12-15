// RVA 0xc1db0  size 50 B  kind function
// class -
// symbol sub_1E5DCCC1DB0  category unclassified
// body is Hex-Rays output, unmodified: 000c1db0.c
// RVA 0xC1DB0  EA 0x1E5DCCC1DB0  size 50
// name sub_1E5DCCC1DB0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCC1DB0(__int64 a1)
{
  unsigned __int8 v1; // al
  __m128 (__fastcall *v3)(__int64, _QWORD); // [rsp+20h] [rbp-18h]

  v3 = qword_1E5DD3EA598;
  v1 = sub_1E5DCDA2220(a1);
  v3(a1, v1);
  return 1;
}

