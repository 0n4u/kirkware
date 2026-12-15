// RVA 0x283c70  size 173 B  kind function
// class -
// symbol sub_1E5DCE83C70  category unclassified
// body is Hex-Rays output, unmodified: 00283c70.c
// RVA 0x283C70  EA 0x1E5DCE83C70  size 173
// name sub_1E5DCE83C70
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCE83C70(__int64 a1, __int64 a2)
{
  __int64 v2; // rcx
  unsigned __int64 v3; // rbx
  float v4; // xmm0_4
  unsigned __int64 v5; // rcx
  unsigned __int64 v6; // rax
  unsigned __int64 v7; // rcx

  v2 = qword_1E5DD76B190 + 1;
  v3 = qword_1E5DD76B1B8;
  if ( qword_1E5DD76B190 + 1 < 0 )
    v2 &= 1u;
  v4 = sub_1E5DD0D37F0(v2, a2);
  v5 = 0;
  if ( v4 >= 9.223372e18 )
  {
    v4 = v4 - 9.223372e18;
    if ( v4 < 9.223372e18 )
      v5 = 0x8000000000000000uLL;
  }
  v6 = v5 + (unsigned int)(int)v4;
  v7 = 8;
  if ( v6 > 8 )
    v7 = v6;
  if ( v3 < v7 )
  {
    if ( v3 >= 0x200 || (v3 *= 8LL, v3 < v7) )
      v3 = v7;
  }
  return sub_1E5DCE83FC0(v7, v3);
}

