// RVA 0x190ac0  size 97 B  kind function
// class -
// symbol sub_1E5DCD90AC0  category unclassified
// body is Hex-Rays output, unmodified: 00190ac0.c
// RVA 0x190AC0  EA 0x1E5DCD90AC0  size 97
// name sub_1E5DCD90AC0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD90AC0(__int64 a1, __int64 a2, __int64 a3)
{
  sub_1E5DCC0F400(a2, a3);
  sub_1E5DCC0F400(a2 + 32, a3 + 32);
  sub_1E5DCC0F400(a2 + 64, a3 + 64);
  *(_DWORD *)(a2 + 96) = *(_DWORD *)(a3 + 96);
  return sub_1E5DCC0F400(a2 + 104, a3 + 104);
}

