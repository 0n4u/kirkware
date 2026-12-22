// RVA 0x44dec0  size 104 B  kind function
// class -
// symbol sub_1E5DD04DEC0  category unclassified
// body is Hex-Rays output, unmodified: 0044dec0.c
// RVA 0x44DEC0  EA 0x1E5DD04DEC0  size 104
// name sub_1E5DD04DEC0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD04DEC0(__int64 a1, int a2, unsigned __int64 a3)
{
  __int64 v4; // rcx
  __int64 (__fastcall *v5)(__int64, __int64); // rax

  if ( a2 <= 0 || !a3 )
    sub_1E5DD044CD0(a1, "internal error: array alloc");
  if ( a2 > 0xFFFFFFFFFFFFFFFFuLL / a3 )
    return 0;
  v4 = a3 * a2;
  if ( !v4 )
    return 0;
  if ( a1 )
  {
    v5 = *(__int64 (__fastcall **)(__int64, __int64))(a1 + 1040);
    if ( v5 )
      return v5(a1, v4);
  }
  return sub_1E5DD0CB000(v4);
}

