// RVA 0x279540  size 2321 B  kind function
// class -
// symbol sub_1E5DCE79540  category unclassified
// body is Hex-Rays output, unmodified: 00279540.c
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
  LPVOID *v23; // rdx
  _BYTE *v24; // r15
  LPVOID *v25; // rcx
  char *v26; // r13
  size_t v27; // rsi
  size_t v28; // r8
  size_t v29; // r12
  int v30; // eax
  _BYTE *v31; // rax
  char *v32; // rax
  char *v33; // rcx
  __int64 v35; // r15
  LPVOID *v36; // rdx
  LPVOID *v37; // r14
  unsigned __int64 v38; // r13
  LPVOID *v39; // rcx
  size_t v40; // r8
  unsigned __int64 v41; // rsi
  int v42; // eax
  LPVOID *v43; // rdx
  LPVOID *v44; // rcx
  size_t v45; // r8
  int v46; // eax
  LPVOID *v47; // rax
  LPVOID *v48; // rcx
  LPVOID *v49; // rcx
  int v50; // r11d
  unsigned int v51; // r9d
  int v52; // r15d
  _BYTE *v53; // rsi
  _QWORD *v54; // rbx
  char v55; // dl
  int v56; // r11d
  unsigned int v57; // r9d
  int v58; // r15d
  _BYTE *v59; // rsi
  _QWORD *v60; // rbx
  char v61; // dl
  const CHAR **v62; // rdi
  const CHAR *v63; // rbx
  int v64; // esi
  size_t v65; // r12
  __int64 v66; // r14
  LPVOID *v67; // r13
  LPVOID *v68; // rdx
  char *v69; // rsi
  unsigned __int64 v70; // r15
  LPVOID *v71; // rcx
  char *v72; // rax
  const CHAR **v73; // rcx
  __int64 k; // rax
  const CHAR *m; // rcx
  LPVOID *v76; // rax
  unsigned __int64 v77; // xmm0_8
  bool *v78; // rcx
  __int64 v79; // rdx
  int v80; // [rsp+30h] [rbp-79h]
  __int64 v81; // [rsp+38h] [rbp-71h]
  LPVOID v82[2]; // [rsp+40h] [rbp-69h] BYREF
  unsigned __int64 v83; // [rsp+50h] [rbp-59h]
  unsigned __int64 v84; // [rsp+58h] [rbp-51h]
  LPVOID lpMem[2]; // [rsp+60h] [rbp-49h] BYREF
  __m128i v86; // [rsp+70h] [rbp-39h]
  LPVOID *v87; // [rsp+80h] [rbp-29h]
  LPVOID *v88; // [rsp+88h] [rbp-21h]
  _BYTE *v89; // [rsp+90h] [rbp-19h]
  LPVOID v90[2]; // [rsp+98h] [rbp-11h] BYREF
  __m128i v91; // [rsp+A8h] [rbp-1h]
  __int64 **v93; // [rsp+118h] [rbp+6Fh] BYREF
  __int64 v94; // [rsp+120h] [rbp+77h]
  unsigned __int8 v95; // [rsp+128h] [rbp+7Fh] BYREF
  CHAR v96; // [rsp+129h] [rbp+80h] BYREF

  v94 = a3;
  v93 = a2;
  v3 = a2;
  v4 = a1;
  v5 = 0;
  v80 = 0;
  v6 = sub_1E5DCE6F290((_QWORD *)a1, 15, 0x110u);
  v81 = v6;
  LOBYTE(v94) = *((_BYTE *)v3 + 40);
  memset((void *)(v6 + 16), 0, 0x100u);
  v7 = *v3;
  v8 = (__int64 *)**v3;
  v9 = (_BYTE *)(v4 + 24);
  v89 = (_BYTE *)(v4 + 24);
  if ( v8 == v7 )
  {
    v89 = (_BYTE *)(v4 + 24);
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
        memset((void *)(v6 + (unsigned __int8)v21 + 16LL), 1, (unsigned __int8)(v22 - v21) + 1LL);
        goto LABEL_81;
      }
      return 0;
    }
    v95 = v21;
    v96 = 0;
    sub_1E5DCE44E40((__int64)v82, **v20, (const CHAR *)&v95, &v96);
    v95 = v22;
    sub_1E5DCE44E40((__int64)lpMem, ***(_DWORD ***)(v4 + 8), (const CHAR *)&v95, &v96);
    v80 = v5 | 0x18;
    v23 = lpMem;
    v24 = lpMem[0];
    v87 = (LPVOID *)lpMem[0];
    if ( v86.m128i_i64[1] > 0xFuLL )
      v23 = (LPVOID *)lpMem[0];
    v25 = v82;
    v26 = (char *)v82[0];
    v88 = (LPVOID *)v82[0];
    if ( v84 > 0xF )
      v25 = (LPVOID *)v82[0];
    v27 = v83;
    v28 = v83;
    v29 = v86.m128i_i64[0];
    if ( v86.m128i_i64[0] < v83 )
      v28 = v86.m128i_i64[0];
    v30 = memcmp(v25, v23, v28);
    if ( v30 )
    {
      if ( v30 >= 0 )
        goto LABEL_32;
    }
    else if ( v27 > v29 )
    {
LABEL_32:
      if ( v86.m128i_i64[1] <= 0xFuLL )
      {
LABEL_36:
        if ( v84 <= 0xF )
          return 0;
        v32 = v26;
        if ( v84 + 1 >= 0x1000 )
        {
          v26 = *((char **)v26 - 1);
          if ( (unsigned __int64)(v32 - v26 - 8) > 0x1F )
            goto LABEL_164;
        }
        v33 = v26;
LABEL_40:
        operator_delete(v33);
        return 0;
      }
      v31 = v24;
      if ( (unsigned __int64)(v86.m128i_i64[1] + 1) < 0x1000
        || (v24 = *((_BYTE **)v24 - 1), (unsigned __int64)(v31 - v24 - 8) <= 0x1F) )
      {
        operator_delete(v24);
        goto LABEL_36;
      }
LABEL_162:
      invalid_parameter_noinfo_noreturn();
    }
    v35 = 0;
    do
    {
      v95 = v35;
      sub_1E5DCE44E40((__int64)v90, ***(_DWORD ***)(v4 + 8), (const CHAR *)&v95, &v96);
      v80 |= 4u;
      v36 = v90;
      v37 = (LPVOID *)v90[0];
      v38 = v91.m128i_u64[1];
      if ( v91.m128i_i64[1] > 0xFuLL )
        v36 = (LPVOID *)v90[0];
      v39 = v82;
      if ( v84 > 0xF )
        v39 = v88;
      v40 = v27;
      v41 = v91.m128i_i64[0];
      if ( v91.m128i_i64[0] < v83 )
        v40 = v91.m128i_i64[0];
      v42 = memcmp(v39, v36, v40);
      if ( v42 )
      {
        if ( v42 >= 0 )
          goto LABEL_67;
      }
      else if ( v83 >= v41 && v83 > v41 )
      {
        goto LABEL_67;
      }
      v43 = lpMem;
      if ( v86.m128i_i64[1] > 0xFuLL )
        v43 = v87;
      v44 = v90;
      if ( v38 > 0xF )
        v44 = v37;
      v45 = v41;
      if ( v29 < v41 )
        v45 = v29;
      v46 = memcmp(v44, v43, v45);
      if ( v46 )
      {
        if ( v46 >= 0 )
          goto LABEL_67;
LABEL_66:
        *(_BYTE *)(v35 + v81 + 16) = 1;
        goto LABEL_67;
      }
      if ( v41 < v29 || v41 <= v29 )
        goto LABEL_66;
LABEL_67:
      if ( v38 > 0xF )
      {
        v47 = v37;
        if ( v38 + 1 >= 0x1000 )
        {
          v37 = (LPVOID *)*(v37 - 1);
          if ( (unsigned __int64)((char *)v47 - (char *)v37 - 8) > 0x1F )
            invalid_parameter_noinfo_noreturn();
        }
        operator_delete(v37);
      }
      v35 = (unsigned int)(v35 + 1);
      v27 = v83;
      v4 = a1;
    }
    while ( (unsigned int)v35 < 0x100 );
    if ( v86.m128i_i64[1] <= 0xFuLL )
      goto LABEL_76;
    v48 = v87;
    if ( (unsigned __int64)(v86.m128i_i64[1] + 1) >= 0x1000 )
    {
      v48 = (LPVOID *)*(v87 - 1);
      if ( (unsigned __int64)((char *)v87 - (char *)v48 - 8) > 0x1F )
        goto LABEL_162;
    }
    operator_delete(v48);
