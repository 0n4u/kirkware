// RVA 0x279540  EA 0x1E5DCE79540  size 2321
// name sub_1E5DCE79540
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCE79540(__int64 a1, __int64 **a2, __int64 a3)
{
  __int64 **v3; // r12
  __int64 v4; // r14
  int v5; // r15d
  __int64 v6; // r13
  __int64 *v7; // rdx
  __int64 *v8; // rcx
  _BYTE *v9; // rax
  unsigned int v10; // r9d
  _BYTE *v11; // r11
  _QWORD *v12; // rbx
  __int64 v13; // r10
  char v14; // al
  __int64 **v15; // r8
  __int64 *i; // rax
  __int64 *j; // r8
  unsigned __int8 *v18; // rbx
  unsigned __int8 *v19; // rdi
  LCID **v20; // r8
  __int64 v21; // rdx
  unsigned __int8 v22; // si
  __int64 v23; // r9
  LPVOID *v24; // rdx
  _BYTE *v25; // r15
  LPVOID *v26; // rcx
  char *v27; // r13
  unsigned __int64 v28; // rsi
  unsigned __int64 v29; // r8
  unsigned __int64 v30; // r12
  int v31; // eax
  _BYTE *v32; // rax
  char *v33; // rax
  char *v34; // rcx
  __int64 v36; // r15
  __int64 v37; // r9
  LPVOID *v38; // rdx
  LPVOID *v39; // r14
  unsigned __int64 v40; // r13
  LPVOID *v41; // rcx
  __int64 v42; // r8
  unsigned __int64 v43; // rsi
  int v44; // eax
  __int64 v45; // r9
  LPVOID *v46; // rdx
  LPVOID *v47; // rcx
  unsigned __int64 v48; // r8
  int v49; // eax
  LPVOID *v50; // rax
  LPVOID *v51; // rcx
  LPVOID *v52; // rcx
  int v53; // r11d
  unsigned int v54; // r9d
  int v55; // r15d
  _BYTE *v56; // rsi
  _QWORD *v57; // rbx
  char v58; // dl
  int v59; // r11d
  unsigned int v60; // r9d
  int v61; // r15d
  _BYTE *v62; // rsi
  _QWORD *v63; // rbx
  char v64; // dl
  const CHAR **v65; // rdi
  const CHAR *v66; // rbx
  int v67; // esi
  __int64 v68; // r12
  __int64 v69; // r14
  LPVOID *v70; // r13
  __int64 v71; // r9
  LPVOID *v72; // rdx
  char *v73; // rsi
  unsigned __int64 v74; // r15
  LPVOID *v75; // rcx
  char *v76; // rax
  const CHAR **v77; // rcx
  __int64 k; // rax
  const CHAR *m; // rcx
  LPVOID *v80; // rax
  unsigned __int64 v81; // xmm0_8
  bool *v82; // rcx
  __int64 v83; // rdx
  int v84; // [rsp+30h] [rbp-79h]
  __int64 v85; // [rsp+38h] [rbp-71h]
  LPVOID v86[2]; // [rsp+40h] [rbp-69h] BYREF
  unsigned __int64 v87; // [rsp+50h] [rbp-59h]
  unsigned __int64 v88; // [rsp+58h] [rbp-51h]
  LPVOID lpMem[2]; // [rsp+60h] [rbp-49h] BYREF
  __m128i v90; // [rsp+70h] [rbp-39h]
  LPVOID *v91; // [rsp+80h] [rbp-29h]
  LPVOID *v92; // [rsp+88h] [rbp-21h]
  _BYTE *v93; // [rsp+90h] [rbp-19h]
  LPVOID v94[2]; // [rsp+98h] [rbp-11h] BYREF
  __m128i v95; // [rsp+A8h] [rbp-1h]
  __int64 **v97; // [rsp+118h] [rbp+6Fh] BYREF
  __int64 v98; // [rsp+120h] [rbp+77h]
  unsigned __int8 v99; // [rsp+128h] [rbp+7Fh] BYREF
  CHAR v100; // [rsp+129h] [rbp+80h] BYREF

  v98 = a3;
  v97 = a2;
  v3 = a2;
  v4 = a1;
  v5 = 0;
  v84 = 0;
  v6 = sub_1E5DCE6F290((_QWORD *)a1, 15, 0x110u);
  v85 = v6;
  LOBYTE(v98) = *((_BYTE *)v3 + 40);
  sub_1E5DD16B110(v6 + 16, 0, 256);
  v7 = *v3;
  v8 = (__int64 *)**v3;
  v9 = (_BYTE *)(v4 + 24);
  v93 = (_BYTE *)(v4 + 24);
  if ( v8 == v7 )
  {
    v93 = (_BYTE *)(v4 + 24);
  }
  else
  {
    do
    {
      v10 = 0;
      v11 = (_BYTE *)(v6 + 16);
      do
      {
        v12 = *(_QWORD **)(v4 + 8);
        v13 = *((unsigned __int8 *)v8 + 26);
        if ( *(_BYTE *)(v4 + 24) )
        {
          LOBYTE(v13) = *(_BYTE *)(v13 + *v12 + 260);
          v14 = *(_BYTE *)((unsigned __int8)v10 + *v12 + 260LL);
        }
        else
        {
          v14 = v10;
        }
        if ( v14 == (_BYTE)v13 )
          *v11 = 1;
        ++v10;
        ++v11;
      }
      while ( v10 < 0x100 );
      v15 = (__int64 **)v8[2];
      if ( *((_BYTE *)v15 + 25) )
      {
        for ( i = (__int64 *)v8[1]; !*((_BYTE *)i + 25); i = (__int64 *)i[1] )
        {
          if ( v8 != (__int64 *)i[2] )
            break;
          v8 = i;
        }
        v8 = i;
      }
      else
      {
        v8 = (__int64 *)v8[2];
        for ( j = *v15; !*((_BYTE *)j + 25); j = (__int64 *)*j )
          v8 = j;
      }
    }
    while ( v8 != v7 );
    v9 = (_BYTE *)(v4 + 24);
  }
  v18 = (unsigned __int8 *)v3[2];
  v19 = (unsigned __int8 *)v3[3];
  if ( v18 == v19 )
    goto LABEL_86;
  while ( 2 )
  {
    v20 = *(LCID ***)(v4 + 8);
    v21 = *v18;
    if ( *v9 )
    {
      v22 = *((_BYTE *)*v20 + v18[2] + 260);
      LOBYTE(v21) = *((_BYTE *)*v20 + v21 + 260);
    }
    else
    {
      v22 = v18[2];
    }
    v18 += 4;
    if ( (*(_DWORD *)(*(_QWORD *)v4 + 40LL) & 0x200000) == 0 )
    {
      if ( v22 >= (unsigned __int8)v21 )
      {
        sub_1E5DD16B110(v6 + (unsigned __int8)v21 + 16LL, 1, (unsigned __int8)(v22 - v21) + 1LL);
        goto LABEL_81;
      }
      return 0;
    }
    v99 = v21;
    v100 = 0;
    sub_1E5DCE44E40((__int64)v86, **v20, (const CHAR *)&v99, &v100);
    v99 = v22;
    sub_1E5DCE44E40((__int64)lpMem, ***(_DWORD ***)(v4 + 8), (const CHAR *)&v99, &v100);
    v84 = v5 | 0x18;
    v24 = lpMem;
    v25 = lpMem[0];
    v91 = (LPVOID *)lpMem[0];
    if ( v90.m128i_i64[1] > 0xFuLL )
      v24 = (LPVOID *)lpMem[0];
    v26 = v86;
    v27 = (char *)v86[0];
    v92 = (LPVOID *)v86[0];
    if ( v88 > 0xF )
      v26 = (LPVOID *)v86[0];
    v28 = v87;
    v29 = v87;
    v30 = v90.m128i_i64[0];
    if ( v90.m128i_i64[0] < v87 )
      v29 = v90.m128i_i64[0];
    v31 = sub_1E5DD16BBF0(v26, v24, v29, v23);
    if ( v31 )
    {
      if ( v31 >= 0 )
        goto LABEL_32;
    }
    else if ( v28 > v30 )
    {
LABEL_32:
      if ( v90.m128i_i64[1] <= 0xFuLL )
      {
LABEL_36:
        if ( v88 <= 0xF )
          return 0;
        v33 = v27;
        if ( v88 + 1 >= 0x1000 )
        {
          v27 = *((char **)v27 - 1);
          if ( (unsigned __int64)(v33 - v27 - 8) > 0x1F )
            goto LABEL_164;
        }
        v34 = v27;
LABEL_40:
        sub_1E5DD09C290(v34);
        return 0;
      }
      v32 = v25;
      if ( (unsigned __int64)(v90.m128i_i64[1] + 1) < 0x1000
        || (v25 = *((_BYTE **)v25 - 1), (unsigned __int64)(v32 - v25 - 8) <= 0x1F) )
      {
        sub_1E5DD09C290(v25);
        goto LABEL_36;
      }
LABEL_162:
      sub_1E5DD0C2024(0, 0, 0, 0, 0);
LABEL_163:
      sub_1E5DD0C2024(0, 0, 0, 0, 0);
      goto LABEL_164;
    }
    v36 = 0;
    do
    {
      v99 = v36;
      sub_1E5DCE44E40((__int64)v94, ***(_DWORD ***)(v4 + 8), (const CHAR *)&v99, &v100);
      v84 |= 4u;
      v38 = v94;
      v39 = (LPVOID *)v94[0];
      v40 = v95.m128i_u64[1];
      if ( v95.m128i_i64[1] > 0xFuLL )
        v38 = (LPVOID *)v94[0];
      v41 = v86;
      if ( v88 > 0xF )
        v41 = v92;
      v42 = v28;
      v43 = v95.m128i_i64[0];
      if ( v95.m128i_i64[0] < v87 )
        v42 = v95.m128i_i64[0];
      v44 = sub_1E5DD16BBF0(v41, v38, v42, v37);
      if ( v44 )
      {
        if ( v44 >= 0 )
          goto LABEL_67;
      }
      else if ( v87 >= v43 && v87 > v43 )
      {
        goto LABEL_67;
      }
      v46 = lpMem;
      if ( v90.m128i_i64[1] > 0xFuLL )
        v46 = v91;
      v47 = v94;
      if ( v40 > 0xF )
        v47 = v39;
      v48 = v43;
      if ( v30 < v43 )
        v48 = v30;
      v49 = sub_1E5DD16BBF0(v47, v46, v48, v45);
      if ( v49 )
      {
        if ( v49 >= 0 )
          goto LABEL_67;
LABEL_66:
        *(_BYTE *)(v36 + v85 + 16) = 1;
        goto LABEL_67;
      }
      if ( v43 < v30 || v43 <= v30 )
        goto LABEL_66;
LABEL_67:
      if ( v40 > 0xF )
      {
        v50 = v39;
        if ( v40 + 1 >= 0x1000 )
        {
          v39 = (LPVOID *)*(v39 - 1);
          if ( (unsigned __int64)((char *)v50 - (char *)v39 - 8) > 0x1F )
            goto LABEL_163;
        }
        sub_1E5DD09C290(v39);
      }
      v36 = (unsigned int)(v36 + 1);
      v28 = v87;
      v4 = a1;
    }
    while ( (unsigned int)v36 < 0x100 );
    if ( v90.m128i_i64[1] <= 0xFuLL )
      goto LABEL_76;
    v51 = v91;
    if ( (unsigned __int64)(v90.m128i_i64[1] + 1) >= 0x1000 )
    {
      v51 = (LPVOID *)*(v91 - 1);
      if ( (unsigned __int64)((char *)v91 - (char *)v51 - 8) > 0x1F )
        goto LABEL_162;
    }
    sub_1E5DD09C290(v51);
LABEL_76:
    if ( v88 > 0xF )
    {
      v52 = v92;
      if ( v88 + 1 < 0x1000 || (v52 = (LPVOID *)*(v92 - 1), (unsigned __int64)((char *)v92 - (char *)v52 - 8) <= 0x1F) )
      {
        sub_1E5DD09C290(v52);
        goto LABEL_80;
      }
LABEL_164:
      sub_1E5DD0C2024(0, 0, 0, 0, 0);
      JUMPOUT(0x1E5DCE79E50LL);
    }
LABEL_80:
    v6 = v85;
    v5 = v84;
    v4 = a1;
LABEL_81:
    if ( v18 != v19 )
    {
      v9 = v93;
      continue;
    }
    break;
  }
  v3 = v97;
LABEL_86:
  v53 = *((_DWORD *)v3 + 11);
  if ( (*(_DWORD *)(*(_QWORD *)v4 + 40LL) & 0x100000) != 0
    && ((v53 & *(_DWORD *)(v4 + 88)) == *(_DWORD *)(v4 + 88) || (v53 & *(_DWORD *)(v4 + 92)) == *(_DWORD *)(v4 + 92)) )
  {
    v53 |= *(_DWORD *)(v4 + 96);
  }
  if ( v53 )
  {
    v54 = 0;
    v55 = v53 & 0x3FF;
    v56 = (_BYTE *)(v6 + 16);
    while ( 1 )
    {
      v57 = *(_QWORD **)(v4 + 8);
      if ( !v55 )
        break;
      v58 = v54;
      if ( ((unsigned __int16)v53 & *(_WORD *)(*v57 + 2LL * (unsigned __int8)v54 + 516) & 0x3FF) == 0 )
        goto LABEL_96;
LABEL_103:
      *v56 = 1;
LABEL_104:
      ++v54;
      ++v56;
      if ( v54 >= 0x100 )
        goto LABEL_105;
    }
    v58 = v54;
LABEL_96:
    if ( ((v53 & 0x400) == 0 || v58 != 95)
      && ((v53 & 0x2000) == 0 || (unsigned __int8)(v58 - 10) > 3u)
      && ((v53 & 0x1000) == 0 || !sub_1E5DCE6C570(*(_QWORD **)(v4 + 8), v54, 8u) || sub_1E5DCE6C570(v57, v54, 0x2000u)) )
    {
      goto LABEL_104;
    }
    goto LABEL_103;
  }
LABEL_105:
  v59 = *((_DWORD *)v3 + 12);
  if ( (*(_DWORD *)(*(_QWORD *)v4 + 40LL) & 0x100000) != 0
    && ((v59 & *(_DWORD *)(v4 + 88)) == *(_DWORD *)(v4 + 88) || (v59 & *(_DWORD *)(v4 + 92)) == *(_DWORD *)(v4 + 92)) )
  {
    v59 |= *(_DWORD *)(v4 + 96);
  }
  if ( v59 )
  {
    v60 = 0;
    v61 = v59 & 0x3FF;
    v62 = (_BYTE *)(v6 + 16);
    while ( 1 )
    {
      v63 = *(_QWORD **)(v4 + 8);
      if ( !v61 )
        break;
      v64 = v60;
      if ( ((unsigned __int16)v59 & *(_WORD *)(*v63 + 2LL * (unsigned __int8)v60 + 516) & 0x3FF) == 0 )
        goto LABEL_115;
LABEL_123:
      ++v60;
      ++v62;
      if ( v60 >= 0x100 )
        goto LABEL_124;
    }
    v64 = v60;
LABEL_115:
    if ( ((v59 & 0x400) == 0 || v64 != 95)
      && ((v59 & 0x2000) == 0 || (unsigned __int8)(v64 - 10) > 3u)
      && ((v59 & 0x1000) == 0 || !sub_1E5DCE6C570(*(_QWORD **)(v4 + 8), v60, 8u) || sub_1E5DCE6C570(v63, v60, 0x2000u)) )
    {
      *v62 = 1;
    }
    goto LABEL_123;
  }
LABEL_124:
  v65 = (const CHAR **)v3[7];
  v66 = *v65;
  if ( *v65 != (const CHAR *)v65 )
  {
    while ( 1 )
    {
      *(_OWORD *)lpMem = 0;
      v90.m128i_i64[0] = 0;
      v90.m128i_i64[1] = 15;
      LOBYTE(lpMem[0]) = 0;
      sub_1E5DCE74170(**(_QWORD **)(v4 + 8), (__int64)v94, v66 + 26, v66 + 27);
      v67 = v84 | 2;
      *(_OWORD *)lpMem = *(_OWORD *)v94;
      v90 = v95;
      v68 = v95.m128i_i64[0];
      if ( !v95.m128i_i64[0] )
        break;
      v69 = 0;
      v70 = (LPVOID *)v94[0];
      do
      {
        LOWORD(v97) = (unsigned __int8)v69;
        sub_1E5DCE74170(**(_QWORD **)(a1 + 8), (__int64)v86, (const CHAR *)&v97, (const CHAR *)&v97 + 1);
        v84 = v67 | 1;
        v72 = v86;
        v73 = (char *)v86[0];
        v74 = v88;
        if ( v88 > 0xF )
          v72 = (LPVOID *)v86[0];
        v75 = lpMem;
        if ( v95.m128i_i64[1] > 0xFuLL )
          v75 = v70;
        if ( v68 == v87 && !(unsigned int)sub_1E5DD16BBF0(v75, v72, v68, v71) )
          *(_BYTE *)(v69 + v85 + 16) = 1;
        if ( v74 > 0xF )
        {
          v76 = v73;
          if ( v74 + 1 >= 0x1000 )
          {
            v73 = *((char **)v73 - 1);
            if ( (unsigned __int64)(v76 - v73 - 8) > 0x1F )
            {
              sub_1E5DD0C2024(0, 0, 0, 0, 0);
              goto LABEL_161;
            }
          }
          sub_1E5DD09C290(v73);
        }
        v69 = (unsigned int)(v69 + 1);
        v67 = v84;
      }
      while ( (unsigned int)v69 < 0x100 );
      v77 = *((const CHAR ***)v66 + 2);
      if ( *((_BYTE *)v77 + 25) )
      {
        for ( k = *((_QWORD *)v66 + 1); !*(_BYTE *)(k + 25); k = *(_QWORD *)(k + 8) )
        {
          if ( v66 != *(const CHAR **)(k + 16) )
            break;
          v66 = (const CHAR *)k;
        }
        v66 = (const CHAR *)k;
      }
      else
      {
        v66 = *((const CHAR **)v66 + 2);
        for ( m = *v77; !m[25]; m = *(const CHAR **)m )
          v66 = m;
      }
      if ( v95.m128i_i64[1] > 0xFuLL )
      {
        v80 = v70;
        if ( (unsigned __int64)(v95.m128i_i64[1] + 1) >= 0x1000 )
        {
          v70 = (LPVOID *)*(v70 - 1);
          if ( (unsigned __int64)((char *)v80 - (char *)v70 - 8) > 0x1F )
            goto LABEL_161;
        }
        sub_1E5DD09C290(v70);
      }
      if ( v66 == (const CHAR *)v65 )
        goto LABEL_156;
      v4 = a1;
    }
    v81 = _mm_srli_si128(v95, 8).m128i_u64[0];
    if ( v81 <= 0xF )
      return 0;
    v34 = (char *)v94[0];
    if ( v81 + 1 < 0x1000 )
      goto LABEL_40;
    v34 = *((char **)v94[0] - 1);
    if ( (unsigned __int64)((char *)v94[0] - (char *)v34 - 8) <= 0x1F )
      goto LABEL_40;
LABEL_161:
    sub_1E5DD0C2024(0, 0, 0, 0, 0);
    goto LABEL_162;
  }
LABEL_156:
  if ( (_BYTE)v98 )
  {
    v82 = (bool *)(v85 + 17);
    v83 = 128;
    do
    {
      *(v82 - 1) = !*(v82 - 1);
      *v82 = !*v82;
      v82 += 2;
      --v83;
    }
    while ( v83 );
  }
  return v85;
}

