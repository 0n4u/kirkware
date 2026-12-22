// RVA 0x404ef0  size 167 B  kind function
// class -
// symbol sub_1E5DD004EF0  category unclassified
// body is Hex-Rays output, unmodified: 00404ef0.c
// RVA 0x404EF0  EA 0x1E5DD004EF0  size 167
// name sub_1E5DD004EF0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD004EF0(__int64 a1, int a2, __int128 *a3)
{
  __int64 v4; // rdi
  __int128 *v5; // rax
  __int128 v6; // xmm1
  __int64 v7; // rcx
  __int64 result; // rax
  __int128 v9; // [rsp+20h] [rbp-38h] BYREF
  __int128 v10; // [rsp+30h] [rbp-28h] BYREF

  v4 = 2LL * a2;
  if ( !*(_QWORD *)(a1 + 16LL * a2 + 632) || !*(_DWORD *)(a1 + 664) )
    return 0;
  if ( !a3 )
  {
    v5 = (__int128 *)sub_1E5DD010AE0(&v9);
    a3 = &v10;
    v10 = *v5;
  }
  v6 = *a3;
  v9 = *(_OWORD *)(a1 + 8 * v4 + 632);
  v10 = v6;
  v7 = *(unsigned int *)(a1 + 664) - sub_1E5DD010B70(&v10, &v9);
  result = -1;
  if ( v7 )
    return v7;
  return result;
}

