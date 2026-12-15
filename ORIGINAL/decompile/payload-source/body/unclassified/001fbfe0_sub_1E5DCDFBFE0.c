// RVA 0x1fbfe0  size 182 B  kind function
// class -
// symbol sub_1E5DCDFBFE0  category unclassified
// body is Hex-Rays output, unmodified: 001fbfe0.c
// RVA 0x1FBFE0  EA 0x1E5DCDFBFE0  size 182
// name sub_1E5DCDFBFE0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCDFBFE0(__int64 a1)
{
  int i; // esi
  __int64 v3; // rbx
  __int64 result; // rax
  __int64 v5; // r14
  void *v6; // rcx
  __int64 v7; // rbx
  void *v8; // rcx
  void *v9; // rcx

  for ( i = 0; i < *(_DWORD *)(a1 + 8); ++i )
  {
    v3 = 32LL * i;
    if ( i == *(_DWORD *)a1 )
    {
      result = *(_QWORD *)(a1 + 16);
      *(_OWORD *)(v3 + result) = 0;
      *(_OWORD *)(v3 + result + 16) = 0;
    }
    v5 = *(_QWORD *)(a1 + 16);
    v6 = *(void **)(v5 + v3 + 8);
    if ( v6 )
    {
      *(_QWORD *)(v5 + 32LL * i) = 0;
      result = sub_1E5DCDCA910(v6);
      *(_QWORD *)(v5 + v3 + 8) = 0;
    }
    v7 = *(_QWORD *)(a1 + 16) + v3;
    v8 = *(void **)(v7 + 24);
    if ( v8 )
    {
      *(_QWORD *)(v7 + 16) = 0;
      result = sub_1E5DCDCA910(v8);
      *(_QWORD *)(v7 + 24) = 0;
    }
  }
  *(_DWORD *)a1 = 0;
  *(_DWORD *)(a1 + 4) = 1;
  v9 = *(void **)(a1 + 16);
  if ( v9 )
  {
    *(_QWORD *)(a1 + 8) = 0;
    result = sub_1E5DCDCA910(v9);
    *(_QWORD *)(a1 + 16) = 0;
  }
  return result;
}

