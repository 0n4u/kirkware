// RVA 0x1378b0  size 108 B  kind function
// class -
// symbol sub_1E5DCD378B0  category unclassified
// body is Hex-Rays output, unmodified: 001378b0.c
// RVA 0x1378B0  EA 0x1E5DCD378B0  size 108
// name sub_1E5DCD378B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD378B0(unsigned int a1)
{
  __int64 result; // rax
  unsigned int v3; // ecx
  int v4; // edx
  int v5; // eax
  unsigned int v6; // r8d
  unsigned int v7; // edx
  unsigned int v8; // ecx

  if ( !a1 )
    return 0xFFFFFFFFLL;
  v3 = HIWORD(a1);
  v4 = 16;
  if ( a1 < 0x10000 )
  {
    v3 = a1;
    v4 = 0;
  }
  if ( v3 >= 0x100 )
  {
    v4 += 8;
    v3 >>= 8;
  }
  v5 = v4 + 4;
  v6 = v3 >> 4;
  if ( v3 < 0x10 )
  {
    v5 = v4;
    v6 = v3;
  }
  v7 = v5 + 2;
  if ( v6 < 4 )
    v7 = v5;
  v8 = v6 >> 2;
  if ( v6 < 4 )
    v8 = v6;
  result = v7 + 1;
  if ( v8 < 2 )
    return v7;
  return result;
}

