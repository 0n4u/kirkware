// RVA 0x2906E0  EA 0x1E5DCE906E0  size 2894
// name sub_1E5DCE906E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 sub_1E5DCE906E0()
{
  unsigned __int64 v0; // rbx
  __m128i si128; // xmm8
  unsigned __int64 v2; // rax
  __int128 *v3; // rax
  _BYTE **v4; // r13
  unsigned __int64 v5; // rdi
  __m128i v6; // xmm7
  __int64 v7; // rbx
  __int64 v8; // r14
  __int128 *v9; // r12
  __int64 v10; // r15
  __m128i *v11; // rsi
  __int128 *v12; // rdx
  unsigned __int64 *v13; // rax
  unsigned __int64 *v14; // rax
  void *v15; // rcx
  void *v16; // rcx
  __int128 *v17; // rdx
  __int64 *v18; // rax
  _BYTE *v19; // rdx
  __int64 *v20; // rax
  __int64 *v21; // rax
  _BYTE *v22; // rdx
  __int64 *v23; // rax
  __int64 *v24; // rax
  _BYTE *v25; // rdx
  __int64 *v26; // rax
  __int64 *v27; // rax
  _BYTE *v28; // rdx
  __int64 *v29; // rax
  __int64 *v30; // rax
  _BYTE *v31; // rdx
  __int64 *v32; // rax
  __int64 v33; // rdx
  _BYTE **v34; // rax
  unsigned __int64 v35; // rcx
  _BYTE **v36; // rax
  __int64 *v37; // rdi
  int v38; // ecx
  __int64 v39; // r9
  unsigned int v40; // ecx
  __m128i *v41; // rdx
  __int64 *v42; // rax
  void *v43; // rcx
  __int64 *v44; // rax
  _BYTE *v45; // rdx
  __int64 *v46; // rax
  __int64 v47; // rcx
  int v48; // eax
  int v49; // eax
  int v50; // eax
  void *v51; // rcx
  void *v52; // rcx
  __m128i v53; // xmm6
  ULONGLONG v54; // rax
  __int64 v55; // rcx
  __m128i *v56; // rdx
  void *v57; // rcx
  void *v58; // rcx
  unsigned __int64 v59; // xmm8_8
  unsigned __int64 v60; // rax
  const char *v62; // rbx
  __m128i *v63; // rax
  __m128i v64; // [rsp+38h] [rbp-D0h] BYREF
  __m128i v65; // [rsp+48h] [rbp-C0h]
  __int128 v66; // [rsp+58h] [rbp-B0h] BYREF
  __m128i v67; // [rsp+68h] [rbp-A0h]
  __int128 v68; // [rsp+78h] [rbp-90h] BYREF
  __m128i v69; // [rsp+88h] [rbp-80h]
  __int128 v70; // [rsp+98h] [rbp-70h] BYREF
  __m128i v71; // [rsp+A8h] [rbp-60h]
  int v72; // [rsp+B8h] [rbp-50h]
  ULONGLONG v73; // [rsp+C0h] [rbp-48h]
  __int64 v74; // [rsp+C8h] [rbp-40h]
  __int128 v75; // [rsp+D0h] [rbp-38h] BYREF
  __m128i v76; // [rsp+E0h] [rbp-28h]
  _BYTE v77[11]; // [rsp+10Dh] [rbp+5h] BYREF
  __int64 v78; // [rsp+118h] [rbp+10h] BYREF
  _BYTE v79[128]; // [rsp+120h] [rbp+18h] BYREF
  __int64 v80; // [rsp+1A0h] [rbp+98h]
  void **v81; // [rsp+1C0h] [rbp+B8h] BYREF
  __int128 v82; // [rsp+228h] [rbp+120h]
  __m128i v83; // [rsp+238h] [rbp+130h]
  _BYTE **v84; // [rsp+2B0h] [rbp+1A8h]

  v82 = 0;
  v0 = sub_1E5DCC108E0(0x20u);
  *(_QWORD *)&v82 = v0;
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A00);
  v83 = si128;
  strcpy((char *)v0, "C:/secretservice/logger");
  v66 = 0;
  v2 = sub_1E5DCC108E0(0x20u);
  *(_QWORD *)&v66 = v2;
  v67 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A50);
  *(_OWORD *)v2 = *(_OWORD *)v0;
  *(_DWORD *)(v2 + 16) = *(_DWORD *)(v0 + 16);
  *(_WORD *)(v2 + 20) = *(_WORD *)(v0 + 20);
  *(_BYTE *)(v2 + 22) = *(_BYTE *)(v0 + 22);
  *(_DWORD *)(v2 + 23) = 1635148591;
  *(_BYTE *)(v2 + 27) = 114;
  *(_BYTE *)(v2 + 28) = 0;
  v3 = &v66;
  if ( v67.m128i_i64[1] > 0xFuLL )
    v3 = (__int128 *)v66;
  v64.m128i_i64[0] = (__int64)v3;
  v64.m128i_i64[1] = v67.m128i_i64[0];
  sub_1E5DCC881C0(&v70, (__int128 *)v64.m128i_i8);
  v64.m128i_i32[0] = 0;
  v64.m128i_i64[1] = (__int64)&off_1E5DD2FAA68;
  sub_1E5DCC7CFB0((__int64 *)&v70, (__int64)&v64);
  if ( v64.m128i_i32[0] )
    goto LABEL_105;
  sub_1E5DCC877E0((__int64)&v70);
  v4 = (_BYTE **)qword_1E5DD76BAF8;
  v84 = (_BYTE **)xmmword_1E5DD76BB00;
  v5 = 15;
  v6 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  if ( qword_1E5DD76BAF8 != (_QWORD)xmmword_1E5DD76BB00 )
  {
    v7 = qword_1E5DD76BAF8 + 32;
    do
    {
      sub_1E5DCE8DA50(&v70, v7);
      v8 = v67.m128i_i64[0];
      if ( v67.m128i_i64[0] == 0x7FFFFFFFFFFFFFFFLL )
        goto LABEL_116;
      v9 = &v66;
      if ( v67.m128i_i64[1] > 0xFuLL )
        v9 = (__int128 *)v66;
      v64 = 0;
      v65 = 0;
      v10 = v67.m128i_i64[0] + 1;
      v11 = &v64;
      if ( (unsigned __int64)(v67.m128i_i64[0] + 1) > 0xF )
      {
        v5 = v10 | 0xF;
        if ( (v10 | 0xFuLL) <= 0x7FFFFFFFFFFFFFFFLL )
        {
          if ( v5 < 0x16 )
            v5 = 22;
        }
        else
        {
          v5 = 0x7FFFFFFFFFFFFFFFLL;
        }
        v11 = (__m128i *)sub_1E5DCC108E0(v5 + 1);
        v64.m128i_i64[0] = (__int64)v11;
      }
      v65.m128i_i64[0] = v8 + 1;
      v65.m128i_i64[1] = v5;
      sub_1E5DD16B4D0(v11, v9, v8);
      v11->m128i_i8[v8] = 47;
      v11->m128i_i8[v10] = 0;
      v12 = &v70;
      if ( v71.m128i_i64[1] > 0xFuLL )
        v12 = (__int128 *)v70;
      v13 = sub_1E5DCC2A7F0((unsigned __int64 *)&v64, (__int64)v12, v71.m128i_u64[0]);
      v75 = 0;
      v76 = 0;
      v75 = *(_OWORD *)v13;
      v76 = *((__m128i *)v13 + 1);
      v5 = 15;
      v13[3] = 15;
      *(_BYTE *)v13 = 0;
      v13[2] = 0;
      v14 = sub_1E5DCC2A7F0((unsigned __int64 *)&v75, (__int64)".txt", 4u);
      v68 = 0;
      v69 = 0;
      v68 = *(_OWORD *)v14;
      v69 = *((__m128i *)v14 + 1);
      *(_BYTE *)v14 = 0;
      v14[2] = 0;
      v14[3] = 15;
      if ( v76.m128i_i64[1] > 0xFuLL )
      {
        v15 = (void *)v75;
        if ( (unsigned __int64)(v76.m128i_i64[1] + 1) >= 0x1000 )
        {
          v15 = *(void **)(v75 - 8);
          if ( (unsigned __int64)(v75 - (_QWORD)v15 - 8) > 0x1F )
          {
            sub_1E5DD0C2024(0, 0, 0, 0, 0);
LABEL_107:
            sub_1E5DD0C2024(0, 0, 0, 0, 0);
LABEL_108:
            sub_1E5DD0C2024(0, 0, 0, 0, 0);
            __debugbreak();
          }
        }
        sub_1E5DD09C290(v15);
      }
      v76 = v6;
      LOBYTE(v75) = 0;
      if ( v65.m128i_i64[1] > 0xFuLL )
      {
        v16 = (void *)v64.m128i_i64[0];
        if ( (unsigned __int64)(v65.m128i_i64[1] + 1) >= 0x1000 )
        {
          v16 = *(void **)(v64.m128i_i64[0] - 8);
          if ( (unsigned __int64)(v64.m128i_i64[0] - (_QWORD)v16 - 8) > 0x1F )
            goto LABEL_107;
        }
        sub_1E5DD09C290(v16);
      }
      v65 = v6;
      v64.m128i_i8[0] = 0;
      v17 = &v68;
      if ( v69.m128i_i64[1] > 0xFuLL )
        v17 = (__int128 *)v68;
      sub_1E5DCC87A20((__int64)&v78, (__int64)v17, 2);
      *(_QWORD *)&v79[*(int *)(v78 + 4) - 8] = &std::ofstream::`vftable';
      *(_DWORD *)&v77[*(int *)(v78 + 4) + 7] = *(_DWORD *)(v78 + 4) - 168;
      if ( v80 )
      {
        v18 = sub_1E5DCC35AF0(&v78, (__int64)"cvar: ");
        v19 = (_BYTE *)v7;
        if ( *(_QWORD *)(v7 + 24) > 0xFu )
          v19 = *(_BYTE **)v7;
        v20 = sub_1E5DCC37980(v18, v19, *(_QWORD *)(v7 + 16));
        sub_1E5DCC35AF0(v20, (__int64)"\n");
        v21 = sub_1E5DCC35AF0(&v78, (__int64)"lua call: ");
        v22 = v4;
        if ( *(_QWORD *)(v7 - 8) > 0xFu )
          v22 = *v4;
        v23 = sub_1E5DCC37980(v21, v22, *(_QWORD *)(v7 - 16));
        sub_1E5DCC35AF0(v23, (__int64)"\n");
        if ( *(_QWORD *)(v7 + 48) )
        {
          v24 = sub_1E5DCC35AF0(&v78, (__int64)"arguments: ");
          v25 = (_BYTE *)(v7 + 32);
          if ( *(_QWORD *)(v7 + 56) > 0xFu )
            v25 = *(_BYTE **)v25;
          v26 = sub_1E5DCC37980(v24, v25, *(_QWORD *)(v7 + 48));
          sub_1E5DCC35AF0(v26, (__int64)"\n");
        }
        if ( *(_QWORD *)(v7 + 80) )
        {
          v27 = sub_1E5DCC35AF0(&v78, (__int64)"value: ");
          v28 = (_BYTE *)(v7 + 64);
          if ( *(_QWORD *)(v7 + 88) > 0xFu )
            v28 = *(_BYTE **)v28;
          v29 = sub_1E5DCC37980(v27, v28, *(_QWORD *)(v7 + 80));
          sub_1E5DCC35AF0(v29, (__int64)"\n");
        }
        if ( *(_QWORD *)(v7 + 112) )
        {
          v30 = sub_1E5DCC35AF0(&v78, (__int64)"helptext: ");
          v31 = (_BYTE *)(v7 + 96);
          if ( *(_QWORD *)(v7 + 120) > 0xFu )
            v31 = *(_BYTE **)v31;
          v32 = sub_1E5DCC37980(v30, v31, *(_QWORD *)(v7 + 112));
          sub_1E5DCC35AF0(v32, (__int64)"\n");
        }
        v33 = *(_QWORD *)(v7 - 16);
        v34 = v4;
        v35 = *(_QWORD *)(v7 - 8);
        if ( v35 > 0xF )
          v34 = (_BYTE **)*v4;
        if ( v33 == 17
          && *v34 == (_BYTE *)0x6F736E6F43646441LL
          && v34[1] == (_BYTE *)0x6E616D6D6F43656CLL
          && *((_BYTE *)v34 + 16) == 100 )
        {
          goto LABEL_55;
        }
        v36 = v4;
        if ( v35 > 0xF )
          v36 = (_BYTE **)*v4;
        if ( v33 == 12 && *v36 == (_BYTE *)0x6F43657461657243LL && *((_DWORD *)v36 + 2) == 1918981742 )
        {
LABEL_55:
          v37 = sub_1E5DCC35AF0(&v78, (__int64)"flags: ");
          v38 = *(_DWORD *)(v7 + 128);
          v39 = (__int64)v77;
          if ( v38 >= 0 )
          {
            do
            {
              *(_BYTE *)--v39 = v38 % 0xAu + 48;
              v38 /= 0xAu;
            }
            while ( v38 );
          }
          else
          {
            v40 = -v38;
            do
            {
              *(_BYTE *)--v39 = v40 % 0xA + 48;
              v40 /= 0xAu;
            }
            while ( v40 );
            *(_BYTE *)--v39 = 45;
          }
          v64 = 0;
          v65 = 0;
          if ( (_BYTE *)v39 == v77 )
          {
            v65 = v6;
            v64.m128i_i8[0] = 0;
          }
          else
          {
            sub_1E5DCC0CA90(v64.m128i_i64, v39, (unsigned __int64)&v77[-v39]);
          }
          v41 = &v64;
          if ( v65.m128i_i64[1] > 0xFuLL )
            v41 = (__m128i *)v64.m128i_i64[0];
          v42 = sub_1E5DCC37980(v37, v41, v65.m128i_u64[0]);
          sub_1E5DCC35AF0(v42, (__int64)"\n");
          if ( v65.m128i_i64[1] > 0xFuLL )
          {
            v43 = (void *)v64.m128i_i64[0];
            if ( (unsigned __int64)(v65.m128i_i64[1] + 1) >= 0x1000 )
            {
              v43 = *(void **)(v64.m128i_i64[0] - 8);
              if ( (unsigned __int64)(v64.m128i_i64[0] - (_QWORD)v43 - 8) > 0x1F )
                goto LABEL_108;
            }
            sub_1E5DD09C290(v43);
          }
          v5 = 15;
        }
        if ( *(_QWORD *)(v7 + 152) )
        {
          sub_1E5DCC35AF0(&v78, (__int64)"\n--- Stacktrace ---\n");
          v44 = sub_1E5DCC35AF0(&v78, (__int64)"traceback: ");
          v45 = (_BYTE *)(v7 + 136);
          if ( *(_QWORD *)(v7 + 160) > 0xFu )
            v45 = *(_BYTE **)v45;
          v46 = sub_1E5DCC37980(v44, v45, *(_QWORD *)(v7 + 152));
          sub_1E5DCC35AF0(v46, (__int64)"\n");
        }
        if ( !sub_1E5DCC87FE0((__int64)v79) )
        {
          v47 = *(int *)(v78 + 4);
          v48 = 4;
          if ( *(_QWORD *)&v79[v47 + 64] )
            v48 = 0;
          v49 = (*(_DWORD *)&v79[v47 + 8] | v48) & 0x15 | 2;
          *(_DWORD *)&v79[v47 + 8] = v49;
          v50 = *(_DWORD *)&v79[v47 + 12] & v49;
          if ( v50 )
          {
            if ( (v50 & 4) != 0 )
            {
              v62 = "ios_base::badbit set";
            }
            else
            {
              v62 = "ios_base::failbit set";
              if ( (v50 & 2) == 0 )
                v62 = "ios_base::eofbit set";
            }
            v63 = (__m128i *)sub_1E5DCC2E9D0((__int64)&v64, 1);
            sub_1E5DCC2F1B0(&v75, (__int64)v62, v63);
            sub_1E5DD0BE040(&v75, &_TI5_AVfailure_ios_base_std__);
LABEL_114:
            sub_1E5DD0C2024(0, 0, 0, 0, 0);
LABEL_115:
            sub_1E5DD0C2024(0, 0, 0, 0, 0);
LABEL_116:
            sub_1E5DCC05CE0();
          }
        }
      }
      *(_QWORD *)&v79[*(int *)(v78 + 4) - 8] = &std::ofstream::`vftable';
      *(_DWORD *)&v77[*(int *)(v78 + 4) + 7] = *(_DWORD *)(v78 + 4) - 168;
      sub_1E5DCC86680((__int64)v79);
      *(_QWORD *)&v79[*(int *)(v78 + 4) - 8] = &std::ostream::`vftable';
      *(_DWORD *)&v77[*(int *)(v78 + 4) + 7] = *(_DWORD *)(v78 + 4) - 16;
      v81 = &std::ios_base::`vftable';
      sub_1E5DD0A07C4(&v81);
      if ( v69.m128i_i64[1] > 0xFuLL )
      {
        v51 = (void *)v68;
        if ( (unsigned __int64)(v69.m128i_i64[1] + 1) >= 0x1000 )
        {
          v51 = *(void **)(v68 - 8);
          if ( (unsigned __int64)(v68 - (_QWORD)v51 - 8) > 0x1F )
            goto LABEL_114;
        }
        sub_1E5DD09C290(v51);
      }
      LOBYTE(v68) = 0;
      v69 = v6;
      if ( v71.m128i_i64[1] > 0xFuLL )
      {
        v52 = (void *)v70;
        if ( (unsigned __int64)(v71.m128i_i64[1] + 1) >= 0x1000 )
        {
          v52 = *(void **)(v70 - 8);
          if ( (unsigned __int64)(v70 - (_QWORD)v52 - 8) > 0x1F )
            goto LABEL_115;
        }
        sub_1E5DD09C290(v52);
      }
      v4 += 25;
      v7 += 200;
    }
    while ( v4 != v84 );
    v0 = v82;
  }
  v70 = 0;
  *(_QWORD *)&v70 = sub_1E5DCC108E0(0x40u);
  v53 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283B90);
  v71 = v53;
  strcpy((char *)v70, "cvar data exported to 'C:/secretservice/logger/cvars'");
  v72 = 0;
  v54 = GetTickCount64() + 3000;
  v73 = v54;
  v74 = 0;
  v56 = (__m128i *)xmmword_1E5DD76B7E8;
  if ( (_QWORD)xmmword_1E5DD76B7E8 == *((_QWORD *)&xmmword_1E5DD76B7E8 + 1) )
  {
    sub_1E5DCE83A30(v55, (_BYTE *)xmmword_1E5DD76B7E8, (__int64)&v70);
    v5 = v71.m128i_u64[1];
  }
  else
  {
    *(_OWORD *)xmmword_1E5DD76B7E8 = v70;
    v56[1] = v53;
    LOBYTE(v70) = 0;
    v56[2].m128i_i32[0] = 0;
    v56[2].m128i_i64[1] = v54;
    v56[3].m128i_i64[0] = 0;
    *(_QWORD *)&xmmword_1E5DD76B7E8 = xmmword_1E5DD76B7E8 + 56;
  }
  if ( v5 > 0xF )
  {
    v57 = (void *)v70;
    if ( v5 + 1 >= 0x1000 )
    {
      v57 = *(void **)(v70 - 8);
      if ( (unsigned __int64)(v70 - (_QWORD)v57 - 8) > 0x1F )
      {
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
        goto LABEL_118;
      }
    }
    sub_1E5DD09C290(v57);
  }
  if ( v67.m128i_i64[1] <= 0xFuLL )
    goto LABEL_99;
  v58 = (void *)v66;
  if ( (unsigned __int64)(v67.m128i_i64[1] + 1) >= 0x1000 )
  {
    v58 = *(void **)(v66 - 8);
    if ( (unsigned __int64)(v66 - (_QWORD)v58 - 8) > 0x1F )
    {
LABEL_118:
      sub_1E5DD0C2024(0, 0, 0, 0, 0);
      JUMPOUT(0x1E5DCE9122DLL);
    }
  }
  sub_1E5DD09C290(v58);
LABEL_99:
  v67 = v6;
  LOBYTE(v66) = 0;
  v59 = _mm_srli_si128(si128, 8).m128i_u64[0];
  if ( v59 > 0xF )
  {
    v60 = v0;
    if ( v59 + 1 < 0x1000 || (v0 = *(_QWORD *)(v0 - 8), v60 - v0 - 8 <= 0x1F) )
    {
      sub_1E5DD09C290((LPVOID)v0);
      return 0;
    }
    sub_1E5DD0C2024(0, 0, 0, 0, 0);
LABEL_105:
    sub_1E5DCC7C220((__int64)"create_directories", &v64, (__int64)&v70);
  }
  return 0;
}

