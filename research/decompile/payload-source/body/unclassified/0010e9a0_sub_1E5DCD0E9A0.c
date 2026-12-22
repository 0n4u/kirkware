// RVA 0x10e9a0  size 139 B  kind function
// class -
// symbol sub_1E5DCD0E9A0  category unclassified
// body is Hex-Rays output, unmodified: 0010e9a0.c
// RVA 0x10E9A0  EA 0x1E5DCD0E9A0  size 139
// name sub_1E5DCD0E9A0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD0E9A0(__int64 *a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax
  __int64 v7; // rbx

  result = *a1;
  if ( !*(_BYTE *)(a2 + 25) )
  {
    v7 = sub_1E5DCD15D20(a1, *a1, a2 + 32);
    *(_QWORD *)(v7 + 8) = a3;
    *(_BYTE *)(v7 + 24) = *(_BYTE *)(a2 + 24);
    *(_QWORD *)v7 = sub_1E5DCD0E9A0(a1, *(_QWORD *)a2, v7);
    *(_QWORD *)(v7 + 16) = sub_1E5DCD0E9A0(a1, *(_QWORD *)(a2 + 16), v7);
    return v7;
  }
  return result;
}

