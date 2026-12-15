// RVA 0x425290  size 417 B  kind function
// class -
// symbol sub_1E5DD025290  category unclassified
// body is Hex-Rays output, unmodified: 00425290.c
// RVA 0x425290  EA 0x1E5DD025290  size 417
// name sub_1E5DD025290
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD025290(__int64 a1)
{
  _QWORD *v1; // r12
  __int64 v3; // rdi
  _BYTE *v4; // r14
  __int64 v5; // rax
  __int64 v6; // rbx
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 *v10; // rbp
  unsigned int v11; // ebx
  _QWORD *v12; // r14
  __int64 **v13; // r15
  __int64 v14; // rax
  __int64 v15; // rax

  v1 = *(_QWORD **)(a1 + 456);
  v3 = *(_QWORD *)(a1 + 4976);
  v4 = (_BYTE *)*v1;
  v5 = sub_1E5DD0BE0F0(*v1, 47);
  v6 = v5;
  if ( v5 )
  {
    if ( !*(_BYTE *)(v5 + 1) )
    {
LABEL_3:
      *(_BYTE *)(v3 + 64) = 4;
      return sub_1E5DD0216F0(a1);
    }
    v8 = off_1E5DD2F6DB0(v5 + 1);
    *(_QWORD *)(v3 + 8) = v8;
    if ( v8 )
    {
      *(_BYTE *)(v6 + 1) = 0;
      goto LABEL_10;
    }
    return 27;
  }
  if ( !*v4 )
    goto LABEL_3;
  v9 = off_1E5DD2F6DB0(v4);
  *(_QWORD *)(v3 + 8) = v9;
  if ( !v9 )
    return 27;
  *v4 = 0;
LABEL_10:
  v10 = (__int64 *)off_1E5DD2F6DB8(1);
  if ( v10 )
  {
    v14 = sub_1E5DD02EFF0();
    *v10 = v14;
    v12 = (_QWORD *)(v3 + 56);
    v13 = (__int64 **)(v3 + 48);
    if ( v14 )
    {
      *v13 = v10;
      *v12 = sub_1E5DD025440;
      if ( *(_BYTE *)(a1 + 1756) == 2 )
        *(_BYTE *)(a1 + 1756) = 1;
      v11 = sub_1E5DD0216F0(a1);
      if ( v11 )
        goto LABEL_14;
      v15 = off_1E5DD2F6DB0(*v1);
      *(_QWORD *)v3 = v15;
      if ( v15 )
      {
        v10[1] = *(_QWORD *)(a1 + 584);
        *(_QWORD *)(a1 + 584) = sub_1E5DD031D10;
        v10[2] = *(_QWORD *)(a1 + 520);
        *(_QWORD *)(a1 + 520) = a1;
        sub_1E5DCFE9190(a1, "Wildcard - Parsing started");
        return 0;
      }
    }
    v11 = 27;
LABEL_14:
    sub_1E5DD032920(v10);
    off_1E5DD2F6DA0(v10);
    goto LABEL_15;
  }
  v11 = 27;
  v12 = (_QWORD *)(v3 + 56);
  v13 = (__int64 **)(v3 + 48);
LABEL_15:
  off_1E5DD2F6DA0(*(LPVOID *)(v3 + 8));
  *(_QWORD *)(v3 + 8) = 0;
  *v12 = 0;
  *v13 = nullptr;
  return v11;
}

