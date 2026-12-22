// RVA 0x2e9d0  size 17 B  kind function
// class -
// symbol sub_1E5DCC2E9D0  category crt-stl
// body is Hex-Rays output, unmodified: 0002e9d0.c
// RVA 0x2E9D0  EA 0x1E5DCC2E9D0  size 17
// name sub_1E5DCC2E9D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC2E9D0(__int64 a1, int a2)
{
  *(_DWORD *)a1 = a2;
  *(_QWORD *)(a1 + 8) = &off_1E5DD2FAA40;
  return a1;
}

