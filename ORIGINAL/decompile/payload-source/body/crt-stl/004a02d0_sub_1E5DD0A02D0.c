// RVA 0x4a02d0  size 34 B  kind function
// class -
// symbol sub_1E5DD0A02D0  category crt-stl
// body is Hex-Rays output, unmodified: 004a02d0.c
// RVA 0x4A02D0  EA 0x1E5DD0A02D0  size 34
// name sub_1E5DD0A02D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0A02D0(__int64 a1)
{
  if ( (*(_DWORD *)(a1 + 76))-- == 1 )
  {
    *(_DWORD *)(a1 + 72) = -1;
    ReleaseSRWLockExclusive((PSRWLOCK)(a1 + 16));
  }
  return 0;
}

