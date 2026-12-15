// RVA 0x11770  size 178 B  kind function
// class -
// symbol sub_1E5DCC11770  category crt-stl
// body is Hex-Rays output, unmodified: 00011770.c
// RVA 0x11770  EA 0x1E5DCC11770  size 178
// name sub_1E5DCC11770
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC11770(__int64 a1)
{
  unsigned __int64 v2; // rbx
  float v3; // xmm0_4
  unsigned __int64 v4; // rcx
  unsigned __int64 v5; // rax
  unsigned __int64 v6; // rcx

  v2 = *(_QWORD *)(a1 + 56);
  v3 = sub_1E5DD0D37F0();
  v4 = 0;
  if ( v3 >= 9.223372e18 )
  {
    v3 = v3 - 9.223372e18;
    if ( v3 < 9.223372e18 )
      v4 = 0x8000000000000000uLL;
  }
  v5 = v4 + (unsigned int)(int)v3;
  v6 = 8;
  if ( v5 > 8 )
    v6 = v5;
  if ( v2 < v6 )
  {
    if ( v2 >= 0x200 || (v2 *= 8LL, v2 < v6) )
      v2 = v6;
  }
  return sub_1E5DCC11E20(a1, v2);
}

