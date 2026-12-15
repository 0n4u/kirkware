// RVA 0x32DDC0  EA 0x1E5DCF2DDC0  size 88
// name sub_1E5DCF2DDC0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_BOOL8 __fastcall sub_1E5DCF2DDC0(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  return *(_DWORD *)(a2 + 32) == *(_DWORD *)(a1 + 8) && sub_1E5DCC120E0((_QWORD *)a2, *(_QWORD **)a1, a3, a4);
}

