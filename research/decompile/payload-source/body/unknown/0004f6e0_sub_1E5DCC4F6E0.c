// RVA 0x4f6e0  size 98 B  kind function
// class -
// symbol sub_1E5DCC4F6E0  category unknown
// body is Hex-Rays output, unmodified: 0004f6e0.c
// RVA 0x4F6E0  EA 0x1E5DCC4F6E0  size 98
// name sub_1E5DCC4F6E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC4F6E0(__int64 a1, __int64 a2)
{
  __int64 *v4; // rsi
  __int64 result; // rax
  __int64 v6; // [rsp+28h] [rbp-10h]

  v4 = (__int64 *)(a1 + 8);
  sub_1E5DCC454C0((__int64 *)(a1 + 8), *(_BYTE *)a1);
  *(_BYTE *)a1 = 3;
  v6 = sub_1E5DD09BEE4(32);
  result = sub_1E5DCC0F400(v6, a2);
  *v4 = v6;
  return result;
}

