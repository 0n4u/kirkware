// RVA 0x3be650  size 152 B  kind function
// class -
// symbol sub_1E5DCFBE650  category unclassified
// body is Hex-Rays output, unmodified: 003be650.c
// RVA 0x3BE650  EA 0x1E5DCFBE650  size 152
// name sub_1E5DCFBE650
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFBE650(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi
  __int64 v5; // rcx
  __int64 result; // rax
  _QWORD *v7; // rax
  _QWORD *i; // r8
  unsigned int v9; // [rsp+40h] [rbp+8h] BYREF

  v2 = *(_QWORD *)a1;
  v5 = sub_1E5DCF7CE50(*(_QWORD *)(a1 + 48), 1, *(_DWORD *)(a1 + 16), a2, *(_QWORD *)a1, (int *)&v9);
  *(_QWORD *)a1 = v5;
  result = v9;
  if ( !v9 )
  {
    if ( v2 )
    {
      if ( v5 != v2 )
      {
        v7 = *(_QWORD **)(a1 + 32);
        for ( i = &v7[*(int *)(a1 + 28)]; v7 < i; ++v7 )
        {
          if ( *v7 )
            *v7 += *(_QWORD *)a1 - v2;
        }
      }
    }
    *(_QWORD *)(a1 + 16) = a2;
    return 0;
  }
  return result;
}

