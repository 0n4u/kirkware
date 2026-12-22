// RVA 0x307690  size 1852 B  kind function
// class -
// symbol sub_1E5DCF07690  category unclassified
// body is Hex-Rays output, unmodified: 00307690.c
// RVA 0x307690  EA 0x1E5DCF07690  size 1852
// name sub_1E5DCF07690
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF07690(__int64 a1, _DWORD *a2, _DWORD *a3)
{
  _DWORD *v3; // r14
  _DWORD *v4; // r12
  int *v5; // rdi
  int v6; // eax
  int v7; // ecx
  __int64 v8; // rbx
  _DWORD *v9; // rdi
  void *v10; // rcx
  void *v11; // rcx
  __int64 v12; // r15
  __int64 v13; // rbp
  int *v14; // rbx
  int *v15; // rsi
  __int64 v16; // rax
  __int64 v17; // kr00_8
  unsigned int v18; // r9d
  int v19; // eax
  int v20; // r8d
  __int64 v21; // rcx
  unsigned int v22; // eax
  __int64 (__fastcall *v23)(); // rax
  int v24; // ecx
  int v25; // r8d
  __int64 v26; // rax
  int *v27; // rcx
  __int64 v28; // rbp
  unsigned int v29; // eax
  __int64 v30; // r12
  __int64 v31; // rsi
  __int64 v32; // r14
  __int64 v33; // rbx
  __int64 v34; // r13
  __int64 v35; // rbp
  int *v36; // rsi
  int *v37; // rbx
  int v38; // r12d
  int *v39; // r8
  int v40; // eax
  int *v41; // rdx
  __int64 v42; // r8
  int v43; // eax
  __int64 v44; // rcx
  int *v45; // rax
  int v46; // edx
  __int64 v47; // r8
  __int64 v48; // rdx
  char v49; // al
  __int64 v50; // rbx
  _DWORD *v51; // rdi
  void *v52; // rcx
  void *v53; // rcx
  int v54; // edx
  __int64 v55; // r10
  __int64 v56; // r9
  int v57; // r8d
  int v58; // eax
  int v59; // ecx
  void (__fastcall *v60)(__int64, __int64, __int64, __int64, int, int); // rax
  __int64 v61; // r9
  __int64 v62; // r8
  int v63; // edx
  char v64; // al
  __int64 v65; // r8
  _BYTE *v66; // rdx
  char v67; // cl
  __int64 v68; // rsi
  _DWORD *v69; // rbx
  void *v70; // rcx
  void *v71; // rcx
  int *v72; // rdx
  __int64 v74; // rbx
  _DWORD *v75; // rdi
  void *v76; // rcx
  void *v77; // rcx
  __int64 v78; // [rsp+30h] [rbp-138h]
  __int64 v79; // [rsp+38h] [rbp-130h]
  __int128 v80; // [rsp+40h] [rbp-128h]
  __int128 v81; // [rsp+50h] [rbp-118h]
  char v82; // [rsp+7Ch] [rbp-ECh] BYREF
  char v83; // [rsp+84h] [rbp-E4h] BYREF
  unsigned int v87; // [rsp+188h] [rbp+20h]
  int v89; // [rsp+190h] [rbp+28h]

  v3 = a3;
  v4 = a2;
  v5 = (int *)a1;
  *(_DWORD *)(*(_QWORD *)a1 + 8LL) = 0;
  v6 = sub_1E5DCF07460(a1);
  v7 = *(_DWORD *)(*(_QWORD *)v5 + 8LL);
  if ( !v6 )
  {
    v8 = *(int *)(*(_QWORD *)v5 + 8LL);
    if ( v7 > 0 )
    {
      v9 = v5 + 4534;
      do
      {
        if ( *(_QWORD *)v9 )
        {
          sub_1E5DD0C58E0(*(LPVOID *)v9);
          *(_QWORD *)v9 = 0;
          *((_QWORD *)v9 - 1) = 0;
        }
        v10 = *((void **)v9 + 1);
        if ( v10 )
        {
          sub_1E5DD0C58E0(v10);
          *((_QWORD *)v9 + 1) = 0;
          *((_QWORD *)v9 + 3) = 0;
        }
        v11 = *((void **)v9 + 2);
        if ( v11 )
        {
          sub_1E5DD0C58E0(v11);
          *((_QWORD *)v9 + 2) = 0;
        }
        v9 += 24;
        --v8;
      }
      while ( v8 );
    }
    return 0;
  }
  if ( v7 != 3 || v5[4628] != 3 && (v5[4627] || v5[4626]) )
  {
    v78 = *(int *)(*(_QWORD *)v5 + 8LL);
    v12 = v78;
    v89 = 0;
    if ( v7 <= 0 )
      return 0;
  }
  else
  {
    v89 = 1;
    v12 = *(int *)(*(_QWORD *)v5 + 8LL);
    v78 = v12;
  }
  v80 = 0;
  v81 = 0;
  if ( v12 <= 0 )
  {
LABEL_34:
    v24 = **(_DWORD **)v5;
    v25 = *(_DWORD *)(*(_QWORD *)v5 + 4LL);
    if ( v24 < 0
      || v24 && 0x7FFFFFFF / v24 < 4
      || (v24 & 0x20000000) != 0
      || v25 < 0
      || v25 && 4 * v24 > 0x7FFFFFFF / v25 )
    {
      v27 = *(int **)v5;
    }
    else
    {
      v26 = sub_1E5DD0CB000(4 * v25 * v24 + 1);
      v27 = *(int **)v5;
      v28 = v26;
      if ( v26 )
      {
        v29 = 0;
        v87 = 0;
        if ( v27[1] )
        {
          v30 = *((_QWORD *)&v81 + 1);
          v31 = v81;
          v32 = *((_QWORD *)&v80 + 1);
          v33 = v80;
          v79 = v28;
          do
          {
            v34 = v28 + 4 * *v27 * v29;
            v35 = 0;
            if ( v12 > 0 )
            {
              v36 = v5 + 4528;
              v37 = (int *)&v83;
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
                *((_QWORD *)&v80 + v35) = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64, _QWORD, _DWORD))(v37 - 9))(
                                            *((_QWORD *)v36 + 5),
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
                  if ( v43 < *v36 )
                    *(_QWORD *)(v37 - 5) = v44 + v36[1];
                }
                ++v35;
                v37 += 12;
                v36 += 24;
              }
              while ( v35 < v78 );
              v30 = *((_QWORD *)&v81 + 1);
              v31 = v81;
              v32 = *((_QWORD *)&v80 + 1);
              v33 = v80;
              v5 = (int *)a1;
              v12 = v78;
            }
            v45 = *(int **)v5;
            v27 = *(int **)v5;
            v46 = *(_DWORD *)(*(_QWORD *)v5 + 8LL);
            if ( v46 == 3 )
            {
              if ( v89 )
              {
                v47 = 0;
                if ( *v45 )
                {
                  v48 = v34 + 2;
                  do
                  {
                    *(_BYTE *)(v48 - 2) = *(_BYTE *)(v47 + v33);
                    v48 += 4;
                    *(_BYTE *)(v48 - 5) = *(_BYTE *)(v47 + v32);
                    v49 = *(_BYTE *)(v47 + v31);
                    v47 = (unsigned int)(v47 + 1);
                    *(_BYTE *)(v48 - 4) = v49;
                    *(_BYTE *)(v48 - 3) = -1;
                    v27 = *(int **)v5;
                  }
                  while ( (unsigned int)v47 < **(_DWORD **)v5 );
                }
              }
              else
              {
                (*((void (__fastcall **)(__int64, __int64, __int64, __int64, int, int))v5 + 2319))(
                  v34,
                  v33,
                  v32,
                  v31,
                  *v45,
                  4);
                v27 = *(int **)v5;
              }
            }
            else if ( v46 == 4 )
            {
              v54 = v5[4627];
              if ( v54 )
              {
                v59 = *v45;
                v60 = *((void (__fastcall **)(__int64, __int64, __int64, __int64, int, int))v5 + 2319);
                if ( v54 == 2 )
                {
                  v60(v34, v33, v32, v31, v59, 4);
                  v27 = *(int **)v5;
                  v61 = 0;
                  if ( **(_DWORD **)v5 )
                  {
                    v62 = v34 + 2;
                    do
                    {
                      v63 = *(unsigned __int8 *)(v61 + v30);
                      v61 = (unsigned int)(v61 + 1);
                      v64 = *(_BYTE *)(v62 - 2);
                      v62 += 4;
                      *(_BYTE *)(v62 - 6) = (unsigned __int16)(v63 * (unsigned __int8)~v64
                                                             + 128
                                                             + ((v63 * (unsigned int)(unsigned __int8)~v64 + 128) >> 8)) >> 8;
                      *(_BYTE *)(v62 - 5) = (unsigned __int16)(v63 * (unsigned __int8)~*(_BYTE *)(v62 - 5)
                                                             + 128
                                                             + ((v63
                                                               * (unsigned int)(unsigned __int8)~*(_BYTE *)(v62 - 5)
                                                               + 128) >> 8)) >> 8;
                      *(_BYTE *)(v62 - 4) = (unsigned __int16)(v63 * (unsigned __int8)~*(_BYTE *)(v62 - 4)
                                                             + 128
                                                             + ((v63
                                                               * (unsigned int)(unsigned __int8)~*(_BYTE *)(v62 - 4)
                                                               + 128) >> 8)) >> 8;
                      v27 = *(int **)v5;
                    }
                    while ( (unsigned int)v61 < **(_DWORD **)v5 );
                  }
                }
                else
                {
                  v60(v34, v33, v32, v31, v59, 4);
                  v27 = *(int **)v5;
                }
              }
              else
              {
                v55 = 0;
                if ( *v45 )
                {
                  v56 = v34 + 2;
                  do
                  {
                    v57 = *(unsigned __int8 *)(v55 + v30);
                    v56 += 4;
                    *(_BYTE *)(v56 - 6) = (unsigned __int16)(v57 * *(unsigned __int8 *)(v55 + v33)
                                                           + 128
                                                           + ((v57 * (unsigned int)*(unsigned __int8 *)(v55 + v33) + 128) >> 8)) >> 8;
                    *(_BYTE *)(v56 - 5) = (unsigned __int16)(v57 * *(unsigned __int8 *)(v55 + v32)
                                                           + 128
                                                           + ((v57 * (unsigned int)*(unsigned __int8 *)(v55 + v32) + 128) >> 8)) >> 8;
                    v58 = *(unsigned __int8 *)(v55 + v31);
                    v55 = (unsigned int)(v55 + 1);
                    *(_BYTE *)(v56 - 3) = -1;
                    *(_BYTE *)(v56 - 4) = (unsigned __int16)(v57 * v58 + 128 + ((unsigned int)(v57 * v58 + 128) >> 8)) >> 8;
                    v27 = *(int **)v5;
                  }
                  while ( (unsigned int)v55 < **(_DWORD **)v5 );
                }
              }
            }
            else
            {
              v65 = 0;
              if ( *v45 )
              {
                v66 = (_BYTE *)(v34 + 1);
                do
                {
                  v67 = *(_BYTE *)(v65 + v33);
                  v65 = (unsigned int)(v65 + 1);
                  v66[1] = v67;
                  *v66 = v67;
                  *(v66 - 1) = v67;
                  v66[2] = -1;
                  v66 += 4;
                  v27 = *(int **)v5;
                }
                while ( (unsigned int)v65 < **(_DWORD **)v5 );
              }
            }
            v28 = v79;
            v29 = v87 + 1;
            v87 = v29;
          }
          while ( v29 < v27[1] );
          v3 = a3;
          v4 = a2;
        }
        v68 = v27[2];
        if ( v68 > 0 )
        {
          v69 = v5 + 4534;
          do
          {
            if ( *(_QWORD *)v69 )
            {
              sub_1E5DD0C58E0(*(LPVOID *)v69);
              *(_QWORD *)v69 = 0;
              *((_QWORD *)v69 - 1) = 0;
            }
            v70 = *((void **)v69 + 1);
            if ( v70 )
            {
              sub_1E5DD0C58E0(v70);
              *((_QWORD *)v69 + 1) = 0;
              *((_QWORD *)v69 + 3) = 0;
            }
            v71 = *((void **)v69 + 2);
            if ( v71 )
            {
              sub_1E5DD0C58E0(v71);
              *((_QWORD *)v69 + 2) = 0;
            }
            v69 += 24;
            --v68;
          }
          while ( v68 );
        }
        v72 = *(int **)v5;
        *v4 = **(_DWORD **)v5;
        *v3 = v72[1];
        return v28;
      }
    }
    v74 = v27[2];
    if ( v74 > 0 )
    {
      v75 = v5 + 4534;
      do
      {
        if ( *(_QWORD *)v75 )
        {
          sub_1E5DD0C58E0(*(LPVOID *)v75);
          *(_QWORD *)v75 = 0;
          *((_QWORD *)v75 - 1) = 0;
        }
        v76 = *((void **)v75 + 1);
        if ( v76 )
        {
          sub_1E5DD0C58E0(v76);
          *((_QWORD *)v75 + 1) = 0;
          *((_QWORD *)v75 + 3) = 0;
        }
        v77 = *((void **)v75 + 2);
        if ( v77 )
        {
          sub_1E5DD0C58E0(v77);
          *((_QWORD *)v75 + 2) = 0;
        }
        v75 += 24;
        --v74;
      }
      while ( v74 );
    }
    return 0;
  }
  v13 = 0;
  v14 = (int *)&v82;
  v15 = v5 + 4521;
  while ( 1 )
  {
    v16 = sub_1E5DD0CB000((unsigned int)(**(_DWORD **)v5 + 3));
    *(_QWORD *)(v15 + 17) = v16;
    if ( !v16 )
      break;
    v17 = v5[4514];
    v14[3] = 0;
    v18 = v17 / *v15;
    *(v14 - 1) = v18;
    v19 = v5[4515] / v15[1];
    *v14 = v19;
    v20 = v19;
    v14[2] = v19 >> 1;
    v21 = *(_QWORD *)(v15 + 11);
    v22 = v18 + **(_DWORD **)v5 - 1;
    *(_QWORD *)(v14 - 3) = v21;
    *(_QWORD *)(v14 - 5) = v21;
    v14[1] = v22 / v18;
    if ( v18 == 1 )
    {
      if ( v20 == 1 )
      {
        v23 = (__int64 (__fastcall *)())sub_1E5DCD33CB0;
      }
      else
      {
        if ( v20 != 2 )
          goto LABEL_32;
        v23 = (__int64 (__fastcall *)())sub_1E5DCD33CC0;
      }
    }
    else
    {
      if ( v18 != 2 )
        goto LABEL_32;
      if ( v20 == 1 )
      {
        v23 = (__int64 (__fastcall *)())sub_1E5DCD33E90;
      }
      else
      {
        if ( v20 != 2 )
        {
LABEL_32:
          v23 = sub_1E5DCD34240;
          goto LABEL_33;
        }
        v23 = *((__int64 (__fastcall **)())v5 + 2320);
      }
    }
LABEL_33:
    *(_QWORD *)(v14 - 7) = v23;
    ++v13;
    v14 += 12;
    v15 += 24;
    if ( v13 >= v12 )
      goto LABEL_34;
  }
  v50 = *(int *)(*(_QWORD *)v5 + 8LL);
  if ( v50 > 0 )
  {
    v51 = v5 + 4534;
    do
    {
      if ( *(_QWORD *)v51 )
      {
        sub_1E5DD0C58E0(*(LPVOID *)v51);
        *(_QWORD *)v51 = 0;
        *((_QWORD *)v51 - 1) = 0;
      }
      v52 = *((void **)v51 + 1);
      if ( v52 )
      {
        sub_1E5DD0C58E0(v52);
        *((_QWORD *)v51 + 1) = 0;
        *((_QWORD *)v51 + 3) = 0;
      }
      v53 = *((void **)v51 + 2);
      if ( v53 )
      {
        sub_1E5DD0C58E0(v53);
        *((_QWORD *)v51 + 2) = 0;
      }
      v51 += 24;
      --v50;
    }
    while ( v50 );
  }
  return 0;
}

