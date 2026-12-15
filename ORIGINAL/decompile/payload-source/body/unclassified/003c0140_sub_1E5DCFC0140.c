// RVA 0x3c0140  size 156 B  kind function
// class -
// symbol sub_1E5DCFC0140  category unclassified
// body is Hex-Rays output, unmodified: 003c0140.c
// RVA 0x3C0140  EA 0x1E5DCFC0140  size 156
// name sub_1E5DCFC0140
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCFC0140(__int64 *a1, int a2)
{
  __int64 v4; // rdi
  __int64 v5; // rax
  __int64 *v6; // rcx
  int v7; // eax
  __int64 v8; // rax
  char v9; // [rsp+30h] [rbp+8h] BYREF

  if ( *((_DWORD *)a1 + 2) )
    return;
  v4 = *a1;
  if ( *((_DWORD *)a1 + 4) != 1 )
  {
    v7 = 6;
LABEL_11:
    *((_DWORD *)a1 + 2) = v7;
    return;
  }
  v5 = *((unsigned int *)a1 + 10);
  v6 = a1 + 5;
  if ( (_DWORD)v5 )
    *(_DWORD *)(a1[6] + 24 * v5 - 8) = a2;
  v7 = sub_1E5DCFC0490(v6, v4, &v9);
  if ( v7 )
    goto LABEL_11;
  v8 = *((unsigned int *)a1 + 22);
  if ( (_DWORD)v8 )
    *(_DWORD *)(a1[12] + 24 * v8 - 8) = a2;
  v7 = sub_1E5DCFC0490(a1 + 11, v4, &v9);
  if ( v7 )
    goto LABEL_11;
}

