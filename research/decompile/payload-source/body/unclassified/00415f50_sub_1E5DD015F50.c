// RVA 0x415f50  size 271 B  kind function
// class -
// symbol sub_1E5DD015F50  category unclassified
// body is Hex-Rays output, unmodified: 00415f50.c
// RVA 0x415F50  EA 0x1E5DD015F50  size 271
// name sub_1E5DD015F50
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD015F50(__int64 a1, __int64 a2, __int16 a3, char a4)
{
  unsigned int v7; // r9d
  int v8; // r9d
  _WORD *v9; // rdx
  __int64 v10; // rcx
  _QWORD *v11; // rax
  unsigned int v12; // eax
  _DWORD *v13; // rdx
  unsigned int v14; // r14d
  void *v15; // rax
  void *v16; // rbp

  if ( a4 && (v7 = *(_DWORD *)(a1 + 8), v7 <= 0x7FFFFFFF) && (v8 = v7 - 1, v8 >= 0) )
  {
    v9 = *(_WORD **)a1;
    v10 = v8;
    v11 = &v9[8 * v8];
    while ( a2 != *v11 )
    {
      --v8;
      v11 -= 2;
      if ( --v10 < 0 )
        goto LABEL_7;
    }
    v9[8 * v8 + 4] |= a3;
    return 0;
  }
  else
  {
LABEL_7:
    v12 = *(_DWORD *)(a1 + 12);
    v13 = (_DWORD *)(a1 + 8);
    if ( *(_DWORD *)(a1 + 8) >= v12 )
    {
      v14 = v12 + 100;
      v15 = (void *)off_1E5DD2F6DB8(v12 + 100);
      v16 = v15;
      if ( !v15 )
        return 27;
      memmove(v15, *(const void **)a1, 16LL * *(unsigned int *)(a1 + 12));
      v13 = (_DWORD *)(a1 + 8);
      if ( *(_BYTE *)(a1 + 16) )
      {
        off_1E5DD2F6DA0(*(LPVOID *)a1);
        v13 = (_DWORD *)(a1 + 8);
      }
      *(_QWORD *)a1 = v16;
      *(_DWORD *)(a1 + 12) = v14;
      *(_BYTE *)(a1 + 16) = 1;
    }
    *(_QWORD *)(*(_QWORD *)a1 + 16LL * *(unsigned int *)(a1 + 8)) = a2;
    *(_WORD *)(*(_QWORD *)a1 + 16LL * (unsigned int)(*v13)++ + 8) = a3;
    return 0;
  }
}

