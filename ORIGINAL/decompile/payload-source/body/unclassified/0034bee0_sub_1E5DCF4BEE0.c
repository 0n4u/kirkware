// RVA 0x34bee0  size 2943 B  kind function
// class -
// symbol sub_1E5DCF4BEE0  category unclassified
// body is Hex-Rays output, unmodified: 0034bee0.c
// RVA 0x34BEE0  EA 0x1E5DCF4BEE0  size 2943
// name sub_1E5DCF4BEE0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF4BEE0(__int64 a1, unsigned int a2)
{
  __int64 v4; // rbx
  int v5; // ecx
  unsigned __int64 v6; // rax
  __int64 v7; // rdx
  int v8; // edx
  unsigned int v9; // esi
  int v11; // eax
  int v12; // ecx
  int v13; // edx
  int v14; // eax
  int v15; // eax
  int v16; // eax
  int v17; // edx
  unsigned int v18; // ecx
  unsigned int v19; // eax
  __int16 v20; // r8
  _DWORD *v21; // r14
  unsigned int v22; // eax
  unsigned int v23; // eax
  __int64 v24; // r8
  unsigned int v25; // eax
  unsigned int v26; // eax
  unsigned int v27; // eax
  unsigned int v28; // eax
  unsigned int v29; // eax
  int v30; // eax
  __int64 v31; // rcx
  char v32; // dl
  unsigned int v33; // eax
  __int64 v34; // rdx
  unsigned int v35; // eax
  __int64 v36; // rcx
  __int64 v37; // rdx
  unsigned int v38; // eax
  __int64 v39; // rcx
  __int64 v40; // rdx
  unsigned int v41; // eax
  __int64 v42; // rcx
  __int64 v43; // rdx
  unsigned int v44; // eax
  __int64 v45; // rcx
  int v46; // eax
  __int64 v47; // rcx
  char v48; // dl
  __int64 v49; // rdx
  unsigned int v50; // eax
  __int64 v51; // rcx
  __int64 v52; // rax
  unsigned int v53; // ecx
  __int64 v54; // rdx
  unsigned int v55; // eax
  __int64 v56; // rcx
  int v57; // eax
  int v58; // eax
  __int64 v59; // rax
  unsigned int v60; // ebp
  unsigned int v61; // r14d
  unsigned int v62; // r10d
  unsigned int v63; // ecx
  unsigned int v64; // r9d
  unsigned int v65; // r15d
  __int64 v66; // rax
  unsigned int v67; // ecx
  int v68; // eax
  __int64 v69; // rax
  unsigned int v70; // ecx
  unsigned int v71; // r9d
  unsigned int v72; // r8d
  int v73; // eax
  __int64 v74; // rcx
  char v75; // dl
  unsigned int v76; // r9d
  unsigned int v77; // r8d
  int v78; // eax
  __int64 v79; // rcx
  char v80; // dl
  unsigned int v81; // ecx
  __int64 v82; // rcx
  unsigned int v83; // eax
  __int64 v84; // rcx
  int v85; // eax
  int v86; // eax
  int *v87; // r10
  int v88; // ecx
  _WORD *v89; // r8
  __int16 v90; // ax
  __int64 v91; // rcx
  __int64 v92; // rcx
  __int64 v93; // rdx
  int v94; // eax
  __int16 v95; // r9
  int v96; // edx
  __int64 v97; // rcx
  __int64 v98; // rax
  __int64 v99; // rcx
  int v100; // edx
  int v101; // ecx
  __int64 v102; // rcx
  unsigned int v103; // eax
  __int64 v104; // rcx
  unsigned int v105; // eax
  __int64 v106; // rcx
  unsigned int v107; // eax
  __int64 v108; // rcx
  unsigned int v109; // eax
  __int64 v110; // rcx
  unsigned int v111; // eax
  __int64 v112; // rcx
  unsigned int v113; // eax
  __int64 v114; // rcx
  unsigned int v115; // eax
  __int16 v116; // r8
  unsigned int v117; // eax
  unsigned int v118; // eax
  unsigned int v119; // eax
  int v120; // eax

  if ( !a1 )
    return 4294967294LL;
  if ( !*(_QWORD *)(a1 + 48) )
    return 4294967294LL;
  if ( !*(_QWORD *)(a1 + 56) )
    return 4294967294LL;
  v4 = *(_QWORD *)(a1 + 40);
  if ( !v4 || *(_QWORD *)v4 != a1 )
    return 4294967294LL;
  v5 = *(_DWORD *)(v4 + 8);
  if ( v5 != 42 )
  {
    v6 = (unsigned int)(v5 - 57);
    if ( (unsigned int)v6 > 0x38 || (v7 = 0x100400400011001LL, !_bittest64(&v7, v6)) )
    {
      if ( v5 != 666 )
        return 4294967294LL;
    }
  }
  if ( a2 > 5 )
    return 4294967294LL;
  if ( !*(_QWORD *)(a1 + 16) || *(_DWORD *)(a1 + 8) && !*(_QWORD *)a1 || v5 == 666 && a2 != 4 )
  {
    *(_QWORD *)(a1 + 32) = "stream error";
    return 4294967294LL;
  }
  if ( !*(_DWORD *)(a1 + 24) )
  {
LABEL_30:
    *(_QWORD *)(a1 + 32) = "buffer error";
    return 4294967291LL;
  }
  v8 = *(_DWORD *)(v4 + 64);
  v9 = 0;
  *(_DWORD *)(v4 + 64) = a2;
  if ( *(_DWORD *)(v4 + 40) )
  {
    sub_1E5DCF4BE60(a1);
    if ( !*(_DWORD *)(a1 + 24) )
      goto LABEL_19;
  }
  else if ( !*(_DWORD *)(a1 + 8) )
  {
    v11 = 0;
    v12 = 0;
    if ( v8 > 4 )
      v11 = 9;
    v13 = 2 * v8 - v11;
    if ( (int)a2 > 4 )
      v12 = 9;
    if ( (int)(2 * a2 - v12) <= v13 && a2 != 4 )
      goto LABEL_30;
  }
  v14 = *(_DWORD *)(v4 + 8);
  if ( v14 == 666 )
  {
    if ( *(_DWORD *)(a1 + 8) )
      goto LABEL_30;
  }
  else if ( v14 == 42 )
  {
    if ( *(int *)(v4 + 176) >= 2 || (v15 = *(_DWORD *)(v4 + 172), v15 < 2) )
    {
      v16 = 0;
      v17 = 32;
    }
    else if ( v15 >= 6 )
    {
      if ( v15 == 6 )
      {
        v16 = 128;
        v17 = 160;
      }
      else
      {
        v16 = 192;
        v17 = 224;
      }
    }
    else
    {
      v16 = 64;
      v17 = 96;
    }
    v18 = v16 | ((*(_DWORD *)(v4 + 72) << 12) - 30720);
    if ( *(_DWORD *)(v4 + 148) )
      v18 = ((*(_DWORD *)(v4 + 72) << 12) - 30720) | v17;
    *(_BYTE *)((unsigned int)(*(_DWORD *)(v4 + 40))++ + *(_QWORD *)(v4 + 16)) = (unsigned __int16)(31 * (v18 / 0x1F + 1)) >> 8;
    *(_BYTE *)(*(unsigned int *)(v4 + 40) + *(_QWORD *)(v4 + 16)) = 31 * (v18 / 0x1F + 1);
    v19 = *(_DWORD *)(v4 + 40) + 1;
    *(_DWORD *)(v4 + 40) = v19;
    if ( *(_DWORD *)(v4 + 148) )
    {
      v20 = *(_WORD *)(a1 + 78);
      *(_BYTE *)(v19 + *(_QWORD *)(v4 + 16)) = HIBYTE(v20);
      *(_BYTE *)((unsigned int)++*(_DWORD *)(v4 + 40) + *(_QWORD *)(v4 + 16)) = v20;
      ++*(_DWORD *)(v4 + 40);
      LOBYTE(v20) = *(_DWORD *)(a1 + 76);
      *(_BYTE *)((unsigned int)(*(_DWORD *)(v4 + 40))++ + *(_QWORD *)(v4 + 16)) = BYTE1(*(_DWORD *)(a1 + 76));
      *(_BYTE *)((unsigned int)(*(_DWORD *)(v4 + 40))++ + *(_QWORD *)(v4 + 16)) = v20;
    }
    *(_DWORD *)(a1 + 76) = 1;
    *(_DWORD *)(v4 + 8) = 113;
    sub_1E5DCF4BE60(a1);
    if ( *(_DWORD *)(v4 + 40) )
      goto LABEL_19;
  }
  if ( *(_DWORD *)(v4 + 8) == 57 )
  {
    *(_DWORD *)(a1 + 76) = 0;
    v21 = (_DWORD *)(a1 + 76);
    *(_BYTE *)(*(unsigned int *)(v4 + 40) + *(_QWORD *)(v4 + 16)) = 31;
    v22 = *(_DWORD *)(v4 + 40) + 1;
    *(_DWORD *)(v4 + 40) = v22;
    *(_BYTE *)(v22 + *(_QWORD *)(v4 + 16)) = -117;
    v23 = *(_DWORD *)(v4 + 40) + 1;
    *(_DWORD *)(v4 + 40) = v23;
    *(_BYTE *)(v23 + *(_QWORD *)(v4 + 16)) = 8;
    v24 = *(_QWORD *)(v4 + 48);
    v25 = *(_DWORD *)(v4 + 40) + 1;
    *(_DWORD *)(v4 + 40) = v25;
    if ( v24 )
    {
      *(_BYTE *)(v25 + *(_QWORD *)(v4 + 16)) = (*(_DWORD *)v24 != 0)
                                             + (*(_QWORD *)(v24 + 16) != 0 ? 4 : 0)
                                             + (*(_QWORD *)(v24 + 32) != 0 ? 8 : 0)
                                             + (*(_DWORD *)(v24 + 60) != 0 ? 2 : 0)
                                             + (*(_QWORD *)(v24 + 48) != 0 ? 0x10 : 0);
      v34 = *(_QWORD *)(v4 + 48);
      v35 = *(_DWORD *)(v4 + 40) + 1;
      v36 = *(_QWORD *)(v4 + 16);
      *(_DWORD *)(v4 + 40) = v35;
      *(_BYTE *)(v35 + v36) = *(_BYTE *)(v34 + 4);
      v37 = *(_QWORD *)(v4 + 48);
      v38 = *(_DWORD *)(v4 + 40) + 1;
      v39 = *(_QWORD *)(v4 + 16);
      *(_DWORD *)(v4 + 40) = v38;
      *(_BYTE *)(v38 + v39) = *(_BYTE *)(v37 + 5);
      v40 = *(_QWORD *)(v4 + 48);
      v41 = *(_DWORD *)(v4 + 40) + 1;
      v42 = *(_QWORD *)(v4 + 16);
      *(_DWORD *)(v4 + 40) = v41;
      *(_BYTE *)(v41 + v42) = *(_BYTE *)(v40 + 6);
      v43 = *(_QWORD *)(v4 + 48);
      v44 = *(_DWORD *)(v4 + 40) + 1;
      v45 = *(_QWORD *)(v4 + 16);
      *(_DWORD *)(v4 + 40) = v44;
      *(_BYTE *)(v44 + v45) = *(_BYTE *)(v43 + 7);
      v46 = *(_DWORD *)(v4 + 172);
      v47 = (unsigned int)(*(_DWORD *)(v4 + 40) + 1);
      *(_DWORD *)(v4 + 40) = v47;
      if ( v46 == 9 )
      {
        v48 = 2;
      }
      else if ( *(int *)(v4 + 176) >= 2 || (v21 = (_DWORD *)(a1 + 76), v46 < 2) )
      {
        v48 = 4;
      }
      else
      {
        v48 = 0;
      }
      *(_BYTE *)(v47 + *(_QWORD *)(v4 + 16)) = v48;
      v49 = *(_QWORD *)(v4 + 48);
      v50 = *(_DWORD *)(v4 + 40) + 1;
      v51 = *(_QWORD *)(v4 + 16);
      *(_DWORD *)(v4 + 40) = v50;
      *(_BYTE *)(v50 + v51) = *(_BYTE *)(v49 + 12);
      v52 = *(_QWORD *)(v4 + 48);
      v53 = *(_DWORD *)(v4 + 40) + 1;
      *(_DWORD *)(v4 + 40) = v53;
      if ( *(_QWORD *)(v52 + 16) )
      {
        *(_BYTE *)(v53 + *(_QWORD *)(v4 + 16)) = *(_BYTE *)(v52 + 24);
        v54 = *(_QWORD *)(v4 + 48);
        v55 = *(_DWORD *)(v4 + 40) + 1;
        v56 = *(_QWORD *)(v4 + 16);
        *(_DWORD *)(v4 + 40) = v55;
        *(_BYTE *)(v55 + v56) = *(_BYTE *)(v54 + 25);
        ++*(_DWORD *)(v4 + 40);
      }
      if ( *(_DWORD *)(*(_QWORD *)(v4 + 48) + 60LL) )
      {
        if ( *(_QWORD *)(v4 + 16) )
          v57 = sub_1E5DCF4E700((unsigned int)*v21);
        else
          v57 = 0;
        *v21 = v57;
      }
      *(_DWORD *)(v4 + 56) = 0;
      *(_DWORD *)(v4 + 8) = 69;
    }
    else
    {
      *(_BYTE *)(v25 + *(_QWORD *)(v4 + 16)) = 0;
      v26 = *(_DWORD *)(v4 + 40) + 1;
      *(_DWORD *)(v4 + 40) = v26;
      *(_BYTE *)(v26 + *(_QWORD *)(v4 + 16)) = 0;
      v27 = *(_DWORD *)(v4 + 40) + 1;
      *(_DWORD *)(v4 + 40) = v27;
      *(_BYTE *)(v27 + *(_QWORD *)(v4 + 16)) = 0;
      v28 = *(_DWORD *)(v4 + 40) + 1;
      *(_DWORD *)(v4 + 40) = v28;
      *(_BYTE *)(v28 + *(_QWORD *)(v4 + 16)) = 0;
      v29 = *(_DWORD *)(v4 + 40) + 1;
      *(_DWORD *)(v4 + 40) = v29;
      *(_BYTE *)(v29 + *(_QWORD *)(v4 + 16)) = 0;
      v30 = *(_DWORD *)(v4 + 172);
      v31 = (unsigned int)(*(_DWORD *)(v4 + 40) + 1);
      *(_DWORD *)(v4 + 40) = v31;
      if ( v30 == 9 )
      {
        v32 = 2;
      }
      else if ( *(int *)(v4 + 176) >= 2 || v30 < 2 )
      {
        v32 = 4;
      }
      else
      {
        v32 = 0;
      }
      *(_BYTE *)(v31 + *(_QWORD *)(v4 + 16)) = v32;
      v33 = *(_DWORD *)(v4 + 40) + 1;
      *(_DWORD *)(v4 + 40) = v33;
      *(_BYTE *)(v33 + *(_QWORD *)(v4 + 16)) = 10;
      ++*(_DWORD *)(v4 + 40);
      *(_DWORD *)(v4 + 8) = 113;
      sub_1E5DCF4BE60(a1);
      if ( *(_DWORD *)(v4 + 40) )
        goto LABEL_19;
    }
  }
  v58 = *(_DWORD *)(v4 + 8);
  if ( v58 == 69 )
  {
    v59 = *(_QWORD *)(v4 + 48);
    if ( *(_QWORD *)(v59 + 16) )
    {
      v60 = *(unsigned __int16 *)(v59 + 24) - *(_DWORD *)(v4 + 56);
      v61 = *(_DWORD *)(v4 + 40);
      v62 = v61;
      v63 = *(_DWORD *)(v4 + 24);
      if ( v61 + v60 > v63 )
      {
        v64 = *(_DWORD *)(v4 + 40);
        do
        {
          v65 = v63 - v64;
          memmove(
            (void *)(*(_QWORD *)(v4 + 16) + v64),
            (const void *)(*(_QWORD *)(*(_QWORD *)(v4 + 48) + 16LL) + *(unsigned int *)(v4 + 56)),
            v63 - v64);
          v66 = *(_QWORD *)(v4 + 48);
          v67 = *(_DWORD *)(v4 + 24);
          *(_DWORD *)(v4 + 40) = v67;
          if ( *(_DWORD *)(v66 + 60) && v67 > v61 )
          {
            if ( *(_QWORD *)(v4 + 16) + v61 )
              v68 = sub_1E5DCF4E700(*(unsigned int *)(a1 + 76));
            else
              v68 = 0;
            *(_DWORD *)(a1 + 76) = v68;
          }
          *(_DWORD *)(v4 + 56) += v65;
          sub_1E5DCF4BE60(a1);
          v62 = *(_DWORD *)(v4 + 40);
          if ( v62 )
            goto LABEL_19;
          v63 = *(_DWORD *)(v4 + 24);
          v60 -= v65;
          v61 = 0;
          v64 = 0;
        }
        while ( v60 > v63 );
      }
      memmove(
        (void *)(*(_QWORD *)(v4 + 16) + v62),
        (const void *)(*(_QWORD *)(*(_QWORD *)(v4 + 48) + 16LL) + *(unsigned int *)(v4 + 56)),
        v60);
      v69 = *(_QWORD *)(v4 + 48);
      v70 = v60 + *(_DWORD *)(v4 + 40);
      *(_DWORD *)(v4 + 40) = v70;
      if ( *(_DWORD *)(v69 + 60) && v70 > v61 )
      {
        if ( !(*(_QWORD *)(v4 + 16) + v61) )
        {
          *(_DWORD *)(a1 + 76) = 0;
          *(_DWORD *)(v4 + 56) = 0;
          *(_DWORD *)(v4 + 8) = 73;
          goto LABEL_89;
        }
        *(_DWORD *)(a1 + 76) = sub_1E5DCF4E700(*(unsigned int *)(a1 + 76));
      }
      *(_DWORD *)(v4 + 56) = 0;
    }
    *(_DWORD *)(v4 + 8) = 73;
LABEL_89:
    if ( *(_QWORD *)(*(_QWORD *)(v4 + 48) + 32LL) )
    {
      v71 = *(_DWORD *)(v4 + 40);
      v72 = v71;
      do
      {
        if ( v72 == *(_DWORD *)(v4 + 24) )
        {
          if ( *(_DWORD *)(*(_QWORD *)(v4 + 48) + 60LL) && v72 > v71 )
          {
            if ( v71 + *(_QWORD *)(v4 + 16) )
              v73 = sub_1E5DCF4E700(*(unsigned int *)(a1 + 76));
            else
              v73 = 0;
            *(_DWORD *)(a1 + 76) = v73;
          }
          sub_1E5DCF4BE60(a1);
          if ( *(_DWORD *)(v4 + 40) )
            goto LABEL_19;
          v71 = 0;
          v72 = 0;
        }
        v74 = *(unsigned int *)(v4 + 56);
        v75 = *(_BYTE *)(v74 + *(_QWORD *)(*(_QWORD *)(v4 + 48) + 32LL));
        *(_DWORD *)(v4 + 56) = v74 + 1;
        *(_BYTE *)(v72 + *(_QWORD *)(v4 + 16)) = v75;
        v72 = *(_DWORD *)(v4 + 40) + 1;
        *(_DWORD *)(v4 + 40) = v72;
      }
      while ( v75 );
      if ( *(_DWORD *)(*(_QWORD *)(v4 + 48) + 60LL) && v72 > v71 )
      {
        if ( !(*(_QWORD *)(v4 + 16) + v71) )
        {
          *(_DWORD *)(a1 + 76) = 0;
          *(_DWORD *)(v4 + 56) = 0;
          *(_DWORD *)(v4 + 8) = 91;
          goto LABEL_109;
        }
        *(_DWORD *)(a1 + 76) = sub_1E5DCF4E700(*(unsigned int *)(a1 + 76));
      }
      *(_DWORD *)(v4 + 56) = 0;
    }
    *(_DWORD *)(v4 + 8) = 91;
    goto LABEL_109;
  }
  if ( v58 == 73 )
    goto LABEL_89;
  if ( v58 != 91 )
  {
    if ( v58 != 103 )
      goto LABEL_133;
    goto LABEL_128;
  }
LABEL_109:
  if ( *(_QWORD *)(*(_QWORD *)(v4 + 48) + 48LL) )
  {
    v76 = *(_DWORD *)(v4 + 40);
    v77 = v76;
    do
    {
      if ( v77 == *(_DWORD *)(v4 + 24) )
      {
        if ( *(_DWORD *)(*(_QWORD *)(v4 + 48) + 60LL) && v77 > v76 )
        {
          if ( v76 + *(_QWORD *)(v4 + 16) )
            v78 = sub_1E5DCF4E700(*(unsigned int *)(a1 + 76));
          else
            v78 = 0;
          *(_DWORD *)(a1 + 76) = v78;
        }
        sub_1E5DCF4BE60(a1);
        if ( *(_DWORD *)(v4 + 40) )
          goto LABEL_19;
        v76 = 0;
        v77 = 0;
      }
      v79 = *(unsigned int *)(v4 + 56);
      v80 = *(_BYTE *)(v79 + *(_QWORD *)(*(_QWORD *)(v4 + 48) + 48LL));
      *(_DWORD *)(v4 + 56) = v79 + 1;
      *(_BYTE *)(v77 + *(_QWORD *)(v4 + 16)) = v80;
      v77 = *(_DWORD *)(v4 + 40) + 1;
      *(_DWORD *)(v4 + 40) = v77;
    }
    while ( v80 );
    if ( *(_DWORD *)(*(_QWORD *)(v4 + 48) + 60LL) && v77 > v76 )
    {
      if ( !(*(_QWORD *)(v4 + 16) + v76) )
      {
        *(_DWORD *)(a1 + 76) = 0;
        *(_DWORD *)(v4 + 8) = 103;
        goto LABEL_128;
      }
      *(_DWORD *)(a1 + 76) = sub_1E5DCF4E700(*(unsigned int *)(a1 + 76));
    }
  }
  *(_DWORD *)(v4 + 8) = 103;
LABEL_128:
  if ( *(_DWORD *)(*(_QWORD *)(v4 + 48) + 60LL) )
  {
    v81 = *(_DWORD *)(v4 + 40);
    if ( v81 + 2 > *(_DWORD *)(v4 + 24) )
    {
      sub_1E5DCF4BE60(a1);
      v81 = *(_DWORD *)(v4 + 40);
      if ( v81 )
        goto LABEL_19;
    }
    *(_BYTE *)(v81 + *(_QWORD *)(v4 + 16)) = *(_BYTE *)(a1 + 76);
    v82 = *(_QWORD *)(v4 + 16);
    v83 = *(_DWORD *)(v4 + 40) + 1;
    *(_DWORD *)(v4 + 40) = v83;
    *(_BYTE *)(v83 + v82) = *(_BYTE *)(a1 + 77);
    ++*(_DWORD *)(v4 + 40);
    *(_DWORD *)(a1 + 76) = 0;
  }
  *(_DWORD *)(v4 + 8) = 113;
  sub_1E5DCF4BE60(a1);
  if ( *(_DWORD *)(v4 + 40) )
  {
LABEL_19:
    *(_DWORD *)(v4 + 64) = -1;
    return 0;
  }
LABEL_133:
  if ( *(_DWORD *)(a1 + 8) || *(_DWORD *)(v4 + 156) )
    goto LABEL_176;
  if ( !a2 )
    return 0;
  if ( *(_DWORD *)(v4 + 8) != 666 )
  {
LABEL_176:
    v84 = *(int *)(v4 + 172);
    if ( (_DWORD)v84 )
    {
      v86 = *(_DWORD *)(v4 + 176);
      if ( v86 == 2 )
      {
        v85 = sub_1E5DCF4E120(v4, a2);
      }
      else if ( v86 == 3 )
      {
        v85 = sub_1E5DCF4DE10(v4, a2);
      }
      else
      {
        v85 = ((__int64 (__fastcall *)(__int64, _QWORD))funcs_1E5DCF4C789[2 * v84])(v4, a2);
      }
    }
    else
    {
      v85 = sub_1E5DCF4CFB0(v4, a2);
    }
    if ( (unsigned int)(v85 - 2) <= 1 )
      *(_DWORD *)(v4 + 8) = 666;
    if ( (v85 & 0xFFFFFFFD) == 0 )
    {
      if ( *(_DWORD *)(a1 + 24) )
        return 0;
      goto LABEL_19;
    }
    if ( v85 == 1 )
    {
      if ( a2 == 1 )
      {
        v87 = (int *)(v4 + 5908);
        v88 = *(_DWORD *)(v4 + 5908);
        v89 = (_WORD *)(v4 + 5904);
        v90 = *(_WORD *)(v4 + 5904) | (2 << v88);
        if ( v88 <= 13 )
        {
          v96 = v88 + 3;
          v95 = *(_WORD *)(v4 + 5904) | (2 << v88);
        }
        else
        {
          v91 = *(unsigned int *)(v4 + 40);
          *v89 = v90;
          *(_BYTE *)(v91 + *(_QWORD *)(v4 + 16)) = v90;
          v92 = *(_QWORD *)(v4 + 16);
          v93 = (unsigned int)(*(_DWORD *)(v4 + 40) + 1);
          *(_DWORD *)(v4 + 40) = v93;
          *(_BYTE *)(v93 + v92) = *(_BYTE *)(v4 + 5905);
          v94 = *v87;
          ++*(_DWORD *)(v4 + 40);
          v95 = 2u >> (16 - v94);
          v96 = v94 - 13;
        }
        *v87 = v96;
        *v89 = v95;
        if ( v96 <= 9 )
        {
          *v89 = v95;
          *v87 = v96 + 7;
        }
        else
        {
          v97 = *(unsigned int *)(v4 + 40);
          v98 = *(_QWORD *)(v4 + 16);
          *v89 = v95;
          *(_BYTE *)(v97 + v98) = v95;
          v99 = *(_QWORD *)(v4 + 16);
          LODWORD(v98) = *(_DWORD *)(v4 + 40) + 1;
          *(_DWORD *)(v4 + 40) = v98;
          *(_BYTE *)((unsigned int)v98 + v99) = *(_BYTE *)(v4 + 5905);
          v100 = *v87;
          ++*(_DWORD *)(v4 + 40);
          *v89 = 0;
          *v87 = v100 - 9;
        }
        sub_1E5DCF50E60(v4);
      }
      else if ( a2 != 5 )
      {
        sub_1E5DCF505E0(v4, 0, 0, 0);
        if ( a2 == 3 )
        {
          *(_WORD *)(*(_QWORD *)(v4 + 104) + 2LL * (unsigned int)(*(_DWORD *)(v4 + 116) - 1)) = 0;
          memset(*(void **)(v4 + 104), 0, 2LL * (unsigned int)(*(_DWORD *)(v4 + 116) - 1));
          if ( !*(_DWORD *)(v4 + 156) )
          {
            *(_DWORD *)(v4 + 148) = 0;
            *(_DWORD *)(v4 + 132) = 0;
            *(_DWORD *)(v4 + 5900) = 0;
          }
        }
      }
      sub_1E5DCF4BE60(a1);
      if ( !*(_DWORD *)(a1 + 24) )
        goto LABEL_19;
    }
  }
  if ( a2 != 4 )
    return 0;
  v101 = *(_DWORD *)(v4 + 44);
  if ( v101 <= 0 )
    return 1;
  if ( v101 == 2 )
  {
    *(_BYTE *)(*(unsigned int *)(v4 + 40) + *(_QWORD *)(v4 + 16)) = *(_BYTE *)(a1 + 76);
    v102 = *(_QWORD *)(v4 + 16);
    v103 = *(_DWORD *)(v4 + 40) + 1;
    *(_DWORD *)(v4 + 40) = v103;
    *(_BYTE *)(v103 + v102) = *(_BYTE *)(a1 + 77);
    v104 = *(_QWORD *)(v4 + 16);
    v105 = *(_DWORD *)(v4 + 40) + 1;
    *(_DWORD *)(v4 + 40) = v105;
    *(_BYTE *)(v105 + v104) = *(_BYTE *)(a1 + 78);
    v106 = *(_QWORD *)(v4 + 16);
    v107 = *(_DWORD *)(v4 + 40) + 1;
    *(_DWORD *)(v4 + 40) = v107;
    *(_BYTE *)(v107 + v106) = *(_BYTE *)(a1 + 79);
    v108 = *(_QWORD *)(v4 + 16);
    v109 = *(_DWORD *)(v4 + 40) + 1;
    *(_DWORD *)(v4 + 40) = v109;
    *(_BYTE *)(v109 + v108) = *(_BYTE *)(a1 + 12);
    v110 = *(_QWORD *)(v4 + 16);
    v111 = *(_DWORD *)(v4 + 40) + 1;
    *(_DWORD *)(v4 + 40) = v111;
    *(_BYTE *)(v111 + v110) = *(_BYTE *)(a1 + 13);
    v112 = *(_QWORD *)(v4 + 16);
    v113 = *(_DWORD *)(v4 + 40) + 1;
    *(_DWORD *)(v4 + 40) = v113;
    *(_BYTE *)(v113 + v112) = *(_BYTE *)(a1 + 14);
    v114 = *(_QWORD *)(v4 + 16);
    v115 = *(_DWORD *)(v4 + 40) + 1;
    *(_DWORD *)(v4 + 40) = v115;
    *(_BYTE *)(v115 + v114) = *(_BYTE *)(a1 + 15);
  }
  else
  {
    v116 = *(_WORD *)(a1 + 78);
    *(_BYTE *)(*(unsigned int *)(v4 + 40) + *(_QWORD *)(v4 + 16)) = HIBYTE(v116);
    v117 = *(_DWORD *)(v4 + 40) + 1;
    *(_DWORD *)(v4 + 40) = v117;
    *(_BYTE *)(v117 + *(_QWORD *)(v4 + 16)) = v116;
    v118 = *(_DWORD *)(v4 + 40) + 1;
    *(_DWORD *)(v4 + 40) = v118;
    LOBYTE(v116) = *(_DWORD *)(a1 + 76);
    *(_BYTE *)(v118 + *(_QWORD *)(v4 + 16)) = BYTE1(*(_DWORD *)(a1 + 76));
    v119 = *(_DWORD *)(v4 + 40) + 1;
    *(_DWORD *)(v4 + 40) = v119;
    *(_BYTE *)(v119 + *(_QWORD *)(v4 + 16)) = v116;
  }
  ++*(_DWORD *)(v4 + 40);
  sub_1E5DCF4BE60(a1);
  v120 = *(_DWORD *)(v4 + 44);
  if ( v120 > 0 )
    *(_DWORD *)(v4 + 44) = -v120;
  LOBYTE(v9) = *(_DWORD *)(v4 + 40) == 0;
  return v9;
}

