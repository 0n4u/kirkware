// RVA 0x3b3e40  size 134 B  kind function
// class -
// symbol sub_1E5DCFB3E40  category unclassified
// body is Hex-Rays output, unmodified: 003b3e40.c
// RVA 0x3B3E40  EA 0x1E5DCFB3E40  size 134
// name sub_1E5DCFB3E40
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFB3E40(__int64 a1, int a2, int a3)
{
  __int64 v5; // rcx
  __int64 result; // rax
  __int64 v8; // r10
  __int64 v9; // rdx
  int *v10; // r8
  __int64 v11; // rcx

  v5 = *(_QWORD *)(a1 + 24);
  if ( *(unsigned __int16 *)(v5 + 26) + (unsigned int)*(unsigned __int16 *)(v5 + 98) + 1 > *(_DWORD *)(v5 + 8) )
  {
    result = sub_1E5DCF75E70(v5, 1, 0);
    if ( (_DWORD)result )
      return result;
  }
  else
  {
    result = 0;
  }
  v8 = *(_QWORD *)(a1 + 40);
  if ( *(_BYTE *)(a1 + 89) )
  {
    v9 = *(unsigned __int16 *)(v8 + 2);
    v10 = (int *)(*(_QWORD *)(v8 + 8) + 8 * v9);
    v11 = *(_QWORD *)(v8 + 16);
    *v10 = a2 >> 10;
    v10[1] = a3 >> 10;
    *(_BYTE *)(v11 + v9) = 1;
  }
  ++*(_WORD *)(v8 + 2);
  return result;
}

