// RVA 0x351d30  size 1361 B  kind function
// class -
// symbol sub_1E5DCF51D30  category unclassified
// body is Hex-Rays output, unmodified: 00351d30.c
// RVA 0x351D30  EA 0x1E5DCF51D30  size 1361
// name sub_1E5DCF51D30
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCF51D30(_DWORD *a1)
{
  _BYTE *v1; // r9
  _BYTE *v3; // r8
  __int64 v4; // rax
  int v5; // edx
  int v6; // r10d
  int v7; // r11d
  _BYTE *v8; // r9
  unsigned int v9; // r14d
  __int64 v10; // rax
  __int64 v11; // rbp
  int v12; // edx
  unsigned int v13; // edi
  __int64 v14; // rbx
  __int64 v15; // rcx
  int v16; // edx
  int v17; // r13d
  int v18; // ecx
  unsigned int v19; // ebp
  __int64 v20; // rbx
  __int64 v21; // rcx
  int v22; // edx
  int v23; // edi
  unsigned int v24; // ebp
  __int64 v25; // r10
  __int64 v26; // rcx
  int v27; // edx
  int v28; // ebx
  __int64 v29; // rdi
  unsigned int v30; // r11d
  __int64 v31; // r8
  __int64 v32; // rcx
  int v33; // edx
  unsigned int v34; // ecx
  int v35; // r8d
  __int64 v36; // rcx
  int v37; // ecx
  unsigned __int8 v38; // bp
  int v39; // r9d
  unsigned int v40; // r10d
  int v41; // r15d
  int v42; // r11d
  __int64 v43; // r13
  __int64 v44; // rax
  __int64 v45; // rcx
  int v46; // r12d
  int v47; // r8d
  int v48; // edi
  unsigned __int8 *v49; // r14
  unsigned int v50; // ebx
  unsigned int v51; // eax
  int v52; // ecx
  unsigned int v53; // eax
  int v54; // ecx
  unsigned int v55; // eax
  unsigned int v56; // edx
  __int64 v57; // rdx
  unsigned int v58; // eax
  unsigned int v59; // r8d
  __int64 v60; // rax
  int v62; // [rsp+30h] [rbp+8h]

  v1 = a1 + 3;
  if ( *((_BYTE *)a1 + 20) )
  {
    v3 = a1 + 3;
    while ( 1 )
    {
      while ( 1 )
      {
        if ( !*(_DWORD *)(*(_QWORD *)a1 + 32LL) )
          return 0;
        if ( !a1[4] )
          break;
        **(_BYTE **)(*(_QWORD *)a1 + 24LL) = *v3;
        v4 = *(_QWORD *)a1;
        v5 = dword_1E5DD2F6880[(unsigned __int8)*v3 ^ ((unsigned __int64)(unsigned int)a1[796] >> 24)] ^ (a1[796] << 8);
        --a1[4];
        a1[796] = v5;
        ++*(_QWORD *)(v4 + 24);
        --*(_DWORD *)(*(_QWORD *)a1 + 32LL);
        if ( !++*(_DWORD *)(*(_QWORD *)a1 + 36LL) )
          ++*(_DWORD *)(*(_QWORD *)a1 + 40LL);
        v3 = v1;
      }
      v6 = a1[273];
      v7 = a1[16020] + 1;
      if ( v6 == v7 )
        return 0;
      if ( v6 > v7 )
        return 1;
      v8 = v3;
      v9 = 100000 * a1[10];
      *v3 = *((_BYTE *)a1 + 64);
      v10 = (unsigned int)a1[15];
      a1[4] = 1;
      if ( (unsigned int)v10 >= v9 )
        return 1;
      v11 = *((_QWORD *)a1 + 394);
      v12 = a1[6];
      v13 = *(_DWORD *)(v11 + 4 * v10);
      v14 = v13 >> 8;
      a1[15] = v14;
      if ( !v12 )
      {
        v15 = (int)a1[7];
        v12 = dword_1E5DD2F6080[v15];
        a1[7] = v15 + 1;
        if ( (_DWORD)v15 == 511 )
          a1[7] = 0;
      }
      v16 = v12 - 1;
      a1[6] = v16;
      a1[273] = v6 + 1;
      if ( v6 + 1 != v7 )
      {
        v17 = a1[16];
        v18 = (unsigned __int8)v13 ^ (v16 == 1);
        if ( v18 != v17 )
          goto LABEL_3;
        a1[4] = 2;
        if ( (unsigned int)v14 >= v9 )
          return 1;
        v19 = *(_DWORD *)(v11 + 4 * v14);
        v20 = v19 >> 8;
        a1[15] = v20;
        if ( !v16 )
        {
          v21 = (int)a1[7];
          v16 = dword_1E5DD2F6080[v21];
          a1[7] = v21 + 1;
          if ( (_DWORD)v21 == 511 )
            a1[7] = 0;
        }
        v22 = v16 - 1;
        v23 = v6 + 2;
        a1[6] = v22;
        a1[273] = v6 + 2;
        if ( v6 + 2 != v7 )
        {
          v18 = (unsigned __int8)v19 ^ (v22 == 1);
          if ( v18 != v17 )
            goto LABEL_3;
          a1[4] = 3;
          if ( (unsigned int)v20 >= v9 )
            return 1;
          v24 = *(_DWORD *)(*((_QWORD *)a1 + 394) + 4 * v20);
          v25 = v24 >> 8;
          a1[15] = v25;
          if ( !v22 )
          {
            v26 = (int)a1[7];
            v22 = dword_1E5DD2F6080[v26];
            a1[7] = v26 + 1;
            if ( (_DWORD)v26 == 511 )
              a1[7] = 0;
          }
          v27 = v22 - 1;
          v28 = v23 + 1;
          a1[6] = v27;
          a1[273] = v23 + 1;
          if ( v23 + 1 != v7 )
          {
            v18 = (unsigned __int8)v24 ^ (v27 == 1);
            if ( v18 != v17 )
            {
LABEL_3:
              a1[16] = v18;
              goto LABEL_4;
            }
            if ( (unsigned int)v25 >= v9 )
              return 1;
            v29 = *((_QWORD *)a1 + 394);
            v30 = *(_DWORD *)(v29 + 4 * v25);
            v31 = v30 >> 8;
            a1[15] = v31;
            if ( !v27 )
            {
              v32 = (int)a1[7];
              v27 = dword_1E5DD2F6080[v32];
              a1[7] = v32 + 1;
              if ( (_DWORD)v32 == 511 )
                a1[7] = 0;
            }
            v33 = v27 - 1;
            a1[6] = v33;
            a1[273] = v28 + 1;
            a1[4] = ((unsigned __int8)v30 ^ (v33 == 1)) + 4;
            if ( (unsigned int)v31 >= v9 )
              return 1;
            v34 = *(_DWORD *)(v29 + 4 * v31);
            v35 = (unsigned __int8)v34;
            a1[16] = (unsigned __int8)v34;
            a1[15] = v34 >> 8;
            if ( !v33 )
            {
              v36 = (int)a1[7];
              v33 = dword_1E5DD2F6080[v36];
              a1[7] = v36 + 1;
              if ( (_DWORD)v36 == 511 )
                a1[7] = 0;
            }
            a1[6] = v33 - 1;
            a1[273] = v28 + 2;
            v37 = v35 ^ (v33 == 2);
            v3 = v8;
            a1[16] = v37;
          }
        }
      }
LABEL_4:
      v1 = a1 + 3;
    }
  }
  v38 = *v1;
  v39 = a1[273];
  v40 = a1[796];
  v41 = a1[4];
  v42 = a1[16];
  v43 = *((_QWORD *)a1 + 394);
  v44 = (unsigned int)a1[15];
  v45 = *(_QWORD *)a1;
  v46 = a1[10];
  v47 = a1[16020] + 1;
  v48 = *(_DWORD *)(v45 + 32);
  v49 = *(unsigned __int8 **)(v45 + 24);
  v62 = v48;
LABEL_40:
  if ( v41 <= 0 )
  {
    while ( 1 )
    {
      if ( v39 > v47 )
        return 1;
      if ( v39 == v47 )
      {
        v41 = 0;
        goto LABEL_65;
      }
      v50 = 100000 * v46;
      v38 = v42;
      if ( (unsigned int)v44 >= 100000 * v46 )
        return 1;
      v51 = *(_DWORD *)(v43 + 4 * v44);
      ++v39;
      v52 = (unsigned __int8)v51;
      v44 = v51 >> 8;
      if ( v52 == v42 )
      {
        if ( v39 != v47 )
        {
          v41 = 2;
          if ( (unsigned int)v44 >= v50 )
            return 1;
          v53 = *(_DWORD *)(v43 + 4 * v44);
          ++v39;
          v54 = (unsigned __int8)v53;
          v44 = v53 >> 8;
          if ( v39 == v47 )
            break;
          if ( v54 != v42 )
            goto LABEL_42;
          v41 = 3;
          if ( (unsigned int)v44 >= v50 )
            return 1;
          v55 = *(_DWORD *)(v43 + 4 * v44);
          v54 = (unsigned __int8)v55;
          ++v39;
          v44 = v55 >> 8;
          if ( v39 == v47 )
            break;
          if ( v54 != v42 )
          {
LABEL_42:
            v42 = v54;
            break;
          }
          if ( (unsigned int)v44 >= 100000 * v46 )
            return 1;
          v56 = *(_DWORD *)(v43 + 4 * v44);
          v41 = (unsigned __int8)v56 + 4;
          v57 = v56 >> 8;
          if ( (unsigned int)v57 >= 100000 * v46 )
            return 1;
          v58 = *(_DWORD *)(v43 + 4 * v57);
          v42 = (unsigned __int8)v58;
          v44 = v58 >> 8;
          v39 += 2;
          goto LABEL_40;
        }
      }
      else
      {
        v42 = v52;
      }
      if ( !v48 )
      {
        v41 = 1;
        goto LABEL_65;
      }
LABEL_46:
      *v49++ = v38;
      v40 = dword_1E5DD2F6880[v38 ^ ((unsigned __int64)v40 >> 24)] ^ (v40 << 8);
      --v48;
    }
  }
  while ( v48 )
  {
    if ( v41 == 1 )
      goto LABEL_46;
    --v41;
    *v49++ = v38;
    v40 = dword_1E5DD2F6880[v38 ^ ((unsigned __int64)v40 >> 24)] ^ (v40 << 8);
    --v48;
  }
LABEL_65:
  v59 = *(_DWORD *)(*(_QWORD *)a1 + 36LL);
  *(_DWORD *)(*(_QWORD *)a1 + 36LL) = v62 + v59 - v48;
  if ( *(_DWORD *)(*(_QWORD *)a1 + 36LL) < v59 )
    ++*(_DWORD *)(*(_QWORD *)a1 + 40LL);
  a1[15] = v44;
  v60 = *(_QWORD *)a1;
  a1[796] = v40;
  *((_BYTE *)a1 + 12) = v38;
  a1[4] = v41;
  a1[273] = v39;
  a1[16] = v42;
  *((_QWORD *)a1 + 394) = v43;
  *(_QWORD *)(v60 + 24) = v49;
  *(_DWORD *)(*(_QWORD *)a1 + 32LL) = v48;
  return 0;
}

