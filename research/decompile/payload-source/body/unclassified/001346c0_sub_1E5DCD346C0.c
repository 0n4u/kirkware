// RVA 0x1346c0  size 2483 B  kind function
// class -
// symbol sub_1E5DCD346C0  category unclassified
// body is Hex-Rays output, unmodified: 001346c0.c
// RVA 0x1346C0  EA 0x1E5DCD346C0  size 2483
// name sub_1E5DCD346C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD346C0(__int64 a1, _DWORD *a2, _DWORD *a3, int *a4, int a5)
{
  int v5; // r15d
  _DWORD **v6; // rsi
  __int64 v7; // rbx
  LPVOID *v8; // rsi
  _DWORD *v9; // rcx
  _DWORD *v10; // rcx
  int v11; // r13d
  int v12; // ecx
  int v13; // eax
  __int64 v14; // r14
  __int64 v15; // rbp
  int *v16; // rbx
  int *v17; // rdi
  __int64 v18; // rax
  __int64 v19; // kr00_8
  unsigned int v20; // r9d
  int v21; // eax
  int v22; // r8d
  __int64 v23; // rcx
  unsigned int v24; // eax
  __int64 (__fastcall *v25)(); // rax
  int v26; // r8d
  int v27; // ecx
  int v28; // ecx
  __int64 v29; // rax
  int *v30; // rcx
  __int64 v31; // r12
  unsigned int v32; // eax
  int *v33; // rdx
  _BYTE *v34; // rbx
  __int64 v35; // r12
  _DWORD **v36; // rbp
  int *v37; // rdi
  int v38; // r13d
  int *v39; // r8
  int v40; // eax
  int *v41; // rdx
  __int64 v42; // r8
  int v43; // eax
  __int64 v44; // rcx
  __int64 v45; // r13
  __int64 v46; // rbp
  __int64 v47; // r14
  int *v48; // rcx
  __int64 v49; // rdi
  int v50; // eax
  __int64 v51; // rdx
  char v52; // al
  __int64 v53; // rbx
  LPVOID *v54; // rsi
  _DWORD *v55; // rcx
  _DWORD *v56; // rcx
  __int64 v57; // r9
  void (__fastcall *v58)(_BYTE *, __int64, __int64, __int64); // r10
  _BYTE *v59; // rcx
  __int64 v60; // r8
  __int64 v61; // rdx
  int v62; // eax
  __int64 v63; // r9
  int v64; // r8d
  int v65; // eax
  int v66; // edx
  __int64 i; // r8
  int v68; // edx
  __int64 v69; // rdx
  char v70; // cl
  int v71; // eax
  __int64 v72; // r9
  __int16 v73; // r8
  __int16 v74; // cx
  __int16 v75; // ax
  __int16 v76; // r8
  __int16 v77; // cx
  __int16 v78; // ax
  int v79; // eax
  __int64 v80; // r10
  int v81; // edx
  int v82; // eax
  int v83; // r8d
  int v84; // r9d
  __int64 v85; // r8
  int v86; // ecx
  int v87; // eax
  int v88; // eax
  __int64 v89; // rdx
  char v90; // cl
  __int64 v91; // rdi
  LPVOID *v92; // rbx
  _DWORD *v93; // rcx
  _DWORD *v94; // rcx
  __int64 v96; // rbx
  LPVOID *v97; // rsi
  _DWORD *v98; // rcx
  _DWORD *v99; // rcx
  int v100; // [rsp+20h] [rbp-158h]
  int v101; // [rsp+30h] [rbp-148h]
  unsigned int v102; // [rsp+34h] [rbp-144h]
  __int64 v103; // [rsp+38h] [rbp-140h]
  __int64 v104; // [rsp+40h] [rbp-138h]
  __int128 v105; // [rsp+48h] [rbp-130h]
  __int128 v106; // [rsp+58h] [rbp-120h]
  char v107; // [rsp+8Ch] [rbp-ECh] BYREF
  char v108; // [rsp+94h] [rbp-E4h] BYREF

  v5 = a5;
  v6 = (_DWORD **)a1;
  *(_DWORD *)(*(_QWORD *)a1 + 8LL) = 0;
  if ( (unsigned int)a5 > 4 )
    return 0;
  if ( !(unsigned int)sub_1E5DCD33A80(a1) )
  {
    v7 = (int)(*v6)[2];
    if ( v7 > 0 )
    {
      v8 = (LPVOID *)(v6 + 2267);
      do
      {
        if ( *v8 )
        {
          sub_1E5DD0C58E0(*v8);
          *v8 = nullptr;
          *(v8 - 1) = nullptr;
        }
        v9 = v8[1];
        if ( v9 )
        {
          sub_1E5DD0C58E0(v9);
          v8[1] = nullptr;
          v8[3] = nullptr;
        }
        v10 = v8[2];
        if ( v10 )
        {
          sub_1E5DD0C58E0(v10);
          v8[2] = nullptr;
        }
        v8 += 12;
        --v7;
      }
      while ( v7 );
    }
    return 0;
  }
  v11 = 1;
  if ( !a5 )
  {
    v5 = 1;
    if ( (int)(*v6)[2] >= 3 )
      v5 = 3;
    a5 = v5;
  }
  v12 = (*v6)[2];
  if ( v12 != 3 || *((_DWORD *)v6 + 4628) != 3 && (*((_DWORD *)v6 + 4627) || *((_DWORD *)v6 + 4626)) )
  {
    v13 = 0;
    v101 = 0;
    if ( v12 != 3 )
      goto LABEL_31;
  }
  else
  {
    v13 = 1;
    v101 = 1;
  }
  if ( v5 >= 3 || v13 )
  {
LABEL_31:
    if ( v12 > 0 )
      goto LABEL_26;
    return 0;
  }
  v12 = 1;
LABEL_26:
  v14 = (unsigned int)v12;
  v103 = (unsigned int)v12;
  v105 = 0;
  v106 = 0;
  v15 = 0;
  v16 = (int *)&v107;
  v17 = (int *)v6 + 4521;
  do
  {
    v18 = sub_1E5DD0CB000((unsigned int)(**v6 + 3));
    *(_QWORD *)(v17 + 17) = v18;
    if ( !v18 )
    {
      v53 = (int)(*v6)[2];
      if ( v53 > 0 )
      {
        v54 = (LPVOID *)(v6 + 2267);
        do
        {
          if ( *v54 )
          {
            sub_1E5DD0C58E0(*v54);
            *v54 = nullptr;
            *(v54 - 1) = nullptr;
          }
          v55 = v54[1];
          if ( v55 )
          {
            sub_1E5DD0C58E0(v55);
            v54[1] = nullptr;
            v54[3] = nullptr;
          }
          v56 = v54[2];
          if ( v56 )
          {
            sub_1E5DD0C58E0(v56);
            v54[2] = nullptr;
          }
          v54 += 12;
          --v53;
        }
        while ( v53 );
      }
      return 0;
    }
    v19 = *((int *)v6 + 4514);
    v16[3] = 0;
    v20 = v19 / *v17;
    *(v16 - 1) = v20;
    v21 = *((_DWORD *)v6 + 4515) / v17[1];
    *v16 = v21;
    v22 = v21;
    v16[2] = v21 >> 1;
    v23 = *(_QWORD *)(v17 + 11);
    v24 = v20 + **v6 - 1;
    *(_QWORD *)(v16 - 3) = v23;
    *(_QWORD *)(v16 - 5) = v23;
    v16[1] = v24 / v20;
    if ( v20 == 1 )
    {
      if ( v22 == 1 )
      {
        v25 = (__int64 (__fastcall *)())sub_1E5DCD33CB0;
        goto LABEL_41;
      }
      if ( v22 == 2 )
      {
        v25 = (__int64 (__fastcall *)())sub_1E5DCD33CC0;
        goto LABEL_41;
      }
    }
    else if ( v20 == 2 )
    {
      if ( v22 == 1 )
      {
        v25 = (__int64 (__fastcall *)())sub_1E5DCD33E90;
        goto LABEL_41;
      }
      if ( v22 == 2 )
      {
        v25 = (__int64 (__fastcall *)())v6[2320];
        goto LABEL_41;
      }
    }
    v25 = sub_1E5DCD34240;
LABEL_41:
    *(_QWORD *)(v16 - 7) = v25;
    ++v15;
    v16 += 12;
    v17 += 24;
  }
  while ( v15 < v14 );
  v26 = (*v6)[1];
  v27 = **v6;
  if ( v5 < 0
    || v27 < 0
    || v27 && v5 > 0x7FFFFFFF / v27
    || v5 * v27 < 0
    || v26 < 0
    || v26 && v5 * v27 > 0x7FFFFFFF / v26
    || (v28 = v5 * v26 * v27, v28 == 0x7FFFFFFF) )
  {
    v30 = *v6;
LABEL_133:
    v96 = v30[2];
    if ( v96 > 0 )
    {
      v97 = (LPVOID *)(v6 + 2267);
      do
      {
        if ( *v97 )
        {
          sub_1E5DD0C58E0(*v97);
          *v97 = nullptr;
          *(v97 - 1) = nullptr;
        }
        v98 = v97[1];
        if ( v98 )
        {
          sub_1E5DD0C58E0(v98);
          v97[1] = nullptr;
          v97[3] = nullptr;
        }
        v99 = v97[2];
        if ( v99 )
        {
          sub_1E5DD0C58E0(v99);
          v97[2] = nullptr;
        }
        v97 += 12;
        --v96;
      }
      while ( v96 );
    }
    return 0;
  }
  v29 = sub_1E5DD0CB000(v28 + 1);
  v30 = *v6;
  v31 = v29;
  if ( !v29 )
    goto LABEL_133;
  v32 = 0;
  v102 = 0;
  if ( !v30[1] )
    goto LABEL_118;
  v33 = *v6;
  v104 = v31;
  while ( 2 )
  {
    v34 = (_BYTE *)(v31 + v5 * *v33 * v32);
    v35 = 0;
    v36 = v6 + 2264;
    v37 = (int *)&v108;
    do
    {
      v38 = *v37;
      v39 = v37 - 7;
      v40 = *(v37 - 2) >> 1;
      if ( *v37 < v40 )
        v39 = v37 - 5;
      v41 = v37 - 5;
      v42 = *(_QWORD *)v39;
      if ( v38 < v40 )
        v41 = v37 - 7;
      *((_QWORD *)&v105 + v35) = (*(__int64 (__fastcall **)(_DWORD *, _QWORD, __int64, _QWORD, _DWORD))(v37 - 9))(
                                   v36[5],
                                   *(_QWORD *)v41,
                                   v42,
                                   (unsigned int)*(v37 - 1),
                                   *(v37 - 3));
      *v37 = v38 + 1;
      if ( v38 + 1 >= *(v37 - 2) )
      {
        v43 = ++v37[1];
        v44 = *(_QWORD *)(v37 - 5);
        *v37 = 0;
        *(_QWORD *)(v37 - 7) = v44;
        if ( v43 < *(_DWORD *)v36 )
          *(_QWORD *)(v37 - 5) = v44 + *((int *)v36 + 1);
      }
      ++v35;
      v37 += 12;
      v36 += 12;
    }
    while ( v35 < v103 );
    v6 = (_DWORD **)a1;
    v45 = *((_QWORD *)&v106 + 1);
    v46 = v106;
    v47 = *((_QWORD *)&v105 + 1);
    v48 = *(int **)a1;
    v49 = v105;
    v5 = a5;
    if ( a5 < 3 )
    {
      if ( v101 )
      {
        v71 = *v48;
        v72 = 0;
        if ( a5 == 1 )
        {
          if ( v71 )
          {
            do
            {
              ++v34;
              v73 = 150 * *(unsigned __int8 *)(v72 + v47);
              v74 = 29 * *(unsigned __int8 *)(v72 + v46);
              v75 = *(unsigned __int8 *)(v72 + v49);
              v72 = (unsigned int)(v72 + 1);
              *(v34 - 1) = (unsigned __int16)(77 * v75 + v74 + v73) >> 8;
            }
            while ( (unsigned int)v72 < **(_DWORD **)a1 );
          }
        }
        else if ( v71 )
        {
          do
          {
            v34 += 2;
            v76 = 150 * *(unsigned __int8 *)(v72 + v47);
            v77 = 29 * *(unsigned __int8 *)(v72 + v46);
            v78 = *(unsigned __int8 *)(v72 + v49);
            v72 = (unsigned int)(v72 + 1);
            *(v34 - 1) = -1;
            *(v34 - 2) = (unsigned __int16)(77 * v78 + v77 + v76) >> 8;
          }
          while ( (unsigned int)v72 < **(_DWORD **)a1 );
        }
        goto LABEL_116;
      }
      if ( v48[2] != 4 )
        goto LABEL_110;
      v79 = *(_DWORD *)(a1 + 18508);
      if ( !v79 )
      {
        v80 = 0;
        if ( *v48 )
        {
          do
          {
            v81 = *(unsigned __int8 *)(v80 + v45);
            v82 = *(unsigned __int8 *)(v80 + v46);
            v83 = *(unsigned __int8 *)(v80 + v47);
            v84 = *(unsigned __int8 *)(v80 + v49);
            v80 = (unsigned int)(v80 + 1);
            v34[1] = -1;
            *v34 = (unsigned __int16)(77
                                    * (unsigned __int8)((unsigned __int16)(v81 * v84
                                                                         + 128
                                                                         + ((unsigned int)(v81 * v84 + 128) >> 8)) >> 8)
                                    + 150
                                    * (unsigned __int8)((unsigned __int16)(v81 * v83
                                                                         + 128
                                                                         + ((unsigned int)(v81 * v83 + 128) >> 8)) >> 8)
                                    + 29
                                    * (unsigned __int8)((unsigned __int16)(v81 * v82
                                                                         + 128
                                                                         + ((unsigned int)(v81 * v82 + 128) >> 8)) >> 8)) >> 8;
            v34 += a5;
          }
          while ( (unsigned int)v80 < **(_DWORD **)a1 );
        }
        goto LABEL_116;
      }
      if ( v79 == 2 )
      {
        v85 = 0;
        if ( *v48 )
        {
          do
          {
            v86 = (unsigned __int8)~*(_BYTE *)(v85 + v49);
            v87 = *(unsigned __int8 *)(v85 + v45);
            v85 = (unsigned int)(v85 + 1);
            v34[1] = -1;
            *v34 = (unsigned __int16)(v87 * v86 + 128 + ((unsigned int)(v87 * v86 + 128) >> 8)) >> 8;
            v34 += a5;
          }
          while ( (unsigned int)v85 < **(_DWORD **)a1 );
        }
      }
      else
      {
LABEL_110:
        v88 = *v48;
        v89 = 0;
        if ( a5 == 1 )
        {
          if ( v88 )
          {
            do
            {
              v34[v89] = *(_BYTE *)(v89 + v49);
              v89 = (unsigned int)(v89 + 1);
            }
            while ( (unsigned int)v89 < **(_DWORD **)a1 );
          }
        }
        else if ( v88 )
        {
          do
          {
            v90 = *(_BYTE *)(v89 + v49);
            v89 = (unsigned int)(v89 + 1);
            *v34 = v90;
            v34[1] = -1;
            v34 += 2;
          }
          while ( (unsigned int)v89 < **(_DWORD **)a1 );
        }
      }
    }
    else
    {
      v50 = v48[2];
      if ( v50 == 3 )
      {
        if ( v101 )
        {
          v51 = 0;
          if ( *v48 )
          {
            do
            {
              *v34 = *(_BYTE *)(v51 + v49);
              v34[1] = *(_BYTE *)(v51 + v47);
              v52 = *(_BYTE *)(v51 + v46);
              v51 = (unsigned int)(v51 + 1);
              v34[2] = v52;
              v34[3] = -1;
              v34 += a5;
            }
            while ( (unsigned int)v51 < **(_DWORD **)a1 );
          }
          goto LABEL_116;
        }
        v57 = v106;
        v58 = *(void (__fastcall **)(_BYTE *, __int64, __int64, __int64))(a1 + 18552);
        v59 = v34;
        v60 = *((_QWORD *)&v105 + 1);
        v61 = v105;
LABEL_80:
        v58(v59, v61, v60, v57);
        goto LABEL_116;
      }
      if ( v50 == 4 )
      {
        v62 = *(_DWORD *)(a1 + 18508);
        if ( v62 )
        {
          v66 = *v48;
          v57 = v106;
          v58 = *(void (__fastcall **)(_BYTE *, __int64, __int64, __int64))(a1 + 18552);
          v60 = *((_QWORD *)&v105 + 1);
          v59 = v34;
          v100 = v66;
          v61 = v105;
          if ( v62 != 2 )
            goto LABEL_80;
          ((void (__fastcall *)(_BYTE *, _QWORD, _QWORD, _QWORD, int, int))v58)(
            v34,
            v105,
            *((_QWORD *)&v105 + 1),
            v106,
            v100,
            a5);
          for ( i = 0; (unsigned int)i < **(_DWORD **)a1; v34 += a5 )
          {
            v68 = *(unsigned __int8 *)(i + v45);
            i = (unsigned int)(i + 1);
            *v34 = (unsigned __int16)(v68 * (unsigned __int8)~*v34
                                    + 128
                                    + ((v68 * (unsigned int)(unsigned __int8)~*v34 + 128) >> 8)) >> 8;
            v34[1] = (unsigned __int16)(v68 * (unsigned __int8)~v34[1]
                                      + 128
                                      + ((v68 * (unsigned int)(unsigned __int8)~v34[1] + 128) >> 8)) >> 8;
            v34[2] = (unsigned __int16)(v68 * (unsigned __int8)~v34[2]
                                      + 128
                                      + ((v68 * (unsigned int)(unsigned __int8)~v34[2] + 128) >> 8)) >> 8;
          }
        }
        else
        {
          v63 = 0;
          if ( *v48 )
          {
            do
            {
              v64 = *(unsigned __int8 *)(v63 + v45);
              *v34 = (unsigned __int16)(v64 * *(unsigned __int8 *)(v63 + v49)
                                      + 128
                                      + ((v64 * (unsigned int)*(unsigned __int8 *)(v63 + v49) + 128) >> 8)) >> 8;
              v34[1] = (unsigned __int16)(v64 * *(unsigned __int8 *)(v63 + v47)
                                        + 128
                                        + ((v64 * (unsigned int)*(unsigned __int8 *)(v63 + v47) + 128) >> 8)) >> 8;
              v65 = *(unsigned __int8 *)(v63 + v46);
              v63 = (unsigned int)(v63 + 1);
              v34[3] = -1;
              v34[2] = (unsigned __int16)(v64 * v65 + 128 + ((unsigned int)(v64 * v65 + 128) >> 8)) >> 8;
              v34 += a5;
            }
            while ( (unsigned int)v63 < **(_DWORD **)a1 );
          }
        }
      }
      else
      {
        v69 = 0;
        if ( *v48 )
        {
          do
          {
            v70 = *(_BYTE *)(v69 + v49);
            v69 = (unsigned int)(v69 + 1);
            v34[2] = v70;
            v34[1] = v70;
            *v34 = v70;
            v34[3] = -1;
            v34 += a5;
          }
          while ( (unsigned int)v69 < **(_DWORD **)a1 );
        }
      }
    }
LABEL_116:
    v30 = *(int **)a1;
    v33 = *(int **)a1;
    v31 = v104;
    v32 = v102 + 1;
    v102 = v32;
    if ( v32 < *(_DWORD *)(*(_QWORD *)a1 + 4LL) )
      continue;
    break;
  }
  v11 = 1;
LABEL_118:
  v91 = v30[2];
  if ( v91 > 0 )
  {
    v92 = (LPVOID *)(v6 + 2267);
    do
    {
      if ( *v92 )
      {
        sub_1E5DD0C58E0(*v92);
        *v92 = nullptr;
        *(v92 - 1) = nullptr;
      }
      v93 = v92[1];
      if ( v93 )
      {
        sub_1E5DD0C58E0(v93);
        v92[1] = nullptr;
        v92[3] = nullptr;
      }
      v94 = v92[2];
      if ( v94 )
      {
        sub_1E5DD0C58E0(v94);
        v92[2] = nullptr;
      }
      v92 += 12;
      --v91;
    }
    while ( v91 );
  }
  *a2 = **v6;
  *a3 = (*v6)[1];
  if ( a4 )
  {
    if ( (int)(*v6)[2] >= 3 )
      v11 = 3;
    *a4 = v11;
  }
  return v31;
}

