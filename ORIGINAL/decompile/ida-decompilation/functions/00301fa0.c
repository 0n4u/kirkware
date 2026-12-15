// RVA 0x301FA0  EA 0x1E5DCF01FA0  size 1435
// name sub_1E5DCF01FA0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 sub_1E5DCF01FA0()
{
  __int64 v0; // rax
  __int64 v1; // rdi
  unsigned __int64 v2; // rbx
  unsigned __int64 v3; // r8
  unsigned __int64 *v4; // rax
  unsigned __int64 *v5; // rax
  __int128 *v6; // xmm0_8
  __m128i v7; // xmm1
  __int128 *v8; // rcx
  void *v9; // rcx
  void *v10; // rcx
  void *v11; // rcx
  unsigned __int64 v12; // r13
  _BYTE *v13; // r14
  __int64 result; // rax
  __int128 v15; // rdi
  LPVOID *v16; // r15
  unsigned __int64 *v17; // rax
  unsigned __int64 *v18; // rax
  __int128 *v19; // xmm0_8
  __m128i v20; // xmm1
  __int128 *v21; // rcx
  void *v22; // rcx
  void *v23; // rcx
  void *v24; // rcx
  _BYTE *v25; // rax
  __int128 v26; // [rsp+30h] [rbp-89h] BYREF
  __int128 v27; // [rsp+40h] [rbp-79h]
  __int128 v28; // [rsp+50h] [rbp-69h] BYREF
  __m128i v29; // [rsp+60h] [rbp-59h]
  __int128 v30; // [rsp+70h] [rbp-49h] BYREF
  __m128i si128; // [rsp+80h] [rbp-39h]
  __int128 v32; // [rsp+90h] [rbp-29h] BYREF
  __m128i v33; // [rsp+A0h] [rbp-19h]
  LPVOID lpMem[2]; // [rsp+B0h] [rbp-9h] BYREF
  unsigned __int64 v35; // [rsp+C0h] [rbp+7h]
  unsigned __int64 v36; // [rsp+C8h] [rbp+Fh]
  __int128 v37; // [rsp+D0h] [rbp+17h] BYREF
  __int128 v38; // [rsp+E0h] [rbp+27h]

  if ( qword_1E5DD3EA8A8
    && (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)qword_1E5DD3EA8A8 + 576LL))(qword_1E5DD3EA8A8) )
  {
    v0 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)qword_1E5DD3EA8A8 + 576LL))(qword_1E5DD3EA8A8);
    v1 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v0 + 8LL))(v0);
    *(_OWORD *)lpMem = 0;
    v35 = 0;
    v36 = 0;
    v2 = -1;
    v3 = -1;
    do
      ++v3;
    while ( *(_BYTE *)(qword_1E5DD3EA848 + v3) );
    sub_1E5DCC0CA90((__int64 *)lpMem, qword_1E5DD3EA848, v3);
    v37 = 0;
    v38 = 0;
    do
      ++v2;
    while ( *(_BYTE *)(v1 + v2) );
    sub_1E5DCC0CA90((__int64 *)&v37, v1, v2);
    v4 = sub_1E5DCC20E50((unsigned __int64 *)&v37, 0, (unsigned __int64)"Server IP (", 0xBu);
    v30 = 0;
    si128 = 0;
    v30 = *(_OWORD *)v4;
    si128 = *((__m128i *)v4 + 1);
    v4[3] = 15;
    *(_BYTE *)v4 = 0;
    v4[2] = 0;
    v5 = sub_1E5DCC2A7F0((unsigned __int64 *)&v30, (__int64)")", 1u);
    v28 = *(_OWORD *)v5;
    v6 = (__int128 *)v28;
    v29 = *((__m128i *)v5 + 1);
    v7 = v29;
    *(_BYTE *)v5 = 0;
    v5[2] = 0;
    v5[3] = 15;
    v8 = &v28;
    if ( _mm_srli_si128(v7, 8).m128i_u64[0] > 0xF )
      v8 = v6;
    sub_1E5DCE7CD20((__int64)v8, 3u);
    if ( v29.m128i_i64[1] > 0xFuLL )
    {
      v9 = (void *)v28;
      if ( (unsigned __int64)(v29.m128i_i64[1] + 1) >= 0x1000 )
      {
        v9 = *(void **)(v28 - 8);
        if ( (unsigned __int64)(v28 - (_QWORD)v9 - 8) > 0x1F )
        {
LABEL_57:
          sub_1E5DD0C2024(0, 0, 0, 0, 0);
LABEL_58:
          sub_1E5DD0C2024(0, 0, 0, 0, 0);
          goto LABEL_59;
        }
      }
      sub_1E5DD09C290(v9);
    }
    if ( si128.m128i_i64[1] > 0xFuLL )
    {
      v10 = (void *)v30;
      if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
      {
        v10 = *(void **)(v30 - 8);
        if ( (unsigned __int64)(v30 - (_QWORD)v10 - 8) > 0x1F )
          goto LABEL_58;
      }
      sub_1E5DD09C290(v10);
    }
    si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
    LOBYTE(v30) = 0;
    if ( *((_QWORD *)&v38 + 1) > 0xFu )
    {
      v11 = (void *)v37;
      if ( (unsigned __int64)(*((_QWORD *)&v38 + 1) + 1LL) >= 0x1000 )
      {
        v11 = *(void **)(v37 - 8);
        if ( (unsigned __int64)(v37 - (_QWORD)v11 - 8) > 0x1F )
        {
LABEL_59:
          sub_1E5DD0C2024(0, 0, 0, 0, 0);
          __debugbreak();
        }
      }
      sub_1E5DD09C290(v11);
    }
    v12 = v36;
    v13 = lpMem[0];
    result = v35;
    if ( !v35 )
      goto LABEL_46;
    v26 = 0;
    v27 = 0;
    *(_QWORD *)&v15 = 34;
    if ( v35 < 0x22 )
      *(_QWORD *)&v15 = v35;
    v16 = lpMem;
    if ( v36 > 0xF )
      v16 = (LPVOID *)lpMem[0];
    *((_QWORD *)&v15 + 1) = 0x7FFFFFFFFFFFFFFFLL;
    if ( (unsigned __int64)v15 > 0xF )
    {
      if ( ((unsigned __int64)v15 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
      {
        *((_QWORD *)&v15 + 1) = v15 | 0xF;
        if ( ((unsigned __int64)v15 | 0xF) < 0x16 )
          *((_QWORD *)&v15 + 1) = 22;
      }
      *(_QWORD *)&v26 = sub_1E5DCC108E0(*((_QWORD *)&v15 + 1) + 1LL);
      v27 = v15;
      sub_1E5DD16B4D0(v26, v16, v15);
      *(_BYTE *)(v26 + v15) = 0;
    }
    else
    {
      *(_QWORD *)&v27 = v15;
      *((_QWORD *)&v27 + 1) = 15;
      sub_1E5DD16B4D0(&v26, v16, v15);
      *((_BYTE *)&v26 + v15) = 0;
    }
    v17 = sub_1E5DCC20E50((unsigned __int64 *)&v26, 0, (unsigned __int64)"Server Name (", 0xDu);
    v32 = 0;
    v33 = 0;
    v32 = *(_OWORD *)v17;
    v33 = *((__m128i *)v17 + 1);
    v17[3] = 15;
    *(_BYTE *)v17 = 0;
    v17[2] = 0;
    v18 = sub_1E5DCC2A7F0((unsigned __int64 *)&v32, (__int64)")", 1u);
    v28 = *(_OWORD *)v18;
    v19 = (__int128 *)v28;
    v29 = *((__m128i *)v18 + 1);
    v20 = v29;
    *(_BYTE *)v18 = 0;
    v18[2] = 0;
    v18[3] = 15;
    v21 = &v28;
    if ( _mm_srli_si128(v20, 8).m128i_u64[0] > 0xF )
      v21 = v19;
    result = sub_1E5DCE7CD20((__int64)v21, 3u);
    if ( v29.m128i_i64[1] > 0xFuLL )
    {
      v22 = (void *)v28;
      if ( (unsigned __int64)(v29.m128i_i64[1] + 1) >= 0x1000 )
      {
        v22 = *(void **)(v28 - 8);
        if ( (unsigned __int64)(v28 - (_QWORD)v22 - 8) > 0x1F )
        {
          sub_1E5DD0C2024(0, 0, 0, 0, 0);
          goto LABEL_61;
        }
      }
      result = sub_1E5DD09C290(v22);
    }
    if ( v33.m128i_i64[1] <= 0xFuLL )
    {
LABEL_42:
      v33 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
      LOBYTE(v32) = 0;
      if ( *((_QWORD *)&v27 + 1) <= 0xFu )
        goto LABEL_46;
      v24 = (void *)v26;
      if ( (unsigned __int64)(*((_QWORD *)&v27 + 1) + 1LL) < 0x1000
        || (v24 = *(void **)(v26 - 8), (unsigned __int64)(v26 - (_QWORD)v24 - 8) <= 0x1F) )
      {
        result = sub_1E5DD09C290(v24);
LABEL_46:
        if ( v12 > 0xF )
        {
          v25 = v13;
          if ( v12 + 1 < 0x1000 )
            return sub_1E5DD09C290(v13);
          v13 = *((_BYTE **)v13 - 1);
          if ( (unsigned __int64)(v25 - v13 - 8) <= 0x1F )
            return sub_1E5DD09C290(v13);
          sub_1E5DD0C2024(0, 0, 0, 0, 0);
          goto LABEL_57;
        }
        return result;
      }
LABEL_62:
      sub_1E5DD0C2024(0, 0, 0, 0, 0);
      JUMPOUT(0x1E5DCF0253ALL);
    }
    v23 = (void *)v32;
    if ( (unsigned __int64)(v33.m128i_i64[1] + 1) < 0x1000
      || (v23 = *(void **)(v32 - 8), (unsigned __int64)(v32 - (_QWORD)v23 - 8) <= 0x1F) )
    {
      result = sub_1E5DD09C290(v23);
      goto LABEL_42;
    }
LABEL_61:
    sub_1E5DD0C2024(0, 0, 0, 0, 0);
    goto LABEL_62;
  }
  if ( dword_1E5DD76E4C0 == 2 )
  {
    sub_1E5DCE7DD50((__int64)&unk_1E5DD76E380, (__int64)"Execution failed! Are you connected to a server?", 2);
  }
  else if ( !dword_1E5DD76E4C0 )
  {
    return sub_1E5DCE7DD50((__int64)&unk_1E5DD76E380, (__int64)"Execution failed! Are you connected to a server?", 2);
  }
  return sub_1E5DCE7E380((__int64)&unk_1E5DD76E380, (__int64)"Execution failed! Are you connected to a server?", 2);
}

