// RVA 0x5168F0  EA 0x1E5DD1168F0  size 67
// name sub_1E5DD1168F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD1168F0(
        __int64 a1,
        __int64 a2,
        unsigned __int64 a3,
        __int64 a4,
        unsigned __int64 a5,
        unsigned __int64 *a6,
        _QWORD *a7)
{
  if ( a5 < a3 )
    return 4294967158LL;
  sub_1E5DD16B4D0(a4, a2, a3);
  *a6 = a3;
  *a7 = 8 * a3;
  return 0;
}

