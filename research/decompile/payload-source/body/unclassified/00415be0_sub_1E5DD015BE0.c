// RVA 0x415be0  size 350 B  kind function
// class -
// symbol sub_1E5DD015BE0  category unclassified
// body is Hex-Rays output, unmodified: 00415be0.c
// RVA 0x415BE0  EA 0x1E5DD015BE0  size 350
// name sub_1E5DD015BE0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD015BE0(__int64 a1, __int64 a2)
{
  __int64 v2; // rbp
  __int16 v5; // r15
  unsigned int v6; // edx
  unsigned int *v7; // rdi
  __int64 v8; // rsi
  int v9; // edx
  __int64 v10; // rcx
  _QWORD *v11; // rax
  unsigned int v12; // eax
  unsigned int *v13; // rdx
  unsigned int v14; // r12d
  void *v15; // rax
  void *v16; // r14

  v2 = 0;
  if ( !*(_DWORD *)(a2 + 40) )
    return 0;
  while ( 1 )
  {
    v5 = ((*(_BYTE *)(v2 + a2 + 44) & 1) != 0 ? 0x300 : 0) | 0x10;
    if ( (*(_BYTE *)(v2 + a2 + 44) & 2) == 0 )
      v5 = (*(_BYTE *)(v2 + a2 + 44) & 1) != 0 ? 0x300 : 0;
    if ( !v5 )
      goto LABEL_17;
    v6 = *(_DWORD *)(a1 + 8);
    v7 = (unsigned int *)(a1 + 8);
    v8 = *(_QWORD *)(a2 + 8 * v2);
    if ( v6 <= 0x7FFFFFFF )
    {
      v9 = v6 - 1;
      if ( v9 >= 0 )
      {
        v10 = v9;
        v11 = (_QWORD *)(*(_QWORD *)a1 + 16LL * v9);
        while ( v8 != *v11 )
        {
          --v9;
          v11 -= 2;
          if ( --v10 < 0 )
          {
            v7 = (unsigned int *)(a1 + 8);
            goto LABEL_11;
          }
        }
        *(_WORD *)(*(_QWORD *)a1 + 16LL * v9 + 8) |= v5;
        goto LABEL_17;
      }
    }
LABEL_11:
    v12 = *(_DWORD *)(a1 + 12);
    v13 = v7;
    if ( *v7 >= v12 )
      break;
LABEL_16:
    *(_QWORD *)(*(_QWORD *)a1 + 16LL * *v7) = v8;
    *(_WORD *)(*(_QWORD *)a1 + 16LL * (*v13)++ + 8) = v5;
LABEL_17:
    if ( ++v2 >= (unsigned __int64)*(unsigned int *)(a2 + 40) )
      return 0;
  }
  v14 = v12 + 100;
  v15 = (void *)off_1E5DD2F6DB8(v12 + 100);
  v16 = v15;
  if ( v15 )
  {
    memmove(v15, *(const void **)a1, 16LL * *(unsigned int *)(a1 + 12));
    v13 = v7;
    if ( *(_BYTE *)(a1 + 16) )
    {
      off_1E5DD2F6DA0(*(LPVOID *)a1);
      v13 = (unsigned int *)(a1 + 8);
    }
    *(_QWORD *)a1 = v16;
    *(_DWORD *)(a1 + 12) = v14;
    *(_BYTE *)(a1 + 16) = 1;
    goto LABEL_16;
  }
  return 27;
}

