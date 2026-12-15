// RVA 0x4383b0  size 469 B  kind function
// class -
// symbol sub_1E5DD0383B0  category unclassified
// body is Hex-Rays output, unmodified: 004383b0.c
// RVA 0x4383B0  EA 0x1E5DD0383B0  size 469
// name sub_1E5DD0383B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0383B0(_QWORD *a1, _BYTE *a2, size_t a3)
{
  size_t v3; // rbx
  _BYTE *v4; // rsi
  __int64 v6; // rax
  _BYTE *v7; // rdi
  size_t v8; // rbp
  unsigned __int64 i; // rax
  size_t v10; // rbx
  __int64 v11; // rcx
  size_t v12; // rax
  __int64 v14; // r14
  __int64 v15; // r14
  size_t v16; // r12
  _QWORD *v17; // rax
  _QWORD *v18; // rbp
  _QWORD *v19; // rdi
  char *v20; // rdi
  char *v21; // rdi

  v3 = a3;
  v4 = a2;
  if ( !a2 || !a3 )
    return 0;
  if ( *a2 == 32 || *a2 == 9 )
  {
    v14 = a1[1];
    if ( v14 )
    {
      while ( *v4 == 32 || *v4 == 9 )
      {
        ++v4;
        if ( !--v3 )
          return 43;
      }
      if ( v3 )
      {
        v15 = *(_QWORD *)(*a1 + 8 * v14 - 8);
        v16 = v3 + *(_QWORD *)(v15 + 24) + 1LL;
        v17 = (_QWORD *)off_1E5DD2F6DB8(1);
        v18 = v17;
        if ( !v17 )
          return 27;
        v19 = v17 + 4;
        *v17 = v17 + 4;
        memmove(v17 + 4, *(const void **)v15, *(_QWORD *)(v15 + 16));
        v18[2] = *(_QWORD *)(v15 + 16);
        v20 = (char *)v19 + *(_QWORD *)(v15 + 16) + 1;
        v18[1] = v20;
        memmove(v20, *(const void **)(v15 + 8), *(_QWORD *)(v15 + 24));
        v21 = &v20[*(_QWORD *)(v15 + 24)];
        *v21 = 32;
        memmove(v21 + 1, v4, v3);
        v18[3] = v16;
        *(_QWORD *)(*a1 + 8LL * a1[1] - 8) = v18;
        off_1E5DD2F6DA0((LPVOID)v15);
        return 0;
      }
    }
    return 43;
  }
  v6 = sub_1E5DD16BB50(a2, 58);
  if ( !v6 )
    return 43;
  v7 = (_BYTE *)(v6 + 1);
  v8 = v6 - (_QWORD)v4;
  for ( i = v6 - (_QWORD)v4 + 1; i < v3; ++v7 )
  {
    if ( *v7 != 32 && *v7 != 9 )
      break;
    ++i;
  }
  v10 = v3 - i;
  v11 = sub_1E5DD16BB50(v7, 13);
  if ( !v11 )
    v11 = sub_1E5DD16BB50(v7, 10);
  v12 = v11 - (_QWORD)v7;
  if ( !v11 )
    v12 = v10;
  return sub_1E5DD038170((__int64)a1, v4, v8, v7, v12);
}

