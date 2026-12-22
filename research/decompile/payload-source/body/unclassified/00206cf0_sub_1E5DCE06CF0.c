// RVA 0x206cf0  size 132 B  kind function
// class -
// symbol sub_1E5DCE06CF0  category unclassified
// body is Hex-Rays output, unmodified: 00206cf0.c
// RVA 0x206CF0  EA 0x1E5DCE06CF0  size 132
// name sub_1E5DCE06CF0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCE06CF0(__int64 a1)
{
  int v1; // edx
  __int64 v3; // r8
  __int64 result; // rax
  __int64 v5; // rcx
  __int64 v6; // r9
  void *v7; // rcx

  v1 = 0;
  if ( *(_DWORD *)(a1 + 19992) )
  {
    v3 = 0;
    do
    {
      result = *(_QWORD *)(a1 + 20000);
      v5 = *(int *)(v3 + result + 8);
      if ( (_DWORD)v5 != -1 )
      {
        v6 = *(_QWORD *)(a1 + 19984) + 592 * v5;
        if ( v6 )
          *(_DWORD *)(v6 + 100) = -1;
      }
      ++v1;
      v3 += 16;
    }
    while ( v1 != *(_DWORD *)(a1 + 19992) );
  }
  v7 = *(void **)(a1 + 24400);
  if ( v7 )
  {
    *(_QWORD *)(a1 + 24392) = 0;
    result = sub_1E5DCDCA910(v7);
    *(_QWORD *)(a1 + 24400) = 0;
  }
  return result;
}

