// RVA 0x1fd380  size 897 B  kind function
// class -
// symbol sub_1E5DCDFD380  category unclassified
// body is Hex-Rays output, unmodified: 001fd380.c
// RVA 0x1FD380  EA 0x1E5DCDFD380  size 897
// name sub_1E5DCDFD380
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCDFD380(__int64 a1, __int64 a2)
{
  int *v2; // rsi
  int v5; // ebp
  __int64 v6; // rax
  __int64 v7; // r8
  __int64 v8; // rbx
  __int64 v9; // rdx
  int v10; // r9d
  _DWORD *v11; // rax
  int v12; // ecx
  int v13; // ecx
  int v14; // r8d
  int v15; // eax
  int v16; // ecx
  int v17; // ebx
  int v18; // ebx
  void *v19; // rbp
  __int64 v20; // r8
  const void *v21; // rdx
  __int128 v22; // xmm1
  __int64 v23; // rcx
  __int64 v24; // rax
  __int128 v25; // xmm0
  __int128 v26; // xmm1
  __int128 v27; // xmm0
  __int128 v28; // xmm1
  __int128 v29; // xmm0
  __int128 v30; // xmm1
  __int64 v31; // rcx
  __int64 v32; // rbx
  __int64 v33; // rbp
  __int64 v34; // rsi
  __int64 v35; // r8
  void *v36; // r11
  size_t v37; // r8
  const void *v38; // rdx
  __int64 v39; // rcx
  __int64 v40; // rcx
  __int64 i; // r8
  __int64 v42; // rdx
  void *v43; // rcx
  void *v44; // rcx

  v2 = (int *)(a1 + 88);
  v5 = 8;
  if ( !*(_BYTE *)(a2 + 72) )
  {
    v6 = sub_1E5DD0CB000(120);
    v7 = qword_1E5DD3EA8C8;
    v8 = v6;
    if ( qword_1E5DD3EA8C8 )
    {
      v9 = *(__int16 *)(qword_1E5DD3EA8C8 + 24688);
      v10 = *(_DWORD *)(qword_1E5DD3EA8C8 + 16288);
      v11 = (_DWORD *)(qword_1E5DD3EA8C8 + 24692 + 8 * v9);
      if ( *v11 != v10 )
      {
        v12 = ((int)v9 + 1) % 6;
        *(_WORD *)(qword_1E5DD3EA8C8 + 24688) = v12;
        v11 = (_DWORD *)(v7 + 8LL * (__int16)v12 + 24692);
        *v11 = v10;
        v11[1] = 0;
      }
      ++*((_WORD *)v11 + 2);
      ++*(_DWORD *)(v7 + 24680);
    }
    if ( v8 )
    {
      *(_QWORD *)v8 = 0;
      *(_QWORD *)(v8 + 8) = 0;
      *(_QWORD *)(v8 + 24) = 0;
      *(_QWORD *)(v8 + 32) = 0;
      *(_QWORD *)(v8 + 40) = 0;
      *(_QWORD *)(v8 + 48) = 0;
      *(_QWORD *)(v8 + 16) = 0;
      *(_DWORD *)(v8 + 82) = -1;
      *(_QWORD *)(v8 + 88) = 0;
      *(_WORD *)(v8 + 86) = 0;
      *(_QWORD *)(v8 + 56) = 0;
      *(_QWORD *)(v8 + 64) = 0;
      *(_QWORD *)(v8 + 72) = 0;
      *(_WORD *)(v8 + 80) = 0;
      *(_BYTE *)(v8 + 96) = 0;
      *(_QWORD *)(v8 + 100) = 1065353216;
      *(_QWORD *)(v8 + 108) = 0;
      *(_WORD *)(v8 + 116) = 0;
    }
    else
    {
      v8 = 0;
    }
    v13 = v2[1];
    if ( *v2 == v13 )
    {
      v14 = *v2 + 1;
      if ( v13 )
        v15 = v13 + v13 / 2;
      else
        v15 = 8;
      if ( v15 > v14 )
        v14 = v15;
      sub_1E5DCDDF040(v2, v14);
    }
    *(_QWORD *)(*((_QWORD *)v2 + 1) + 8LL * (*v2)++) = v8;
  }
  v16 = *(_DWORD *)(a1 + 124);
  v17 = *(_DWORD *)(a1 + 120);
  if ( v17 == v16 )
  {
    v18 = v17 + 1;
    if ( v16 )
      v5 = v16 + v16 / 2;
    if ( v5 > v18 )
      v18 = v5;
    if ( v18 > v16 )
    {
      v19 = (void *)sub_1E5DD0CB000(136LL * v18);
      if ( qword_1E5DD3EA8C8 )
        sub_1E5DCDCA990(qword_1E5DD3EA8C8 + 24680, *(_DWORD *)(qword_1E5DD3EA8C8 + 16288), v20, 136LL * v18);
      v21 = *(const void **)(a1 + 128);
      if ( v21 )
      {
        memmove(v19, v21, 136LL * *(int *)(a1 + 120));
        sub_1E5DCDCA910(*(LPVOID *)(a1 + 128));
      }
      *(_QWORD *)(a1 + 128) = v19;
      v2 = (int *)(a1 + 88);
      *(_DWORD *)(a1 + 124) = v18;
    }
  }
  v22 = *(_OWORD *)(a2 + 16);
  v23 = 136LL * *(int *)(a1 + 120);
  v24 = *(_QWORD *)(a1 + 128);
  *(_OWORD *)(v23 + v24) = *(_OWORD *)a2;
  v25 = *(_OWORD *)(a2 + 32);
  *(_OWORD *)(v23 + v24 + 16) = v22;
  v26 = *(_OWORD *)(a2 + 48);
  *(_OWORD *)(v23 + v24 + 32) = v25;
  v27 = *(_OWORD *)(a2 + 64);
  *(_OWORD *)(v23 + v24 + 48) = v26;
  v28 = *(_OWORD *)(a2 + 80);
  *(_OWORD *)(v23 + v24 + 64) = v27;
  v29 = *(_OWORD *)(a2 + 96);
  *(_OWORD *)(v23 + v24 + 80) = v28;
  v30 = *(_OWORD *)(a2 + 112);
  *(_OWORD *)(v23 + v24 + 96) = v29;
  *(_QWORD *)&v29 = *(_QWORD *)(a2 + 128);
  *(_OWORD *)(v23 + v24 + 112) = v30;
  *(_QWORD *)(v23 + v24 + 128) = v29;
  v31 = *(int *)(a1 + 120);
  v32 = 136 * v31;
  *(_DWORD *)(a1 + 120) = v31 + 1;
  v33 = *(_QWORD *)(a1 + 128);
  if ( !*(_QWORD *)(136 * v31 + v33 + 128) )
    *(_QWORD *)(v32 + v33 + 128) = *(_QWORD *)(*((_QWORD *)v2 + 1) + 8LL * *v2 - 8);
  if ( !*(_BYTE *)(v32 + v33 + 12) )
  {
    v34 = *(int *)(v32 + v33 + 8);
    v36 = (void *)sub_1E5DD0CB000(v34);
    if ( qword_1E5DD3EA8C8 )
      sub_1E5DCDCA990(qword_1E5DD3EA8C8 + 24680, *(_DWORD *)(qword_1E5DD3EA8C8 + 16288), v35, v34);
    v37 = *(int *)(v32 + v33 + 8);
    v38 = *(const void **)a2;
    *(_QWORD *)(v32 + v33) = v36;
    *(_BYTE *)(v32 + v33 + 12) = 1;
    memmove(v36, v38, v37);
  }
  v39 = *(_QWORD *)(v32 + v33 + 128);
  if ( *(_WORD *)(v39 + 84) == 0xFFFF )
    *(_WORD *)(v39 + 84) = *(_WORD *)(a2 + 84);
  v40 = *(_QWORD *)(a1 + 128);
  for ( i = v40 + 136LL * *(int *)(a1 + 120); v40 != i; v40 += 136 )
  {
    v42 = *(_QWORD *)(v40 + 128);
    if ( !*(_BYTE *)(v40 + 72) )
    {
      *(_QWORD *)(v42 + 72) = v40;
      *(_WORD *)(v42 + 80) = 0;
    }
    ++*(_WORD *)(v42 + 80);
  }
  v43 = *(void **)(a1 + 48);
  *(_BYTE *)(a1 + 40) = 0;
  if ( v43 )
    sub_1E5DCDCA910(v43);
  v44 = *(void **)(a1 + 56);
  if ( v44 )
    sub_1E5DCDCA910(v44);
  *(_QWORD *)(a1 + 48) = 0;
  *(_QWORD *)(a1 + 56) = 0;
  *(_BYTE *)(a1 + 41) = 0;
  return *(_QWORD *)(v32 + v33 + 128);
}