LABEL_76:
    if ( v84 > 0xF )
    {
      v49 = v88;
      if ( v84 + 1 < 0x1000 || (v49 = (LPVOID *)*(v88 - 1), (unsigned __int64)((char *)v88 - (char *)v49 - 8) <= 0x1F) )
      {
        operator_delete(v49);
        goto LABEL_80;
      }
LABEL_164:
      invalid_parameter_noinfo_noreturn();
    }
LABEL_80:
    v6 = v81;
    v5 = v80;
    v4 = a1;
LABEL_81:
    if ( v18 != v19 )
    {
      v9 = v89;
      continue;
    }
    break;
  }
  v3 = v93;
LABEL_86:
  v50 = *((_DWORD *)v3 + 11);
  if ( (*(_DWORD *)(*(_QWORD *)v4 + 40LL) & 0x100000) != 0
    && ((v50 & *(_DWORD *)(v4 + 88)) == *(_DWORD *)(v4 + 88) || (v50 & *(_DWORD *)(v4 + 92)) == *(_DWORD *)(v4 + 92)) )
  {
    v50 |= *(_DWORD *)(v4 + 96);
  }
  if ( v50 )
  {
    v51 = 0;
    v52 = v50 & 0x3FF;
    v53 = (_BYTE *)(v6 + 16);
    while ( 1 )
    {
      v54 = *(_QWORD **)(v4 + 8);
      if ( !v52 )
        break;
      v55 = v51;
      if ( ((unsigned __int16)v50 & *(_WORD *)(*v54 + 2LL * (unsigned __int8)v51 + 516) & 0x3FF) == 0 )
        goto LABEL_96;
LABEL_103:
      *v53 = 1;
LABEL_104:
      ++v51;
      ++v53;
      if ( v51 >= 0x100 )
        goto LABEL_105;
    }
    v55 = v51;
LABEL_96:
    if ( ((v50 & 0x400) == 0 || v55 != 95)
      && ((v50 & 0x2000) == 0 || (unsigned __int8)(v55 - 10) > 3u)
      && ((v50 & 0x1000) == 0 || !sub_1E5DCE6C570(*(_QWORD **)(v4 + 8), v51, 8u) || sub_1E5DCE6C570(v54, v51, 0x2000u)) )
    {
      goto LABEL_104;
    }
    goto LABEL_103;
  }
