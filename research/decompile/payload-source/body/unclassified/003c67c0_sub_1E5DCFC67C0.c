// RVA 0x3c67c0  size 2700 B  kind function
// class -
// symbol sub_1E5DCFC67C0  category unclassified
// body is Hex-Rays output, unmodified: 003c67c0.c
// RVA 0x3C67C0  EA 0x1E5DCFC67C0  size 2700
// name sub_1E5DCFC67C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFC67C0(__int64 a1, __int64 a2, __int64 a3, int a4, int *a5)
{
  __int64 v5; // r15
  char v6; // r13
  char v7; // di
  __int64 v11; // rdx
  int v12; // eax
  _DWORD *v13; // rcx
  _DWORD *v14; // rdx
  _DWORD *v15; // r8
  _DWORD *v16; // rax
  char v17; // r12
  int v18; // eax
  __int64 (__fastcall *v19)(__int64, __int64, __int64, _QWORD); // r10
  unsigned int v20; // eax
  __int64 (__fastcall *v21)(__int64, __int64, __int64, _QWORD); // r10
  int v22; // eax
  __int64 (__fastcall *v23)(__int64, __int64, __int64, _QWORD); // r10
  int v24; // eax
  __int64 (__fastcall *v25)(__int64, __int64, __int64, _QWORD); // r10
  unsigned int v26; // esi
  BOOL v27; // ecx
  BOOL v28; // eax
  __int64 (__fastcall *v29)(__int64, __int64); // rax
  __int64 v30; // r8
  __int64 v31; // r9
  bool v32; // di
  unsigned int v33; // eax
  __int64 v34; // r8
  unsigned int v35; // ecx
  __int64 v36; // rax
  __int64 v37; // rax
  __int64 v38; // rax
  __int64 v39; // rax
  unsigned int v40; // eax
  __int64 v41; // r8
  __int64 (__fastcall *v42)(__int64, __int64); // rax
  __int64 (__fastcall *v43)(__int64, __int64); // rax
  __int64 (__fastcall *v44)(__int64, __int64); // rax
  _QWORD *v45; // rdi
  void *v46; // rax
  int v47; // eax
  int v48; // ecx
  int v49; // ecx
  int v50; // eax
  unsigned int v51; // ecx
  __int64 v52; // rdx
  int v53; // ecx
  int v54; // ecx
  char v55; // di
  int v56; // r10d
  __int64 v57; // r11
  _DWORD *v58; // rcx
  __int64 v59; // r8
  int v60; // edx
  int v61; // eax
  int v62; // eax
  unsigned int v63; // r12d
  int v64; // edi
  __int64 v65; // r15
  int v66; // r14d
  __int64 v67; // rax
  __int64 v68; // rax
  __int64 v69; // r13
  unsigned int i; // r14d
  __int64 v71; // rdi
  int v72; // ecx
  unsigned int v73; // r8d
  int v74; // ecx
  int v75; // edx
  __int64 v76; // rax
  int v77; // eax
  __int16 v78; // r10
  __int16 v79; // cx
  __int16 v80; // ax
  __int16 v81; // dx
  __int16 v82; // cx
  int v83; // eax
  int v84; // edx
  __int16 v85; // ax
  __int16 v86; // cx
  __int16 v87; // dx
  __int16 v88; // ax
  unsigned int v90; // [rsp+30h] [rbp-41h] BYREF
  char v91; // [rsp+34h] [rbp-3Dh]
  int v92; // [rsp+38h] [rbp-39h]
  int v93; // [rsp+3Ch] [rbp-35h]
  unsigned int v94; // [rsp+40h] [rbp-31h]
  __int64 v95; // [rsp+48h] [rbp-29h] BYREF
  int v96; // [rsp+50h] [rbp-21h]
  int v97; // [rsp+54h] [rbp-1Dh]
  int v98; // [rsp+58h] [rbp-19h]
  __int64 v99; // [rsp+60h] [rbp-11h]
  unsigned __int16 v100; // [rsp+68h] [rbp-9h] BYREF
  unsigned __int16 v101; // [rsp+6Ah] [rbp-7h]
  int v102; // [rsp+7Ch] [rbp+Bh]

  v5 = *(_QWORD *)(a2 + 720);
  v6 = 0;
  v7 = 0;
  v91 = 0;
  v99 = v5;
  if ( a4 > 0 )
  {
    v11 = (unsigned int)a4;
    do
    {
      v12 = *a5;
      if ( *a5 == 1768386662 )
      {
        v6 = 1;
      }
      else if ( v12 == 1768386675 )
      {
        v91 = 1;
      }
      else if ( v12 == 1769169528 )
      {
        v7 = 1;
      }
      a5 += 4;
      --v11;
    }
    while ( v11 );
  }
  if ( !*(_QWORD *)(*(_QWORD *)(a2 + 208) + 80LL) )
  {
    v13 = *(_DWORD **)(a2 + 248);
    v14 = v13;
    v15 = &v13[4 * *(unsigned __int16 *)(a2 + 244)];
    if ( v13 >= v15 )
    {
LABEL_15:
      v16 = *(_DWORD **)(a2 + 248);
      if ( v13 >= v15 )
      {
LABEL_23:
        v17 = 0;
        goto LABEL_25;
      }
      while ( *v16 != 1128678944 || !v16[3] )
      {
        v16 += 4;
        if ( v16 >= v15 )
        {
          if ( v13 >= v15 )
            goto LABEL_23;
          while ( *v13 != 1128678962 || !v13[3] )
          {
            v13 += 4;
            if ( v13 >= v15 )
              goto LABEL_23;
          }
          break;
        }
      }
    }
    else
    {
      while ( *v14 != 1735162214 || !v14[3] )
      {
        v14 += 4;
        if ( v14 >= v15 )
          goto LABEL_15;
      }
    }
  }
  v17 = 1;
LABEL_25:
  v18 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, _QWORD))(a2 + 672))(a2, 1128418371, a1, 0);
  v19 = *(__int64 (__fastcall **)(__int64, __int64, __int64, _QWORD))(a2 + 672);
  v93 = v18;
  v20 = v19(a2, 1128416340, a1, 0);
  v21 = *(__int64 (__fastcall **)(__int64, __int64, __int64, _QWORD))(a2 + 672);
  v94 = v20;
  v22 = v21(a2, 1161972803, a1, 0);
  v23 = *(__int64 (__fastcall **)(__int64, __int64, __int64, _QWORD))(a2 + 672);
  v98 = v22;
  v24 = v23(a2, 1651273571, a1, 0);
  v25 = *(__int64 (__fastcall **)(__int64, __int64, __int64, _QWORD))(a2 + 672);
  LODWORD(v95) = v24;
  v26 = 0;
  v27 = v25(a2, 1935829368, a1, 0) == 0;
  v28 = 0;
  if ( !v7 )
    v28 = v27;
  v92 = v28;
  if ( v17 || (v29 = *(__int64 (__fastcall **)(__int64, __int64))(v5 + 144)) == nullptr )
  {
    v32 = 0;
  }
  else
  {
    v90 = v29(a2, a1);
    v32 = v90 == 0;
    if ( !v90 && !(_BYTE)v92 )
      goto LABEL_34;
  }
  v90 = (*(__int64 (__fastcall **)(__int64, __int64))(v5 + 48))(a2, a1);
  v31 = v90;
  if ( v90 )
    return (unsigned int)v31;
