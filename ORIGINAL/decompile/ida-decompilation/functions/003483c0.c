// RVA 0x3483C0  EA 0x1E5DCF483C0  size 75
// name sub_1E5DCF483C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF483C0(__int64 a1, __int64 *a2, __int64 a3)
{
  sub_1E5DCC0F400((__int64)a2, a3);
  *((_OWORD *)a2 + 2) = 0;
  a2[6] = 0;
  a2[7] = 0;
  return sub_1E5DCC0CA90(a2 + 4, (__int64)"bool", 4u);
}

