// RVA 0x4ef2e0  size 81 B  kind function
// class -
// symbol sub_1E5DD0EF2E0  category crt-stl
// body is Hex-Rays output, unmodified: 004ef2e0.c
// RVA 0x4EF2E0  EA 0x1E5DD0EF2E0  size 81
// name sub_1E5DD0EF2E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0EF2E0(_QWORD *a1)
{
  __int64 v2; // rax
  __int64 v4; // [rsp+38h] [rbp+10h] BYREF

  v4 = 0;
  if ( (unsigned int)sub_1E5DD0EF250(&v4) )
    return 1;
  v2 = v4;
  LODWORD(v4) = v4 | 0x1F;
  *a1 = v2;
  if ( (unsigned int)sub_1E5DD0EF270((__int64)&v4) )
    return 1;
  sub_1E5DD0EFA70();
  return 0;
}

