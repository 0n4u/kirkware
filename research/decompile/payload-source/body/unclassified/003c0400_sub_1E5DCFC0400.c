// RVA 0x3c0400  size 130 B  kind function
// class -
// symbol sub_1E5DCFC0400  category unclassified
// body is Hex-Rays output, unmodified: 003c0400.c
// RVA 0x3C0400  EA 0x1E5DCFC0400  size 130
// name sub_1E5DCFC0400
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFC0400(__int64 a1, int a2, __int64 a3)
{
  unsigned int v4; // r8d
  unsigned int v6; // edi
  unsigned int v7; // edi
  __int64 result; // rax
  unsigned int v9; // [rsp+48h] [rbp+10h] BYREF

  v9 = 0;
  v4 = *(_DWORD *)(a1 + 4) >> 3;
  v6 = (unsigned int)(a2 + 7) >> 3;
  if ( v6 <= v4 )
    return 0;
  v7 = (v6 + 7) & 0xFFFFFFF8;
  *(_QWORD *)(a1 + 8) = sub_1E5DCF7CE50(a3, 1, v4, v7, *(_QWORD *)(a1 + 8), (int *)&v9);
  result = v9;
  if ( !v9 )
    *(_DWORD *)(a1 + 4) = 8 * v7;
  return result;
}

