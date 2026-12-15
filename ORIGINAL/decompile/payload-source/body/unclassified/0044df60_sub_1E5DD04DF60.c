// RVA 0x44df60  size 71 B  kind function
// class -
// symbol sub_1E5DD04DF60  category unclassified
// body is Hex-Rays output, unmodified: 0044df60.c
// RVA 0x44DF60  EA 0x1E5DD04DF60  size 71
// name sub_1E5DD04DF60
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD04DF60(__int64 a1, __int64 a2)
{
  __int64 (*v3)(void); // rax
  __int64 result; // rax

  if ( !a1 )
    return 0;
  if ( !a2
    || ((v3 = *(__int64 (**)(void))(a1 + 1040)) == nullptr ? (result = sub_1E5DD0CB000(a2)) : (result = v3()), !result) )
  {
    sub_1E5DD045270(a1, "Out of memory");
    return 0;
  }
  return result;
}

