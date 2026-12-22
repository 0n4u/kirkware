// RVA 0x455a40  size 68 B  kind function
// class -
// symbol sub_1E5DD055A40  category unclassified
// body is Hex-Rays output, unmodified: 00455a40.c
// RVA 0x455A40  EA 0x1E5DD055A40  size 68
// name sub_1E5DD055A40
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD055A40(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned __int64 a4,
        __int64 a5,
        int a6,
        unsigned __int64 a7)
{
  if ( a4 > 0x1FFFFFFFFFFFFFFFLL || a7 > 0x1FFFFFFFFFFFFFFFLL )
    return 0xFFFFFFFFLL;
  else
    return ((__int64 (__fastcall *)(__int64, __int64, unsigned __int64, __int64, __int64))off_1E5DD2F7690[1])(
             a1,
             a3,
             a4,
             a5,
             32);
}

