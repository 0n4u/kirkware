// RVA 0x41e500  size 97 B  kind function
// class -
// symbol sub_1E5DD01E500  category unclassified
// body is Hex-Rays output, unmodified: 0041e500.c
// RVA 0x41E500  EA 0x1E5DD01E500  size 97
// name sub_1E5DD01E500
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD01E500(__int64 a1, bool *a2)
{
  unsigned int v4; // edi

  v4 = sub_1E5DD01E470(a1, a2);
  if ( !v4 && *a2 )
  {
    if ( **(_DWORD **)(a1 + 456) != v4 )
      sub_1E5DD0337A0(a1);
    v4 = 0;
  }
  sub_1E5DCFE9410(a1, (__int64)"smtp_doing() -> %d, done=%d", v4, *a2);
  return v4;
}

