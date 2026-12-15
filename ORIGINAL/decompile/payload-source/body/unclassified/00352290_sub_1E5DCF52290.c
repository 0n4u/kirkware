// RVA 0x352290  size 1984 B  kind function
// class -
// symbol sub_1E5DCF52290  category unclassified
// body is Hex-Rays output, unmodified: 00352290.c
// RVA 0x352290  EA 0x1E5DCF52290  size 1984
// name sub_1E5DCF52290
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCF52290(_DWORD *a1)
{
  __int64 v2; // rax
  int v3; // edx
  int v4; // esi
  int v5; // r15d
  unsigned int v6; // ebp
  unsigned __int64 v7; // r10
  char v8; // al
  int v9; // r9d
  int v10; // r8d
  int v11; // edx
  __int64 v12; // r14
  int v13; // edi
  unsigned int v14; // r11d
  __int64 v15; // rcx
  int v16; // edi
  int v17; // r13d
  int v18; // ecx
  int v19; // r10d
  int v20; // r8d
  int v21; // edx
  unsigned __int64 v22; // rax
  __int64 v23; // rdx
  char v24; // cl
  __int64 v25; // r11
  unsigned int v26; // r9d
  __int64 v27; // rcx
  int v28; // edi
  int v29; // r14d
  int v30; // ecx
  int v31; // r10d
  int v32; // r8d
  int v33; // edx
  __int64 v34; // rsi
  unsigned int v35; // ebp
  __int64 v36; // rcx
  int v37; // edi
  int v38; // r14d
  int v39; // ecx
  unsigned __int8 v40; // r9
  __int64 v41; // r8
  unsigned __int64 v42; // rdx
  char v43; // cl
  __int64 v44; // rbp
  unsigned int v45; // esi
  __int64 v46; // rcx
  int v47; // edi
  int v48; // r14d
  int v49; // eax
  __int64 v50; // rcx
  __int64 v51; // rax
  int v52; // edx
  int v53; // r11d
  int v54; // r15d
  unsigned int v55; // r14d
  unsigned __int64 v56; // r10
  char v57; // al
  int v58; // r9d
  int v59; // r8d
  int v60; // edx
  __int64 v61; // r13
  __int64 v62; // rdi
  unsigned int v63; // r8d
  int v64; // esi
  int v65; // eax
  int v66; // r10d
  int v67; // r9d
  int v68; // edx
  unsigned int v69; // r9d
  int v70; // eax
  unsigned int v71; // r9d
  int v72; // r10d
  int v73; // r8d
  int v74; // edx
  unsigned int v75; // edi
  int v76; // ebp
  unsigned __int8 v77; // al
  __int64 v78; // r8
  unsigned __int64 v79; // rdx
  char v80; // cl
  __int64 v81; // rdi
  unsigned int v82; // esi
  int v83; // ebp
  int v84; // r8d
  unsigned int v86; // [rsp+50h] [rbp+8h]

  if ( !*((_BYTE *)a1 + 20) )
  {
    while ( 1 )
    {
      while ( 1 )
      {
        while ( 1 )
        {
          do
          {
            while ( 1 )
            {
              if ( !*(_DWORD *)(*(_QWORD *)a1 + 32LL) )
                return 0;
              if ( !a1[4] )
                break;
              **(_BYTE **)(*(_QWORD *)a1 + 24LL) = *((_BYTE *)a1 + 12);
              v51 = *(_QWORD *)a1;
              v52 = dword_1E5DD2F6880[*((unsigned __int8 *)a1 + 12) ^ ((unsigned __int64)(unsigned int)a1[796] >> 24)]
                  ^ (a1[796] << 8);
              --a1[4];
              a1[796] = v52;
              ++*(_QWORD *)(v51 + 24);
              --*(_DWORD *)(*(_QWORD *)a1 + 32LL);
              if ( !++*(_DWORD *)(*(_QWORD *)a1 + 36LL) )
                ++*(_DWORD *)(*(_QWORD *)a1 + 40LL);
            }
            v53 = a1[273];
            v54 = a1[16020] + 1;
            if ( v53 == v54 )
              return 0;
            if ( v53 > v54 )
              return 1;
            v55 = 100000 * a1[10];
            v56 = (unsigned int)a1[15];
            v57 = *((_BYTE *)a1 + 64);
            a1[4] = 1;
            *((_BYTE *)a1 + 12) = v57;
            if ( (unsigned int)v56 >= v55 )
              return 1;
            v58 = 0;
            v59 = 256;
            do
            {
              v60 = (v59 + v58) >> 1;
              if ( (int)v56 < a1[v60 + 274] )
              {
                v59 = (v59 + v58) >> 1;
                v60 = v58;
              }
              v58 = v60;
            }
            while ( v59 - v60 != 1 );
            v61 = *((_QWORD *)a1 + 396);
            v62 = *((_QWORD *)a1 + 395);
            v63 = *(unsigned __int16 *)(v62 + 2 * v56)
                | (((*(unsigned __int8 *)((v56 >> 1) + v61) >> (4 * (v56 & 1))) & 0xF) << 16);
            a1[15] = v63;
            a1[273] = v53 + 1;
          }
          while ( v53 + 1 == v54 );
          v64 = a1[16];
          v65 = (unsigned __int8)v60;
          if ( (unsigned __int8)v60 == v64 )
            break;
LABEL_50:
          a1[16] = v65;
        }
        a1[4] = 2;
        if ( v63 >= v55 )
          return 1;
        v66 = 0;
        v67 = 256;
        do
        {
          v68 = (v67 + v66) >> 1;
          if ( (signed int)v63 < a1[v68 + 274] )
          {
            v67 = (v67 + v66) >> 1;
            v68 = v66;
          }
          v66 = v68;
        }
        while ( v67 - v68 != 1 );
        v69 = *(unsigned __int8 *)(((unsigned __int64)v63 >> 1) + v61);
        v70 = *(unsigned __int16 *)(v62 + 2LL * v63);
        a1[273] = v53 + 2;
        v71 = v70 | (((v69 >> (4 * (v63 & 1))) & 0xF) << 16);
        a1[15] = v71;
        if ( v53 + 2 != v54 )
        {
          v65 = (unsigned __int8)v68;
          if ( (unsigned __int8)v68 != v64 )
            goto LABEL_50;
          a1[4] = 3;
          if ( v71 >= v55 )
            return 1;
          v72 = 0;
          v73 = 256;
          do
          {
            v74 = (v73 + v72) >> 1;
            if ( (signed int)v71 < a1[v74 + 274] )
            {
              v73 = (v73 + v72) >> 1;
              v74 = v72;
            }
            v72 = v74;
          }
          while ( v73 - v74 != 1 );
          v75 = *(unsigned __int16 *)(*((_QWORD *)a1 + 395) + 2LL * v71)
              | (((*(unsigned __int8 *)(((unsigned __int64)v71 >> 1) + v61) >> (4 * (v71 & 1))) & 0xF) << 16);
          v76 = v53 + 3;
          a1[15] = v75;
          a1[273] = v53 + 3;
          if ( v53 + 3 != v54 )
            break;
        }
      }
      v65 = (unsigned __int8)v74;
      if ( (unsigned __int8)v74 != v64 )
        goto LABEL_50;
      if ( v75 >= v55 )
        return 1;
      v77 = sub_1E5DCF517F0(v75, (__int64)(a1 + 274));
      v78 = v75;
      v79 = (unsigned __int64)v75 >> 1;
      v80 = 4 * (v75 & 1);
      v81 = *((_QWORD *)a1 + 395);
      v82 = *(unsigned __int16 *)(v81 + 2 * v78) | (((*(unsigned __int8 *)(v79 + v61) >> v80) & 0xF) << 16);
      a1[15] = v82;
      v83 = v76 + 1;
      a1[4] = v77 + 4;
      a1[273] = v83;
      if ( v82 >= v55 )
        return 1;
      a1[16] = sub_1E5DCF517F0(v82, (__int64)(a1 + 274));
      v84 = *(unsigned __int16 *)(v81 + 2LL * v82)
          | (((*(unsigned __int8 *)(((unsigned __int64)v82 >> 1) + v61) >> (4 * (v82 & 1))) & 0xF) << 16);
      a1[273] = v83 + 1;
      a1[15] = v84;
    }
  }
  while ( *(_DWORD *)(*(_QWORD *)a1 + 32LL) )
  {
    if ( a1[4] )
    {
      **(_BYTE **)(*(_QWORD *)a1 + 24LL) = *((_BYTE *)a1 + 12);
      v2 = *(_QWORD *)a1;
      v3 = dword_1E5DD2F6880[*((unsigned __int8 *)a1 + 12) ^ ((unsigned __int64)(unsigned int)a1[796] >> 24)]
         ^ (a1[796] << 8);
      --a1[4];
      a1[796] = v3;
      ++*(_QWORD *)(v2 + 24);
      --*(_DWORD *)(*(_QWORD *)a1 + 32LL);
      if ( !++*(_DWORD *)(*(_QWORD *)a1 + 36LL) )
        ++*(_DWORD *)(*(_QWORD *)a1 + 40LL);
    }
    else
    {
      v4 = a1[273];
      v5 = a1[16020] + 1;
      if ( v4 == v5 )
        return 0;
      if ( v4 > v5 )
        return 1;
      v6 = 100000 * a1[10];
      v7 = (unsigned int)a1[15];
      v8 = *((_BYTE *)a1 + 64);
      a1[4] = 1;
      *((_BYTE *)a1 + 12) = v8;
      v86 = v6;
      if ( (unsigned int)v7 >= v6 )
        return 1;
      v9 = 0;
      v10 = 256;
      do
      {
        v11 = (v10 + v9) >> 1;
        if ( (int)v7 < a1[v11 + 274] )
        {
          v10 = (v10 + v9) >> 1;
          v11 = v9;
        }
        v9 = v11;
      }
      while ( v10 - v11 != 1 );
      v12 = *((_QWORD *)a1 + 396);
      v13 = a1[6];
      v14 = *(unsigned __int16 *)(*((_QWORD *)a1 + 395) + 2 * v7)
          | (((*(unsigned __int8 *)((v7 >> 1) + v12) >> (4 * (v7 & 1))) & 0xF) << 16);
      a1[15] = v14;
      if ( !v13 )
      {
        v15 = (int)a1[7];
        v13 = dword_1E5DD2F6080[v15];
        a1[7] = v15 + 1;
        if ( (_DWORD)v15 == 511 )
          a1[7] = 0;
      }
      v16 = v13 - 1;
      a1[6] = v16;
      a1[273] = v4 + 1;
      if ( v4 + 1 != v5 )
      {
        v17 = a1[16];
        v18 = (unsigned __int8)v11 ^ (v16 == 1);
        if ( v18 == v17 )
        {
          a1[4] = 2;
          if ( v14 >= v6 )
            return 1;
          v19 = 0;
          v20 = 256;
          do
          {
            v21 = (v20 + v19) >> 1;
            if ( (signed int)v14 < a1[v21 + 274] )
            {
              v20 = (v20 + v19) >> 1;
              v21 = v19;
            }
            v19 = v21;
          }
          while ( v20 - v21 != 1 );
          v22 = v14;
          v23 = v14;
          v24 = 4 * (v14 & 1);
          v25 = *((_QWORD *)a1 + 395);
          v26 = *(unsigned __int16 *)(v25 + 2 * v23) | (((*(unsigned __int8 *)((v22 >> 1) + v12) >> v24) & 0xF) << 16);
          a1[15] = v26;
          if ( !v16 )
          {
            v27 = (int)a1[7];
            v16 = dword_1E5DD2F6080[v27];
            a1[7] = v27 + 1;
            if ( (_DWORD)v27 == 511 )
              a1[7] = 0;
          }
          v28 = v16 - 1;
          v29 = v4 + 2;
          a1[6] = v28;
          a1[273] = v4 + 2;
          if ( v4 + 2 != v5 )
          {
            v30 = (unsigned __int8)v19 ^ (v28 == 1);
            if ( v30 == v17 )
            {
              a1[4] = 3;
              if ( v26 >= v6 )
                return 1;
              v31 = 0;
              v32 = 256;
              do
              {
                v33 = (v32 + v31) >> 1;
                if ( (signed int)v26 < a1[v33 + 274] )
                {
                  v32 = (v32 + v31) >> 1;
                  v33 = v31;
                }
                v31 = v33;
              }
              while ( v32 - v33 != 1 );
              v34 = *((_QWORD *)a1 + 396);
              v35 = *(unsigned __int16 *)(v25 + 2LL * v26)
                  | (((*(unsigned __int8 *)(((unsigned __int64)v26 >> 1) + v34) >> (4 * (v26 & 1))) & 0xF) << 16);
              a1[15] = v35;
              if ( !v28 )
              {
                v36 = (int)a1[7];
                v28 = dword_1E5DD2F6080[v36];
                a1[7] = v36 + 1;
                if ( (_DWORD)v36 == 511 )
                  a1[7] = 0;
              }
              v37 = v28 - 1;
              v38 = v29 + 1;
              a1[6] = v37;
              a1[273] = v38;
              if ( v38 != v5 )
              {
                v39 = (unsigned __int8)v33 ^ (v37 == 1);
                if ( v39 == v17 )
                {
                  if ( v35 >= v86 )
                    return 1;
                  v40 = sub_1E5DCF517F0(v35, (__int64)(a1 + 274));
                  v41 = v35;
                  v42 = (unsigned __int64)v35 >> 1;
                  v43 = 4 * (v35 & 1);
                  v44 = *((_QWORD *)a1 + 395);
                  v45 = *(unsigned __int16 *)(v44 + 2 * v41) | (((*(unsigned __int8 *)(v42 + v34) >> v43) & 0xF) << 16);
                  a1[15] = v45;
                  if ( !v37 )
                  {
                    v46 = (int)a1[7];
                    v37 = dword_1E5DD2F6080[v46];
                    a1[7] = v46 + 1;
                    if ( (_DWORD)v46 == 511 )
                      a1[7] = 0;
                  }
                  v47 = v37 - 1;
                  v48 = v38 + 1;
                  a1[6] = v47;
                  a1[273] = v48;
                  a1[4] = (v40 ^ (v47 == 1)) + 4;
                  if ( v45 >= v86 )
                    return 1;
                  v49 = sub_1E5DCF517F0(v45, (__int64)(a1 + 274));
                  a1[16] = v49;
                  a1[15] = *(unsigned __int16 *)(v44 + 2LL * v45)
                         | (((*(unsigned __int8 *)(((unsigned __int64)v45 >> 1) + *((_QWORD *)a1 + 396)) >> (4 * (v45 & 1)))
                           & 0xF) << 16);
                  if ( !v47 )
                  {
                    v50 = (int)a1[7];
                    v47 = dword_1E5DD2F6080[v50];
                    a1[7] = v50 + 1;
                    if ( (_DWORD)v50 == 511 )
                      a1[7] = 0;
                  }
                  a1[6] = v47 - 1;
                  a1[273] = v48 + 1;
                  a1[16] = v49 ^ (v47 == 2);
                }
                else
                {
                  a1[16] = v39;
                }
              }
            }
            else
            {
              a1[16] = v30;
            }
          }
        }
        else
        {
          a1[16] = v18;
        }
      }
    }
  }
  return 0;
}

