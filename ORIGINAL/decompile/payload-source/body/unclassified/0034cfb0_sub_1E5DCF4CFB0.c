// RVA 0x34cfb0  size 1327 B  kind function
// class -
// symbol sub_1E5DCF4CFB0  category unclassified
// body is Hex-Rays output, unmodified: 0034cfb0.c
// RVA 0x34CFB0  EA 0x1E5DCF4CFB0  size 1327
// name sub_1E5DCF4CFB0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF4CFB0(__int64 *a1, int a2)
{
  unsigned int v3; // r9d
  int v4; // ebp
  BOOL v5; // r12d
  unsigned int v6; // eax
  unsigned int v7; // ecx
  unsigned int v8; // ecx
  unsigned int v9; // r14d
  unsigned int v10; // esi
  int v11; // r8d
  __int64 v12; // r15
  __int64 v13; // rbp
  unsigned int v14; // r13d
  bool v15; // zf
  __int64 v16; // rdi
  unsigned int v17; // ebp
  unsigned int v18; // eax
  __int64 v19; // r14
  const void *v20; // rdx
  void *v21; // rcx
  int v22; // ecx
  int v23; // eax
  _QWORD *v24; // rax
  unsigned int v25; // edi
  __int64 v26; // rdx
  void *v27; // rcx
  int v28; // eax
  int v29; // ecx
  size_t v30; // r8
  char *v31; // rcx
  unsigned int v32; // eax
  int v33; // ecx
  unsigned int v34; // edx
  unsigned int v36; // esi
  __int64 v37; // rax
  int v38; // ecx
  unsigned int v39; // edx
  char *v40; // rcx
  unsigned int v41; // eax
  __int64 v42; // rdi
  unsigned int v43; // eax
  unsigned int v44; // r14d
  void *v45; // rsi
  unsigned int v46; // r15d
  int v47; // ecx
  int v48; // eax
  unsigned int v49; // ecx
  unsigned int v50; // edx
  unsigned int v51; // ecx
  unsigned int v52; // eax
  unsigned int v53; // edi
  __int64 v54; // rcx
  unsigned int v55; // [rsp+70h] [rbp+8h]
  int v57; // [rsp+80h] [rbp+18h]

  v3 = *((_DWORD *)a1 + 17);
  v4 = a2;
  if ( *((_DWORD *)a1 + 6) - 5 <= v3 )
    v3 = *((_DWORD *)a1 + 6) - 5;
  v5 = 0;
  v55 = v3;
  v57 = *(_DWORD *)(*a1 + 8);
  do
  {
    v6 = (*((_DWORD *)a1 + 1477) + 42) >> 3;
    v7 = *(_DWORD *)(*a1 + 24);
    if ( v7 < v6 )
      break;
    v8 = v7 - v6;
    v9 = *((_DWORD *)a1 + 37) - *((_DWORD *)a1 + 33);
    v10 = 0xFFFF;
    v11 = *(_DWORD *)(*a1 + 8);
    if ( v11 + v9 < 0xFFFF )
      v10 = v11 + v9;
    if ( v10 > v8 )
      v10 = v8;
    if ( v10 < v3 )
    {
      if ( v10 )
      {
        if ( !v4 )
          break;
      }
      else if ( v4 != 4 )
      {
        break;
      }
      if ( v10 != v11 + v9 )
        break;
    }
    v5 = v4 == 4 && v10 == v9 + *(_DWORD *)(*a1 + 8);
    sub_1E5DCF505E0(a1, 0, 0, v5);
    *(_BYTE *)((unsigned int)(*((_DWORD *)a1 + 10) - 4) + a1[2]) = v10;
    *(_BYTE *)((unsigned int)(*((_DWORD *)a1 + 10) - 3) + a1[2]) = BYTE1(v10);
    *(_BYTE *)((unsigned int)(*((_DWORD *)a1 + 10) - 2) + a1[2]) = ~(_BYTE)v10;
    *(_BYTE *)((unsigned int)(*((_DWORD *)a1 + 10) - 1) + a1[2]) = (unsigned __int16)~(_WORD)v10 >> 8;
    v12 = *a1;
    v13 = *(_QWORD *)(*a1 + 40);
    sub_1E5DCF50E60(v13);
    v14 = *(_DWORD *)(v12 + 24);
    if ( *(_DWORD *)(v13 + 40) <= v14 )
      v14 = *(_DWORD *)(v13 + 40);
    if ( v14 )
    {
      memmove(*(void **)(v12 + 16), *(const void **)(v13 + 32), v14);
      *(_QWORD *)(v12 + 16) += v14;
      *(_QWORD *)(v13 + 32) += v14;
      *(_DWORD *)(v12 + 28) += v14;
      *(_DWORD *)(v12 + 24) -= v14;
      v15 = *(_DWORD *)(v13 + 40) == v14;
      *(_DWORD *)(v13 + 40) -= v14;
      if ( v15 )
        *(_QWORD *)(v13 + 32) = *(_QWORD *)(v13 + 16);
    }
    if ( v9 )
    {
      if ( v9 > v10 )
        v9 = v10;
      memmove(*(void **)(*a1 + 16), (const void *)(a1[10] + *((int *)a1 + 33)), v9);
      *(_QWORD *)(*a1 + 16) += v9;
      *(_DWORD *)(*a1 + 24) -= v9;
      *(_DWORD *)(*a1 + 28) += v9;
      *((_DWORD *)a1 + 33) += v9;
      v10 -= v9;
    }
    if ( !v10 )
      goto LABEL_41;
    v16 = *a1;
    v17 = v10;
    v18 = *(_DWORD *)(*a1 + 8);
    v19 = *(_QWORD *)(*a1 + 16);
    if ( v18 <= v10 )
      v17 = *(_DWORD *)(*a1 + 8);
    if ( v17 )
    {
      v20 = *(const void **)v16;
      v21 = *(void **)(*a1 + 16);
      *(_DWORD *)(v16 + 8) = v18 - v17;
      memmove(v21, v20, v17);
      v22 = *(_DWORD *)(*(_QWORD *)(v16 + 40) + 44LL);
      if ( v22 == 1 )
      {
        v23 = sub_1E5DCF4E310(*(unsigned int *)(v16 + 76), v19);
        goto LABEL_38;
      }
      if ( v22 == 2 )
      {
        if ( v19 )
          v23 = sub_1E5DCF4E700(*(unsigned int *)(v16 + 76));
        else
          v23 = 0;
LABEL_38:
        *(_DWORD *)(v16 + 76) = v23;
      }
      *(_QWORD *)v16 += v17;
      *(_DWORD *)(v16 + 12) += v17;
    }
    *(_QWORD *)(*a1 + 16) += v10;
    *(_DWORD *)(*a1 + 24) -= v10;
    *(_DWORD *)(*a1 + 28) += v10;
LABEL_41:
    v4 = a2;
    v3 = v55;
  }
  while ( !v5 );
  v24 = (_QWORD *)*a1;
  v25 = v57 - *(_DWORD *)(*a1 + 8);
  if ( v57 != *(_DWORD *)(*a1 + 8) )
  {
    v26 = *((unsigned int *)a1 + 17);
    if ( v25 < (unsigned int)v26 )
    {
      v29 = *((_DWORD *)a1 + 37);
      if ( *((_DWORD *)a1 + 22) - v29 <= v25 )
      {
        v30 = (unsigned int)(v29 - v26);
        v31 = (char *)a1[10];
        *((_DWORD *)a1 + 37) = v30;
        memmove(v31, &v31[v26], v30);
        v32 = *((_DWORD *)a1 + 1474);
        if ( v32 < 2 )
          *((_DWORD *)a1 + 1474) = v32 + 1;
      }
      memmove((void *)(a1[10] + *((unsigned int *)a1 + 37)), (const void *)(*(_QWORD *)*a1 - v25), v25);
      *((_DWORD *)a1 + 37) += v25;
      v28 = *((_DWORD *)a1 + 37);
    }
    else
    {
      v27 = (void *)a1[10];
      *((_DWORD *)a1 + 1474) = 2;
      memmove(v27, (const void *)(*v24 - (unsigned int)v26), (unsigned int)v26);
      v28 = *((_DWORD *)a1 + 17);
      *((_DWORD *)a1 + 37) = v28;
    }
    v33 = *((_DWORD *)a1 + 1475);
    *((_DWORD *)a1 + 33) = v28;
    if ( v25 > *((_DWORD *)a1 + 17) - v33 )
      v25 = *((_DWORD *)a1 + 17) - v33;
    *((_DWORD *)a1 + 1475) = v33 + v25;
  }
  v34 = *((_DWORD *)a1 + 37);
  if ( *((_DWORD *)a1 + 1478) < v34 )
    *((_DWORD *)a1 + 1478) = v34;
  if ( v5 )
    return 3;
  if ( (v4 & 0xFFFFFFFB) != 0 && !*(_DWORD *)(*a1 + 8) && v34 == *((_DWORD *)a1 + 33) )
    return 1;
  v36 = ~v34 + *((_DWORD *)a1 + 22);
  if ( *(_DWORD *)(*a1 + 8) > v36 )
  {
    v37 = *((unsigned int *)a1 + 17);
    v38 = *((_DWORD *)a1 + 33);
    if ( v38 >= (int)v37 )
    {
      v39 = v34 - v37;
      *((_DWORD *)a1 + 33) = v38 - v37;
      v40 = (char *)a1[10];
      *((_DWORD *)a1 + 37) = v39;
      memmove(v40, &v40[v37], v39);
      v41 = *((_DWORD *)a1 + 1474);
      if ( v41 < 2 )
        *((_DWORD *)a1 + 1474) = v41 + 1;
      v36 += *((_DWORD *)a1 + 17);
    }
  }
  v42 = *a1;
  v43 = *(_DWORD *)(*a1 + 8);
  v44 = v43;
  if ( v36 <= v43 )
    v44 = v36;
  if ( v44 )
  {
    v45 = (void *)(a1[10] + *((unsigned int *)a1 + 37));
    if ( v43 > v44 )
    {
      v46 = v44;
      goto LABEL_71;
    }
    v46 = *(_DWORD *)(*a1 + 8);
    if ( v43 )
    {
LABEL_71:
      *(_DWORD *)(v42 + 8) = v43 - v46;
      memmove(v45, *(const void **)v42, v46);
      v47 = *(_DWORD *)(*(_QWORD *)(v42 + 40) + 44LL);
      if ( v47 == 1 )
      {
        v48 = sub_1E5DCF4E310(*(unsigned int *)(v42 + 76), v45);
        goto LABEL_77;
      }
      if ( v47 == 2 )
      {
        if ( v45 )
          v48 = sub_1E5DCF4E700(*(unsigned int *)(v42 + 76));
        else
          v48 = 0;
LABEL_77:
        *(_DWORD *)(v42 + 76) = v48;
      }
      *(_QWORD *)v42 += v46;
      *(_DWORD *)(v42 + 12) += v46;
    }
    *((_DWORD *)a1 + 37) += v44;
  }
  v49 = *((_DWORD *)a1 + 37);
  if ( *((_DWORD *)a1 + 1478) < v49 )
    *((_DWORD *)a1 + 1478) = v49;
  v50 = *((_DWORD *)a1 + 6) - ((*((_DWORD *)a1 + 1477) + 42) >> 3);
  if ( v50 > 0xFFFF )
    v50 = 0xFFFF;
  v51 = v49 - *((_DWORD *)a1 + 33);
  v52 = *((_DWORD *)a1 + 17);
  if ( v50 <= v52 )
    v52 = v50;
  if ( v51 >= v52 )
  {
LABEL_93:
    v53 = v51;
    if ( v51 > v50 )
      v53 = v50;
    v5 = v4 == 4 && !*(_DWORD *)(*a1 + 8) && v53 == v51;
    sub_1E5DCF505E0(a1, a1[10] + *((int *)a1 + 33), v53, v5);
    v54 = *a1;
    *((_DWORD *)a1 + 33) += v53;
    sub_1E5DCF4BE60(v54);
    return v5 ? 2 : 0;
  }
  if ( v51 )
  {
    if ( !v4 )
      return v5 ? 2 : 0;
LABEL_91:
    if ( *(_DWORD *)(*a1 + 8) || v51 > v50 )
      return v5 ? 2 : 0;
    goto LABEL_93;
  }
  if ( v4 == 4 )
    goto LABEL_91;
  return v5 ? 2 : 0;
}

