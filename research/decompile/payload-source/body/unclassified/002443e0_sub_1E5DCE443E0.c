// RVA 0x2443e0  size 50 B  kind function
// class -
// symbol sub_1E5DCE443E0  category unclassified
// body is Hex-Rays output, unmodified: 002443e0.c
// RVA 0x2443E0  EA 0x1E5DCE443E0  size 50
// name sub_1E5DCE443E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char sub_1E5DCE443E0()
{
  __int64 v0; // rcx

  v0 = qword_1E5DD76B7C0 + 1848;
  if ( !*(_BYTE *)(qword_1E5DD76B7C0 + 1865) )
    return 0;
  *(_DWORD *)(qword_1E5DD76B7C0 + 1900) = 1;
  sub_1E5DCE3EA50(v0);
  return 1;
}

