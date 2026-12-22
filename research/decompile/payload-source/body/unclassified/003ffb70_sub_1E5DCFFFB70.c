// RVA 0x3ffb70  size 400 B  kind function
// class -
// symbol sub_1E5DCFFFB70  category unclassified
// body is Hex-Rays output, unmodified: 003ffb70.c
// RVA 0x3FFB70  EA 0x1E5DCFFFB70  size 400
// name sub_1E5DCFFFB70
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFFFB70(_QWORD *a1, __int64 a2)
{
  unsigned int v2; // r14d
  __int64 v4; // rdi
  __int64 v5; // rdi
  __int64 v6; // rdi
  __int64 v7; // rax
  _QWORD *v8; // rbp
  size_t v9; // r15
  const void *v10; // r12
  _QWORD *v11; // rax
  __int64 v12; // rcx

  v2 = 0;
  if ( !a1 )
    return 2;
  v4 = a1[31];
  if ( v4 && (*(_BYTE *)(v4 + 4) & 0x20) != 0 )
  {
    v5 = v4 + 40;
  }
  else
  {
    v6 = a1[30];
    if ( !v6 )
    {
      v6 = a1[29];
      if ( !v6 )
        return 2;
    }
    v5 = v6 + 392;
  }
  if ( !v5 )
    return 2;
  v7 = *(_QWORD *)(v5 + 136);
  if ( v7 && (*(_BYTE *)(v7 + 4) & 0x20) != 0 )
    sub_1E5DCFF7940(*(_QWORD *)(v5 + 120), 5, 2);
  *(_BYTE *)(v5 + 152) = 1;
  v8 = (_QWORD *)sub_1E5DD0364A0(v5, *(_QWORD *)(a2 + 56), *(_QWORD *)(a2 + 64));
  if ( v8 )
    goto LABEL_17;
  v9 = *(_QWORD *)(a2 + 64);
  v10 = *(const void **)(a2 + 56);
  v11 = (_QWORD *)off_1E5DD2F6DB8(1);
  v8 = v11;
  if ( v11 )
  {
    sub_1E5DCFFDC70(v11, 0);
    v8[4] = v9;
    memmove(v8 + 5, v10, v9);
    if ( !sub_1E5DD035E60(v5, v8 + 5, v8[4], v8) )
    {
      off_1E5DD2F6DA0(v8);
      goto LABEL_16;
    }
LABEL_17:
    sub_1E5DCFFDB20(v8, a2, (_QWORD *)a2);
    *(_BYTE *)(a2 + 985) = 1;
    *(_QWORD *)(a2 + 48) = (*(_QWORD *)(v5 + 56))++;
    ++*(_QWORD *)(v5 + 48);
    goto LABEL_18;
  }
LABEL_16:
  v2 = 27;
LABEL_18:
  v12 = *(_QWORD *)(v5 + 136);
  *(_BYTE *)(v5 + 152) = 0;
  if ( v12 )
  {
    if ( (*(_BYTE *)(v12 + 4) & 0x20) != 0 )
      sub_1E5DCFF7980(*(_QWORD *)(v5 + 120), 5);
  }
  return v2;
}

