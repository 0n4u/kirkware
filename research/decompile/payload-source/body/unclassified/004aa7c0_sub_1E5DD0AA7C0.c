// RVA 0x4aa7c0  size 63 B  kind function
// class -
// symbol sub_1E5DD0AA7C0  category unclassified
// body is Hex-Rays output, unmodified: 004aa7c0.c
// RVA 0x4AA7C0  EA 0x1E5DD0AA7C0  size 63
// name sub_1E5DD0AA7C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0AA7C0(__int64 a1, __int64 a2, _QWORD *a3, __int64 a4)
{
  _QWORD *v5; // rax
  _QWORD v7[3]; // [rsp+30h] [rbp-18h] BYREF

  v5 = a3;
  if ( a3[3] > 0xFu )
    v5 = (_QWORD *)*a3;
  v7[0] = v5;
  v7[1] = a3[2];
  sub_1E5DD0AA4F0(a1, a2, (__int64)v7, 0, a4);
  return a2;
}

