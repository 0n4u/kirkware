// RVA 0x279e60  size 2669 B  kind function
// class -
// symbol sub_1E5DCE79E60  category unclassified
// body is Hex-Rays output, unmodified: 00279e60.c
// RVA 0x279E60  EA 0x1E5DCE79E60  size 2669
// name sub_1E5DCE79E60
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCE79E60(__int64 a1, __int64 **a2, __int64 a3)
{
  __int64 **v3; // r13
  int v5; // eax
  __int64 v6; // r11
  int v7; // eax
  __int64 v8; // r11
  int v9; // r9d
  int v10; // r8d
  __int64 *v11; // rdi
  __int64 *v12; // rbx
  _QWORD *v13; // rsi
  unsigned __int64 v14; // r15
  __int64 v15; // rcx
  _BYTE *v16; // rdx
  char v17; // al
  char v18; // al
  __int64 **v19; // rcx
  __int64 *i; // rax
  __int64 *j; // rcx
  unsigned __int8 *v22; // rbx
  unsigned __int8 *v23; // rdi
  __m128i si128; // xmm6
  __int64 v25; // r8
  __int64 v26; // rsi
  LCID **v27; // rdx
  unsigned __int8 *v28; // rbx
  unsigned __int8 v29; // r15
  char v30; // r12
  __int64 v31; // r10
  unsigned __int64 v32; // r9
  const CHAR *v33; // r9
  void *v34; // rcx
  const CHAR *v35; // r9
  void *v36; // rcx
  unsigned __int64 v37; // rsi
  unsigned __int64 v38; // r15
  void *v39; // rcx
  __int128 *v40; // rdx
  char *v41; // rdx
  char *v42; // rax
  __int128 *v43; // rdx
  char *v44; // rax
  char *v45; // rdx
  __int128 *v46; // rdx
  char *v47; // rdx
  bool v48; // cc
  char v49; // r9
  __int128 *v50; // rdx
  unsigned __int64 v51; // r13
  __int128 *v52; // rcx
  unsigned __int64 v53; // r12
  size_t v54; // r8
  int v55; // eax
  __int64 result; // rax
  _QWORD *v57; // r12
  unsigned __int64 v58; // r15
  __int64 v59; // rcx
  char *v60; // rsi
  __int128 *v61; // rdx
  char *v62; // r8
  __int128 *v63; // rdx
  char *v64; // rsi
  __int128 *v65; // rdx
  char *v66; // r8
  __int128 *v67; // rdx
  void *v68; // rcx
  void *v69; // rcx
  __int64 *v70; // rdi
  __int64 *v71; // rbx
  __m128i v72; // xmm6
  const CHAR *v73; // r8
  unsigned __int8 v74; // cl
  void *v75; // rcx
  void *v76; // rcx
  _QWORD *v77; // r15
  __int64 v78; // r12
  __int64 v79; // rcx
  char *v80; // rsi
  __int128 *v81; // rdx
  char *v82; // r8
  __int128 *v83; // rdx
  __int64 **v84; // rcx
  __int64 k; // rax
  __int64 *m; // rcx
  void *v87; // rcx
  __int128 v88; // [rsp+38h] [rbp-59h] BYREF
  __m128i v89; // [rsp+48h] [rbp-49h]
  __int128 v90; // [rsp+58h] [rbp-39h] BYREF
  __m128i v91; // [rsp+68h] [rbp-29h]
  __int128 v92; // [rsp+78h] [rbp-19h] BYREF
  __m128i v93; // [rsp+88h] [rbp-9h]
  CHAR v94; // [rsp+F8h] [rbp+67h] BYREF
  char v95; // [rsp+F9h] [rbp+68h] BYREF
  char v96; // [rsp+FAh] [rbp+69h] BYREF
  __int64 **v97; // [rsp+100h] [rbp+6Fh] BYREF
  __int64 v98; // [rsp+108h] [rbp+77h] BYREF
  __int64 v99; // [rsp+110h] [rbp+7Fh]

  v98 = a3;
  v97 = a2;
  v3 = a2;
  sub_1E5DCE6F290((_QWORD *)a1, 14, 0x28u);
  v5 = sub_1E5DCE7ABE0(**v3);
  *(_DWORD *)(v6 + 16) = v5;
  *(_DWORD *)(v6 + 20) = (unsigned int)(((char *)v3[3] - (char *)v3[2]) >> 1) >> 1;
  v7 = sub_1E5DCE7ABE0(*v3[7]);
  *(_DWORD *)(v8 + 24) = v7;
  v9 = *((_DWORD *)v3 + 11);
  *(_DWORD *)(v8 + 28) = v9;
  v10 = *((_DWORD *)v3 + 12);
  *(_DWORD *)(v8 + 32) = v10;
  if ( (*(_DWORD *)(*(_QWORD *)a1 + 40LL) & 0x100000) != 0 )
  {
    if ( (v9 & *(_DWORD *)(a1 + 88)) == *(_DWORD *)(a1 + 88) || (v9 & *(_DWORD *)(a1 + 92)) == *(_DWORD *)(a1 + 92) )
      *(_DWORD *)(v8 + 28) = *(_DWORD *)(a1 + 96) | v9;
    if ( (v10 & *(_DWORD *)(a1 + 88)) == *(_DWORD *)(a1 + 88) || (v10 & *(_DWORD *)(a1 + 92)) == *(_DWORD *)(a1 + 92) )
      *(_DWORD *)(v8 + 32) = *(_DWORD *)(a1 + 96) | v10;
  }
  *(_BYTE *)(v8 + 36) = *((_BYTE *)v3 + 40);
  *(_BYTE *)(v8 + 37) = *((_BYTE *)v3 + 41) == 0;
  v99 = v8 - *(_QWORD *)(*(_QWORD *)a1 + 352LL);
  v11 = *v3;
  v12 = (__int64 *)**v3;
  if ( v12 != *v3 )
  {
    do
    {
      v13 = (_QWORD *)(*(_QWORD *)a1 + 344LL);
      if ( *((_BYTE *)v12 + 26) )
        v14 = (*((_BYTE *)v12 + 27) != 0) + 2LL;
      else
        v14 = 1;
      v15 = *(_QWORD *)(*(_QWORD *)a1 + 360LL);
      if ( *v13 - v15 < v14 )
        sub_1E5DCE45040(*(_QWORD *)a1 + 344LL, v15 + v14 - *(_QWORD *)(*(_QWORD *)a1 + 352LL));
      v16 = (_BYTE *)v13[2];
      v13[2] = &v16[v14];
      v17 = *((_BYTE *)v12 + 26);
      if ( *(_BYTE *)(a1 + 24) )
        v17 = *(_BYTE *)(*((unsigned __int8 *)v12 + 26) + **(_QWORD **)(a1 + 8) + 260LL);
      *v16 = v17;
      if ( *((_BYTE *)v12 + 26) )
      {
        v18 = *((_BYTE *)v12 + 27);
        if ( v18 )
        {
          if ( *(_BYTE *)(a1 + 24) )
            v18 = *(_BYTE *)(*((unsigned __int8 *)v12 + 27) + **(_QWORD **)(a1 + 8) + 260LL);
          v16[1] = v18;
          v16[2] = 0;
        }
        else
        {
          v16[1] = 0;
        }
      }
      else
      {
        *v16 = 0;
      }
      v19 = (__int64 **)v12[2];
      if ( *((_BYTE *)v19 + 25) )
      {
        for ( i = (__int64 *)v12[1]; !*((_BYTE *)i + 25); i = (__int64 *)i[1] )
        {
          if ( v12 != (__int64 *)i[2] )
            break;
          v12 = i;
        }
        v12 = i;
      }
      else
      {
        v12 = (__int64 *)v12[2];
        for ( j = *v19; !*((_BYTE *)j + 25); j = (__int64 *)*j )
          v12 = j;
      }
    }
    while ( v12 != v11 );
  }
  v22 = (unsigned __int8 *)v3[2];
  v23 = (unsigned __int8 *)v3[3];
  if ( v22 != v23 )
  {
    si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2838A0);
    while ( 1 )
    {
      v25 = *v22;
      v26 = v22[1];
      v27 = *(LCID ***)(a1 + 8);
      v28 = v22 + 2;
      if ( *(_BYTE *)(a1 + 24) )
      {
        v29 = *((_BYTE *)*v27 + v28[1] + 260);
        v30 = *((_BYTE *)*v27 + *v28 + 260);
        LOBYTE(v26) = *((_BYTE *)*v27 + v26 + 260);
        LOBYTE(v25) = *((_BYTE *)*v27 + v25 + 260);
      }
      else
      {
        v29 = v28[1];
        v30 = *v28;
      }
      v22 = v28 + 2;
      v90 = 0;
      v91.m128i_i64[0] = 0;
      v91.m128i_i64[1] = 15;
      LOBYTE(v90) = 0;
      v88 = 0;
      v31 = 0;
      v89.m128i_i64[0] = 0;
      v32 = 15;
      v89.m128i_i64[1] = 15;
      LOBYTE(v88) = 0;
      if ( (*(_DWORD *)(*(_QWORD *)a1 + 40LL) & 0x200000) != 0 )
      {
        v94 = v25;
        v95 = v26;
        v96 = 0;
        LOBYTE(v98) = v30;
        *(_WORD *)((char *)&v98 + 1) = v29;
        v33 = &v95;
        if ( (_BYTE)v26 )
          v33 = &v96;
        sub_1E5DCE44E40((__int64)&v92, **v27, &v94, v33);
        if ( v91.m128i_i64[1] > 0xFuLL )
        {
          v34 = (void *)v90;
          if ( (unsigned __int64)(v91.m128i_i64[1] + 1) >= 0x1000 )
          {
            v34 = *(void **)(v90 - 8);
            if ( (unsigned __int64)(v90 - (_QWORD)v34 - 8) > 0x1F )
LABEL_151:
              invalid_parameter_noinfo_noreturn();
          }
          operator_delete(v34);
        }
        v90 = v92;
        v91 = v93;
        v35 = (char *)&v98 + 2;
        if ( !BYTE1(v98) )
          v35 = (char *)&v98 + 1;
        sub_1E5DCE44E40((__int64)&v92, ***(_DWORD ***)(a1 + 8), (const CHAR *)&v98, v35);
        if ( v89.m128i_i64[1] > 0xFuLL )
        {
          v36 = (void *)v88;
          if ( (unsigned __int64)(v89.m128i_i64[1] + 1) >= 0x1000 )
          {
            v36 = *(void **)(v88 - 8);
            if ( (unsigned __int64)(v88 - (_QWORD)v36 - 8) > 0x1F )
              goto LABEL_151;
          }
          operator_delete(v36);
        }
        v88 = v92;
        v89 = v93;
        v37 = v91.m128i_i64[0];
        if ( !v91.m128i_i64[0] )
        {
          v92 = 0;
          LOWORD(v92) = 0;
          if ( v91.m128i_i64[1] > 0xFuLL )
            sub_1E5DCC11830((__int64)&v90, (void *)v90, v91.m128i_i64[1]);
          v90 = v92;
          v91 = si128;
          v37 = si128.m128i_i64[0];
        }
        v38 = v89.m128i_i64[0];
        if ( !v89.m128i_i64[0] )
        {
          v92 = 0;
          LOWORD(v92) = 0;
          if ( v89.m128i_i64[1] > 0xFuLL )
          {
            v39 = (void *)v88;
            if ( (unsigned __int64)(v89.m128i_i64[1] + 1) >= 0x1000 )
            {
              v39 = *(void **)(v88 - 8);
              if ( (unsigned __int64)(v88 - (_QWORD)v39 - 8) > 0x1F )
                goto LABEL_151;
            }
            operator_delete(v39);
            v37 = v91.m128i_i64[0];
          }
          v88 = v92;
          v89 = si128;
          v38 = si128.m128i_i64[0];
        }
      }
      else
      {
        if ( (_BYTE)v26 )
        {
          sub_1E5DCC39800((const void **)&v90, 0, 1u, v25);
          v40 = &v90;
          if ( v91.m128i_i64[1] > 0xFuLL )
            v40 = (__int128 *)v90;
          v41 = (char *)v40 + v91.m128i_i64[0];
          v42 = (char *)&v90;
          if ( v91.m128i_i64[1] > 0xFuLL )
            v42 = (char *)v90;
          sub_1E5DCC39800((const void **)&v90, v41 - v42, 1u, v26);
          v32 = v89.m128i_u64[1];
          v31 = v89.m128i_i64[0];
        }
        else
        {
          v92 = 0;
          LOWORD(v92) = (unsigned __int8)v25;
          v90 = v92;
          v91 = si128;
        }
        v43 = &v88;
        v44 = (char *)&v88;
        if ( v29 )
        {
          if ( v32 > 0xF )
            v43 = (__int128 *)v88;
          v45 = (char *)v43 + v31;
          if ( v32 > 0xF )
            v44 = (char *)v88;
          sub_1E5DCC39800((const void **)&v88, v45 - v44, 1u, v30);
          v46 = &v88;
          if ( v89.m128i_i64[1] > 0xFuLL )
            v46 = (__int128 *)v88;
          v47 = (char *)v46 + v89.m128i_i64[0];
          v44 = (char *)&v88;
          v48 = v89.m128i_i64[1] <= 0xFuLL;
          v49 = v29;
        }
        else
        {
          if ( v32 > 0xF )
            v43 = (__int128 *)v88;
          v47 = (char *)v43 + v31;
          v48 = v32 <= 0xF;
          v49 = v30;
        }
        if ( !v48 )
          v44 = (char *)v88;
        sub_1E5DCC39800((const void **)&v88, v47 - v44, 1u, v49);
        v38 = v89.m128i_i64[0];
        v37 = v91.m128i_i64[0];
      }
      v50 = &v88;
      v51 = v89.m128i_u64[1];
      if ( v89.m128i_i64[1] > 0xFuLL )
        v50 = (__int128 *)v88;
      v52 = &v90;
      v53 = v91.m128i_u64[1];
      if ( v91.m128i_i64[1] > 0xFuLL )
        v52 = (__int128 *)v90;
      v54 = v37;
      if ( v38 < v37 )
        v54 = v38;
      v55 = memcmp(v52, v50, v54);
      if ( v55 )
      {
        if ( v55 >= 0 )
          goto LABEL_88;
      }
      else if ( v37 >= v38 && v37 > v38 )
      {
LABEL_88:
        if ( v51 > 0xF )
        {
          sub_1E5DCC11830((__int64)&v88, (void *)v88, v51);
          v53 = v91.m128i_u64[1];
        }
        v89.m128i_i64[0] = 0;
        v89.m128i_i64[1] = 15;
        LOBYTE(v88) = 0;
        if ( v53 > 0xF )
        {
          sub_1E5DCC11830((__int64)&v90, (void *)v90, v53);
          return 0;
        }
        return 0;
      }
      v57 = (_QWORD *)(*(_QWORD *)a1 + 344LL);
      v58 = v37 + v38 + 2;
      v59 = *(_QWORD *)(*(_QWORD *)a1 + 360LL);
      if ( *v57 - v59 < v58 )
        sub_1E5DCE45040(*(_QWORD *)a1 + 344LL, v59 + v58 - *(_QWORD *)(*(_QWORD *)a1 + 352LL));
      v60 = (char *)v57[2];
      v57[2] = &v60[v58];
      v61 = &v90;
      if ( v91.m128i_i64[1] > 0xFuLL )
        v61 = (__int128 *)v90;
      v62 = (char *)v61 + v91.m128i_i64[0];
      v63 = &v90;
      if ( v91.m128i_i64[1] > 0xFuLL )
        v63 = (__int128 *)v90;
      memmove(v60, v63, v62 - (char *)v63);
      v60[v91.m128i_i64[0]] = 0;
      v64 = &v60[v91.m128i_i64[0]];
      v65 = &v88;
      if ( v89.m128i_i64[1] > 0xFuLL )
        v65 = (__int128 *)v88;
      v66 = (char *)v65 + v89.m128i_i64[0];
      v67 = &v88;
      if ( v89.m128i_i64[1] > 0xFuLL )
        v67 = (__int128 *)v88;
      memmove(v64 + 1, v67, v66 - (char *)v67);
      v64[v89.m128i_i64[0] + 1] = 0;
      if ( v89.m128i_i64[1] > 0xFuLL )
      {
        v68 = (void *)v88;
        if ( (unsigned __int64)(v89.m128i_i64[1] + 1) >= 0x1000 )
        {
          v68 = *(void **)(v88 - 8);
          if ( (unsigned __int64)(v88 - (_QWORD)v68 - 8) > 0x1F )
            invalid_parameter_noinfo_noreturn();
        }
        operator_delete(v68);
      }
      v89.m128i_i64[0] = 0;
      v89.m128i_i64[1] = 15;
      LOBYTE(v88) = 0;
      if ( v91.m128i_i64[1] > 0xFuLL )
      {
        v69 = (void *)v90;
        if ( (unsigned __int64)(v91.m128i_i64[1] + 1) >= 0x1000 )
        {
          v69 = *(void **)(v90 - 8);
          if ( (unsigned __int64)(v90 - (_QWORD)v69 - 8) > 0x1F )
            invalid_parameter_noinfo_noreturn();
        }
        operator_delete(v69);
      }
      if ( v22 == v23 )
      {
        v3 = v97;
        break;
      }
    }
  }
  v70 = v3[7];
  v71 = (__int64 *)*v70;
  if ( (__int64 *)*v70 != v70 )
  {
    v72 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
    while ( 1 )
    {
      v90 = 0;
      v91.m128i_i64[0] = 0;
      v91.m128i_i64[1] = 15;
      LOBYTE(v90) = 0;
      v73 = (char *)v71 + 26;
      v74 = *((_BYTE *)v71 + 27);
      if ( v74 )
      {
        LOBYTE(v97) = *v73;
        *(_WORD *)((char *)&v97 + 1) = v74;
        sub_1E5DCE74170(**(_QWORD **)(a1 + 8), (__int64)&v92, (const CHAR *)&v97, (const CHAR *)&v97 + 2);
        if ( v91.m128i_i64[1] > 0xFuLL )
        {
          v75 = (void *)v90;
          if ( (unsigned __int64)(v91.m128i_i64[1] + 1) >= 0x1000 )
          {
            v75 = *(void **)(v90 - 8);
            if ( (unsigned __int64)(v90 - (_QWORD)v75 - 8) > 0x1F )
              invalid_parameter_noinfo_noreturn();
          }
          operator_delete(v75);
        }
        v90 = v92;
        v91 = v93;
      }
      else
      {
        sub_1E5DCE74170(**(_QWORD **)(a1 + 8), (__int64)&v88, v73, (const CHAR *)v71 + 27);
        if ( v91.m128i_i64[1] > 0xFuLL )
        {
          v76 = (void *)v90;
          if ( (unsigned __int64)(v91.m128i_i64[1] + 1) >= 0x1000 )
          {
            v76 = *(void **)(v90 - 8);
            if ( (unsigned __int64)(v90 - (_QWORD)v76 - 8) > 0x1F )
              invalid_parameter_noinfo_noreturn();
          }
          operator_delete(v76);
        }
        v90 = v88;
        v91 = v89;
        v89 = v72;
        LOBYTE(v88) = 0;
        std::string::_Tidy_deallocate((__int64)&v88);
      }
      if ( !v91.m128i_i64[0] )
        break;
      v77 = (_QWORD *)(*(_QWORD *)a1 + 344LL);
      v78 = v91.m128i_i64[0] + 1;
      v79 = *(_QWORD *)(*(_QWORD *)a1 + 360LL);
      if ( *v77 - v79 < (unsigned __int64)(v91.m128i_i64[0] + 1) )
        sub_1E5DCE45040(*(_QWORD *)a1 + 344LL, v79 + v78 - *(_QWORD *)(*(_QWORD *)a1 + 352LL));
      v80 = (char *)v77[2];
      v77[2] = &v80[v78];
      v81 = &v90;
      if ( v91.m128i_i64[1] > 0xFuLL )
        v81 = (__int128 *)v90;
      v82 = (char *)v81 + v91.m128i_i64[0];
      v83 = &v90;
      if ( v91.m128i_i64[1] > 0xFuLL )
        v83 = (__int128 *)v90;
      memmove(v80, v83, v82 - (char *)v83);
      v80[v91.m128i_i64[0]] = 0;
      v84 = (__int64 **)v71[2];
      if ( *((_BYTE *)v84 + 25) )
      {
        for ( k = v71[1]; !*(_BYTE *)(k + 25); k = *(_QWORD *)(k + 8) )
        {
          if ( v71 != *(__int64 **)(k + 16) )
            break;
          v71 = (__int64 *)k;
        }
        v71 = (__int64 *)k;
      }
      else
      {
        v71 = (__int64 *)v71[2];
        for ( m = *v84; !*((_BYTE *)m + 25); m = (__int64 *)*m )
          v71 = m;
      }
      if ( v91.m128i_i64[1] > 0xFuLL )
      {
        v87 = (void *)v90;
        if ( (unsigned __int64)(v91.m128i_i64[1] + 1) >= 0x1000 )
        {
          v87 = *(void **)(v90 - 8);
          if ( (unsigned __int64)(v90 - (_QWORD)v87 - 8) > 0x1F )
            invalid_parameter_noinfo_noreturn();
        }
        operator_delete(v87);
      }
      if ( v71 == v70 )
        goto LABEL_146;
    }
    if ( v91.m128i_i64[1] > 0xFuLL )
      sub_1E5DCC11830((__int64)&v90, (void *)v90, v91.m128i_i64[1]);
    return 0;
  }
LABEL_146:
  result = *(_QWORD *)(*(_QWORD *)a1 + 352LL) + v99;
  *(_QWORD *)(a1 + 16) = result;
  return result;
}

