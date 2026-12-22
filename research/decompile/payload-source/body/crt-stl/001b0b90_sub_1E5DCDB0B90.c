// RVA 0x1b0b90  size 178 B  kind function
// class -
// symbol sub_1E5DCDB0B90  category crt-stl
// body is Hex-Rays output, unmodified: 001b0b90.c
// RVA 0x1B0B90  EA 0x1E5DCDB0B90  size 178
// name sub_1E5DCDB0B90
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCDB0B90(__int64 a1)
{
  __int64 v1; // rdx
  bool v3; // sf
  __int64 v4; // rdx
  unsigned __int64 v5; // rbx
  float v6; // xmm0_4
  unsigned __int64 v7; // rcx
  unsigned __int64 v8; // rax
  unsigned __int64 v9; // rcx

  v1 = *(_QWORD *)(a1 + 16);
  v3 = v1 + 1 < 0;
  v4 = v1 + 1;
  v5 = *(_QWORD *)(a1 + 56);
  if ( v3 )
    v4 &= 1u;
  v6 = sub_1E5DD0D37F0(a1, v4);
  v7 = 0;
  if ( v6 >= 9.223372e18 )
  {
    v6 = v6 - 9.223372e18;
    if ( v6 < 9.223372e18 )
      v7 = 0x8000000000000000uLL;
  }
  v8 = v7 + (unsigned int)(int)v6;
  v9 = 8;
  if ( v8 > 8 )
    v9 = v8;
  if ( v5 < v9 )
  {
    if ( v5 >= 0x200 || (v5 *= 8LL, v5 < v9) )
      v5 = v9;
  }
  return sub_1E5DCDB12C0(a1, v5);
}

