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
  __int64 v36; // r9
  void *v37; // rcx
  unsigned __int64 v38; // rsi
  unsigned __int64 v39; // r15
  void *v40; // rcx
  __int128 *v41; // rdx
  char *v42; // rdx
  char *v43; // rax
  __int128 *v44; // rdx
  char *v45; // rax
  char *v46; // rdx
  __int128 *v47; // rdx
  char *v48; // rdx
  bool v49; // cc
  char v50; // r9
  __int128 *v51; // rdx
  unsigned __int64 v52; // r13
  __int128 *v53; // rcx
  unsigned __int64 v54; // r12
  unsigned __int64 v55; // r8
  int v56; // eax
  __int64 result; // rax
  _QWORD *v58; // r12
  unsigned __int64 v59; // r15
  __int64 v60; // rcx
  __int64 v61; // rsi
  __int128 *v62; // rdx
  char *v63; // r8
  char *v64; // rdx
  __int64 v65; // rsi
  __int128 *v66; // rdx
  char *v67; // r8
  char *v68; // rdx
  void *v69; // rcx
  void *v70; // rcx
  __int64 *v71; // rdi
  __int64 *v72; // rbx
  __m128i v73; // xmm6
  const CHAR *v74; // r8
  unsigned __int8 v75; // cl
  void *v76; // rcx
  void *v77; // rcx
  _QWORD *v78; // r15
  __int64 v79; // r12
  __int64 v80; // rcx
  __int64 v81; // rsi
  __int128 *v82; // rdx
  char *v83; // r8
  char *v84; // rdx
  __int64 **v85; // rcx
  __int64 k; // rax
  __int64 *m; // rcx
  void *v88; // rcx
  __int128 v89; // [rsp+38h] [rbp-59h] BYREF
  __m128i v90; // [rsp+48h] [rbp-49h]
  __int128 v91; // [rsp+58h] [rbp-39h] BYREF
  __m128i v92; // [rsp+68h] [rbp-29h]
  __int128 v93; // [rsp+78h] [rbp-19h] BYREF
  __m128i v94; // [rsp+88h] [rbp-9h]
  CHAR v95; // [rsp+F8h] [rbp+67h] BYREF
  char v96; // [rsp+F9h] [rbp+68h] BYREF
  char v97; // [rsp+FAh] [rbp+69h] BYREF
  __int64 **v98; // [rsp+100h] [rbp+6Fh] BYREF
  __int64 v99; // [rsp+108h] [rbp+77h] BYREF
  __int64 v100; // [rsp+110h] [rbp+7Fh]

  v99 = a3;
  v98 = a2;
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
  v100 = v8 - *(_QWORD *)(*(_QWORD *)a1 + 352LL);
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
      v91 = 0;
      v3 = nullptr;
      v92.m128i_i64[0] = 0;
      v92.m128i_i64[1] = 15;
      LOBYTE(v91) = 0;
      v89 = 0;
      v31 = 0;
      v90.m128i_i64[0] = 0;
      v32 = 15;
      v90.m128i_i64[1] = 15;
      LOBYTE(v89) = 0;
      if ( (*(_DWORD *)(*(_QWORD *)a1 + 40LL) & 0x200000) != 0 )
      {
        v95 = v25;
        v96 = v26;
        v97 = 0;
        LOBYTE(v99) = v30;
        *(_WORD *)((char *)&v99 + 1) = v29;
        v33 = &v96;
        if ( (_BYTE)v26 )
          v33 = &v97;
        sub_1E5DCE44E40((__int64)&v93, **v27, &v95, v33);
        if ( v92.m128i_i64[1] > 0xFuLL )
        {
          v34 = (void *)v91;
          if ( (unsigned __int64)(v92.m128i_i64[1] + 1) >= 0x1000 )
          {
            v34 = *(void **)(v91 - 8);
            if ( (unsigned __int64)(v91 - (_QWORD)v34 - 8) > 0x1F )
            {
LABEL_151:
              sub_1E5DD0C2024(0, 0, 0, 0, v3);
LABEL_152:
              sub_1E5DD0C2024(0, 0, 0, 0, 0);
LABEL_153:
              sub_1E5DD0C2024(0, 0, 0, 0, 0);
LABEL_154:
              sub_1E5DD0C2024(0, 0, 0, 0, 0);
              __debugbreak();
            }
          }
          sub_1E5DD09C290(v34);
        }
        v91 = v93;
        v92 = v94;
        v35 = (char *)&v99 + 2;
        if ( !BYTE1(v99) )
          v35 = (char *)&v99 + 1;
        sub_1E5DCE44E40((__int64)&v93, ***(_DWORD ***)(a1 + 8), (const CHAR *)&v99, v35);
        if ( v90.m128i_i64[1] > 0xFuLL )
        {
          v37 = (void *)v89;
          if ( (unsigned __int64)(v90.m128i_i64[1] + 1) >= 0x1000 )
          {
            v37 = *(void **)(v89 - 8);
            if ( (unsigned __int64)(v89 - (_QWORD)v37 - 8) > 0x1F )
              goto LABEL_151;
          }
          sub_1E5DD09C290(v37);
        }
        v89 = v93;
        v90 = v94;
        v38 = v92.m128i_i64[0];
        if ( !v92.m128i_i64[0] )
        {
          v93 = 0;
          LOWORD(v93) = 0;
          if ( v92.m128i_i64[1] > 0xFuLL )
            sub_1E5DCC11830((__int64)&v91, (void *)v91, v92.m128i_i64[1]);
          v91 = v93;
          v92 = si128;
          v38 = si128.m128i_i64[0];
        }
        v39 = v90.m128i_i64[0];
        if ( !v90.m128i_i64[0] )
        {
          v93 = 0;
          LOWORD(v93) = 0;
          if ( v90.m128i_i64[1] > 0xFuLL )
          {
            v40 = (void *)v89;
            if ( (unsigned __int64)(v90.m128i_i64[1] + 1) >= 0x1000 )
            {
              v40 = *(void **)(v89 - 8);
              if ( (unsigned __int64)(v89 - (_QWORD)v40 - 8) > 0x1F )
                goto LABEL_151;
            }
            sub_1E5DD09C290(v40);
            v38 = v92.m128i_i64[0];
          }
          v89 = v93;
          v90 = si128;
          v39 = si128.m128i_i64[0];
        }
      }
      else
      {
        if ( (_BYTE)v26 )
        {
          sub_1E5DCC39800((unsigned __int64 *)&v91, 0, 1u, v25);
          v41 = &v91;
          if ( v92.m128i_i64[1] > 0xFuLL )
            v41 = (__int128 *)v91;
          v42 = (char *)v41 + v92.m128i_i64[0];
          v43 = (char *)&v91;
          if ( v92.m128i_i64[1] > 0xFuLL )
            v43 = (char *)v91;
          sub_1E5DCC39800((unsigned __int64 *)&v91, v42 - v43, 1u, v26);
          v32 = v90.m128i_u64[1];
          v31 = v90.m128i_i64[0];
        }
        else
        {
          v93 = 0;
          LOWORD(v93) = (unsigned __int8)v25;
          v91 = v93;
          v92 = si128;
        }
        v44 = &v89;
        v45 = (char *)&v89;
        if ( v29 )
        {
          if ( v32 > 0xF )
            v44 = (__int128 *)v89;
          v46 = (char *)v44 + v31;
          if ( v32 > 0xF )
            v45 = (char *)v89;
          sub_1E5DCC39800((unsigned __int64 *)&v89, v46 - v45, 1u, v30);
          v47 = &v89;
          if ( v90.m128i_i64[1] > 0xFuLL )
            v47 = (__int128 *)v89;
          v48 = (char *)v47 + v90.m128i_i64[0];
          v45 = (char *)&v89;
          v49 = v90.m128i_i64[1] <= 0xFuLL;
          v50 = v29;
        }
        else
        {
          if ( v32 > 0xF )
            v44 = (__int128 *)v89;
          v48 = (char *)v44 + v31;
          v49 = v32 <= 0xF;
          v50 = v30;
        }
        if ( !v49 )
          v45 = (char *)v89;
        sub_1E5DCC39800((unsigned __int64 *)&v89, v48 - v45, 1u, v50);
        v39 = v90.m128i_i64[0];
        v38 = v92.m128i_i64[0];
      }
      v51 = &v89;
      v52 = v90.m128i_u64[1];
      if ( v90.m128i_i64[1] > 0xFuLL )
        v51 = (__int128 *)v89;
      v53 = &v91;
      v54 = v92.m128i_u64[1];
      if ( v92.m128i_i64[1] > 0xFuLL )
        v53 = (__int128 *)v91;
      v55 = v38;
      if ( v39 < v38 )
        v55 = v39;
      v56 = sub_1E5DD16BBF0(v53, v51, v55, v36);
      if ( v56 )
      {
        if ( v56 >= 0 )
          goto LABEL_88;
      }
      else if ( v38 >= v39 && v38 > v39 )
      {
LABEL_88:
        if ( v52 > 0xF )
        {
          sub_1E5DCC11830((__int64)&v89, (void *)v89, v52);
          v54 = v92.m128i_u64[1];
        }
        v90.m128i_i64[0] = 0;
        v90.m128i_i64[1] = 15;
        LOBYTE(v89) = 0;
        if ( v54 > 0xF )
        {
          sub_1E5DCC11830((__int64)&v91, (void *)v91, v54);
          return 0;
        }
        return 0;
      }
      v58 = (_QWORD *)(*(_QWORD *)a1 + 344LL);
      v59 = v38 + v39 + 2;
      v60 = *(_QWORD *)(*(_QWORD *)a1 + 360LL);
      if ( *v58 - v60 < v59 )
        sub_1E5DCE45040(*(_QWORD *)a1 + 344LL, v60 + v59 - *(_QWORD *)(*(_QWORD *)a1 + 352LL));
      v61 = v58[2];
      v58[2] = v59 + v61;
      v62 = &v91;
      if ( v92.m128i_i64[1] > 0xFuLL )
        v62 = (__int128 *)v91;
      v63 = (char *)v62 + v92.m128i_i64[0];
      v64 = (char *)&v91;
      if ( v92.m128i_i64[1] > 0xFuLL )
        v64 = (char *)v91;
      sub_1E5DD16B4D0(v61, v64, v63 - v64);
      *(_BYTE *)(v92.m128i_i64[0] + v61) = 0;
      v65 = v92.m128i_i64[0] + v61;
      v66 = &v89;
      if ( v90.m128i_i64[1] > 0xFuLL )
        v66 = (__int128 *)v89;
      v67 = (char *)v66 + v90.m128i_i64[0];
      v68 = (char *)&v89;
      if ( v90.m128i_i64[1] > 0xFuLL )
        v68 = (char *)v89;
      sub_1E5DD16B4D0(v65 + 1, v68, v67 - v68);
      *(_BYTE *)(v90.m128i_i64[0] + v65 + 1) = 0;
      if ( v90.m128i_i64[1] > 0xFuLL )
      {
        v69 = (void *)v89;
        if ( (unsigned __int64)(v90.m128i_i64[1] + 1) >= 0x1000 )
        {
          v69 = *(void **)(v89 - 8);
          if ( (unsigned __int64)(v89 - (_QWORD)v69 - 8) > 0x1F )
            goto LABEL_152;
        }
        sub_1E5DD09C290(v69);
      }
      v90.m128i_i64[0] = 0;
      v90.m128i_i64[1] = 15;
      LOBYTE(v89) = 0;
      if ( v92.m128i_i64[1] > 0xFuLL )
      {
        v70 = (void *)v91;
        if ( (unsigned __int64)(v92.m128i_i64[1] + 1) >= 0x1000 )
        {
          v70 = *(void **)(v91 - 8);
          if ( (unsigned __int64)(v91 - (_QWORD)v70 - 8) > 0x1F )
            goto LABEL_153;
        }
        sub_1E5DD09C290(v70);
      }
      if ( v22 == v23 )
      {
        v3 = v98;
        break;
      }
    }
  }
  v71 = v3[7];
  v72 = (__int64 *)*v71;
  if ( (__int64 *)*v71 != v71 )
  {
    v73 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
    while ( 1 )
    {
      v91 = 0;
      v92.m128i_i64[0] = 0;
      v92.m128i_i64[1] = 15;
      LOBYTE(v91) = 0;
      v74 = (char *)v72 + 26;
      v75 = *((_BYTE *)v72 + 27);
      if ( v75 )
      {
        LOBYTE(v98) = *v74;
        *(_WORD *)((char *)&v98 + 1) = v75;
        sub_1E5DCE74170(**(_QWORD **)(a1 + 8), (__int64)&v93, (const CHAR *)&v98, (const CHAR *)&v98 + 2);
        if ( v92.m128i_i64[1] > 0xFuLL )
        {
          v76 = (void *)v91;
          if ( (unsigned __int64)(v92.m128i_i64[1] + 1) >= 0x1000 )
          {
            v76 = *(void **)(v91 - 8);
            if ( (unsigned __int64)(v91 - (_QWORD)v76 - 8) > 0x1F )
              goto LABEL_154;
          }
          sub_1E5DD09C290(v76);
        }
        v91 = v93;
        v92 = v94;
      }
      else
      {
        sub_1E5DCE74170(**(_QWORD **)(a1 + 8), (__int64)&v89, v74, (const CHAR *)v72 + 27);
        if ( v92.m128i_i64[1] > 0xFuLL )
        {
          v77 = (void *)v91;
          if ( (unsigned __int64)(v92.m128i_i64[1] + 1) >= 0x1000 )
          {
            v77 = *(void **)(v91 - 8);
            if ( (unsigned __int64)(v91 - (_QWORD)v77 - 8) > 0x1F )
            {
              sub_1E5DD0C2024(0, 0, 0, 0, 0);
              JUMPOUT(0x1E5DCE7A8CCLL);
            }
          }
          sub_1E5DD09C290(v77);
        }
        v91 = v89;
        v92 = v90;
        v90 = v73;
        LOBYTE(v89) = 0;
        sub_1E5DCC10CE0((__int64)&v89);
      }
      if ( !v92.m128i_i64[0] )
        break;
      v78 = (_QWORD *)(*(_QWORD *)a1 + 344LL);
      v79 = v92.m128i_i64[0] + 1;
      v80 = *(_QWORD *)(*(_QWORD *)a1 + 360LL);
      if ( *v78 - v80 < (unsigned __int64)(v92.m128i_i64[0] + 1) )
        sub_1E5DCE45040(*(_QWORD *)a1 + 344LL, v80 + v79 - *(_QWORD *)(*(_QWORD *)a1 + 352LL));
      v81 = v78[2];
      v78[2] = v79 + v81;
      v82 = &v91;
      if ( v92.m128i_i64[1] > 0xFuLL )
        v82 = (__int128 *)v91;
      v83 = (char *)v82 + v92.m128i_i64[0];
      v84 = (char *)&v91;
      if ( v92.m128i_i64[1] > 0xFuLL )
        v84 = (char *)v91;
      sub_1E5DD16B4D0(v81, v84, v83 - v84);
      *(_BYTE *)(v92.m128i_i64[0] + v81) = 0;
      v85 = (__int64 **)v72[2];
      if ( *((_BYTE *)v85 + 25) )
      {
        for ( k = v72[1]; !*(_BYTE *)(k + 25); k = *(_QWORD *)(k + 8) )
        {
          if ( v72 != *(__int64 **)(k + 16) )
            break;
          v72 = (__int64 *)k;
        }
        v72 = (__int64 *)k;
      }
      else
      {
        v72 = (__int64 *)v72[2];
        for ( m = *v85; !*((_BYTE *)m + 25); m = (__int64 *)*m )
          v72 = m;
      }
      if ( v92.m128i_i64[1] > 0xFuLL )
      {
        v88 = (void *)v91;
        if ( (unsigned __int64)(v92.m128i_i64[1] + 1) >= 0x1000 )
        {
          v88 = *(void **)(v91 - 8);
          if ( (unsigned __int64)(v91 - (_QWORD)v88 - 8) > 0x1F )
          {
            sub_1E5DD0C2024(0, 0, 0, 0, 0);
            goto LABEL_151;
          }
        }
        sub_1E5DD09C290(v88);
      }
      if ( v72 == v71 )
        goto LABEL_146;
    }
    if ( v92.m128i_i64[1] > 0xFuLL )
      sub_1E5DCC11830((__int64)&v91, (void *)v91, v92.m128i_i64[1]);
    return 0;
  }
LABEL_146:
  result = *(_QWORD *)(*(_QWORD *)a1 + 352LL) + v100;
  *(_QWORD *)(a1 + 16) = result;
  return result;
}