LABEL_105:
  v56 = *((_DWORD *)v3 + 12);
  if ( (*(_DWORD *)(*(_QWORD *)v4 + 40LL) & 0x100000) != 0
    && ((v56 & *(_DWORD *)(v4 + 88)) == *(_DWORD *)(v4 + 88) || (v56 & *(_DWORD *)(v4 + 92)) == *(_DWORD *)(v4 + 92)) )
  {
    v56 |= *(_DWORD *)(v4 + 96);
  }
  if ( v56 )
  {
    v57 = 0;
    v58 = v56 & 0x3FF;
    v59 = (_BYTE *)(v6 + 16);
    while ( 1 )
    {
      v60 = *(_QWORD **)(v4 + 8);
      if ( !v58 )
        break;
      v61 = v57;
      if ( ((unsigned __int16)v56 & *(_WORD *)(*v60 + 2LL * (unsigned __int8)v57 + 516) & 0x3FF) == 0 )
        goto LABEL_115;
LABEL_123:
      ++v57;
      ++v59;
      if ( v57 >= 0x100 )
        goto LABEL_124;
    }
    v61 = v57;
LABEL_115:
    if ( ((v56 & 0x400) == 0 || v61 != 95)
      && ((v56 & 0x2000) == 0 || (unsigned __int8)(v61 - 10) > 3u)
      && ((v56 & 0x1000) == 0 || !sub_1E5DCE6C570(*(_QWORD **)(v4 + 8), v57, 8u) || sub_1E5DCE6C570(v60, v57, 0x2000u)) )
    {
      *v59 = 1;
    }
    goto LABEL_123;
  }