LABEL_34:
  if ( !v93 || !v94 )
    v17 = 0;
  if ( (unsigned __int16)(*(_WORD *)(a2 + 274) - 16) > 0x3FF0u )
  {
    LODWORD(v31) = 8;
    return (unsigned int)v31;
  }
  v90 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, __int64))(v5 + 72))(a2, a1, v30, v31);
  v90 = (*(__int64 (__fastcall **)(__int64, __int64))(v5 + 64))(a2, a1);
  v90 = (*(__int64 (__fastcall **)(__int64, __int64))(v5 + 96))(a2, a1);
  v94 = (*(__int64 (__fastcall **)(__int64, __int64))(v5 + 88))(a2, a1);
  v90 = v94;
  if ( !v32 )
  {
    v33 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(v5 + 56))(a2, a1, 0);
    v90 = v33;
    v31 = v33;
    if ( v33 )
    {
      if ( (_BYTE)v33 != 0x8E )
        return (unsigned int)v31;
      if ( *(_DWORD *)(a2 + 240) == 1953658213 )
      {
        v17 = 0;
      }
      else
      {
        v38 = *(_QWORD *)(a2 + 208);
        v31 = 143;
        v90 = 143;
        v39 = *(_QWORD *)(v38 + 80);
        if ( !v39 || !*(_QWORD *)(*(_QWORD *)v39 + 16LL) )
          return (unsigned int)v31;
        *(_WORD *)(a2 + 346) = 0;
      }
      v90 = 0;
    }
    else
    {
      v90 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, _QWORD))(v5 + 200))(a2, a1, 0, 0);
      v31 = v90;
      v35 = v90;
      if ( (_BYTE)v90 == 0x8E )
      {
        v36 = *(_QWORD *)(a2 + 208);
        v31 = 147;
        v90 = 147;
        v35 = 147;
        v37 = *(_QWORD *)(v36 + 80);
        if ( v37 )
        {
          if ( *(_QWORD *)(*(_QWORD *)v37 + 16LL) )
          {
            *(_WORD *)(a2 + 346) = 0;
            v31 = 0;
            v90 = 0;
            v35 = 0;
          }
        }
      }
      if ( v35 )
        return (unsigned int)v31;
    }
    LOBYTE(v34) = 1;
    v40 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, __int64))(v5 + 56))(a2, a1, v34, v31);
    v90 = v40;
    v31 = v40;
    if ( v40
      || (LOBYTE(v41) = 1,
          v40 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, _QWORD))(v5 + 200))(a2, a1, v41, 0),
          v90 = v40,
          (v31 = v40) != 0) )
    {
      if ( (_BYTE)v40 != 0x8E )
        return (unsigned int)v31;
    }
    else
    {
      *(_BYTE *)(a2 + 400) = 1;
    }
    v90 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, __int64))(v5 + 80))(a2, a1, v41, v31);
    if ( v90 )
      *(_WORD *)(a2 + 520) = -1;
  }
  v42 = *(__int64 (__fastcall **)(__int64, __int64))(v5 + 208);
  if ( v42 && (!v93 || !v98 || !(_DWORD)v95 || (_BYTE)v92) )
    v90 = v42(a2, a1);
  v43 = *(__int64 (__fastcall **)(__int64, __int64))(v5 + 240);
  if ( v43 )
  {
    v90 = v43(a2, a1);
    v90 = (*(__int64 (__fastcall **)(__int64, __int64))(v5 + 248))(a2, a1);
  }
  v44 = *(__int64 (__fastcall **)(__int64, __int64))(v5 + 360);
  if ( v44 )
    v90 = v44(a2, a1);
  v90 = (*(__int64 (__fastcall **)(__int64, __int64))(v5 + 136))(a2, a1);
  v90 = (*(__int64 (__fastcall **)(__int64, __int64))(v5 + 128))(a2, a1);
  v90 = (*(__int64 (__fastcall **)(__int64, __int64))(v5 + 112))(a2, a1);
  v45 = (_QWORD *)(a2 + 24);
  *(_DWORD *)(a2 + 16) = *(unsigned __int16 *)(a2 + 372);
  *(_QWORD *)(a2 + 24) = 0;
  *(_QWORD *)(a2 + 32) = 0;
  if ( *(_WORD *)(a2 + 520) == 0xFFFF || (*(_WORD *)(a2 + 584) & 0x100) == 0 )
  {
    v90 = sub_1E5DCFC74F0(a2, 21, a2 + 24);
    LODWORD(v31) = v90;
    if ( v90 )
      return (unsigned int)v31;
    if ( !*v45 )
    {
      if ( !v6 )
      {
        v90 = sub_1E5DCFC74F0(a2, 16, a2 + 24);
        LODWORD(v31) = v90;
        if ( v90 )
          return (unsigned int)v31;
      }
      if ( !*v45 )
      {
        LODWORD(v31) = sub_1E5DCFC74F0(a2, 1, a2 + 24);
        if ( (_DWORD)v31 )
          return (unsigned int)v31;
      }
    }
    v90 = sub_1E5DCFC74F0(a2, 22, a2 + 32);
    LODWORD(v31) = v90;
    if ( v90 )
      return (unsigned int)v31;
    if ( *(_QWORD *)(a2 + 32) )
      goto LABEL_88;
  }
  else
  {
    if ( !v6 )
    {
      v90 = sub_1E5DCFC74F0(a2, 16, a2 + 24);
      LODWORD(v31) = v90;
      if ( v90 )
        return (unsigned int)v31;
    }
    if ( !*v45 )
    {
      v90 = sub_1E5DCFC74F0(a2, 1, a2 + 24);
      LODWORD(v31) = v90;
      if ( v90 )
        return (unsigned int)v31;
    }
  }
  if ( !v91 )
  {
    v90 = sub_1E5DCFC74F0(a2, 17, a2 + 32);
    LODWORD(v31) = v90;
    if ( v90 )
      return (unsigned int)v31;
  }
  if ( !*(_QWORD *)(a2 + 32) )
  {
    v90 = sub_1E5DCFC74F0(a2, 2, a2 + 32);
    LODWORD(v31) = v90;
    if ( v90 )
      return (unsigned int)v31;
  }
