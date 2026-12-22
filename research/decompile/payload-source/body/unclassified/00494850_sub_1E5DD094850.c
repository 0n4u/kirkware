// RVA 0x494850  size 437 B  kind function
// class -
// symbol sub_1E5DD094850  category unclassified
// body is Hex-Rays output, unmodified: 00494850.c
// RVA 0x494850  EA 0x1E5DD094850  size 437
// name sub_1E5DD094850
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD094850(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, size_t *a6, __int64 a7)
{
  _BYTE *v7; // rsi
  __int64 v8; // r11
  size_t v10; // r10
  __int64 v11; // rcx
  __int128 *v12; // rax
  __int128 *v13; // rcx
  __int64 v14; // rdx
  __int128 v15; // xmm0
  __int64 v16; // r14
  size_t v17; // rcx
  unsigned int v18; // edi
  size_t v19; // rbp
  bool v20; // zf
  __int128 *v21; // rax
  __int64 v24; // [rsp+80h] [rbp+18h]
  __int64 v25; // [rsp+88h] [rbp+20h]

  v25 = a4;
  v24 = a3;
  v7 = (_BYTE *)(a1 + 40);
  v8 = a2;
  v10 = *a6;
  while ( 1 )
  {
    v11 = *(_QWORD *)(a1 + 32);
    if ( *(_QWORD *)(a1 + 8) == v11 )
    {
      v12 = *(__int128 **)a1;
      v13 = (__int128 *)(*(_QWORD *)a1 + v11 - 288);
      *(_QWORD *)(a1 + 8) = 288;
      *v7 = 1;
      v14 = 2;
      do
      {
        v12 += 8;
        v15 = *v13;
        v13 += 8;
        *(v12 - 8) = v15;
        *(v12 - 7) = *(v13 - 7);
        *(v12 - 6) = *(v13 - 6);
        *(v12 - 5) = *(v13 - 5);
        *(v12 - 4) = *(v13 - 4);
        *(v12 - 3) = *(v13 - 3);
        *(v12 - 2) = *(v13 - 2);
        *(v12 - 1) = *(v13 - 1);
        --v14;
      }
      while ( v14 );
      *v12 = *v13;
      v12[1] = v13[1];
    }
    v16 = *(_QWORD *)(a1 + 8);
    v17 = a7 - v10;
    if ( a7 - v10 >= *(_QWORD *)(a1 + 32) - v16 )
      v17 = *(_QWORD *)(a1 + 32) - v16;
    *(_QWORD *)(a1 + 24) = v16 + v17;
    v18 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, __int64, __int64))(a1 + 56))(
            *(_QWORD *)(a1 + 48),
            a1,
            v8,
            a3,
            a4);
    v19 = *(_QWORD *)(a1 + 8) - v16;
    if ( v19 )
      memmove((void *)(a5 + *a6), (const void *)(v16 + *(_QWORD *)a1), v19);
    v10 = v19 + *a6;
    v20 = *(_BYTE *)(a1 + 41) == 0;
    *a6 = v10;
    if ( v20 )
      break;
    v21 = *(__int128 **)a1;
    *(_QWORD *)(a1 + 8) = 576;
    *(_QWORD *)(a1 + 16) = 0;
    *((_BYTE *)v21 + 575) = 0;
    *v7 = 0;
    *(_BYTE *)(a1 + 41) = 0;
    if ( v18 || v10 == a7 )
      return v18;
LABEL_18:
    a4 = v25;
    a3 = v24;
    v8 = a2;
  }
  if ( !v18 && v10 != a7 && *(_QWORD *)(a1 + 8) >= *(_QWORD *)(a1 + 32) )
  {
    v7 = (_BYTE *)(a1 + 40);
    goto LABEL_18;
  }
  return v18;
}

