// RVA 0x1C38A0  EA 0x1E5DCDC38A0  size 2211
// name sub_1E5DCDC38A0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCDC38A0(__int64 a1, __int64 a2, char a3)
{
  unsigned __int64 v4; // rbx
  __int64 v5; // rdx
  const char *v6; // rcx
  unsigned __int64 v7; // rdi
  unsigned __int64 v8; // r8
  unsigned __int64 *v9; // rax
  __int64 v10; // r8
  void *v11; // rcx
  __int128 *v12; // r14
  unsigned __int64 v13; // rax
  __int64 v14; // rdx
  char *v15; // rbx
  __int64 v16; // rax
  __int64 v17; // rcx
  unsigned __int64 v18; // rax
  unsigned __int64 v19; // r14
  __int128 *v20; // r12
  char *v21; // r12
  void *v22; // r15
  LPVOID *v23; // rax
  bool v24; // r14
  bool v25; // cf
  int v26; // eax
  _BYTE *v27; // rax
  __int64 result; // rax
  __int128 *v29; // rdx
  void *v30; // rcx
  unsigned __int64 v31; // r8
  __int64 v32; // rdx
  unsigned __int64 v33; // rsi
  LPVOID *v34; // r15
  _BYTE *v35; // rdi
  unsigned __int64 v36; // r13
  void *v37; // r14
  void *v38; // rcx
  _BYTE *v39; // rax
  LPVOID *v40; // r13
  unsigned __int64 v41; // r12
  unsigned __int64 v42; // rdi
  _BYTE *v43; // r15
  unsigned __int64 *v44; // rax
  void *v45; // rcx
  __int128 *v46; // rcx
  void *v47; // rcx
  _BYTE *v48; // rax
  __int128 v49; // [rsp+30h] [rbp-D0h] BYREF
  __int128 v50; // [rsp+40h] [rbp-C0h]
  LPVOID v51[2]; // [rsp+50h] [rbp-B0h] BYREF
  __m128i v52; // [rsp+60h] [rbp-A0h]
  __int128 v53; // [rsp+70h] [rbp-90h] BYREF
  __m128i si128; // [rsp+80h] [rbp-80h]
  LPVOID v55[2]; // [rsp+90h] [rbp-70h] BYREF
  __int128 v56; // [rsp+A0h] [rbp-60h]
  LPVOID lpMem[2]; // [rsp+B0h] [rbp-50h] BYREF
  unsigned __int64 v58; // [rsp+C0h] [rbp-40h]
  __int64 v59; // [rsp+C8h] [rbp-38h]
  __int128 v60; // [rsp+D0h] [rbp-30h] BYREF
  __int128 v61; // [rsp+E0h] [rbp-20h]
  __int64 v62[34]; // [rsp+F0h] [rbp-10h] BYREF
  void *v63; // [rsp+238h] [rbp+138h]

  v4 = 0;
  if ( *(_DWORD *)a2 != 1 || a3 )
  {
    v6 = "failed to download lua!";
    return sub_1E5DCE826E0(v6, 2);
  }
  v5 = sub_1E5DD0CB000(*(int *)(a2 + 20));
  v63 = (void *)v5;
  if ( v5 )
  {
    (*(void (__fastcall **)(__int64, _QWORD, __int64, _QWORD, _DWORD, _DWORD))(*(_QWORD *)qword_1E5DD76BD40 + 216LL))(
      qword_1E5DD76BD40,
      *(_QWORD *)(a2 + 8),
      v5,
      *(unsigned int *)(a2 + 20),
      0,
      0);
    v53 = 0;
    si128 = 0;
    v7 = -1;
    v8 = -1;
    do
      ++v8;
    while ( *(_BYTE *)(a2 + v8 + 24) );
    sub_1E5DCC0CA90((__int64 *)&v53, a2 + 24, v8);
    v9 = sub_1E5DCC20E50((unsigned __int64 *)&v53, 0, (unsigned __int64)xmmword_1E5DD26C998, 0x16u);
    v49 = 0;
    v50 = 0u;
    v49 = *(_OWORD *)v9;
    v50 = *((_OWORD *)v9 + 1);
    *(_BYTE *)v9 = 0;
    v9[2] = 0;
    v9[3] = 15;
    if ( si128.m128i_i64[1] > 0xFuLL )
    {
      v11 = (void *)v53;
      if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
      {
        v11 = *(void **)(v53 - 8);
        if ( (unsigned __int64)(v53 - (_QWORD)v11 - 8) > 0x1F )
        {
LABEL_110:
          sub_1E5DD0C2024(0, 0, 0, 0, v4);
          __debugbreak();
        }
      }
      sub_1E5DD09C290(v11);
    }
    si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
    LOBYTE(v53) = 0;
    v12 = &v49;
    if ( *((_QWORD *)&v50 + 1) > 0xFu )
      v12 = (__int128 *)v49;
    v13 = v50;
    if ( (_QWORD)v50 )
    {
      v15 = (char *)v12 + v50;
      LOBYTE(v10) = 46;
      v16 = sub_1E5DD09F680(v12, (char *)v12 + v50, v10);
      v14 = -1;
      if ( (char *)v16 != v15 )
        v14 = v16 - (_QWORD)v12;
      v13 = v50;
    }
    else
    {
      v14 = -1;
    }
    v17 = v14 + 1;
    *(_OWORD *)lpMem = 0;
    if ( v13 < v14 + 1 )
      sub_1E5DCC20E30(v17, v14, v10);
    v18 = v13 - v17;
    v19 = -1;
    if ( v18 != -1 )
      v19 = v18;
    v20 = &v49;
    if ( *((_QWORD *)&v50 + 1) > 0xFu )
      v20 = (__int128 *)v49;
    v21 = (char *)v20 + v17;
    if ( v19 > 0x7FFFFFFFFFFFFFFFLL )
      sub_1E5DCC05CE0();
    if ( v19 > 0xF )
    {
      v4 = v19 | 0xF;
      if ( (v19 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
      {
        if ( v4 < 0x16 )
          v4 = 22;
      }
      else
      {
        v4 = 0x7FFFFFFFFFFFFFFFLL;
      }
      v22 = (void *)sub_1E5DCC108E0(v4 + 1);
      lpMem[0] = v22;
      v58 = v19;
      v59 = v4;
      sub_1E5DD16B4D0(v22, v21, v19);
      *((_BYTE *)v22 + v19) = 0;
    }
    else
    {
      v58 = v19;
      v59 = 15;
      sub_1E5DD16B4D0(lpMem, v21, v19);
      *((_BYTE *)lpMem + v19) = 0;
      v4 = v59;
      v19 = v58;
      v22 = lpMem[0];
    }
    v23 = lpMem;
    if ( v4 > 0xF )
      v23 = (LPVOID *)v22;
    if ( v19 == 3 )
    {
      v25 = *(_BYTE *)v23 < 0x6Cu;
      if ( *(_BYTE *)v23 == 108
        && (v25 = *((_BYTE *)v23 + 1) < 0x75u, *((_BYTE *)v23 + 1) == 117)
        && (v25 = *((_BYTE *)v23 + 2) < 0x61u, *((_BYTE *)v23 + 2) == 97) )
      {
        v26 = 0;
      }
      else
      {
        v26 = v25 ? -1 : 1;
      }
      v24 = v26 == 0;
    }
    else
    {
      v24 = 0;
    }
    if ( v4 > 0xF )
    {
      v27 = v22;
      if ( v4 + 1 >= 0x1000 )
      {
        v22 = *((void **)v22 - 1);
        if ( (unsigned __int64)(v27 - (_BYTE *)v22 - 8) > 0x1F )
        {
          sub_1E5DD0C2024(0, 0, 0, 0, 0);
          goto LABEL_114;
        }
      }
      sub_1E5DD09C290(v22);
    }
    if ( !v24 )
    {
      sub_1E5DCE826E0("invalid file extension!", 2);
      result = sub_1E5DD0C58E0(v63);
      goto LABEL_51;
    }
    v29 = &v49;
    if ( *((_QWORD *)&v50 + 1) > 0xFu )
      v29 = (__int128 *)v49;
    sub_1E5DCC87A20((__int64)v62, (__int64)v29, 32);
    *(__int64 *)((char *)v62 + *(int *)(v62[0] + 4)) = (__int64)&std::ofstream::`vftable';
    *(_DWORD *)((char *)&v61 + *(int *)(v62[0] + 4) + 12) = *(_DWORD *)(v62[0] + 4) - 168;
    if ( !v62[17] )
    {
      sub_1E5DCE826E0("failed to open file for writing!", 2);
      sub_1E5DD0C58E0(v63);
      result = sub_1E5DCC81760(v62);
LABEL_51:
      if ( *((_QWORD *)&v50 + 1) <= 0xFu )
        return result;
      v30 = (void *)v49;
      if ( (unsigned __int64)(*((_QWORD *)&v50 + 1) + 1LL) < 0x1000 )
        return sub_1E5DD09C290(v30);
      v30 = *(void **)(v49 - 8);
      if ( (unsigned __int64)(v49 - (_QWORD)v30 - 8) <= 0x1F )
        return sub_1E5DD09C290(v30);
LABEL_109:
      sub_1E5DD0C2024(0, 0, 0, 0, 0);
      goto LABEL_110;
    }
    sub_1E5DCC867E0(v62, (__int64)v63, *(int *)(a2 + 20));
    sub_1E5DCC857E0((__int64)v62);
    *(_OWORD *)v51 = 0;
    v52 = 0;
    v31 = -1;
    do
      ++v31;
    while ( *(_BYTE *)(a2 + v31 + 24) );
    sub_1E5DCC0CA90((__int64 *)v51, a2 + 24, v31);
    v53 = 0;
    si128 = 0;
    do
      ++v7;
    while ( *(_BYTE *)(a2 + v7 + 24) );
    sub_1E5DCC0CA90((__int64 *)&v53, a2 + 24, v7);
    LOBYTE(v32) = 46;
    v33 = sub_1E5DCDC4330(&v53, v32);
    *(_OWORD *)v55 = 0;
    v56 = 0;
    if ( v52.m128i_i64[0] < v33 )
      v33 = v52.m128i_i64[0];
    v34 = v51;
    v35 = v51[0];
    v36 = v52.m128i_u64[1];
    if ( v52.m128i_i64[1] > 0xFuLL )
      v34 = (LPVOID *)v51[0];
    if ( v33 <= 0x7FFFFFFFFFFFFFFFLL )
    {
      if ( v33 > 0xF )
      {
        v4 = v33 | 0xF;
        if ( (v33 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
        {
          if ( v4 < 0x16 )
            v4 = 22;
        }
        else
        {
          v4 = 0x7FFFFFFFFFFFFFFFLL;
        }
        v37 = (void *)sub_1E5DCC108E0(v4 + 1);
        v55[0] = v37;
        *(_QWORD *)&v56 = v33;
        *((_QWORD *)&v56 + 1) = v4;
        sub_1E5DD16B4D0(v37, v34, v33);
        *((_BYTE *)v37 + v33) = 0;
      }
      else
      {
        *(_QWORD *)&v56 = v33;
        *((_QWORD *)&v56 + 1) = 15;
        sub_1E5DD16B4D0(v55, v34, v33);
        *((_BYTE *)v55 + v33) = 0;
        v4 = *((_QWORD *)&v56 + 1);
        v33 = v56;
        v37 = v55[0];
      }
      if ( si128.m128i_i64[1] > 0xFuLL )
      {
        v38 = (void *)v53;
        if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
        {
          v38 = *(void **)(v53 - 8);
          if ( (unsigned __int64)(v53 - (_QWORD)v38 - 8) > 0x1F )
          {
            sub_1E5DD0C2024(0, 0, 0, 0, 0);
            goto LABEL_116;
          }
        }
        sub_1E5DD09C290(v38);
      }
      si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
      LOBYTE(v53) = 0;
      if ( v36 <= 0xF )
        goto LABEL_79;
      v39 = v35;
      if ( v36 + 1 < 0x1000 || (v35 = *((_BYTE **)v35 - 1), (unsigned __int64)(v39 - v35 - 8) <= 0x1F) )
      {
        sub_1E5DD09C290(v35);
LABEL_79:
        if ( 0x7FFFFFFFFFFFFFFFLL - v33 < 5 )
          sub_1E5DCC05CE0();
        v40 = v55;
        if ( v4 > 0xF )
          v40 = (LPVOID *)v37;
        *(_OWORD *)v51 = 0;
        v52 = 0;
        v41 = v33 + 5;
        v42 = 15;
        v43 = v51;
        if ( v33 + 5 > 0xF )
        {
          v42 = v41 | 0xF;
          if ( (v41 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
          {
            if ( v42 < 0x16 )
              v42 = 22;
          }
          else
          {
            v42 = 0x7FFFFFFFFFFFFFFFLL;
          }
          v43 = (_BYTE *)sub_1E5DCC108E0(v42 + 1);
          v51[0] = v43;
        }
        v52.m128i_i64[0] = v33 + 5;
        v52.m128i_i64[1] = v42;
        *(_DWORD *)v43 = 543257964;
        v43[4] = 39;
        sub_1E5DD16B4D0(v43 + 5, v40, v33);
        v43[v41] = 0;
        v44 = sub_1E5DCC2A7F0((unsigned __int64 *)v51, (__int64)"' downloaded!", 0xDu);
        v60 = *(_OWORD *)v44;
        v61 = *((_OWORD *)v44 + 1);
        *(_BYTE *)v44 = 0;
        v44[2] = 0;
        v44[3] = 15;
        if ( v52.m128i_i64[1] > 0xFuLL )
        {
          v45 = v51[0];
          if ( (unsigned __int64)(v52.m128i_i64[1] + 1) >= 0x1000 )
          {
            v45 = *((void **)v51[0] - 1);
            if ( (unsigned __int64)((char *)v51[0] - (char *)v45 - 8) > 0x1F )
            {
              sub_1E5DD0C2024(0, 0, 0, 0, 0);
              goto LABEL_119;
            }
          }
          sub_1E5DD09C290(v45);
        }
        v52 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
        LOBYTE(v51[0]) = 0;
        v46 = &v60;
        if ( *((_QWORD *)&v61 + 1) > 0xFu )
          v46 = (__int128 *)v60;
        sub_1E5DCE826E0(v46, 0);
        sub_1E5DD0C58E0(v63);
        if ( *((_QWORD *)&v61 + 1) <= 0xFu )
          goto LABEL_98;
        v47 = (void *)v60;
        if ( (unsigned __int64)(*((_QWORD *)&v61 + 1) + 1LL) < 0x1000
          || (v47 = *(void **)(v60 - 8), (unsigned __int64)(v60 - (_QWORD)v47 - 8) <= 0x1F) )
        {
          sub_1E5DD09C290(v47);
LABEL_98:
          if ( v4 <= 0xF )
            goto LABEL_102;
          v48 = v37;
          if ( v4 + 1 < 0x1000 || (v37 = *((void **)v37 - 1), (unsigned __int64)(v48 - (_BYTE *)v37 - 8) <= 0x1F) )
          {
            sub_1E5DD09C290(v37);
LABEL_102:
            result = sub_1E5DCC81760(v62);
            if ( *((_QWORD *)&v50 + 1) <= 0xFu )
              return result;
            v30 = (void *)v49;
            if ( (unsigned __int64)(*((_QWORD *)&v50 + 1) + 1LL) < 0x1000 )
              return sub_1E5DD09C290(v30);
            v30 = *(void **)(v49 - 8);
            if ( (unsigned __int64)(v49 - (_QWORD)v30 - 8) <= 0x1F )
              return sub_1E5DD09C290(v30);
            goto LABEL_109;
          }
LABEL_120:
          sub_1E5DD0C2024(0, 0, 0, 0, 0);
          JUMPOUT(0x1E5DCDC4142LL);
        }
LABEL_119:
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
        goto LABEL_120;
      }
LABEL_116:
      sub_1E5DD0C2024(0, 0, 0, 0, 0);
      __debugbreak();
    }
LABEL_114:
    sub_1E5DCC05CE0();
  }
  v6 = "failed to allocate memory for lua file!";
  return sub_1E5DCE826E0(v6, 2);
}