LABEL_88:
  v46 = sub_1E5DCF7CF20(*(_QWORD *)(a2 + 152), *(const void **)(a2 + 32), (int *)&v90);
  LODWORD(v31) = v90;
  *(_QWORD *)(a2 + 1072) = v46;
  if ( (_DWORD)v31 )
    return (unsigned int)v31;
  v47 = *(_DWORD *)(a2 + 1148);
  v48 = *(_DWORD *)(a2 + 8);
  if ( v47 == 2 || v47 == 3 || *(_QWORD *)(a2 + 1256) || *(_QWORD *)(a2 + 1264) )
    v48 |= 0x4000u;
  if ( v17 == 1 )
  {
    if ( (_BYTE)v92 )
      v48 |= 0x20000u;
    else
      v48 |= 1u;
  }
  v49 = v48 | 0x18;
  if ( !v94 && *(_DWORD *)(a2 + 624) != 196608 )
    v49 |= 0x200u;
  v50 = v49 | 4;
  if ( !*(_DWORD *)(a2 + 636) )
    v50 = v49;
  v51 = v50 | 0x20;
  if ( !*(_BYTE *)(a2 + 400) )
    v51 = v50;
  v52 = v51 | 0x40;
  if ( !*(_DWORD *)(a2 + 1184) )
    v52 = v51;
  v53 = v52 | 0x100;
  if ( (*(_DWORD *)(a2 + 1048) & 1) == 0 )
    v53 = v52;
  *(_DWORD *)(a2 + 8) = v53;
  if ( v17 != 1 || *(_WORD *)(a2 + 520) == 0xFFFF )
  {
    v54 = 2 * (*(_WORD *)(a2 + 300) & 1);
    if ( (*(_WORD *)(a2 + 300) & 2) != 0 )
      v54 |= 1u;
  }
  else
  {
    v52 = *(unsigned __int16 *)(a2 + 584);
    if ( (v52 & 0x200) != 0 )
    {
      v54 = 3;
      if ( (v52 & 0x20) == 0 )
        v54 = 1;
    }
    else
    {
      v54 = ((v52 & 1) != 0) | 2;
      if ( (*(_BYTE *)(a2 + 584) & 0x20) == 0 )
        v54 = (v52 & 1) != 0;
    }
  }
  *(_DWORD *)(a2 + 12) |= v54;
  sub_1E5DCFD1880(a2, v52, 512);
  v55 = 0;
  v56 = 0;
  if ( *(int *)(a2 + 56) > 0 )
  {
    v57 = 0;
    do
    {
      v58 = &unk_1E5DD1AD1F0;
      v59 = *(_QWORD *)(v57 + *(_QWORD *)(a2 + 64));
      while ( 1 )
      {
        if ( *v58 == *(unsigned __int16 *)(v59 + 12) )
        {
          v60 = v58[1];
          if ( v60 == *(unsigned __int16 *)(v59 + 14) || v60 == -1 )
            break;
        }
        v58 += 3;
        if ( v58 >= &dword_1E5DD1AD274 )
        {
          *(_DWORD *)(v59 + 8) = 0;
          goto LABEL_128;
        }
      }
      v62 = v58[2];
      *(_DWORD *)(v59 + 8) = v62;
      if ( v62 == 1970170211 || v62 == 1937337698 )
        v55 = 1;
LABEL_128:
      ++v56;
      v57 += 8;
    }
    while ( v56 < *(_DWORD *)(a2 + 56) );
    if ( v55 )
      goto LABEL_138;
  }
  if ( (*(_DWORD *)(a2 + 8) & 0x200) == 0 )
  {
LABEL_138:
    LODWORD(v31) = v90;
  }
  else
  {
    v95 = a2;
    v97 = 65539;
    v96 = 1970170211;
    v61 = sub_1E5DCF75220((int *)&unk_1E5DD1ACF30, 0, &v95, nullptr);
    LODWORD(v31) = v61;
    if ( v61 && (unsigned __int8)v61 != 163 && (unsigned __int8)v61 != 7 )
      return (unsigned int)v31;
    LODWORD(v31) = 0;
    v90 = 0;
  }
  v63 = *(_DWORD *)(a2 + 1152);
  if ( v63 )
  {
    v64 = *(unsigned __int16 *)(a2 + 274);
    v65 = *(_QWORD *)(a2 + 152);
    v66 = *(unsigned __int16 *)(a2 + 522);
    v95 = v65;
    v93 = v64;
    v92 = v66;
    if ( !(_WORD)v64 || *(_WORD *)(a2 + 520) == 0xFFFF )
    {
      v92 = 1;
      v93 = 1;
    }
    v67 = sub_1E5DCF7CE50(v65, 16, 0, v63, 0, (int *)&v90);
    LODWORD(v31) = v90;
    *(_QWORD *)(a2 + 48) = v67;
    if ( (_DWORD)v31 )
      return (unsigned int)v31;
    v68 = sub_1E5DCF7CD80(v65, 4, 0, v63, 0, (int *)&v90);
    LODWORD(v31) = v90;
    v69 = v68;
    if ( v90 )
      return (unsigned int)v31;
    for ( i = 0; i < v63; ++i )
    {
      v71 = *(_QWORD *)(a2 + 48) + 16LL * v26;
      v90 = (*(__int64 (__fastcall **)(__int64, _QWORD, unsigned __int16 *))(v99 + 232))(a2, i, &v100);
      if ( !v90 )
      {
        v72 = (__int16)v92;
        v73 = (unsigned __int16)v93;
        *(_WORD *)v71 = v102 >> 6;
        *(_WORD *)(v71 + 2) = (int)((v73 >> 1) + v72 * v100) / (int)v73;
        v74 = v100 << 6;
        *(_DWORD *)(v71 + 8) = v74;
        v75 = v101 << 6;
        *(_DWORD *)(v71 + 12) = v75;
        *(_DWORD *)(v71 + 4) = v101 << 6;
        if ( v74 )
        {
          if ( v75 )
            *(_DWORD *)(v69 + 4LL * v26++) = i;
        }
      }
    }
    v76 = sub_1E5DCF7CD80(v95, 4, v63, v26, v69, (int *)&v90);
    LODWORD(v31) = v90;
    if ( v26 )
    {
      *(_QWORD *)(a2 + 1160) = v76;
      *(_DWORD *)(a2 + 8) |= 2u;
      *(_DWORD *)(a2 + 40) = v26;
    }
  }
  v77 = *(_DWORD *)(a2 + 8);
  if ( (v77 & 3) == 0 )
  {
    v77 |= 1u;
    *(_DWORD *)(a2 + 8) = v77;
  }
  if ( (v77 & 0x20001) != 0 )
  {
    *(_DWORD *)(a2 + 88) = *(__int16 *)(a2 + 292);
    *(_DWORD *)(a2 + 92) = *(__int16 *)(a2 + 294);
    *(_DWORD *)(a2 + 96) = *(__int16 *)(a2 + 296);
    *(_DWORD *)(a2 + 100) = *(__int16 *)(a2 + 298);
    *(_WORD *)(a2 + 104) = *(_WORD *)(a2 + 274);
    v78 = *(_WORD *)(a2 + 520);
    if ( v78 == -1 || *(char *)(a2 + 584) >= 0 )
    {
      v85 = *(_WORD *)(a2 + 316);
      *(_WORD *)(a2 + 106) = v85;
      v86 = *(_WORD *)(a2 + 318);
      *(_WORD *)(a2 + 108) = v86;
      v81 = v85 + *(_WORD *)(a2 + 320) - v86;
      *(_WORD *)(a2 + 110) = v81;
      if ( v85 || v86 || v78 == -1 )
        goto LABEL_161;
      v79 = *(_WORD *)(a2 + 590);
      if ( !v79 && !*(_WORD *)(a2 + 592) )
      {
        v87 = *(_WORD *)(a2 + 596);
        *(_WORD *)(a2 + 106) = v87;
        v88 = -*(_WORD *)(a2 + 598);
        *(_WORD *)(a2 + 108) = v88;
        v81 = v87 - v88;
        goto LABEL_160;
      }
    }
    else
    {
      v79 = *(_WORD *)(a2 + 590);
    }
    *(_WORD *)(a2 + 106) = v79;
    v80 = *(_WORD *)(a2 + 592);
    *(_WORD *)(a2 + 108) = v80;
    v81 = v79 + *(_WORD *)(a2 + 594) - v80;
LABEL_160:
    *(_WORD *)(a2 + 110) = v81;
LABEL_161:
    *(_WORD *)(a2 + 112) = *(_WORD *)(a2 + 322);
    if ( *(_BYTE *)(a2 + 400) )
      v81 = *(_WORD *)(a2 + 418);
    *(_WORD *)(a2 + 114) = v81;
    v82 = *(_WORD *)(a2 + 632);
    v83 = *(__int16 *)(a2 + 634);
    v84 = (unsigned __int64)*(__int16 *)(a2 + 634) >> 32;
    *(_WORD *)(a2 + 118) = *(_WORD *)(a2 + 634);
    *(_WORD *)(a2 + 116) = v82 - ((v83 - v84) >> 1);
  }
  return (unsigned int)v31;
}

