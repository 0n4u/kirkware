// RVA 0xd796df  size 51 B  kind function
// class -
// symbol sub_1E5DD9796DF  category unclassified
// body is Hex-Rays output, unmodified: 00d796df.c
// RVA 0xD796DF  EA 0x1E5DD9796DF  size 51
// name sub_1E5DD9796DF
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

// positive sp value has been detected, the output may be wrong!
__int64 __fastcall sub_1E5DD9796DF(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rbp
  _QWORD *v5; // r11
  __int64 v7; // [rsp+0h] [rbp-8h]

  *v5 += 2078202037LL;
  _InterlockedSub((volatile signed __int32 *)(v4 + 205), 1u);
  return ((__int64 (__fastcall *)(__int64, __int64, __int64, __int64))sub_1E5DD979A54)(a1, a2, v7, a4);
}

