// RVA 0x3a6e20  size 242 B  kind function
// class -
// symbol sub_1E5DCFA6E20  category unclassified
// body is Hex-Rays output, unmodified: 003a6e20.c
// RVA 0x3A6E20  EA 0x1E5DCFA6E20  size 242
// name sub_1E5DCFA6E20
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFA6E20(unsigned __int8 *a1, unsigned __int64 a2, __int64 *a3)
{
  unsigned __int8 *v3; // rbx
  __int64 v5; // rbp
  int v6; // edi
  __int64 v7; // rax
  unsigned int v8; // r8d
  __int64 v9; // rdx
  __int16 v10; // ax
  unsigned int v12; // [rsp+50h] [rbp+18h] BYREF

  v3 = a1;
  v12 = 0;
  if ( a3[11] )
    return 0;
  if ( (unsigned __int64)(a1 + 1) > a2 )
    return 8;
  v5 = *a1 & 0xF;
  v6 = v5 + (*a1 >> 4);
  if ( (unsigned __int64)&a1[2 * v6 + 1] > a2 )
    return 8;
  v7 = sub_1E5DCF7CD80(*a3, 4, 0, v6, 0, (int *)&v12);
  v8 = v12;
  v9 = v7;
  if ( v12 )
    return v8;
  a3[11] = v7;
  a3[9] = v7 + 4 * v5;
  if ( !v6 )
    return v8;
  do
  {
    v10 = v3[1];
    v3 += 2;
    v9 += 4;
    *(_DWORD *)(v9 - 4) = *v3 | (__int16)(v10 << 8);
    --v6;
  }
  while ( v6 );
  return v12;
}

