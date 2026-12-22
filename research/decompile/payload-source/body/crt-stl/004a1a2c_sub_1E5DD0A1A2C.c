// RVA 0x4a1a2c  size 52 B  kind function
// class -
// symbol sub_1E5DD0A1A2C  category crt-stl
// body is Hex-Rays output, unmodified: 004a1a2c.c
// RVA 0x4A1A2C  EA 0x1E5DD0A1A2C  size 52
// name sub_1E5DD0A1A2C
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0A1A2C(__int64 a1)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // rcx

  *(_DWORD *)a1 = sub_1E5DD0DBAE4();
  v4 = *(_QWORD *)(sub_1E5DD0DBB14(v3, v2) + 8);
  *(_QWORD *)(a1 + 8) = v4;
  if ( v4 )
    *(_QWORD *)(a1 + 8) = sub_1E5DD0D4350();
  return a1;
}

