// RVA 0x3b3990  size 173 B  kind function
// class -
// symbol sub_1E5DCFB3990  category unclassified
// body is Hex-Rays output, unmodified: 003b3990.c
// RVA 0x3B3990  EA 0x1E5DCFB3990  size 173
// name sub_1E5DCFB3990
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFB3990(__int64 a1, unsigned int a2, unsigned int a3)
{
  __int64 v5; // rcx
  unsigned int v7; // ebp
  __int64 result; // rax
  __int64 v9; // rax
  _WORD *v10; // rsi
  __int64 v11; // rdx
  _BYTE *v12; // rbx
  int *v13; // rdi

  v5 = *(_QWORD *)(a1 + 24);
  if ( *(unsigned __int16 *)(v5 + 26) + (unsigned int)*(unsigned __int16 *)(v5 + 98) + 1 > *(_DWORD *)(v5 + 8) )
  {
    result = sub_1E5DCF75E70(v5, 1, 0);
    v7 = result;
    if ( (_DWORD)result )
      return result;
  }
  else
  {
    v7 = 0;
  }
  v9 = *(_QWORD *)(a1 + 40);
  v10 = (_WORD *)(v9 + 2);
  if ( *(_BYTE *)(a1 + 92) )
  {
    v11 = (unsigned __int16)*v10;
    v12 = (_BYTE *)(v11 + *(_QWORD *)(v9 + 16));
    v13 = (int *)(*(_QWORD *)(v9 + 8) + 8 * v11);
    *v13 = (int)sub_1E5DCF79A50(a2) >> 16;
    v13[1] = (int)sub_1E5DCF79A50(a3) >> 16;
    *v12 = 1;
  }
  ++*v10;
  return v7;
}

