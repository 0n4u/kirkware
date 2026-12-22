// RVA 0x504de0  size 406 B  kind function
// class -
// symbol sub_1E5DD104DE0  category unclassified
// body is Hex-Rays output, unmodified: 00504de0.c
// RVA 0x504DE0  EA 0x1E5DD104DE0  size 406
// name sub_1E5DD104DE0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD104DE0(unsigned __int64 a1, unsigned __int64 a2, unsigned __int64 a3, unsigned __int64 *a4)
{
  __int64 v8; // r15
  unsigned __int64 v9; // rbp
  unsigned __int64 v10; // r11
  unsigned __int64 v11; // r10
  unsigned __int64 v12; // rdi
  __int64 v13; // r14
  unsigned __int64 v14; // r8
  unsigned __int64 v15; // r9
  unsigned __int64 v16; // rdx
  unsigned __int64 v17; // rdi
  unsigned __int64 v18; // rcx
  unsigned __int64 v19; // rax
  unsigned __int64 v20; // r10
  unsigned __int64 v21; // r9
  unsigned __int64 v22; // rdx
  unsigned __int64 v23; // rcx
  unsigned __int64 v24; // rax

  if ( a3 && a1 < a3 )
  {
    v8 = sub_1E5DD128F90(a3);
    v9 = a3 << v8;
    v10 = HIDWORD(v9);
    v11 = (a1 << v8) | (-v8 >> 63) & (a2 >> (64 - (unsigned __int8)v8));
    v12 = a2 << v8;
    v13 = (unsigned int)v12;
    v14 = v11 / HIDWORD(v9);
    v15 = HIDWORD(v12);
    v16 = v11 - HIDWORD(v9) * v14;
    v17 = HIDWORD(v9) << 32;
    v18 = (unsigned int)v9 * v14;
    v19 = v15 + (v16 << 32);
    do
    {
      if ( v14 < 0x100000000LL && v18 <= v19 )
        break;
      --v14;
      v18 -= (unsigned int)v9;
      v16 += v10;
      v19 += v17;
    }
    while ( v16 < 0x100000000LL );
    v20 = v15 + (v11 << 32) - v9 * v14;
    v21 = v20 / v10;
    v22 = v20 % v10;
    v23 = (unsigned int)v9 * (v20 / v10);
    v24 = v13 + ((v20 % v10) << 32);
    do
    {
      if ( v21 < 0x100000000LL && v23 <= v24 )
        break;
      --v21;
      v23 -= (unsigned int)v9;
      v22 += v10;
      v24 += v17;
    }
    while ( v22 < 0x100000000LL );
    if ( a4 )
      *a4 = (v13 + (v20 << 32) - v9 * v21) >> v8;
    return v21 + (v14 << 32);
  }
  else
  {
    if ( a4 )
      *a4 = -1;
    return -1;
  }
}

