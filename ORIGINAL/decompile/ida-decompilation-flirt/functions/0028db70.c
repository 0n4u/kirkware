// RVA 0x28DB70  EA 0x1E5DCE8DB70  size 2276
// name sub_1E5DCE8DB70
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 sub_1E5DCE8DB70()
{
  char *v0; // rbx
  __m128i si128; // xmm8
  char *v2; // rax
  void **v3; // rax
  __m128i v4; // xmm7
  __int64 *v5; // rbx
  unsigned __int64 v6; // rdi
  size_t v7; // r15
  void **v8; // r13
  __int64 v9; // r12
  __m128i *v10; // rsi
  __int128 *v11; // rdx
  __m128i *v12; // rax
  __m128i *v13; // rax
  void *v14; // rcx
  void *v15; // rcx
  __m128i *v16; // rdx
  _QWORD *v17; // r15
  _QWORD *v18; // rsi
  __int64 v19; // r14
  __int64 i; // rdi
  _BYTE *v21; // rdx
  __int64 *v22; // rax
  _BYTE *v23; // rdx
  __int64 *v24; // rax
  __int64 v25; // rcx
  int v26; // eax
  int v27; // eax
  int v28; // eax
  void *v29; // rcx
  void *v30; // rcx
  __int64 **v31; // rcx
  __int64 *j; // rax
  __int64 *k; // rcx
  __m128i v34; // xmm6
  ULONGLONG v35; // rax
  __int64 v36; // rcx
  __m128i *v37; // rdx
  void *v38; // rcx
  void *v39; // rcx
  unsigned __int64 v40; // xmm8_8
  char *v41; // rax
  char *v43; // rbx
  __m128i *error_code; // rax
  __m128i v45; // [rsp+38h] [rbp-D0h] BYREF
  __m128i v46; // [rsp+48h] [rbp-C0h]
  void *Src_8[2]; // [rsp+58h] [rbp-B0h] BYREF
  __m128i Size_8; // [rsp+68h] [rbp-A0h]
  __m128i v49; // [rsp+78h] [rbp-90h] BYREF
  __m128i v50; // [rsp+88h] [rbp-80h]
  __int128 v51; // [rsp+98h] [rbp-70h] BYREF
  __m128i v52; // [rsp+A8h] [rbp-60h]
  int v53; // [rsp+B8h] [rbp-50h]
  ULONGLONG v54; // [rsp+C0h] [rbp-48h]
  __int64 v55; // [rsp+C8h] [rbp-40h]
  __m128i pExceptionObject; // [rsp+D8h] [rbp-30h] BYREF
  __m128i v57; // [rsp+E8h] [rbp-20h]
  __int128 v58; // [rsp+100h] [rbp-8h]
  __m128i v59; // [rsp+110h] [rbp+8h]
  int v60; // [rsp+124h] [rbp+1Ch]
  __int64 v61; // [rsp+128h] [rbp+20h] BYREF
  _BYTE v62[128]; // [rsp+130h] [rbp+28h] BYREF
  __int64 v63; // [rsp+1B0h] [rbp+A8h]
  void **v64; // [rsp+1D0h] [rbp+C8h] BYREF

  v58 = 0;
  v0 = (char *)sub_1E5DCC108E0(0x20u);
  *(_QWORD *)&v58 = v0;
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A00);
  v59 = si128;
  strcpy(v0, "C:/secretservice/logger");
  *(_OWORD *)Src_8 = 0;
  v2 = (char *)sub_1E5DCC108E0(0x30u);
  Src_8[0] = v2;
  Size_8 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A90);
  *(_OWORD *)v2 = *(_OWORD *)v0;
  *((_DWORD *)v2 + 4) = *((_DWORD *)v0 + 4);
  *((_WORD *)v2 + 10) = *((_WORD *)v0 + 10);
  v2[22] = v0[22];
  strcpy(v2 + 23, "/incoming");
  v3 = Src_8;
  if ( Size_8.m128i_i64[1] > 0xFuLL )
    v3 = (void **)Src_8[0];
  v45.m128i_i64[0] = (__int64)v3;
  v45.m128i_i64[1] = Size_8.m128i_i64[0];
  sub_1E5DCC881C0(&v51, (__int128 *)v45.m128i_i8);
  v45.m128i_i32[0] = 0;
  v45.m128i_i64[1] = (__int64)&off_1E5DD2FAA68;
  sub_1E5DCC7CFB0((__int64 *)&v51, (__int64)&v45);
  if ( v45.m128i_i32[0] )
    sub_1E5DCC7C220((__int64)"create_directories", &v45, (__int64)&v51);
  sub_1E5DCC877E0((__int64)&v51);
  v4 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  if ( qword_1E5DD7698A8 )
  {
    v5 = *(__int64 **)qword_1E5DD7698A0;
    v6 = 15;
    if ( !*(_BYTE *)(*(_QWORD *)qword_1E5DD7698A0 + 25LL) )
    {
      do
      {
        sub_1E5DCE8DA50(&v51, (__int64)(v5 + 4));
        v7 = Size_8.m128i_i64[0];
        if ( Size_8.m128i_i64[0] == 0x7FFFFFFFFFFFFFFFLL )
          sub_1E5DCC05CE0();
        v8 = Src_8;
        if ( Size_8.m128i_i64[1] > 0xFuLL )
          v8 = (void **)Src_8[0];
        v45 = 0;
        v46 = 0;
        v9 = Size_8.m128i_i64[0] + 1;
        v10 = &v45;
        if ( (unsigned __int64)(Size_8.m128i_i64[0] + 1) > 0xF )
        {
          v6 = v9 | 0xF;
          if ( (v9 | 0xFuLL) <= 0x7FFFFFFFFFFFFFFFLL )
          {
            if ( v6 < 0x16 )
              v6 = 22;
          }
          else
          {
            v6 = 0x7FFFFFFFFFFFFFFFLL;
          }
          v10 = (__m128i *)sub_1E5DCC108E0(v6 + 1);
          v45.m128i_i64[0] = (__int64)v10;
        }
        v46.m128i_i64[0] = v7 + 1;
        v46.m128i_i64[1] = v6;
        memcpy(v10, v8, v7);
        v10->m128i_i8[v7] = 47;
        v10->m128i_i8[v9] = 0;
        v11 = &v51;
        if ( v52.m128i_i64[1] > 0xFuLL )
          v11 = (__int128 *)v51;
        v12 = (__m128i *)sub_1E5DCC2A7F0(&v45, v11, v52.m128i_u64[0]);
        pExceptionObject = 0;
        v57 = 0;
        pExceptionObject = *v12;
        v57 = v12[1];
        v6 = 15;
        v12[1].m128i_i64[1] = 15;
        v12->m128i_i8[0] = 0;
        v12[1].m128i_i64[0] = 0;
        v13 = (__m128i *)sub_1E5DCC2A7F0(&pExceptionObject, ".txt", 4u);
        v49 = 0;
        v50 = 0;
        v49 = *v13;
        v50 = v13[1];
        v13->m128i_i8[0] = 0;
        v13[1].m128i_i64[0] = 0;
        v13[1].m128i_i64[1] = 15;
        if ( v57.m128i_i64[1] > 0xFuLL )
        {
          v14 = (void *)pExceptionObject.m128i_i64[0];
          if ( (unsigned __int64)(v57.m128i_i64[1] + 1) >= 0x1000 )
          {
            v14 = *(void **)(pExceptionObject.m128i_i64[0] - 8);
            if ( (unsigned __int64)(pExceptionObject.m128i_i64[0] - (_QWORD)v14 - 8) > 0x1F )
              invoke_watson(nullptr, nullptr, nullptr, 0, 0);
          }
          j_j_j__free_base(v14);
        }
        v57 = v4;
        pExceptionObject.m128i_i8[0] = 0;
        if ( v46.m128i_i64[1] > 0xFuLL )
        {
          v15 = (void *)v45.m128i_i64[0];
          if ( (unsigned __int64)(v46.m128i_i64[1] + 1) >= 0x1000 )
          {
            v15 = *(void **)(v45.m128i_i64[0] - 8);
            if ( (unsigned __int64)(v45.m128i_i64[0] - (_QWORD)v15 - 8) > 0x1F )
              invoke_watson(nullptr, nullptr, nullptr, 0, 0);
          }
          j_j_j__free_base(v15);
        }
        v46 = v4;
        v45.m128i_i8[0] = 0;
        v16 = &v49;
        if ( v50.m128i_i64[1] > 0xFuLL )
          v16 = (__m128i *)v49.m128i_i64[0];
        sub_1E5DCC87A20((__int64)&v61, (__int64)v16, 2);
        *(_QWORD *)&v62[*(int *)(v61 + 4) - 8] = &std::ofstream::`vftable';
        *(int *)((char *)&v60 + *(int *)(v61 + 4)) = *(_DWORD *)(v61 + 4) - 168;
        if ( v63 )
        {
          v17 = (_QWORD *)v5[9];
          v18 = (_QWORD *)v5[8];
          if ( v18 != v17 )
          {
            do
            {
              v19 = v18[5];
              for ( i = v18[4]; i != v19; i += 32 )
              {
                v21 = (_BYTE *)i;
                if ( *(_QWORD *)(i + 24) > 0xFu )
                  v21 = *(_BYTE **)i;
                v22 = sub_1E5DCC37980(&v61, v21, *(_QWORD *)(i + 16));
                sub_1E5DCC35AF0(v22, (__int64)"\n");
              }
              sub_1E5DCC35AF0(&v61, (__int64)"\n--- Stacktrace ---\n");
              v23 = v18 + 8;
              if ( v18[11] > 0xFu )
                v23 = *(_BYTE **)v23;
              v24 = sub_1E5DCC37980(&v61, v23, v18[10]);
              sub_1E5DCC35AF0(v24, (__int64)"\n\n");
              v18 += 12;
            }
            while ( v18 != v17 );
            v6 = 15;
          }
          if ( !sub_1E5DCC87FE0((__int64)v62) )
          {
            v25 = *(int *)(v61 + 4);
            v26 = 4;
            if ( *(_QWORD *)&v62[v25 + 64] )
              v26 = 0;
            v27 = (*(_DWORD *)&v62[v25 + 8] | v26) & 0x15 | 2;
            *(_DWORD *)&v62[v25 + 8] = v27;
            v28 = *(_DWORD *)&v62[v25 + 12] & v27;
            if ( v28 )
            {
              if ( (v28 & 4) != 0 )
              {
                v43 = "ios_base::badbit set";
              }
              else
              {
                v43 = "ios_base::failbit set";
                if ( (v28 & 2) == 0 )
                  v43 = "ios_base::eofbit set";
              }
              error_code = (__m128i *)std::make_error_code((__int64)&v45, 1);
              sub_1E5DCC2F1B0(&pExceptionObject, v43, error_code);
              throw (std::ios_base::failure *)&pExceptionObject;
            }
          }
        }
        *(_QWORD *)&v62[*(int *)(v61 + 4) - 8] = &std::ofstream::`vftable';
        *(int *)((char *)&v60 + *(int *)(v61 + 4)) = *(_DWORD *)(v61 + 4) - 168;
        sub_1E5DCC86680((__int64)v62);
        *(_QWORD *)&v62[*(int *)(v61 + 4) - 8] = &std::ostream::`vftable';
        *(int *)((char *)&v60 + *(int *)(v61 + 4)) = *(_DWORD *)(v61 + 4) - 16;
        v64 = &std::ios_base::`vftable';
        std::ios_base::_Ios_base_dtor((struct std::ios_base *)&v64);
        if ( v50.m128i_i64[1] > 0xFuLL )
        {
          v29 = (void *)v49.m128i_i64[0];
          if ( (unsigned __int64)(v50.m128i_i64[1] + 1) >= 0x1000 )
          {
            v29 = *(void **)(v49.m128i_i64[0] - 8);
            if ( (unsigned __int64)(v49.m128i_i64[0] - (_QWORD)v29 - 8) > 0x1F )
              invoke_watson(nullptr, nullptr, nullptr, 0, 0);
          }
          j_j_j__free_base(v29);
        }
        v49.m128i_i8[0] = 0;
        v50 = v4;
        if ( v52.m128i_i64[1] > 0xFuLL )
        {
          v30 = (void *)v51;
          if ( (unsigned __int64)(v52.m128i_i64[1] + 1) >= 0x1000 )
          {
            v30 = *(void **)(v51 - 8);
            if ( (unsigned __int64)(v51 - (_QWORD)v30 - 8) > 0x1F )
              invoke_watson(nullptr, nullptr, nullptr, 0, 0);
          }
          j_j_j__free_base(v30);
        }
        v31 = (__int64 **)v5[2];
        if ( *((_BYTE *)v31 + 25) )
        {
          for ( j = (__int64 *)v5[1]; !*((_BYTE *)j + 25); j = (__int64 *)j[1] )
          {
            if ( v5 != (__int64 *)j[2] )
              break;
            v5 = j;
          }
          v5 = j;
        }
        else
        {
          v5 = (__int64 *)v5[2];
          for ( k = *v31; !*((_BYTE *)k + 25); k = (__int64 *)*k )
            v5 = k;
        }
      }
      while ( !*((_BYTE *)v5 + 25) );
    }
    v51 = 0;
    *(_QWORD *)&v51 = sub_1E5DCC108E0(0x40u);
    v34 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283BB0);
    v52 = v34;
    strcpy((char *)v51, "incoming data exported to 'C:/secretservice/logger/incoming'");
    v53 = 0;
    v35 = GetTickCount64() + 3000;
    v54 = v35;
    v55 = 0;
    v37 = (__m128i *)xmmword_1E5DD76B7E8;
    if ( (_QWORD)xmmword_1E5DD76B7E8 == *((_QWORD *)&xmmword_1E5DD76B7E8 + 1) )
    {
      sub_1E5DCE83A30(v36, (_BYTE *)xmmword_1E5DD76B7E8, (__int64)&v51);
      v6 = v52.m128i_u64[1];
    }
    else
    {
      *(_OWORD *)xmmword_1E5DD76B7E8 = v51;
      v37[1] = v34;
      LOBYTE(v51) = 0;
      v37[2].m128i_i32[0] = 0;
      v37[2].m128i_i64[1] = v35;
      v37[3].m128i_i64[0] = 0;
      *(_QWORD *)&xmmword_1E5DD76B7E8 = xmmword_1E5DD76B7E8 + 56;
    }
    if ( v6 > 0xF )
    {
      v38 = (void *)v51;
      if ( v6 + 1 >= 0x1000 )
      {
        v38 = *(void **)(v51 - 8);
        if ( (unsigned __int64)(v51 - (_QWORD)v38 - 8) > 0x1F )
          invoke_watson(nullptr, nullptr, nullptr, 0, 0);
      }
      j_j_j__free_base(v38);
    }
    v0 = (char *)v58;
  }
  else
  {
    sub_1E5DCE826E0("no incoming data to export.", 2);
  }
  if ( Size_8.m128i_i64[1] > 0xFuLL )
  {
    v39 = Src_8[0];
    if ( (unsigned __int64)(Size_8.m128i_i64[1] + 1) >= 0x1000 )
    {
      v39 = *((void **)Src_8[0] - 1);
      if ( (unsigned __int64)((char *)Src_8[0] - (char *)v39 - 8) > 0x1F )
        invoke_watson(nullptr, nullptr, nullptr, 0, 0);
    }
    j_j_j__free_base(v39);
  }
  Size_8 = v4;
  LOBYTE(Src_8[0]) = 0;
  v40 = _mm_srli_si128(si128, 8).m128i_u64[0];
  if ( v40 > 0xF )
  {
    v41 = v0;
    if ( v40 + 1 >= 0x1000 )
    {
      v0 = *((char **)v0 - 1);
      if ( (unsigned __int64)(v41 - v0 - 8) > 0x1F )
        invoke_watson(nullptr, nullptr, nullptr, 0, 0);
    }
    j_j_j__free_base(v0);
  }
  return 0;
}

