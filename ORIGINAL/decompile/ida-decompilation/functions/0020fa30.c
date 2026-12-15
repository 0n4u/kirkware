// RVA 0x20FA30  EA 0x1E5DCE0FA30  size 1813
// name sub_1E5DCE0FA30
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCE0FA30(unsigned __int8 *a1, _QWORD *a2, __int64 a3, int a4)
{
  int v4; // r14d
  __int64 v5; // rdi
  _QWORD *v6; // r15
  int v7; // ebx
  __int64 v8; // r12
  __int128 *v9; // rsi
  __m128i si128; // xmm8
  __int64 v11; // rdx
  unsigned __int64 v12; // r8
  void *v13; // rcx
  __int64 v14; // rdi
  _QWORD *v15; // r14
  __int64 v16; // r13
  __int64 v17; // r15
  unsigned __int64 v18; // rbx
  __int128 *v19; // rsi
  unsigned __int64 v20; // r8
  unsigned __int64 *v21; // rax
  unsigned __int64 *v22; // rax
  __int128 v23; // xmm6
  __int128 v24; // xmm7
  void *v25; // rcx
  void *v26; // rcx
  void *v27; // rcx
  const char *v28; // rdx
  __int64 v29; // rax
  __int64 v30; // rbx
  unsigned __int64 v31; // rbx
  unsigned __int64 v32; // r8
  __int64 v33; // rdx
  unsigned __int64 *v34; // rax
  __int128 *v35; // xmm0_8
  __m128i v36; // xmm1
  __int128 *v37; // rdx
  void *v38; // rcx
  void *v39; // rcx
  __int64 v40; // rcx
  char *v41; // rdi
  __int64 v42; // [rsp+34h] [rbp-D4h] BYREF
  __int64 v43; // [rsp+3Ch] [rbp-CCh] BYREF
  __int128 v44; // [rsp+48h] [rbp-C0h] BYREF
  __int128 v45; // [rsp+58h] [rbp-B0h]
  __int128 v46; // [rsp+68h] [rbp-A0h] BYREF
  __m128i v47; // [rsp+78h] [rbp-90h]
  __int128 v48; // [rsp+88h] [rbp-80h] BYREF
  __int64 v49; // [rsp+98h] [rbp-70h]
  __int128 v50; // [rsp+A0h] [rbp-68h] BYREF
  __int128 v51; // [rsp+B0h] [rbp-58h]
  __int128 v52; // [rsp+C0h] [rbp-48h] BYREF
  __m128i v53; // [rsp+D0h] [rbp-38h]
  _BYTE v54[80]; // [rsp+E0h] [rbp-28h] BYREF
  int v58; // [rsp+190h] [rbp+88h] BYREF

  v58 = a4;
  v4 = a4;
  v5 = a3;
  v6 = a2;
  v48 = 0;
  v49 = 0;
  if ( dword_1E5DD76E8C8 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)TlsIndex)
                                     + 16LL) )
  {
    sub_1E5DD09BE68(&dword_1E5DD76E8C8);
    if ( dword_1E5DD76E8C8 == -1 )
    {
      sub_1E5DD09C278(sub_1E5DD18BFD0);
      sub_1E5DD09BDFC(&dword_1E5DD76E8C8);
    }
  }
  HIDWORD(v42) = 0;
  v7 = 0;
  LODWORD(v43) = 0;
  v8 = 0x7FFFFFFFFFFFFFFFLL;
  v9 = &xmmword_1E5DD2FABA8;
  if ( v4 > 0 )
  {
    si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
    do
    {
      if ( *(_BYTE *)(*(_QWORD *)sub_1E5DCCD1DF0(v6, (__int64)v54, (unsigned __int8 *)&v42 + 4) + 20LL) )
      {
        v11 = *(_QWORD *)(v5 + 8LL * SHIDWORD(v42));
        v44 = 0;
        v45 = 0;
        v12 = -1;
        do
          ++v12;
        while ( *(_BYTE *)(v11 + v12) );
        sub_1E5DCC0CA90((__int64 *)&v44, v11, v12);
        sub_1E5DCC384D0((__int64 *)&v48, &v44);
        if ( *((_QWORD *)&v45 + 1) > 0xFu )
        {
          v13 = (void *)v44;
          if ( (unsigned __int64)(*((_QWORD *)&v45 + 1) + 1LL) >= 0x1000 )
          {
            v13 = *(void **)(v44 - 8);
            if ( (unsigned __int64)(v44 - (_QWORD)v13 - 8) > 0x1F )
            {
              sub_1E5DD0C2024(0, 0, 0, 0, 0);
LABEL_78:
              sub_1E5DD0C2024(0, 0, 0, 0, 0);
LABEL_79:
              sub_1E5DD0C2024(0, 0, 0, 0, 0);
LABEL_80:
              sub_1E5DD0C2024(0, 0, 0, 0, 0);
              __debugbreak();
            }
          }
          sub_1E5DD09C290(v13);
        }
        if ( v7 <= 1 )
        {
          v32 = -1;
          v33 = *(_QWORD *)(v5 + 8LL * SHIDWORD(v42));
          if ( v7 )
          {
            v50 = 0;
            v51 = 0;
            do
              ++v32;
            while ( *(_BYTE *)(v33 + v32) );
            sub_1E5DCC0CA90((__int64 *)&v50, v33, v32);
            v34 = sub_1E5DCC20E50((unsigned __int64 *)&v50, 0, (unsigned __int64)", ", 2u);
            v52 = *(_OWORD *)v34;
            v35 = (__int128 *)v52;
            v53 = *((__m128i *)v34 + 1);
            v36 = v53;
            *(_BYTE *)v34 = 0;
            v34[2] = 0;
            v34[3] = 15;
            v37 = &v52;
            if ( _mm_srli_si128(v36, 8).m128i_u64[0] > 0xF )
              v37 = v35;
            sub_1E5DCC2A7F0((unsigned __int64 *)&xmmword_1E5DD2FABA8, (__int64)v37, v36.m128i_u64[0]);
            if ( v53.m128i_i64[1] > 0xFuLL )
            {
              v38 = (void *)v52;
              if ( (unsigned __int64)(v53.m128i_i64[1] + 1) >= 0x1000 )
              {
                v38 = *(void **)(v52 - 8);
                if ( (unsigned __int64)(v52 - (_QWORD)v38 - 8) > 0x1F )
                {
                  sub_1E5DD0C2024(0, 0, 0, 0, 0);
                  JUMPOUT(0x1E5DCE10144LL);
                }
              }
              sub_1E5DD09C290(v38);
            }
            if ( *((_QWORD *)&v51 + 1) > 0xFu )
            {
              v39 = (void *)v50;
              if ( (unsigned __int64)(*((_QWORD *)&v51 + 1) + 1LL) >= 0x1000 )
              {
                v39 = *(void **)(v50 - 8);
                if ( (unsigned __int64)(v50 - (_QWORD)v39 - 8) > 0x1F )
                {
                  sub_1E5DD0C2024(0, 0, 0, 0, 0);
                  __debugbreak();
                }
              }
              sub_1E5DD09C290(v39);
            }
          }
          else
          {
            do
              ++v32;
            while ( *(_BYTE *)(v33 + v32) );
            sub_1E5DCC2A700((__int64)&xmmword_1E5DD2FABA8, v33, v32);
          }
        }
        else
        {
          v14 = v48;
          if ( (unsigned __int64)((__int64)(*((_QWORD *)&v48 + 1) - v48) >> 5) <= 1 )
            sub_1E5DCCD2C60();
          v15 = (_QWORD *)(v48 + 32);
          v16 = *(_QWORD *)(v48 + 16);
          if ( (unsigned __int64)(0x7FFFFFFFFFFFFFFFLL - v16) < 2 )
            sub_1E5DCC05CE0();
          if ( *(_QWORD *)(v48 + 24) > 0xFu )
            v14 = *(_QWORD *)v48;
          v44 = 0;
          v45 = 0;
          v17 = v16 + 2;
          v18 = 15;
          v19 = &v44;
          if ( (unsigned __int64)(v16 + 2) > 0xF )
          {
            v18 = v17 | 0xF;
            if ( (v17 | 0xFuLL) <= 0x7FFFFFFFFFFFFFFFLL )
            {
              if ( v18 < 0x16 )
                v18 = 22;
            }
            else
            {
              v18 = 0x7FFFFFFFFFFFFFFFLL;
            }
            v19 = (__int128 *)sub_1E5DCC108E0(v18 + 1);
            *(_QWORD *)&v44 = v19;
          }
          *(_QWORD *)&v45 = v16 + 2;
          *((_QWORD *)&v45 + 1) = v18;
          sub_1E5DD16B4D0(v19, v14, v16);
          *(_WORD *)((char *)v19 + v16) = 8236;
          *((_BYTE *)v19 + v17) = 0;
          v20 = v15[2];
          if ( v15[3] > 0xFu )
            v15 = (_QWORD *)*v15;
          v21 = sub_1E5DCC2A7F0((unsigned __int64 *)&v44, (__int64)v15, v20);
          v46 = 0;
          v47 = 0;
          v46 = *(_OWORD *)v21;
          v47 = *((__m128i *)v21 + 1);
          v21[3] = 15;
          *(_BYTE *)v21 = 0;
          v21[2] = 0;
          v22 = sub_1E5DCC2A7F0((unsigned __int64 *)&v46, (__int64)", ..", 4u);
          v23 = *(_OWORD *)v22;
          v24 = *((_OWORD *)v22 + 1);
          *(_BYTE *)v22 = 0;
          v22[2] = 0;
          v22[3] = 15;
          if ( *((_QWORD *)&xmmword_1E5DD2FABB8 + 1) > 0xFu )
          {
            v25 = (void *)xmmword_1E5DD2FABA8;
            if ( (unsigned __int64)(*((_QWORD *)&xmmword_1E5DD2FABB8 + 1) + 1LL) >= 0x1000 )
            {
              v25 = *(void **)(xmmword_1E5DD2FABA8 - 8);
              if ( (unsigned __int64)(xmmword_1E5DD2FABA8 - (_QWORD)v25 - 8) > 0x1F )
                goto LABEL_78;
            }
            sub_1E5DD09C290(v25);
          }
          xmmword_1E5DD2FABA8 = v23;
          xmmword_1E5DD2FABB8 = v24;
          if ( v47.m128i_i64[1] > 0xFuLL )
          {
            v26 = (void *)v46;
            if ( (unsigned __int64)(v47.m128i_i64[1] + 1) >= 0x1000 )
            {
              v26 = *(void **)(v46 - 8);
              if ( (unsigned __int64)(v46 - (_QWORD)v26 - 8) > 0x1F )
                goto LABEL_79;
            }
            sub_1E5DD09C290(v26);
          }
          v47 = si128;
          LOBYTE(v46) = 0;
          if ( *((_QWORD *)&v45 + 1) > 0xFu )
          {
            v27 = (void *)v44;
            if ( (unsigned __int64)(*((_QWORD *)&v45 + 1) + 1LL) >= 0x1000 )
            {
              v27 = *(void **)(v44 - 8);
              if ( (unsigned __int64)(v44 - (_QWORD)v27 - 8) > 0x1F )
                goto LABEL_80;
            }
            sub_1E5DD09C290(v27);
          }
          v6 = a2;
          v4 = v58;
          v9 = &xmmword_1E5DD2FABA8;
          v5 = a3;
          v7 = v43;
        }
        LODWORD(v43) = ++v7;
      }
      ++HIDWORD(v42);
    }
    while ( SHIDWORD(v42) < v4 );
  }
  v28 = (const char *)&xmmword_1E5DD2FABA8;
  if ( *((_QWORD *)&xmmword_1E5DD2FABB8 + 1) > 0xFu )
    v28 = (const char *)xmmword_1E5DD2FABA8;
  if ( (unsigned __int8)sub_1E5DCE0D0F0(a1, v28, a3) )
  {
    v58 = 0;
    if ( v4 > 0 )
    {
      v43 = 0;
      do
      {
        v29 = sub_1E5DCCD1DF0(v6, (__int64)v54, (unsigned __int8 *)&v58);
        v30 = *(_QWORD *)v29;
        if ( (unsigned __int8)sub_1E5DCE1D3C0(
                                *(_QWORD *)(v5 + 8LL * v58),
                                *(unsigned __int8 *)(*(_QWORD *)v29 + 20LL),
                                1,
                                &v43) )
          *(_BYTE *)(v30 + 20) = *(_BYTE *)(v30 + 20) == 0;
        ++v58;
      }
      while ( v58 < v4 );
    }
    sub_1E5DCDD8650();
  }
  v31 = *((_QWORD *)&xmmword_1E5DD2FABB8 + 1);
  if ( *((_QWORD *)&xmmword_1E5DD2FABB8 + 1) < 0x10u )
  {
    v40 = *((_QWORD *)&xmmword_1E5DD2FABB8 + 1) >> 1;
    if ( *((_QWORD *)&xmmword_1E5DD2FABB8 + 1) <= (unsigned __int64)(0x7FFFFFFFFFFFFFFFLL
                                                                   - (*((_QWORD *)&xmmword_1E5DD2FABB8 + 1) >> 1)) )
    {
      v8 = 31;
      if ( (unsigned __int64)(*((_QWORD *)&xmmword_1E5DD2FABB8 + 1) + v40) > 0x1F )
        v8 = *((_QWORD *)&xmmword_1E5DD2FABB8 + 1) + v40;
    }
    v41 = (char *)sub_1E5DCC108E0(v8 + 1);
    *(_QWORD *)&xmmword_1E5DD2FABB8 = 16;
    *((_QWORD *)&xmmword_1E5DD2FABB8 + 1) = v8;
    strcpy(v41, "nothing selected");
    if ( v31 > 0xF )
      sub_1E5DCC11830((__int64)&xmmword_1E5DD2FABA8, (void *)xmmword_1E5DD2FABA8, v31);
    *(_QWORD *)&xmmword_1E5DD2FABA8 = v41;
  }
  else
  {
    if ( *((_QWORD *)&xmmword_1E5DD2FABB8 + 1) > 0xFu )
      v9 = (__int128 *)xmmword_1E5DD2FABA8;
    *(_QWORD *)&xmmword_1E5DD2FABB8 = 16;
    sub_1E5DD16B4D0(v9, "nothing selected", 16);
    *((_BYTE *)v9 + 16) = 0;
  }
  sub_1E5DCC2A450((__int64 *)&v48);
}

