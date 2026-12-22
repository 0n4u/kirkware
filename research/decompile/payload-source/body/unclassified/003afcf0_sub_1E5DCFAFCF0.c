// RVA 0x3afcf0  size 153 B  kind function
// class -
// symbol sub_1E5DCFAFCF0  category unclassified
// body is Hex-Rays output, unmodified: 003afcf0.c
// RVA 0x3AFCF0  EA 0x1E5DCFAFCF0  size 153
// name sub_1E5DCFAFCF0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFAFCF0(__int64 a1, unsigned int a2)
{
  unsigned int v2; // r8d
  unsigned int v4; // ebx
  __int64 result; // rax
  unsigned int v6; // [rsp+48h] [rbp+10h] BYREF

  v2 = *(_DWORD *)(a1 + 8);
  v6 = 0;
  if ( a2 <= v2 )
    return 0;
  v4 = v2 + (v2 >> 1) + 5;
  if ( v2 == 0xFFFFFFF )
    return 64;
  if ( v4 < v2 || v4 > 0xFFFFFFF )
    v4 = 0xFFFFFFF;
  *(_QWORD *)a1 = sub_1E5DCF7CD80(*(_QWORD *)(a1 + 16), 8, v2, v4, *(_QWORD *)a1, (int *)&v6);
  result = v6;
  if ( !v6 )
    *(_DWORD *)(a1 + 8) = v4;
  return result;
}

