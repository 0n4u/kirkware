// RVA 0xc1ab18  size 53 B  kind function
// class -
// symbol sub_1E5DD81AB18  category unclassified
// body is Hex-Rays output, unmodified: 00c1ab18.c
// RVA 0xC1AB18  EA 0x1E5DD81AB18  size 53
// name sub_1E5DD81AB18
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

// positive sp value has been detected, the output may be wrong!
__int64 __fastcall sub_1E5DD81AB18(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rbp
  __int64 v5; // r11
  _QWORD *v6; // r11

  v6 = (_QWORD *)(v5 + 8);
  *v6 = a4 - 1454473594;
  *v6 += 460958905LL;
  _InterlockedSub((volatile signed __int32 *)(v4 + 205), 1u);
  return sub_1E5DD81A8DA(a1);
}

