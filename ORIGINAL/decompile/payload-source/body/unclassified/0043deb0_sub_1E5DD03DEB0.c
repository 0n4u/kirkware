// RVA 0x43deb0  size 119 B  kind function
// class -
// symbol sub_1E5DD03DEB0  category unclassified
// body is Hex-Rays output, unmodified: 0043deb0.c
// RVA 0x43DEB0  EA 0x1E5DD03DEB0  size 119
// name sub_1E5DD03DEB0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD03DEB0(HCRYPTPROV *a1)
{
  if ( !CryptAcquireContextW(a1, nullptr, nullptr, 0x18u, 0xF0000040) )
    return 27;
  if ( CryptCreateHash(*a1, 0x800Cu, 0, 0, a1 + 1) )
    return 0;
  CryptReleaseContext(*a1, 0);
  *a1 = 0;
  return 2;
}

