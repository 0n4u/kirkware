// RVA 0xc7bdd3  size 37843 B  kind function
// class -
// symbol sub_1E5DD87BDD3  category unclassified
// body is Hex-Rays output, unmodified: 00c7bdd3.c
// RVA 0xC7BDD3  EA 0x1E5DD87BDD3  size 37843
// name sub_1E5DD87BDD3
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD87BDD3()
{
  __int64 v0; // rbp
  int v1; // r14d
  int v2; // r14d
  int v3; // r8d
  __int64 v4; // r8
  int v5; // r12d
  char v6; // r8
  unsigned __int64 v7; // rax
  unsigned __int64 v8; // r12
  __int64 v9; // rbx
  __int64 v10; // r15
  __int64 v11; // rax
  unsigned __int64 v12; // kr28_8
  unsigned __int64 v13; // kr30_8
  unsigned __int64 v14; // kr38_8
  __int64 v15; // r11
  unsigned __int64 v16; // kr48_8
  unsigned __int64 v17; // kr50_8
  unsigned __int64 v18; // kr58_8
  unsigned __int64 v19; // kr60_8
  __int64 v20; // r11
  char v21; // cl
  _BYTE *v22; // rax
  int v23; // edi
  int v24; // edi
  int v25; // ecx
  int v26; // ecx
  int v27; // edi
  int v28; // esi
  __int64 v29; // rsi
  int v30; // r14d
  __int64 v31; // r14
  int v32; // r10d
  _BYTE *v33; // r14
  unsigned __int8 v34; // al
  char v35; // r10
  unsigned __int64 v36; // rbx
  char v37; // cl
  unsigned __int64 v38; // rcx
  __int64 v39; // rax
  __int64 v40; // r13
  __int64 v41; // r13
  unsigned __int64 v42; // kr88_8
  unsigned __int64 v43; // kr90_8
  unsigned __int64 v44; // kr98_8
  __int64 v45; // rdx
  __int64 v46; // rdi
  unsigned __int64 v49; // krC8_8
  unsigned __int64 v50; // krD0_8
  unsigned __int64 v51; // krD8_8
  __int64 v52; // r14
  unsigned __int64 v53; // krE8_8
  unsigned __int64 v54; // krF0_8
  unsigned __int64 v55; // krF8_8
  unsigned __int64 v56; // r12
  unsigned __int64 v57; // kr128_8
  unsigned __int64 v58; // kr130_8
  unsigned __int64 v59; // kr138_8
  unsigned __int64 v62; // kr148_8
  unsigned __int64 v63; // kr150_8
  unsigned __int64 v64; // kr158_8
  __int64 v65; // rbx
  __int64 v66; // r13
  __int64 v67; // rcx
  __int64 v68; // r12
  unsigned __int64 v69; // kr190_8
  unsigned __int64 v70; // kr198_8
  unsigned __int64 v71; // kr1A0_8
  __int64 v72; // rbx
  __int64 v73; // r9
  __int64 v74; // r8
  __int64 v75; // r11
  char v76; // di
  __int64 v77; // r13
  __int64 v78; // r13
  __int64 v79; // rcx
  __int64 v80; // rdi
  __int64 v81; // r15
  unsigned __int64 v82; // kr228_8
  __int64 v83; // rsi
  _BYTE *v84; // r13
  __int64 v85; // r8
  __int64 v86; // r14
  int v87; // ebx
  int v88; // ebx
  unsigned __int64 v90; // [rsp+10h] [rbp-168h]
  unsigned __int64 v91; // [rsp+90h] [rbp-E8h]
  unsigned __int64 v92; // [rsp+C0h] [rbp-B8h]
  unsigned __int64 v93; // [rsp+C8h] [rbp-B0h]
  unsigned __int64 v94; // [rsp+F0h] [rbp-88h]
  unsigned __int64 v95; // [rsp+F8h] [rbp-80h]
  unsigned __int64 v96; // [rsp+120h] [rbp-58h]
  unsigned __int64 v97; // [rsp+140h] [rbp-38h]
  unsigned __int64 v98; // [rsp+148h] [rbp-30h]

  *(_DWORD *)(v0 + 40) |= 0x2F936AAAu;
  v1 = *(_DWORD *)(v0 + 119) ^ *(unsigned __int8 *)(*(_QWORD *)(v0 + 348) + 22LL);
  *(_DWORD *)(v0 + 40) += v1;
  *(_DWORD *)(v0 + 119) -= 955470223;
  v2 = *(_DWORD *)(v0 + 16) + v1;
  *(_DWORD *)(v0 + 16) &= 0x3D3BCA77u;
  *(_BYTE *)(v0 + 322) = ((unsigned __int8)(v2 & 0xF0) >> 4) - 126;
  *(_BYTE *)(v0 + 38) = (v2 & 0xF) + 12;
  v3 = *(_DWORD *)(v0 + 40) ^ *(_DWORD *)(*(_QWORD *)(v0 + 348) + 1LL);
  *(_DWORD *)(v0 + 40) |= v3;
  *(_DWORD *)(v0 + 119) ^= 0x5854AFCDu;
  v4 = *(_DWORD *)(v0 + 16) ^ (unsigned int)v3;
  *(_DWORD *)(v0 + 16) += 2000581242;
  *(_QWORD *)(v0 + 270) = *(_QWORD *)(v0 + 323) + v4 + 114907990 - *(_QWORD *)(v0 + 195);
  *(_DWORD *)(v0 + 40) &= 0xBE2EE4Cu;
  v5 = *(_DWORD *)(v0 + 278)
     + (*(_DWORD *)(v0 + 119) ^ *(_DWORD *)(v0 + 40) ^ *(unsigned __int8 *)(*(_QWORD *)(v0 + 348) + 27LL));
  *(_DWORD *)(v0 + 119) += 1324340771;
  *(_BYTE *)(v0 + 90) -= *(_BYTE *)(v0 + 16) ^ v5;
  if ( *(_BYTE *)(v0 + 322) == 0x84 )
  {
    v6 = *(_BYTE *)(v0 + 38) - 12;
    v7 = *(_QWORD *)(v0 + (unsigned __int16)(*(_WORD *)(v0 + 195) + *(_WORD *)(v0 + 270) - *(_WORD *)(v0 + 323) - 23382));
    *(_QWORD *)(v0 + 323) = v7 ^ 0x68E9169E;
    if ( v6 == 1 )
      LOBYTE(v7) = *(_BYTE *)v7;
    if ( v6 == 2 )
      LOWORD(v7) = *(_WORD *)v7;
    if ( v6 == 3 )
      v7 = *(unsigned int *)v7;
    if ( v6 == 4 )
      v7 = *(_QWORD *)v7;
    *(_QWORD *)(v0 + 270) = *(_QWORD *)(v0 + 323) + v7 + 114907990 - *(_QWORD *)(v0 + 195);
  }
  *(_BYTE *)(v0 + 116) = 0;
  if ( *(_BYTE *)(v0 + 322) == 0x83 )
  {
    v8 = v0 + (unsigned __int16)(*(_WORD *)(v0 + 195) + *(_WORD *)(v0 + 270) - *(_WORD *)(v0 + 323) - 23382);
    *(_QWORD *)(v0 + 323) = v8 ^ 0x68E9169E;
    *(_QWORD *)(v0 + 270) = *(_QWORD *)(v0 + 323) + *(_QWORD *)v8 + 114907990LL - *(_QWORD *)(v0 + 195);
    if ( (unsigned __int8)*(_QWORD *)(v0 + 38) == 15 )
      *(_BYTE *)(v0 + 116) = (v0 + 16) | 3;
  }
  if ( *(_BYTE *)(v0 + 90) == 0xDE )
  {
    v9 = *(_QWORD *)(v0 + 195) + *(_QWORD *)(v0 + 270) - *(_QWORD *)(v0 + 323) - 114907990LL;
    if ( *(_BYTE *)(v0 + 38) == 13 )
    {
      LOBYTE(v9) = 86 - (*(_BYTE *)(v0 + 195) + *(_BYTE *)(v0 + 270) - *(_BYTE *)(v0 + 323));
      __readeflags();
    }
    if ( *(_BYTE *)(v0 + 38) == 14 )
    {
      LOWORD(v9) = -(__int16)v9;
      __readeflags();
    }
    if ( *(_BYTE *)(v0 + 38) == 15 )
    {
      v9 = (unsigned int)-(int)v9;
      __readeflags();
    }
    if ( *(_BYTE *)(v0 + 38) == 16 )
    {
      v9 = -v9;
      __readeflags();
    }
    if ( *(_BYTE *)(v0 + 241) <= 0x13u )
      *(_QWORD *)(v0 + 364) = v9 - 1667804870;
    else
      *(_QWORD *)(v0 + 298) = v9 - 114907990 + 1760106142;
  }
  if ( *(_BYTE *)(v0 + 90) == 67 )
  {
    v10 = ~(*(_QWORD *)(v0 + 195) + *(_QWORD *)(v0 + 270) - *(_QWORD *)(v0 + 323) - 114907990LL);
    __readeflags();
    if ( *(_BYTE *)(v0 + 241) <= 0x13u )
      *(_QWORD *)(v0 + 364) = v10 - 1667804870;
    else
      *(_QWORD *)(v0 + 298) = v10 - 114907990 + 1760106142;
  }
  v11 = *(_QWORD *)(v0 + 195) + *(_QWORD *)(v0 + 270) - *(_QWORD *)(v0 + 323) - 114907990LL;
  if ( *(_BYTE *)(v0 + 90) == 0x95 )
  {
    v98 = *(_QWORD *)(v0 + *(unsigned __int16 *)(*(_QWORD *)(v0 + 348) + 32LL));
    if ( *(_BYTE *)(v0 + 38) == 13 )
    {
      __writeeflags(v98);
      LOBYTE(v11) = v11 + 1;
      v12 = __readeflags();
      v98 = v12;
    }
  }
  if ( *(_BYTE *)(v0 + 90) == 0x95 && *(_BYTE *)(v0 + 38) == 14 )
  {
    __writeeflags(v98);
    LOWORD(v11) = v11 + 1;
    v13 = __readeflags();
    v98 = v13;
  }
  if ( *(_BYTE *)(v0 + 90) == 0x95 && *(_BYTE *)(v0 + 38) == 15 )
  {
    __writeeflags(v98);
    v11 = (unsigned int)(v11 + 1);
    v14 = __readeflags();
    v98 = v14;
  }
  if ( *(_BYTE *)(v0 + 90) == 0x95 && *(_BYTE *)(v0 + 38) == 16 )
  {
    __writeeflags(v98);
    ++v11;
    __readeflags();
  }
  if ( *(_BYTE *)(v0 + 90) == 0x95 )
  {
    if ( *(_BYTE *)(v0 + 241) <= 0x13u )
      *(_QWORD *)(v0 + 364) = v11 - 1667804870;
    else
      *(_QWORD *)(v0 + 298) = v11 - 114907990 + 1760106142;
  }
  v15 = *(_QWORD *)(v0 + 195) + *(_QWORD *)(v0 + 270) - *(_QWORD *)(v0 + 323) - 114907990LL;
  if ( *(_BYTE *)(v0 + 90) == 105 )
  {
    v97 = *(_QWORD *)(v0 + *(unsigned __int16 *)(*(_QWORD *)(v0 + 348) + 32LL));
    if ( *(_BYTE *)(v0 + 38) == 13 )
    {
      __writeeflags(v97);
      LOBYTE(v15) = *(_BYTE *)(v0 + 195) + *(_BYTE *)(v0 + 270) - *(_BYTE *)(v0 + 323) - 87;
      v16 = __readeflags();
      v97 = v16;
    }
  }
  if ( *(_BYTE *)(v0 + 90) == 105 && *(_BYTE *)(v0 + 38) == 14 )
  {
    __writeeflags(v97);
    LOWORD(v15) = v15 - 1;
    v17 = __readeflags();
    v97 = v17;
  }
  if ( *(_BYTE *)(v0 + 90) == 105 && *(_BYTE *)(v0 + 38) == 15 )
  {
    __writeeflags(v97);
    v15 = (unsigned int)(v15 - 1);
    v18 = __readeflags();
    v97 = v18;
  }
  if ( *(_BYTE *)(v0 + 90) == 105 && *(_BYTE *)(v0 + 38) == 16 )
  {
    __writeeflags(v97);
    --v15;
    v19 = __readeflags();
    v97 = v19;
  }
  if ( *(_BYTE *)(v0 + 90) == 105 )
  {
    if ( *(_BYTE *)(v0 + 241) <= 0x13u )
      *(_QWORD *)(v0 + 364) = v15 - 1667804870;
    else
      *(_QWORD *)(v0 + 298) = v15 - 114907990 + 1760106142;
  }
  if ( *(_BYTE *)(v0 + 90) != 0xF8 && *(_BYTE *)(v0 + 90) != 0xFA )
  {
    if ( *(_BYTE *)(v0 + 241) <= 0x13u )
      v20 = *(_QWORD *)(v0 + 364) + 1667804870LL;
    else
      v20 = *(_QWORD *)(v0 + 298) - 1760106142LL + 114907990;
    v21 = *(_BYTE *)(v0 + 38) - 12;
    v22 = (_BYTE *)(*(_QWORD *)(v0 + 323) ^ 0x68E9169ELL);
    if ( *(_BYTE *)(v0 + 38) == 13 )
      *v22 = v20;
    if ( v21 == 2 )
      *(_WORD *)v22 = v20;
    if ( v21 == 3 )
    {
      *(_DWORD *)v22 = v20;
      LOBYTE(v20) = *(_BYTE *)(v0 + 116);
      if ( (_BYTE)v20 )
      {
        v22 += 4;
        *(_DWORD *)v22 = 0;
      }
    }
    if ( v21 == 4 )
      *(_QWORD *)v22 = v20;
  }
  if ( *(_BYTE *)(*(_QWORD *)(v0 + 348) + 34LL) )
    *(_QWORD *)(v0 + *(unsigned __int16 *)(*(_QWORD *)(v0 + 348) + 32LL)) = v97;
  v23 = **(unsigned __int8 **)(v0 + 348) - *(_DWORD *)(v0 + 119);
  *(_DWORD *)(v0 + 40) &= v23;
  *(_DWORD *)(v0 + 119) += 1181732833;
  v24 = *(_DWORD *)(v0 + 16) + v23;
  *(_DWORD *)(v0 + 16) -= 1350836046;
  *(_BYTE *)(v0 + 322) = ((unsigned __int8)(v24 & 0xF0) >> 4) - 126;
  *(_BYTE *)(v0 + 38) = (v24 & 0xF) + 12;
  v25 = *(unsigned __int8 *)(*(_QWORD *)(v0 + 348) + 35LL) - *(_DWORD *)(v0 + 119);
  *(_DWORD *)(v0 + 40) &= v25;
  *(_DWORD *)(v0 + 119) += 221706798;
  v26 = *(_DWORD *)(v0 + 16) ^ v25;
  *(_DWORD *)(v0 + 16) |= 0x3FC28F3Cu;
  *(_BYTE *)(v0 + 39) = ((unsigned __int8)(v26 & 0xF0) >> 4) ^ 0xFB;
  *(_BYTE *)(v0 + 95) = (v26 & 0xF) + 93;
  v27 = *(_DWORD *)(v0 + 16)
      + (*(_DWORD *)(v0 + 40) ^ *(unsigned __int8 *)(*(_QWORD *)(v0 + 348) + 13LL))
      - *(_DWORD *)(v0 + 278);
  *(_DWORD *)(v0 + 16) -= 1113990279;
  *(_BYTE *)(v0 + 90) += v27;
  v28 = *(_DWORD *)(v0 + 217) ^ *(_DWORD *)(v0 + 40) ^ *(_DWORD *)(*(_QWORD *)(v0 + 348) + 9LL);
  *(_DWORD *)(v0 + 40) |= v28;
  *(_DWORD *)(v0 + 119) |= 0x5A36CB3Eu;
  v29 = (unsigned int)(*(_DWORD *)(v0 + 16) + v28);
  *(_DWORD *)(v0 + 16) ^= 0x50EECC1u;
  *(_QWORD *)(v0 + 270) = *(_QWORD *)(v0 + 323) + v29 + 114907990 - *(_QWORD *)(v0 + 195);
  v30 = *(_DWORD *)(*(_QWORD *)(v0 + 348) + 17LL) - *(_DWORD *)(v0 + 119);
  *(_DWORD *)(v0 + 119) ^= 0x5603A76Fu;
  v31 = (unsigned int)(v30 - *(_DWORD *)(v0 + 16));
  *(_DWORD *)(v0 + 16) -= 1409245039;
  *(_QWORD *)(v0 + 60) = *(_QWORD *)(v0 + 364) + *(_QWORD *)(v0 + 195) + v31 + 1667804870;
  v32 = *(_DWORD *)(v0 + 40);
  if ( (*(_BYTE *)(v0 + 39) ^ 0xFB) == 2 )
  {
    v33 = *(_BYTE **)(v0 + (unsigned __int16)(*(_WORD *)(v0 + 60) + 20794 - *(_WORD *)(v0 + 364) - *(_WORD *)(v0 + 195)));
    if ( *(_BYTE *)(v0 + 95) == 94 )
      LOBYTE(v33) = *v33;
    if ( *(_BYTE *)(v0 + 95) == 95 )
      LOWORD(v33) = *(_WORD *)v33;
    if ( *(_BYTE *)(v0 + 95) == 96 )
      v33 = (_BYTE *)*(unsigned int *)v33;
    if ( *(_BYTE *)(v0 + 95) == 97 )
      v33 = *(_BYTE **)v33;
    *(_QWORD *)(v0 + 60) = &v33[*(_QWORD *)(v0 + 195) + 1667804870 + *(_QWORD *)(v0 + 364)];
  }
  *(_DWORD *)(v0 + 40) = *(_DWORD *)(v0 + 119);
  *(_DWORD *)(v0 + 119) = v32;
  v34 = *(_BYTE *)(v0 + 39);
  if ( *(_BYTE *)(v0 + 322) == 0x84 )
  {
    v35 = *(_BYTE *)(v0 + 38) - 12;
    v36 = *(_QWORD *)(v0 + (unsigned __int16)(*(_WORD *)(v0 + 195) + *(_WORD *)(v0 + 270) - *(_WORD *)(v0 + 323) - 23382));
    *(_QWORD *)(v0 + 323) = v36 ^ 0x68E9169E;
    if ( v35 == 1 )
      LOBYTE(v36) = *(_BYTE *)v36;
    if ( v35 == 2 )
      LOWORD(v36) = *(_WORD *)v36;
    if ( v35 == 3 )
      v36 = *(unsigned int *)v36;
    if ( v35 == 4 )
      v36 = *(_QWORD *)v36;
    *(_QWORD *)(v0 + 270) = *(_QWORD *)(v0 + 323) + v36 + 114907990 - *(_QWORD *)(v0 + 195);
  }
  if ( (v34 ^ 0xFB) == 1 )
    *(_QWORD *)(v0 + 60) = *(_QWORD *)(v0 + 364)
                         + *(_QWORD *)(v0 + 195)
                         + *(_QWORD *)(v0
                                     + (unsigned __int16)(*(_WORD *)(v0 + 60)
                                                        + 20794
                                                        - *(_WORD *)(v0 + 364)
                                                        - *(_WORD *)(v0 + 195)))
                         + 1667804870LL;
  *(_BYTE *)(v0 + 116) = 0;
  v37 = *(_BYTE *)(v0 + 322);
  if ( *(_BYTE *)(*(_QWORD *)(v0 + 348) + 21LL) )
    *(_QWORD *)(v0 + 60) = *(_QWORD *)(v0 + 364)
                         + *(_QWORD *)(v0 + 195)
                         + ((*(_QWORD *)(v0 + 60) - 1667804870LL - *(_QWORD *)(v0 + 364) - *(_QWORD *)(v0 + 195))
                          | ((unsigned __int64)((unsigned int)*(_QWORD *)(v0 + 40)
                                              + *(_DWORD *)(*(_QWORD *)(v0 + 348) + 36LL)) << 32))
                         + 1667804870;
  if ( v37 == -125 )
  {
    v38 = v0 + (unsigned __int16)(*(_WORD *)(v0 + 195) + *(_WORD *)(v0 + 270) - *(_WORD *)(v0 + 323) - 23382);
    *(_QWORD *)(v0 + 323) = v38 ^ 0x68E9169E;
    *(_QWORD *)(v0 + 270) = *(_QWORD *)(v0 + 323) + *(_QWORD *)v38 + 114907990LL - *(_QWORD *)(v0 + 195);
    if ( (unsigned __int8)*(_QWORD *)(v0 + 38) == 15 )
      *(_BYTE *)(v0 + 116) = (v0 + 119) | 3;
  }
  v39 = *(_QWORD *)(v0 + 195) + *(_QWORD *)(v0 + 270) - *(_QWORD *)(v0 + 323) - 114907990LL;
  v40 = *(_QWORD *)(v0 + 60) - 1667804870LL - *(_QWORD *)(v0 + 364) - *(_QWORD *)(v0 + 195);
  if ( *(_BYTE *)(v0 + 90) == 0xFB && *(_BYTE *)(v0 + 38) == 13 )
  {
    LOBYTE(v39) = (*(_BYTE *)(v0 + 60) + 58 - *(_BYTE *)(v0 + 364) - *(_BYTE *)(v0 + 195)) ^ v39;
    __readeflags();
  }
  if ( *(_BYTE *)(v0 + 90) == 0xFB && *(_BYTE *)(v0 + 38) == 14 )
  {
    LOWORD(v39) = (*(_WORD *)(v0 + 60) + 20794 - *(_WORD *)(v0 + 364) - *(_WORD *)(v0 + 195)) ^ v39;
    __readeflags();
  }
  if ( *(_BYTE *)(v0 + 90) == 0xFB && *(_BYTE *)(v0 + 38) == 15 )
  {
    v39 = (unsigned int)v40 ^ (unsigned int)v39;
    __readeflags();
  }
  if ( *(_BYTE *)(v0 + 90) == 0xFB && *(_BYTE *)(v0 + 38) == 16 )
  {
    v39 ^= v40;
    __readeflags();
  }
  if ( *(_BYTE *)(v0 + 90) == 0xFB )
  {
    if ( *(_BYTE *)(v0 + 241) <= 0x13u )
      *(_QWORD *)(v0 + 364) = v39 - 1667804870;
    else
      *(_QWORD *)(v0 + 298) = v39 - 114907990 + 1760106142;
  }
  v41 = *(_QWORD *)(v0 + 195) + *(_QWORD *)(v0 + 270) - *(_QWORD *)(v0 + 323) - 114907990LL;
  if ( *(_BYTE *)(v0 + 90) == 126 )
  {
    v96 = *(_QWORD *)(v0 + *(unsigned __int16 *)(*(_QWORD *)(v0 + 348) + 14LL));
    if ( *(_BYTE *)(v0 + 38) == 13 )
    {
      __writeeflags(v96);
      LOBYTE(v41) = __ROR1__(v41, *(_BYTE *)(v0 + 60) + 58 - *(_BYTE *)(v0 + 364) - *(_BYTE *)(v0 + 195));
      v42 = __readeflags();
      v96 = v42;
    }
  }
  if ( *(_BYTE *)(v0 + 90) == 126 && *(_BYTE *)(v0 + 38) == 14 )
  {
    __writeeflags(v96);
    LOWORD(v41) = __ROR2__(v41, *(_BYTE *)(v0 + 60) + 58 - *(_BYTE *)(v0 + 364) - *(_BYTE *)(v0 + 195));
    v43 = __readeflags();
    v96 = v43;
  }
  if ( *(_BYTE *)(v0 + 90) == 126 && *(_BYTE *)(v0 + 38) == 15 )
  {
    __writeeflags(v96);
    v41 = (unsigned int)__ROR4__(v41, *(_BYTE *)(v0 + 60) + 58 - *(_BYTE *)(v0 + 364) - *(_BYTE *)(v0 + 195));
    v44 = __readeflags();
    v96 = v44;
  }
  if ( *(_BYTE *)(v0 + 90) == 126 && *(_BYTE *)(v0 + 38) == 16 )
  {
    __writeeflags(v96);
    v41 = __ROR8__(v41, *(_BYTE *)(v0 + 60) + 58 - *(_BYTE *)(v0 + 364) - *(_BYTE *)(v0 + 195));
    __readeflags();
  }
  if ( *(_BYTE *)(v0 + 90) == 126 )
  {
    if ( *(_BYTE *)(v0 + 241) <= 0x13u )
      *(_QWORD *)(v0 + 364) = v41 - 1667804870;
    else
      *(_QWORD *)(v0 + 298) = v41 - 114907990 + 1760106142;
  }
  *(_DWORD *)(v0 + 40) -= 2129792539;
  *(_DWORD *)(v0 + 217) &= 0x7EF20E1Bu;
  v45 = *(_QWORD *)(v0 + 195) + *(_QWORD *)(v0 + 270) - *(_QWORD *)(v0 + 323) - 114907990LL;
  v46 = *(_QWORD *)(v0 + 60) - 1667804870LL - *(_QWORD *)(v0 + 364) - *(_QWORD *)(v0 + 195);
  if ( *(_BYTE *)(v0 + 90) == 0x88 && *(_BYTE *)(v0 + 38) == 13 )
  {
    LOBYTE(v45) = (*(_BYTE *)(v0 + 60) + 58 - *(_BYTE *)(v0 + 364) - *(_BYTE *)(v0 + 195)) & v45;
    __readeflags();
  }
  if ( *(_BYTE *)(v0 + 90) == 0x88 && *(_BYTE *)(v0 + 38) == 14 )
  {
    LOWORD(v45) = (*(_WORD *)(v0 + 60) + 20794 - *(_WORD *)(v0 + 364) - *(_WORD *)(v0 + 195)) & v45;
    __readeflags();
  }
  if ( *(_BYTE *)(v0 + 90) == 0x88 && *(_BYTE *)(v0 + 38) == 15 )
  {
    v45 = (unsigned int)v46 & (unsigned int)v45;
    __readeflags();
  }
  if ( *(_BYTE *)(v0 + 90) == 0x88 && *(_BYTE *)(v0 + 38) == 16 )
  {
    v45 &= v46;
    __readeflags();
  }
  if ( *(_BYTE *)(v0 + 90) == 0x88 )
  {
    if ( *(_BYTE *)(v0 + 241) <= 0x13u )
      *(_QWORD *)(v0 + 364) = v45 - 1667804870;
    else
      *(_QWORD *)(v0 + 298) = v45 - 114907990 + 1760106142;
  }
  _RDX = *(_QWORD *)(v0 + 195) + *(_QWORD *)(v0 + 270) - *(_QWORD *)(v0 + 323) - 114907990LL;
  _RCX = *(_QWORD *)(v0 + 60) - 1667804870LL - *(_QWORD *)(v0 + 364) - *(_QWORD *)(v0 + 195);
  if ( *(_BYTE *)(v0 + 90) == 35 )
  {
    v95 = *(_QWORD *)(v0 + *(unsigned __int16 *)(*(_QWORD *)(v0 + 348) + 14LL));
    if ( *(_BYTE *)(v0 + 38) == 13 )
    {
      __writeeflags(v95);
      __asm { rcl     dl, cl }
      v49 = __readeflags();
      v95 = v49;
    }
  }
  if ( *(_BYTE *)(v0 + 90) == 35 && *(_BYTE *)(v0 + 38) == 14 )
  {
    __writeeflags(v95);
    __asm { rcl     dx, cl }
    v50 = __readeflags();
    v95 = v50;
  }
  if ( *(_BYTE *)(v0 + 90) == 35 && *(_BYTE *)(v0 + 38) == 15 )
  {
    __writeeflags(v95);
    __asm { rcl     edx, cl }
    v51 = __readeflags();
    v95 = v51;
  }
  if ( *(_BYTE *)(v0 + 90) == 35 && *(_BYTE *)(v0 + 38) == 16 )
  {
    __writeeflags(v95);
    __asm { rcl     rdx, cl }
    __readeflags();
  }
  if ( *(_BYTE *)(v0 + 90) == 35 )
  {
    if ( *(_BYTE *)(v0 + 241) <= 0x13u )
      *(_QWORD *)(v0 + 364) = _RDX - 1667804870;
    else
      *(_QWORD *)(v0 + 298) = _RDX - 114907990 + 1760106142;
  }
  *(_DWORD *)(v0 + 217) &= 0x78C4F88Du;
  v52 = *(_QWORD *)(v0 + 195) + *(_QWORD *)(v0 + 270) - *(_QWORD *)(v0 + 323) - 114907990LL;
  if ( *(_BYTE *)(v0 + 90) == 30 )
  {
    v94 = *(_QWORD *)(v0 + *(unsigned __int16 *)(*(_QWORD *)(v0 + 348) + 14LL));
    if ( *(_BYTE *)(v0 + 38) == 13 )
    {
      __writeeflags(v94);
      LOBYTE(v52) = __ROL1__(v52, *(_BYTE *)(v0 + 60) + 58 - *(_BYTE *)(v0 + 364) - *(_BYTE *)(v0 + 195));
      v53 = __readeflags();
      v94 = v53;
    }
  }
  if ( *(_BYTE *)(v0 + 90) == 30 && *(_BYTE *)(v0 + 38) == 14 )
  {
    __writeeflags(v94);
    LOWORD(v52) = __ROL2__(v52, *(_BYTE *)(v0 + 60) + 58 - *(_BYTE *)(v0 + 364) - *(_BYTE *)(v0 + 195));
    v54 = __readeflags();
    v94 = v54;
  }
  if ( *(_BYTE *)(v0 + 90) == 30 && *(_BYTE *)(v0 + 38) == 15 )
  {
    __writeeflags(v94);
    v52 = (unsigned int)__ROL4__(v52, *(_BYTE *)(v0 + 60) + 58 - *(_BYTE *)(v0 + 364) - *(_BYTE *)(v0 + 195));
    v55 = __readeflags();
    v94 = v55;
  }
  if ( *(_BYTE *)(v0 + 90) == 30 && *(_BYTE *)(v0 + 38) == 16 )
  {
    __writeeflags(v94);
    v52 = __ROL8__(v52, *(_BYTE *)(v0 + 60) + 58 - *(_BYTE *)(v0 + 364) - *(_BYTE *)(v0 + 195));
    __readeflags();
  }
  if ( *(_BYTE *)(v0 + 90) == 30 )
  {
    if ( *(_BYTE *)(v0 + 241) <= 0x13u )
      *(_QWORD *)(v0 + 364) = v52 - 1667804870;
    else
      *(_QWORD *)(v0 + 298) = v52 - 114907990 + 1760106142;
  }
  if ( *(_BYTE *)(v0 + 90) == 0xFA && *(_BYTE *)(v0 + 38) == 13 )
    __readeflags();
  if ( *(_BYTE *)(v0 + 90) == 0xFA && *(_BYTE *)(v0 + 38) == 14 )
    __readeflags();
  if ( *(_BYTE *)(v0 + 90) == 0xFA && *(_BYTE *)(v0 + 38) == 15 )
    __readeflags();
  if ( *(_BYTE *)(v0 + 90) == 0xFA && *(_BYTE *)(v0 + 38) == 16 )
    __readeflags();
  if ( *(_BYTE *)(v0 + 90) == 0xFA )
  {
    if ( *(_BYTE *)(v0 + 241) <= 0x13u )
      *(_QWORD *)(v0 + 364) = *(_QWORD *)(v0 + 195) + *(_QWORD *)(v0 + 270) - *(_QWORD *)(v0 + 323) - 1782712860LL;
    else
      *(_QWORD *)(v0 + 298) = *(_QWORD *)(v0 + 195)
                            + *(_QWORD *)(v0 + 270)
                            - *(_QWORD *)(v0 + 323)
                            - 229815980LL
                            + 1760106142;
  }
  v56 = *(_QWORD *)(v0 + 195) + *(_QWORD *)(v0 + 270) - *(_QWORD *)(v0 + 323) - 114907990LL;
  if ( *(_BYTE *)(v0 + 90) == 0xCE )
  {
    v93 = *(_QWORD *)(v0 + *(unsigned __int16 *)(*(_QWORD *)(v0 + 348) + 14LL));
    if ( *(_BYTE *)(v0 + 38) == 13 )
    {
      __writeeflags(v93);
      LOBYTE(v56) = (unsigned __int8)v56 >> (*(_BYTE *)(v0 + 60) + 58 - *(_BYTE *)(v0 + 364) - *(_BYTE *)(v0 + 195));
      v57 = __readeflags();
      v93 = v57;
    }
  }
  if ( *(_BYTE *)(v0 + 90) == 0xCE && *(_BYTE *)(v0 + 38) == 14 )
  {
    __writeeflags(v93);
    LOWORD(v56) = (unsigned __int16)v56 >> (*(_BYTE *)(v0 + 60) + 58 - *(_BYTE *)(v0 + 364) - *(_BYTE *)(v0 + 195));
    v58 = __readeflags();
    v93 = v58;
  }
  if ( *(_BYTE *)(v0 + 90) == 0xCE && *(_BYTE *)(v0 + 38) == 15 )
  {
    __writeeflags(v93);
    v56 = (unsigned int)v56 >> (*(_BYTE *)(v0 + 60) + 58 - *(_BYTE *)(v0 + 364) - *(_BYTE *)(v0 + 195));
    v59 = __readeflags();
    v93 = v59;
  }
  if ( *(_BYTE *)(v0 + 90) == 0xCE && *(_BYTE *)(v0 + 38) == 16 )
  {
    __writeeflags(v93);
    v56 >>= *(_BYTE *)(v0 + 60) + 58 - *(_BYTE *)(v0 + 364) - *(_BYTE *)(v0 + 195);
    __readeflags();
  }
  if ( *(_BYTE *)(v0 + 90) == 0xCE )
  {
    if ( *(_BYTE *)(v0 + 241) <= 0x13u )
      *(_QWORD *)(v0 + 364) = v56 - 1667804870;
    else
      *(_QWORD *)(v0 + 298) = v56 - 114907990 + 1760106142;
  }
  _RDI = *(_QWORD *)(v0 + 195) + *(_QWORD *)(v0 + 270) - *(_QWORD *)(v0 + 323) - 114907990LL;
  _RCX = *(_QWORD *)(v0 + 60) - 1667804870LL - *(_QWORD *)(v0 + 364) - *(_QWORD *)(v0 + 195);
  if ( *(_BYTE *)(v0 + 90) == 24 )
  {
    v92 = *(_QWORD *)(v0 + *(unsigned __int16 *)(*(_QWORD *)(v0 + 348) + 14LL));
    if ( *(_BYTE *)(v0 + 38) == 13 )
    {
      __writeeflags(v92);
      __asm { rcr     dil, cl }
      v62 = __readeflags();
      v92 = v62;
    }
  }
  if ( *(_BYTE *)(v0 + 90) == 24 && *(_BYTE *)(v0 + 38) == 14 )
  {
    __writeeflags(v92);
    __asm { rcr     di, cl }
    v63 = __readeflags();
    v92 = v63;
  }
  if ( *(_BYTE *)(v0 + 90) == 24 && *(_BYTE *)(v0 + 38) == 15 )
  {
    __writeeflags(v92);
    __asm { rcr     edi, cl }
    v64 = __readeflags();
    v92 = v64;
  }
  if ( *(_BYTE *)(v0 + 90) == 24 && *(_BYTE *)(v0 + 38) == 16 )
  {
    __writeeflags(v92);
    __asm { rcr     rdi, cl }
    __readeflags();
  }
  if ( *(_BYTE *)(v0 + 90) == 24 )
  {
    if ( *(_BYTE *)(v0 + 241) <= 0x13u )
      *(_QWORD *)(v0 + 364) = _RDI - 1667804870;
    else
      *(_QWORD *)(v0 + 298) = _RDI - 114907990 + 1760106142;
  }
  if ( *(_BYTE *)(v0 + 90) == 28 )
  {
    v65 = *(_QWORD *)(v0 + 60) - 1667804870LL - *(_QWORD *)(v0 + 364) - *(_QWORD *)(v0 + 195);
    __readeflags();
    if ( *(_BYTE *)(v0 + 241) <= 0x13u )
      *(_QWORD *)(v0 + 364) = (int)v65 - 1667804870LL;
    else
      *(_QWORD *)(v0 + 298) = (int)v65 - 114907990LL + 1760106142;
  }
  v66 = *(_QWORD *)(v0 + 195) + *(_QWORD *)(v0 + 270) - *(_QWORD *)(v0 + 323) - 114907990LL;
  v67 = *(_QWORD *)(v0 + 60) - 1667804870LL - *(_QWORD *)(v0 + 364) - *(_QWORD *)(v0 + 195);
  if ( *(_BYTE *)(v0 + 90) == 0x92 && *(_BYTE *)(v0 + 38) == 13 )
  {
    LOBYTE(v66) = *(_BYTE *)(v0 + 60) + 58 - *(_BYTE *)(v0 + 364) - *(_BYTE *)(v0 + 195) + v66;
    __readeflags();
  }
  if ( *(_BYTE *)(v0 + 90) == 0x92 && *(_BYTE *)(v0 + 38) == 14 )
  {
    LOWORD(v66) = *(_WORD *)(v0 + 60) + 20794 - *(_WORD *)(v0 + 364) - *(_WORD *)(v0 + 195) + v66;
    __readeflags();
  }
  if ( *(_BYTE *)(v0 + 90) == 0x92 && *(_BYTE *)(v0 + 38) == 15 )
  {
    v66 = (unsigned int)(v67 + v66);
    __readeflags();
  }
  if ( *(_BYTE *)(v0 + 90) == 0x92 && *(_BYTE *)(v0 + 38) == 16 )
  {
    v66 += v67;
    __readeflags();
  }
  if ( *(_BYTE *)(v0 + 90) == 0x92 )
  {
    if ( *(_BYTE *)(v0 + 241) <= 0x13u )
      *(_QWORD *)(v0 + 364) = v66 - 1667804870;
    else
      *(_QWORD *)(v0 + 298) = v66 - 114907990 + 1760106142;
  }
  v68 = *(_QWORD *)(v0 + 195) + *(_QWORD *)(v0 + 270) - *(_QWORD *)(v0 + 323) - 114907990LL;
  if ( *(_BYTE *)(v0 + 90) == 0xC6 )
  {
    v91 = *(_QWORD *)(v0 + *(unsigned __int16 *)(*(_QWORD *)(v0 + 348) + 14LL));
    if ( *(_BYTE *)(v0 + 38) == 13 )
    {
      __writeeflags(v91);
      LOBYTE(v68) = (_BYTE)v68 << (*(_BYTE *)(v0 + 60) + 58 - *(_BYTE *)(v0 + 364) - *(_BYTE *)(v0 + 195));
      v69 = __readeflags();
      v91 = v69;
    }
  }
  if ( *(_BYTE *)(v0 + 90) == 0xC6 && *(_BYTE *)(v0 + 38) == 14 )
  {
    __writeeflags(v91);
    LOWORD(v68) = (_WORD)v68 << (*(_BYTE *)(v0 + 60) + 58 - *(_BYTE *)(v0 + 364) - *(_BYTE *)(v0 + 195));
    v70 = __readeflags();
    v91 = v70;
  }
  if ( *(_BYTE *)(v0 + 90) == 0xC6 && *(_BYTE *)(v0 + 38) == 15 )
  {
    __writeeflags(v91);
    v68 = (unsigned int)((_DWORD)v68 << (*(_BYTE *)(v0 + 60) + 58 - *(_BYTE *)(v0 + 364) - *(_BYTE *)(v0 + 195)));
    v71 = __readeflags();
    v91 = v71;
  }
  if ( *(_BYTE *)(v0 + 90) == 0xC6 && *(_BYTE *)(v0 + 38) == 16 )
  {
    __writeeflags(v91);
    v68 <<= *(_BYTE *)(v0 + 60) + 58 - *(_BYTE *)(v0 + 364) - *(_BYTE *)(v0 + 195);
    __readeflags();
  }
  if ( *(_BYTE *)(v0 + 90) == 0xC6 )
  {
    if ( *(_BYTE *)(v0 + 241) <= 0x13u )
      *(_QWORD *)(v0 + 364) = v68 - 1667804870;
    else
      *(_QWORD *)(v0 + 298) = v68 - 114907990 + 1760106142;
  }
  if ( *(_BYTE *)(v0 + 90) == 79 )
  {
    v72 = *(_QWORD *)(v0 + 195) + *(_QWORD *)(v0 + 270) - *(_QWORD *)(v0 + 323) - 114907990LL;
    if ( *(_BYTE *)(v0 + 95) == 94 )
      v72 = (unsigned __int8)(*(_BYTE *)(v0 + 60) + 58 - *(_BYTE *)(v0 + 364) - *(_BYTE *)(v0 + 195));
    if ( *(_BYTE *)(v0 + 95) == 95 )
      v72 = (unsigned __int16)(*(_WORD *)(v0 + 60) + 20794 - *(_WORD *)(v0 + 364) - *(_WORD *)(v0 + 195));
    if ( *(_BYTE *)(v0 + 95) == 96 )
      v72 = (unsigned int)(*(_DWORD *)(v0 + 60) - 1667804870 - *(_DWORD *)(v0 + 364) - *(_DWORD *)(v0 + 195));
    __readeflags();
    if ( *(_BYTE *)(v0 + 241) <= 0x13u )
      *(_QWORD *)(v0 + 364) = v72 - 1667804870;
    else
      *(_QWORD *)(v0 + 298) = v72 - 114907990 + 1760106142;
  }
  if ( (*(_DWORD *)(v0 + 40) & 2) != 0 )
  {
    *(_DWORD *)(v0 + 40) ^= 0x47A4B629u;
    *(_DWORD *)(v0 + 119) &= 0x3608EFD3u;
  }
  *(_DWORD *)(v0 + 217) -= 1111631058;
  *(_DWORD *)(v0 + 278) |= *(_DWORD *)(v0 + 40);
  if ( *(_BYTE *)(v0 + 90) == 0xF8 && *(_BYTE *)(v0 + 38) == 13 )
    __readeflags();
  if ( *(_BYTE *)(v0 + 90) == 0xF8 && *(_BYTE *)(v0 + 38) == 14 )
    __readeflags();
  if ( *(_BYTE *)(v0 + 90) == 0xF8 && *(_BYTE *)(v0 + 38) == 15 )
    __readeflags();
  if ( *(_BYTE *)(v0 + 90) == 0xF8 && *(_BYTE *)(v0 + 38) == 16 )
    __readeflags();
  if ( *(_BYTE *)(v0 + 90) == 0xF8 )
  {
    if ( *(_BYTE *)(v0 + 241) <= 0x13u )
      *(_QWORD *)(v0 + 364) = *(_QWORD *)(v0 + 195) + *(_QWORD *)(v0 + 270) - *(_QWORD *)(v0 + 323) - 1782712860LL;
    else
      *(_QWORD *)(v0 + 298) = *(_QWORD *)(v0 + 195)
                            + *(_QWORD *)(v0 + 270)
                            - *(_QWORD *)(v0 + 323)
                            - 229815980LL
                            + 1760106142;
  }
  v73 = *(_QWORD *)(v0 + 195) + *(_QWORD *)(v0 + 270) - *(_QWORD *)(v0 + 323) - 114907990LL;
  v74 = *(_QWORD *)(v0 + 60) - 1667804870LL - *(_QWORD *)(v0 + 364) - *(_QWORD *)(v0 + 195);
  if ( *(_BYTE *)(v0 + 90) == 0x81 && *(_BYTE *)(v0 + 38) == 13 )
  {
    LOBYTE(v73) = (*(_BYTE *)(v0 + 60) + 58 - *(_BYTE *)(v0 + 364) - *(_BYTE *)(v0 + 195)) | v73;
    __readeflags();
  }
  if ( *(_BYTE *)(v0 + 90) == 0x81 && *(_BYTE *)(v0 + 38) == 14 )
  {
    LOWORD(v73) = (*(_WORD *)(v0 + 60) + 20794 - *(_WORD *)(v0 + 364) - *(_WORD *)(v0 + 195)) | v73;
    __readeflags();
  }
  if ( *(_BYTE *)(v0 + 90) == 0x81 && *(_BYTE *)(v0 + 38) == 15 )
  {
    v73 = (unsigned int)v74 | (unsigned int)v73;
    __readeflags();
  }
  if ( *(_BYTE *)(v0 + 90) == 0x81 && *(_BYTE *)(v0 + 38) == 16 )
  {
    v73 |= v74;
    __readeflags();
  }
  if ( *(_BYTE *)(v0 + 90) == 0x81 )
  {
    if ( *(_BYTE *)(v0 + 241) <= 0x13u )
      *(_QWORD *)(v0 + 364) = v73 - 1667804870;
    else
      *(_QWORD *)(v0 + 298) = v73 - 114907990 + 1760106142;
  }
  if ( *(_BYTE *)(v0 + 90) == 0xD8 )
  {
    v75 = *(_QWORD *)(v0 + 60) - 1667804870LL - *(_QWORD *)(v0 + 364) - *(_QWORD *)(v0 + 195);
    __readeflags();
    if ( *(_BYTE *)(v0 + 241) <= 0x13u )
      *(_QWORD *)(v0 + 364) = v75 - 1667804870;
    else
      *(_QWORD *)(v0 + 298) = v75 - 114907990 + 1760106142;
  }
  v76 = *(_BYTE *)(v0 + 90) - 87 + 86;
  *(_DWORD *)(v0 + 40) += 815511950;
  if ( v76 == 112 )
  {
    v77 = (*(_QWORD *)(v0 + 60) - 1667804870LL - *(_QWORD *)(v0 + 364) - *(_QWORD *)(v0 + 195))
        * (*(_QWORD *)(v0 + 195) + *(_QWORD *)(v0 + 270) - *(_QWORD *)(v0 + 323) - 114907990LL);
    __readeflags();
    if ( *(_BYTE *)(v0 + 241) <= 0x13u )
      *(_QWORD *)(v0 + 364) = v77 - 1667804870;
    else
      *(_QWORD *)(v0 + 298) = v77 - 114907990 + 1760106142;
  }
  v78 = *(_QWORD *)(v0 + 195) + *(_QWORD *)(v0 + 270) - *(_QWORD *)(v0 + 323) - 114907990LL;
  v79 = *(_QWORD *)(v0 + 60) - 1667804870LL - *(_QWORD *)(v0 + 364) - *(_QWORD *)(v0 + 195);
  if ( *(_BYTE *)(v0 + 90) == 0xF2 && *(_BYTE *)(v0 + 38) == 13 )
  {
    LOBYTE(v78) = v78 - (*(_BYTE *)(v0 + 60) + 58 - *(_BYTE *)(v0 + 364) - *(_BYTE *)(v0 + 195));
    __readeflags();
  }
  if ( *(_BYTE *)(v0 + 90) == 0xF2 && *(_BYTE *)(v0 + 38) == 14 )
  {
    LOWORD(v78) = v78 - (*(_WORD *)(v0 + 60) + 20794 - *(_WORD *)(v0 + 364) - *(_WORD *)(v0 + 195));
    __readeflags();
  }
  if ( *(_BYTE *)(v0 + 90) == 0xF2 && *(_BYTE *)(v0 + 38) == 15 )
  {
    v78 = (unsigned int)(v78 - v79);
    __readeflags();
  }
  if ( *(_BYTE *)(v0 + 90) == 0xF2 && *(_BYTE *)(v0 + 38) == 16 )
  {
    v78 -= v79;
    __readeflags();
  }
  if ( *(_BYTE *)(v0 + 90) == 0xF2 )
  {
    if ( *(_BYTE *)(v0 + 241) <= 0x13u )
      *(_QWORD *)(v0 + 364) = v78 - 1667804870;
    else
      *(_QWORD *)(v0 + 298) = v78 - 114907990 + 1760106142;
  }
  v80 = 1;
  if ( *(_BYTE *)(v0 + 90) == 99 )
  {
    v81 = *(_QWORD *)(v0 + 195) + *(_QWORD *)(v0 + 270) - *(_QWORD *)(v0 + 323) - 114907990LL;
    if ( *(_BYTE *)(v0 + 95) == 94 )
      v81 = (char)(*(_BYTE *)(v0 + 60) + 58 - *(_BYTE *)(v0 + 364) - *(_BYTE *)(v0 + 195));
    if ( *(_BYTE *)(v0 + 95) == 95 )
      v81 = (__int16)(*(_WORD *)(v0 + 60) + 20794 - *(_WORD *)(v0 + 364) - *(_WORD *)(v0 + 195));
    if ( *(_BYTE *)(v0 + 95) == 96 )
      v81 = (unsigned int)(*(_DWORD *)(v0 + 60) - 1667804870 - *(_DWORD *)(v0 + 364) - *(_DWORD *)(v0 + 195));
    v82 = __readeflags();
    v90 = v82;
    if ( *(_BYTE *)(v0 + 241) <= 0x13u )
      *(_QWORD *)(v0 + 364) = v81 - 1667804870;
    else
      *(_QWORD *)(v0 + 298) = v81 - 114907990 + 1760106142;
    v80 = 0;
  }
  if ( *(_BYTE *)(v0 + 90) != 0xF8 && *(_BYTE *)(v0 + 90) != 0xFA )
  {
    if ( *(_BYTE *)(v0 + 241) <= 0x13u )
      v83 = *(_QWORD *)(v0 + 364) + 1667804870LL;
    else
      v83 = *(_QWORD *)(v0 + 298) - 1760106142LL + 114907990;
    v80 = v0 + 38;
    LOBYTE(v80) = *(_BYTE *)(v0 + 38) - 12;
    v84 = (_BYTE *)(*(_QWORD *)(v0 + 323) ^ 0x68E9169ELL);
    if ( *(_BYTE *)(v0 + 38) == 13 )
      *v84 = v83;
    if ( (_BYTE)v80 == 2 )
      *(_WORD *)v84 = v83;
    if ( (_BYTE)v80 == 3 )
    {
      *(_DWORD *)v84 = v83;
      LOBYTE(v83) = *(_BYTE *)(v0 + 116);
      if ( (_BYTE)v83 )
      {
        v84 += 4;
        *(_DWORD *)v84 = 0;
      }
    }
    if ( (_BYTE)v80 == 4 )
      *(_QWORD *)v84 = v83;
  }
  v85 = (v0 + 90) ^ 0xF0;
  if ( *(_BYTE *)(*(_QWORD *)(v0 + 348) + 16LL) )
  {
    v80 = *(_QWORD *)(v0 + 348) + 14LL;
    *(_QWORD *)(v0 + *(unsigned __int16 *)v80) = v90;
    v85 = ((v90 & 0x400 & ((v90 & 0x400) + (v90 & 0x400 & (v85 - 98)))) - (v90 & 0x400 ^ (v85 - 98) ^ 0x506)) ^ 0x87;
  }
  v86 = *(_QWORD *)(v0 + 157);
  v87 = *(unsigned __int16 *)(*(_QWORD *)(v0 + 348) + 5LL);
  *(_BYTE *)(v0 + 241) -= v87;
  v88 = v87 - *(_DWORD *)(v0 + 40);
  *(_QWORD *)(v0 + 195) -= v80 ^ (v80 & ((v85 | 0xDD) - 1024) | 8);
  *(_DWORD *)(v0 + 40) -= v88;
  *(_QWORD *)(v0 + 348) += *(int *)(*(_QWORD *)(v0 + 348) + 28LL);
  return ((unsigned __int8)v86 ^ 0xDF) & 0x28 | 0x7FFFFFFFLL;
}

