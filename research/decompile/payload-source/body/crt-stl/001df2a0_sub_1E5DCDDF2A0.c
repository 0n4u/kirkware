// RVA 0x1df2a0  size 160 B  kind function
// class -
// symbol sub_1E5DCDDF2A0  category crt-stl
// body is Hex-Rays output, unmodified: 001df2a0.c
// RVA 0x1DF2A0  EA 0x1E5DCDDF2A0  size 160
// name sub_1E5DCDDF2A0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCDDF2A0(int *a1, __int64 a2)
{
  int v2; // eax
  __int64 result; // rax
  int v6; // ecx
  int v7; // r8d
  int v8; // eax
  __int64 v9; // rax

  v2 = *a1;
  if ( !*a1 )
    return sub_1E5DCDDEE60(a1, a2);
  v6 = a1[1];
  if ( v2 == v6 )
  {
    v7 = v2 + 1;
    if ( v6 )
      v8 = v6 + v6 / 2;
    else
      v8 = 8;
    if ( v8 > v7 )
      v7 = v8;
    sub_1E5DCDDFA50(a1, (unsigned int)v7);
  }
  v9 = *a1;
  if ( v9 > 0 )
    memmove((void *)(*((_QWORD *)a1 + 1) + 56LL), *((const void **)a1 + 1), 56 * v9);
  result = *((_QWORD *)a1 + 1);
  *(_OWORD *)result = *(_OWORD *)a2;
  *(_OWORD *)(result + 16) = *(_OWORD *)(a2 + 16);
  *(_OWORD *)(result + 32) = *(_OWORD *)(a2 + 32);
  *(_QWORD *)(result + 48) = *(_QWORD *)(a2 + 48);
  ++*a1;
  return result;
}

