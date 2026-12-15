// RVA 0x3b1ca0  size 118 B  kind function
// class -
// symbol sub_1E5DCFB1CA0  category unclassified
// body is Hex-Rays output, unmodified: 003b1ca0.c
// RVA 0x3B1CA0  EA 0x1E5DCFB1CA0  size 118
// name sub_1E5DCFB1CA0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFB1CA0(__int64 *a1, __int64 a2, __int64 a3, __int64 a4)
{
  _QWORD *v8; // rax
  unsigned int v10[6]; // [rsp+20h] [rbp-18h] BYREF

  v8 = sub_1E5DCF7CC10(a2, 32, (int *)v10);
  if ( v10[0] )
    return v10[0];
  v8[1] = a3;
  *v8 = a3;
  v8[2] = a4;
  *((_DWORD *)v8 + 6) = 2;
  a1[1] = (__int64)v8;
  a1[2] = 0;
  a1[3] = 0;
  *a1 = a2;
  return 0;
}