LABEL_124:
  v62 = (const CHAR **)v3[7];
  v63 = *v62;
  if ( *v62 != (const CHAR *)v62 )
  {
    while ( 1 )
    {
      *(_OWORD *)lpMem = 0;
      v86.m128i_i64[0] = 0;
      v86.m128i_i64[1] = 15;
      LOBYTE(lpMem[0]) = 0;
      sub_1E5DCE74170(**(_QWORD **)(v4 + 8), (__int64)v90, v63 + 26, v63 + 27);
      v64 = v80 | 2;
      *(_OWORD *)lpMem = *(_OWORD *)v90;
      v86 = v91;
      v65 = v91.m128i_i64[0];
      if ( !v91.m128i_i64[0] )
        break;
      v66 = 0;
      v67 = (LPVOID *)v90[0];
      do
      {
        LOWORD(v93) = (unsigned __int8)v66;
        sub_1E5DCE74170(**(_QWORD **)(a1 + 8), (__int64)v82, (const CHAR *)&v93, (const CHAR *)&v93 + 1);
        v80 = v64 | 1;
        v68 = v82;
        v69 = (char *)v82[0];
        v70 = v84;
        if ( v84 > 0xF )
          v68 = (LPVOID *)v82[0];
        v71 = lpMem;
        if ( v91.m128i_i64[1] > 0xFuLL )
          v71 = v67;
        if ( v65 == v83 && !memcmp(v71, v68, v65) )
          *(_BYTE *)(v66 + v81 + 16) = 1;
        if ( v70 > 0xF )
        {
          v72 = v69;
          if ( v70 + 1 >= 0x1000 )
          {
            v69 = *((char **)v69 - 1);
            if ( (unsigned __int64)(v72 - v69 - 8) > 0x1F )
              invalid_parameter_noinfo_noreturn();
          }
          operator_delete(v69);
        }
        v66 = (unsigned int)(v66 + 1);
        v64 = v80;
      }
      while ( (unsigned int)v66 < 0x100 );
      v73 = *((const CHAR ***)v63 + 2);
      if ( *((_BYTE *)v73 + 25) )
      {
        for ( k = *((_QWORD *)v63 + 1); !*(_BYTE *)(k + 25); k = *(_QWORD *)(k + 8) )
        {
          if ( v63 != *(const CHAR **)(k + 16) )
            break;
          v63 = (const CHAR *)k;
        }
        v63 = (const CHAR *)k;
      }
      else
      {
        v63 = *((const CHAR **)v63 + 2);
        for ( m = *v73; !m[25]; m = *(const CHAR **)m )
          v63 = m;
      }
      if ( v91.m128i_i64[1] > 0xFuLL )
      {
        v76 = v67;
        if ( (unsigned __int64)(v91.m128i_i64[1] + 1) >= 0x1000 )
        {
          v67 = (LPVOID *)*(v67 - 1);
          if ( (unsigned __int64)((char *)v76 - (char *)v67 - 8) > 0x1F )
            goto LABEL_161;
        }
        operator_delete(v67);
      }
      if ( v63 == (const CHAR *)v62 )
        goto LABEL_156;
      v4 = a1;
    }
    v77 = _mm_srli_si128(v91, 8).m128i_u64[0];
    if ( v77 <= 0xF )
      return 0;
    v33 = (char *)v90[0];
    if ( v77 + 1 >= 0x1000 )
    {
      v33 = *((char **)v90[0] - 1);
      if ( (unsigned __int64)((char *)v90[0] - (char *)v33 - 8) > 0x1F )
LABEL_161:
        invalid_parameter_noinfo_noreturn();
    }
    goto LABEL_40;
  }
LABEL_156:
  if ( (_BYTE)v94 )
  {
    v78 = (bool *)(v81 + 17);
    v79 = 128;
    do
    {
      *(v78 - 1) = !*(v78 - 1);
      *v78 = !*v78;
      v78 += 2;
      --v79;
    }
    while ( v79 );
  }
  return v81;
}

