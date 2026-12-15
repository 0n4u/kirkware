// RVA 0x9F710  EA 0x1E5DCC9F710  size 103
// name sub_1E5DCC9F710
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_BOOL8 __fastcall sub_1E5DCC9F710(_QWORD **a1, _QWORD *a2, __int64 a3, __int64 a4)
{
  __int64 v4; // r8
  __int64 v5; // r9

  return sub_1E5DCC120E0(a2, *a1, a3, a4) && sub_1E5DCC120E0(a2 + 4, a1[1], v4, v5);
}

