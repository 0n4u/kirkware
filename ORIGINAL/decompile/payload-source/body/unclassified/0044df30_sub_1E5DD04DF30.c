// RVA 0x44df30  size 36 B  kind function
// class -
// symbol sub_1E5DD04DF30  category unclassified
// body is Hex-Rays output, unmodified: 0044df30.c
// RVA 0x44DF30  EA 0x1E5DD04DF30  size 36
// name sub_1E5DD04DF30
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD04DF30(__int64 a1, __int64 a2)
{
  __int64 (*v2)(void); // rax

  if ( !a2 )
    return 0;
  if ( a1 )
  {
    v2 = *(__int64 (**)(void))(a1 + 1040);
    if ( v2 )
      return v2();
  }
  return sub_1E5DD0CB000(a2);
}

