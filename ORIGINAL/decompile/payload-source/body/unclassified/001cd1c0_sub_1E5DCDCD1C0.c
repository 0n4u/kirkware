// RVA 0x1cd1c0  size 1068 B  kind function
// class -
// symbol sub_1E5DCDCD1C0  category unclassified
// body is Hex-Rays output, unmodified: 001cd1c0.c
// RVA 0x1CD1C0  EA 0x1E5DCDCD1C0  size 1068
// name sub_1E5DCDCD1C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCDCD1C0(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // r13
  __int64 result; // rax
  __int64 *v5; // rsi
  __int64 *i; // rbp
  __int64 v7; // rdi
  __int64 v8; // r15
  _DWORD *v9; // r14
  __int64 v10; // rax
  int v11; // ecx
  __int64 v12; // rdx
  int v13; // eax
  _DWORD *v14; // r14
  int v15; // ecx
  __int64 v16; // rdx
  int v17; // eax
  char *v18; // rax
  __int64 v19; // rax
  __int64 v20; // rsi
  __int64 v21; // rdi
  __int64 *v22; // rbx
  __int64 *j; // rbp
  __int64 v24; // rcx
  unsigned int v25; // edx
  int v26; // r8d
  __int64 *v27; // r14
  __int64 *k; // r15
  __int64 v29; // rbp
  int *v30; // rdi
  __int64 v31; // rsi
  int v32; // ecx
  int v33; // ebx
  int v34; // eax
  __int64 v35; // rdx
  int *v36; // rbx
  int v37; // ecx
  __int64 v38; // rdx
  int v39; // eax
  char *v40; // rax
  unsigned int **v41; // r9
  unsigned int **m; // r10
  unsigned int *v43; // r8
  __int64 v44; // rax
  __int64 v45; // rdx
  int v46; // ecx
  __int64 v47; // rax
  __int64 v48; // rbx
  __int64 n; // rdi

  v3 = qword_1E5DD3EA8C8;
  if ( *(_DWORD *)(qword_1E5DD3EA8C8 + 16292) != *(_DWORD *)(qword_1E5DD3EA8C8 + 16288) )
    sub_1E5DCDCCDE0(a1, a2, a3);
  result = *(unsigned int *)(v3 + 16288);
  if ( *(_DWORD *)(v3 + 16296) != (_DWORD)result )
  {
    *(_DWORD *)(v3 + 224) = 0;
    *(_DWORD *)(v3 + 16296) = result;
    sub_1E5DCDC9840(v3, 4);
    sub_1E5DCDCC990();
    v5 = *(__int64 **)(v3 + 19216);
    for ( i = &v5[*(int *)(v3 + 19208)]; v5 != i; ++v5 )
    {
      v7 = *v5;
      v8 = qword_1E5DD3EA8C8;
      v9 = (_DWORD *)(*v5 + 88);
      v10 = *v5 + 152;
      *(_QWORD *)(v7 + 136) = v9;
      *(_QWORD *)(v7 + 144) = v10;
      v11 = v9[1];
      if ( v11 < 0 )
      {
        v12 = 0;
        v13 = v11 + ((v11 + 1) >> 1);
        if ( v13 > 0 )
          v12 = (unsigned int)v13;
        sub_1E5DCDDF040(v9, v12);
      }
      *v9 = 0;
      v14 = *(_DWORD **)(v7 + 144);
      v15 = v14[1];
      if ( v15 < 0 )
      {
        v16 = 0;
        v17 = v15 + ((v15 + 1) >> 1);
        if ( v17 > 0 )
          v16 = (unsigned int)v17;
        sub_1E5DCDDF040(*(_QWORD *)(v7 + 144), v16);
      }
      *v14 = 0;
      *(_BYTE *)(v7 + 72) = 1;
      *(_QWORD *)(v7 + 76) = 0;
      *(_DWORD *)(v7 + 84) = 0;
      *(_OWORD *)(v7 + 104) = *(_OWORD *)(v7 + 4);
      *(_QWORD *)(v7 + 120) = *(_QWORD *)(v8 + 80);
      *(_QWORD *)(v7 + 128) = v7;
      if ( *(_QWORD *)(v7 + 56) )
      {
        v18 = sub_1E5DCDCAA90(v7, 0, (__int64)"##Background");
        sub_1E5DCDFC640(v7 + 72, *(_QWORD *)(v7 + 136), v18);
      }
    }
    v19 = *(_QWORD *)(v3 + 19704);
    if ( !v19 || (*(_DWORD *)(v19 + 20) & 0x2000) != 0 )
    {
      v20 = 0;
      if ( v19 )
        v21 = *(_QWORD *)(v3 + 19720);
      else
        v21 = 0;
    }
    else
    {
      v20 = *(_QWORD *)(v19 + 888);
      v21 = *(_QWORD *)(v3 + 19720);
    }
    v22 = *(__int64 **)(v3 + 16368);
    for ( j = &v22[*(int *)(v3 + 16360)]; v22 != j; ++v22 )
    {
      v24 = *v22;
      if ( *(_BYTE *)(*v22 + 182) )
      {
        if ( !*(_BYTE *)(v24 + 189) )
        {
          v25 = *(_DWORD *)(v24 + 20);
          if ( (v25 & 0x1000000) == 0 && v24 != v20 && v24 != v21 )
            sub_1E5DCDCC790(v24, (v25 >> 25) & 1);
        }
      }
    }
    if ( v20 && *(_BYTE *)(v20 + 182) && !*(_BYTE *)(v20 + 189) )
      sub_1E5DCDCC790(v20, (*(_DWORD *)(v20 + 20) >> 25) & 1);
    if ( v21 && *(_BYTE *)(v21 + 182) && !*(_BYTE *)(v21 + 189) )
      sub_1E5DCDCC790(v21, (*(_DWORD *)(v21 + 20) >> 25) & 1);
    if ( *(_BYTE *)(v3 + 88) )
    {
      v26 = *(_DWORD *)(v3 + 20152);
      if ( v26 != -1 )
        sub_1E5DCDC8E60(*(_QWORD *)(v3 + 3656), *(float *)(v3 + 14788), v26);
    }
    *(_QWORD *)(v3 + 216) = 0;
    v27 = *(__int64 **)(v3 + 19216);
    result = *(int *)(v3 + 19208);
    for ( k = &v27[result]; v27 != k; *(_DWORD *)(v3 + 220) += result )
    {
      v29 = *v27;
      v30 = *(int **)(*v27 + 136);
      v31 = *v30;
      v32 = v30[1];
      v33 = v31 + **(_DWORD **)(*v27 + 144);
      if ( v33 > v32 )
      {
        if ( v32 )
          v34 = v32 + v32 / 2;
        else
          v34 = 8;
        v35 = (unsigned int)v33;
        if ( v34 > v33 )
          v35 = (unsigned int)v34;
        sub_1E5DCDDF040(*(_QWORD *)(*v27 + 136), v35);
      }
      *v30 = v33;
      v36 = *(int **)(v29 + 144);
      if ( *v36 )
      {
        memmove((void *)(*(_QWORD *)(*(_QWORD *)(v29 + 136) + 8LL) + 8 * v31), *((const void **)v36 + 1), 8LL * *v36);
        v37 = v36[1];
        if ( v37 < 0 )
        {
          v38 = 0;
          v39 = v37 + ((v37 + 1) >> 1);
          if ( v39 > 0 )
            v38 = (unsigned int)v39;
          sub_1E5DCDDF040(v36, v38);
        }
        *v36 = 0;
      }
      if ( *(_QWORD *)(v29 + 64) )
      {
        v40 = sub_1E5DCDCAA90(v29, 1, (__int64)"##Foreground");
        sub_1E5DCDFC640(v29 + 72, *(_QWORD *)(v29 + 136), v40);
      }
      v41 = *(unsigned int ***)(v29 + 96);
      for ( m = &v41[*(int *)(v29 + 88)]; v41 != m; ++v41 )
      {
        v43 = *v41;
        v44 = **v41;
        if ( (int)v44 > 0 )
        {
          do
          {
            v45 = 56 * v44;
            v46 = v44 - 1;
            v47 = *((_QWORD *)v43 + 1);
            if ( *(_DWORD *)(v45 + v47 - 24) )
              break;
            if ( *(_QWORD *)(v45 + v47 - 16) )
              break;
            *v43 = v46;
            v44 = (unsigned int)v46;
          }
          while ( v46 > 0 );
        }
      }
      ++v27;
      *(_DWORD *)(v3 + 216) += *(_DWORD *)(v29 + 84);
      result = *(unsigned int *)(v29 + 80);
    }
    v48 = *(_QWORD *)(v3 + 24416);
    for ( n = v48 + 32LL * *(int *)(v3 + 24408); v48 != n; v48 += 32 )
    {
      if ( *(_DWORD *)(v48 + 4) == 5 )
        result = (*(__int64 (__fastcall **)(__int64, __int64))(v48 + 16))(v3, v48);
    }
  }
  return result;
}

