// RVA 0x404fa0  size 283 B  kind function
// class -
// symbol sub_1E5DD004FA0  category unclassified
// body is Hex-Rays output, unmodified: 00404fa0.c
// RVA 0x404FA0  EA 0x1E5DD004FA0  size 283
// name sub_1E5DD004FA0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD004FA0(__int64 a1, __int128 *a2, char a3)
{
  __int64 v3; // rbx
  __int128 *v5; // r14
  __int64 v7; // rdi
  __int128 v9; // xmm1
  unsigned int v10; // ecx
  __int64 v11; // rdi
  __int128 v12; // xmm1
  __int128 v13; // [rsp+20h] [rbp-68h] BYREF
  __int128 v14; // [rsp+30h] [rbp-58h] BYREF
  __int128 v15; // [rsp+40h] [rbp-48h] BYREF

  v3 = 0;
  v5 = a2;
  v7 = 0;
  if ( !*(_DWORD *)(a1 + 2488) && !a3 )
    return 0;
  if ( !a2 )
  {
    v5 = &v15;
    v15 = *(_OWORD *)sub_1E5DD010AE0(&v13);
  }
  if ( *(_DWORD *)(a1 + 2488) )
  {
    v9 = *v5;
    v14 = *(_OWORD *)(a1 + 2936);
    v13 = v9;
    v3 = *(unsigned int *)(a1 + 2488) - sub_1E5DD010B70(&v13, &v14);
    if ( !v3 )
      v3 = -1;
    if ( !a3 )
      return v3;
    goto LABEL_12;
  }
  if ( a3 )
  {
LABEL_12:
    v10 = *(_DWORD *)(a1 + 2492);
    v11 = 300000;
    v12 = *v5;
    if ( v10 )
      v11 = v10;
    v13 = *(_OWORD *)(a1 + 2920);
    v14 = v12;
    v7 = v11 - sub_1E5DD010B70(&v14, &v13);
    if ( !v7 )
      v7 = -1;
    if ( !v3 )
      return v7;
  }
  if ( v7 < v3 )
    return v7;
  return v3;
}

