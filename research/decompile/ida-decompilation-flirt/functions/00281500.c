// RVA 0x281500  EA 0x1E5DCE81500  size 845
// name sub_1E5DCE81500
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void sub_1E5DCE81500()
{
  __int64 v0; // rsi
  __int64 v1; // r15
  __m128i si128; // xmm6
  unsigned __int64 v3; // rdi
  __int128 *v4; // r14
  unsigned __int64 v5; // rbx
  __m128i *v6; // rax
  _QWORD *v7; // rdx
  __m128i *v8; // rax
  __m128i v9; // xmm2
  __m128i v10; // xmm1
  __int64 v11; // rbx
  __m128i *v12; // r12
  char *v13; // r14
  unsigned __int64 v14; // r13
  unsigned __int64 v15; // rdi
  _QWORD *v16; // rax
  char *v17; // rax
  void *v18; // rcx
  void *v19; // rcx
  __int128 v20; // [rsp+30h] [rbp-49h] BYREF
  __int128 v21; // [rsp+40h] [rbp-39h]
  __m128i v22; // [rsp+50h] [rbp-29h] BYREF
  __m128i v23; // [rsp+60h] [rbp-19h]
  __m128i v24; // [rsp+70h] [rbp-9h] BYREF
  __m128i v25; // [rsp+80h] [rbp+7h]
  int v26; // [rsp+E8h] [rbp+6Fh] BYREF
  __int64 v27; // [rsp+F0h] [rbp+77h]

  v0 = *((_QWORD *)&xmmword_1E5DD76E4A0 + 1);
  v1 = xmmword_1E5DD76E4B0;
  v27 = xmmword_1E5DD76E4B0;
  if ( *((_QWORD *)&xmmword_1E5DD76E4A0 + 1) != (_QWORD)xmmword_1E5DD76E4B0 )
  {
    si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
    do
    {
      v20 = 0;
      v21 = 0;
      v3 = *(_QWORD *)(v0 + 16);
      v4 = (__int128 *)v0;
      if ( *(_QWORD *)(v0 + 24) > 0xFu )
        v4 = *(__int128 **)v0;
      if ( v3 > 0x7FFFFFFFFFFFFFFFLL )
        sub_1E5DCC05CE0();
      if ( v3 > 0xF )
      {
        v5 = v3 | 0xF;
        if ( (v3 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
        {
          if ( v5 < 0x16 )
            v5 = 22;
        }
        else
        {
          v5 = 0x7FFFFFFFFFFFFFFFLL;
        }
        *(_QWORD *)&v20 = sub_1E5DCC108E0(v5 + 1);
        *(_QWORD *)&v21 = v3;
        *((_QWORD *)&v21 + 1) = v5;
        memcpy((void *)v20, v4, v3 + 1);
      }
      else
      {
        *(_QWORD *)&v21 = *(_QWORD *)(v0 + 16);
        *((_QWORD *)&v21 + 1) = 15;
        v20 = *v4;
      }
      v6 = (__m128i *)sub_1E5DCC2A7F0(&v20, " - ", 3u);
      v22 = 0;
      v23 = 0;
      v22 = *v6;
      v23 = v6[1];
      v6->m128i_i8[0] = 0;
      v6[1].m128i_i64[0] = 0;
      v6[1].m128i_i64[1] = 15;
      v7 = (_QWORD *)(v0 + 32);
      if ( *(_QWORD *)(v0 + 56) > 0xFu )
        v7 = (_QWORD *)*v7;
      v8 = (__m128i *)sub_1E5DCC2A7F0(&v22, v7, *(_QWORD *)(v0 + 48));
      v9 = *v8;
      v24 = *v8;
      v10 = v8[1];
      v25 = v10;
      v8->m128i_i8[0] = 0;
      v8[1].m128i_i64[0] = 0;
      v8[1].m128i_i64[1] = 15;
      v26 = 3;
      v11 = *((_QWORD *)&xmmword_1E5DD76E490 + 1);
      if ( *((_QWORD *)&xmmword_1E5DD76E490 + 1) == (_QWORD)xmmword_1E5DD76E4A0 )
      {
        sub_1E5DCE81BD0(&xmmword_1E5DD76E490, *((_QWORD *)&xmmword_1E5DD76E490 + 1), &v24, &v26);
        v14 = v25.m128i_u64[1];
        v13 = (char *)v24.m128i_i64[0];
      }
      else
      {
        **((_OWORD **)&xmmword_1E5DD76E490 + 1) = 0;
        *(_QWORD *)(v11 + 16) = 0;
        *(_QWORD *)(v11 + 24) = 0;
        v12 = &v24;
        v13 = (char *)v9.m128i_i64[0];
        v14 = _mm_srli_si128(v10, 8).m128i_u64[0];
        if ( v14 > 0xF )
          v12 = (__m128i *)v9.m128i_i64[0];
        if ( v10.m128i_i64[0] > 0x7FFFFFFFFFFFFFFFuLL )
          sub_1E5DCC05CE0();
        if ( v10.m128i_i64[0] > 0xFuLL )
        {
          v15 = v10.m128i_i64[0] | 0xF;
          if ( (v10.m128i_i64[0] | 0xFuLL) <= 0x7FFFFFFFFFFFFFFFLL )
          {
            if ( v15 < 0x16 )
              v15 = 22;
          }
          else
          {
            v15 = 0x7FFFFFFFFFFFFFFFLL;
          }
          v16 = sub_1E5DCC108E0(v15 + 1);
          *(_QWORD *)v11 = v16;
          *(_QWORD *)(v11 + 16) = v10.m128i_i64[0];
          *(_QWORD *)(v11 + 24) = v15;
          memcpy(v16, v12, v10.m128i_i64[0] + 1);
        }
        else
        {
          *(_QWORD *)(v11 + 16) = v10.m128i_i64[0];
          *(_QWORD *)(v11 + 24) = 15;
          *(__m128i *)v11 = *v12;
        }
        *(_DWORD *)(v11 + 32) = 3;
        *((_QWORD *)&xmmword_1E5DD76E490 + 1) += 40LL;
        v1 = v27;
      }
      if ( v14 > 0xF )
      {
        v17 = v13;
        if ( v14 + 1 >= 0x1000 )
        {
          v13 = *((char **)v13 - 1);
          if ( (unsigned __int64)(v17 - v13 - 8) > 0x1F )
LABEL_42:
            invoke_watson(nullptr, nullptr, nullptr, 0, 0);
        }
        j_j_j__free_base(v13);
      }
      if ( v23.m128i_i64[1] > 0xFuLL )
      {
        v18 = (void *)v22.m128i_i64[0];
        if ( (unsigned __int64)(v23.m128i_i64[1] + 1) >= 0x1000 )
        {
          v18 = *(void **)(v22.m128i_i64[0] - 8);
          if ( (unsigned __int64)(v22.m128i_i64[0] - (_QWORD)v18 - 8) > 0x1F )
            goto LABEL_42;
        }
        j_j_j__free_base(v18);
      }
      v23 = si128;
      v22.m128i_i8[0] = 0;
      if ( *((_QWORD *)&v21 + 1) > 0xFu )
      {
        v19 = (void *)v20;
        if ( (unsigned __int64)(*((_QWORD *)&v21 + 1) + 1LL) >= 0x1000 )
        {
          v19 = *(void **)(v20 - 8);
          if ( (unsigned __int64)(v20 - (_QWORD)v19 - 8) > 0x1F )
            goto LABEL_42;
        }
        j_j_j__free_base(v19);
      }
      v0 += 136;
    }
    while ( v0 != v1 );
  }
}

