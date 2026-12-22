// RVA 0x3a7220  size 141 B  kind function
// class -
// symbol sub_1E5DCFA7220  category unclassified
// body is Hex-Rays output, unmodified: 003a7220.c
// RVA 0x3A7220  EA 0x1E5DCFA7220  size 141
// name sub_1E5DCFA7220
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFA7220(__int64 a1)
{
  __int64 v2; // rdx
  __int64 v3; // r10
  __int64 v4; // r9
  __int64 v5; // rbx
  int v6; // r8d
  __int64 result; // rax
  bool v8; // cc
  __int64 v9; // rcx
  int v10; // eax
  _DWORD *v11; // rdi
  __int64 v12; // rcx

  v2 = *(_QWORD *)(a1 + 40);
  if ( *(_BYTE *)(a1 + 48) )
  {
    v3 = *(unsigned __int16 *)(v2 + 98);
    v4 = *(unsigned __int16 *)(v2 + 96);
    v5 = 0;
    v6 = v3 - 1;
    if ( (_WORD)v4 )
    {
      result = *(_QWORD *)(v2 + 120);
      v5 = *(unsigned __int16 *)(result + 2 * v4 - 2);
    }
    v8 = v6 < (int)v5;
    if ( v6 > (int)v5 )
    {
      v9 = *(_QWORD *)(v2 + 104);
      v10 = *(_DWORD *)(v9 + 8 * v3 - 8);
      v11 = (_DWORD *)(v9 + 8 * v5);
      v12 = v9 + 8 * v3;
      if ( *v11 != v10 )
        goto LABEL_9;
      result = *(unsigned int *)(v12 - 4);
      if ( v11[1] != (_DWORD)result )
        goto LABEL_9;
      LOWORD(v6) = v3 - 2;
      *(_WORD *)(v2 + 98) = v3 - 1;
      v8 = (int)v3 - 2 < (int)v5;
    }
    if ( v8 )
    {
LABEL_10:
      *(_BYTE *)(a1 + 48) = 0;
      return result;
    }
LABEL_9:
    result = *(_QWORD *)(v2 + 120);
    *(_WORD *)(result + 2 * v4) = v6;
    ++*(_WORD *)(v2 + 96);
    goto LABEL_10;
  }
  return result;
}

