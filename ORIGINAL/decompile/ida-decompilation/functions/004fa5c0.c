// RVA 0x4FA5C0  EA 0x1E5DD0FA5C0  size 107
// name sub_1E5DD0FA5C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0FA5C0(
        __int64 a1,
        unsigned __int64 a2,
        __int64 a3,
        unsigned __int64 a4,
        unsigned __int64 *a5)
{
  if ( a2 > a4 )
    return 4294967158LL;
  sub_1E5DD16B4D0(a3, a1, a2);
  sub_1E5DD16B110(a2 + a3, 0, a4 - a2);
  *a5 = a2;
  return 0;
}

