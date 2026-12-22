// RVA 0x1dead0  size 201 B  kind function
// class -
// symbol sub_1E5DCDDEAD0  category unknown
// body is Hex-Rays output, unmodified: 001dead0.c
// RVA 0x1DEAD0  EA 0x1E5DCDDEAD0  size 201
// name sub_1E5DCDDEAD0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCDDEAD0(__int64 a1)
{
  int v2; // edi
  int v3; // ecx
  __int64 v4; // rsi
  __int64 result; // rax
  __int64 v6; // rdx
  __int64 v7; // rbp
  void *v8; // rcx
  void *v9; // rcx

  v2 = 0;
  v3 = *(_DWORD *)(a1 + 16);
  if ( v3 > 0 )
  {
    v4 = 0;
    do
    {
      result = *(_QWORD *)(a1 + 24);
      v6 = *(int *)(v4 + result + 8);
      if ( (_DWORD)v6 != -1 )
      {
        v7 = *(_QWORD *)(a1 + 8) + 160 * v6;
        if ( *(_QWORD *)(v7 + 152) )
        {
          sub_1E5DCDCA910(*(LPVOID *)(v7 + 152));
          v3 = *(_DWORD *)(a1 + 16);
        }
        result = *(_QWORD *)(v7 + 8);
        if ( result )
        {
          result = sub_1E5DCDCA910(*(LPVOID *)(v7 + 8));
          v3 = *(_DWORD *)(a1 + 16);
        }
      }
      ++v2;
      v4 += 16;
    }
    while ( v2 < v3 );
  }
  v8 = *(void **)(a1 + 24);
  if ( v8 )
  {
    *(_QWORD *)(a1 + 16) = 0;
    result = sub_1E5DCDCA910(v8);
    *(_QWORD *)(a1 + 24) = 0;
  }
  v9 = *(void **)(a1 + 8);
  if ( v9 )
  {
    *(_QWORD *)a1 = 0;
    result = sub_1E5DCDCA910(v9);
    *(_QWORD *)(a1 + 8) = 0;
  }
  *(_QWORD *)(a1 + 32) = 0;
  return result;
}

