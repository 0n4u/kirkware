// RVA 0x1b0870  size 202 B  kind function
// class -
// symbol sub_1E5DCDB0870  category unknown
// body is Hex-Rays output, unmodified: 001b0870.c
// RVA 0x1B0870  EA 0x1E5DCDB0870  size 202
// name sub_1E5DCDB0870
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCDB0870(__int64 *a1, unsigned __int64 a2, __int64 a3)
{
  __int64 v5; // rcx
  __int64 v6; // r14
  _QWORD *v7; // rdi
  __int64 result; // rax
  __int64 v9; // [rsp+40h] [rbp+18h] BYREF

  v9 = a3;
  v5 = *a1;
  if ( (a1[1] - v5) >> 3 >= a2 )
    return sub_1E5DCDB10C0(v5, a1[1], &v9);
  if ( a2 > 0x1FFFFFFFFFFFFFFFLL )
    sub_1E5DCC05B10(v5, a2);
  v6 = a2;
  v7 = (_QWORD *)operator_new(8 * a2);
  if ( (a1[2] - *a1) >> 3 )
    sub_1E5DCDB0940();
  result = (__int64)&v7[v6];
  *a1 = (__int64)v7;
  a1[1] = (__int64)&v7[v6];
  for ( a1[2] = (__int64)&v7[v6]; v7 != (_QWORD *)result; ++v7 )
    *v7 = a3;
  return result;
}

