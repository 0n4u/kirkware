// RVA 0x146130  size 263 B  kind function
// class -
// symbol sub_1E5DCD46130  category unclassified
// body is Hex-Rays output, unmodified: 00146130.c
// RVA 0x146130  EA 0x1E5DCD46130  size 263
// name sub_1E5DCD46130
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCD46130(__int64 a1, int a2, __int64 *a3, unsigned int *a4, unsigned int *a5, __int64 a6)
{
  unsigned int v7; // [rsp+30h] [rbp-28h] BYREF
  unsigned int v8; // [rsp+34h] [rbp-24h] BYREF
  LPVOID lpMem; // [rsp+38h] [rbp-20h]
  __int64 v10; // [rsp+40h] [rbp-18h]
  __int64 v11; // [rsp+48h] [rbp-10h]

  lpMem = (LPVOID)sub_1E5DCD2EDA0(a1, a2, (int *)&v7, (int *)&v8, nullptr, 4u);
  if ( !lpMem )
    return 0;
  v10 = 4 * (int)v8 * (__int64)(int)v7;
  if ( a6 )
    sub_1E5DCD49420(a6, lpMem, (char *)lpMem + v10);
  v11 = sub_1E5DCE046F0(v7, v8, lpMem);
  sub_1E5DCD2E250(lpMem);
  if ( a3 )
    *a3 = v11;
  if ( a4 )
    *a4 = v7;
  if ( a5 )
    *a5 = v8;
  return 1;
}

