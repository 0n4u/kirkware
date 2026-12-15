// RVA 0x1c38a0  size 2211 B  kind function
// class -
// symbol sub_1E5DCDC38A0  category crt-stl
// body is Hex-Rays output, unmodified: 001c38a0.c
// RVA 0x1C38A0  EA 0x1E5DCDC38A0  size 2211
// name sub_1E5DCDC38A0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCDC38A0(__int64 a1, __int64 a2, char a3)
{
  __int64 v4; // rdx
  const char *v5; // rcx
  size_t v6; // rdi
  size_t v7; // r8
  const void **v8; // rax
  __int64 v9; // r8
  void *v10; // rcx
  __int128 *v11; // r14
  unsigned __int64 v12; // rax
  __int64 v13; // rdx
  char *v14; // rbx
  __int64 v15; // rax
  __int64 v16; // rcx
  size_t v17; // rax
  size_t v18; // r14
  __int128 *v19; // r12
  char *v20; // r12
  unsigned __int64 v21; // rbx
  void *v22; // r15
  LPVOID *v23; // rax
  bool v24; // r14
  bool v25; // cf
  int v26; // eax
  _BYTE *v27; // rax
  __int64 result; // rax
  __int128 *v29; // rdx
  void *v30; // rcx
  size_t v31; // r8
  __int64 v32; // rdx
  size_t v33; // rsi
  LPVOID *v34; // r15
  char *v35; // rdi
  unsigned __int64 v36; // r13
  unsigned __int64 v37; // rbx
  void *v38; // r14
  void *v39; // rcx
  char *v40; // rax
  LPVOID *v41; // r13
  size_t v42; // r12
  unsigned __int64 v43; // rdi
  _BYTE *v44; // r15
  void **v45; // rax
  void *v46; // rcx
  __int128 *v47; // rcx
  void *v48; // rcx
  _BYTE *v49; // rax
  __int128 v50; // [rsp+30h] [rbp-D0h] BYREF
  __int128 v51; // [rsp+40h] [rbp-C0h]
  LPVOID v52[2]; // [rsp+50h] [rbp-B0h] BYREF
  __m128i v53; // [rsp+60h] [rbp-A0h]
  __int128 v54; // [rsp+70h] [rbp-90h] BYREF
  __m128i si128; // [rsp+80h] [rbp-80h]
  LPVOID v56[2]; // [rsp+90h] [rbp-70h] BYREF
  __int128 v57; // [rsp+A0h] [rbp-60h]
  LPVOID lpMem[2]; // [rsp+B0h] [rbp-50h] BYREF
  size_t v59; // [rsp+C0h] [rbp-40h]
  __int64 v60; // [rsp+C8h] [rbp-38h]
  __int128 v61; // [rsp+D0h] [rbp-30h] BYREF
  __int128 v62; // [rsp+E0h] [rbp-20h]
  __int64 v63[34]; // [rsp+F0h] [rbp-10h] BYREF
  void *v64; // [rsp+238h] [rbp+138h]

  if ( *(_DWORD *)a2 != 1 || a3 )
  {
    v5 = "failed to download lua!";
    return sub_1E5DCE826E0(v5, 2);
  }
  v4 = sub_1E5DD0CB000(*(int *)(a2 + 20));
  v64 = (void *)v4;
  if ( !v4 )
  {
    v5 = "failed to allocate memory for lua file!";
    return sub_1E5DCE826E0(v5, 2);
  }
  (*(void (__fastcall **)(__int64, _QWORD, __int64, _QWORD, _DWORD, _DWORD))(*(_QWORD *)qword_1E5DD76BD40 + 216LL))(
    qword_1E5DD76BD40,
    *(_QWORD *)(a2 + 8),
    v4,
    *(unsigned int *)(a2 + 20),
    0,
    0);
  v54 = 0;
  si128 = 0;
  v6 = -1;
  v7 = -1;
  do
    ++v7;
  while ( *(_BYTE *)(a2 + v7 + 24) );
  std::string::string(&v54, (const void *)(a2 + 24), v7);
  v8 = sub_1E5DCC20E50((const void **)&v54, 0, (char *)xmmword_1E5DD26C998, 0x16u);
  v50 = 0;
  v51 = 0u;
  v50 = *(_OWORD *)v8;
  v51 = *((_OWORD *)v8 + 1);
  *(_BYTE *)v8 = 0;
  v8[2] = nullptr;
  v8[3] = (const void *)15;
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v10 = (void *)v54;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v10 = *(void **)(v54 - 8);
      if ( (unsigned __int64)(v54 - (_QWORD)v10 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v10);
  }
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  LOBYTE(v54) = 0;
  v11 = &v50;
  if ( *((_QWORD *)&v51 + 1) > 0xFu )
    v11 = (__int128 *)v50;
  v12 = v51;
  if ( (_QWORD)v51 )
  {
    v14 = (char *)v11 + v51;
    LOBYTE(v9) = 46;
    v15 = sub_1E5DD09F680(v11, (char *)v11 + v51, v9);
    v13 = -1;
    if ( (char *)v15 != v14 )
      v13 = v15 - (_QWORD)v11;
    v12 = v51;
  }
  else
  {
    v13 = -1;
  }
  v16 = v13 + 1;
  *(_OWORD *)lpMem = 0;
  if ( v12 < v13 + 1 )
    sub_1E5DCC20E30(v16, v13, v9);
  v17 = v12 - v16;
  v18 = -1;
  if ( v17 != -1 )
    v18 = v17;
  v19 = &v50;
  if ( *((_QWORD *)&v51 + 1) > 0xFu )
    v19 = (__int128 *)v50;
  v20 = (char *)v19 + v16;
  if ( v18 > 0x7FFFFFFFFFFFFFFFLL )
    std::_Xlength_error();
  if ( v18 > 0xF )
  {
    v21 = v18 | 0xF;
    if ( (v18 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
    {
      if ( v21 < 0x16 )
        v21 = 22;
    }
    else
    {
      v21 = 0x7FFFFFFFFFFFFFFFLL;
    }
    v22 = (void *)operator_new(v21 + 1);
    lpMem[0] = v22;
    v59 = v18;
    v60 = v21;
    memmove(v22, v20, v18);
    *((_BYTE *)v22 + v18) = 0;
  }
  else
  {
    v59 = v18;
    v60 = 15;
    memmove(lpMem, v20, v18);
    *((_BYTE *)lpMem + v18) = 0;
    v21 = v60;
    v18 = v59;
    v22 = lpMem[0];
  }
  v23 = lpMem;
  if ( v21 > 0xF )
    v23 = (LPVOID *)v22;
  if ( v18 == 3 )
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
  if ( v21 > 0xF )
  {
    v27 = v22;
    if ( v21 + 1 >= 0x1000 )
    {
      v22 = *((void **)v22 - 1);
      if ( (unsigned __int64)(v27 - (_BYTE *)v22 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v22);
  }
  if ( !v24 )
  {
    sub_1E5DCE826E0("invalid file extension!", 2);
    result = sub_1E5DD0C58E0(v64);
    goto LABEL_51;
  }
  v29 = &v50;
  if ( *((_QWORD *)&v51 + 1) > 0xFu )
    v29 = (__int128 *)v50;
  sub_1E5DCC87A20((__int64)v63, (__int64)v29, 32);
  *(__int64 *)((char *)v63 + *(int *)(v63[0] + 4)) = (__int64)&std::basic_ofstream_char_struct_std::char_traits_char__::vtable;
  *(_DWORD *)((char *)&v62 + *(int *)(v63[0] + 4) + 12) = *(_DWORD *)(v63[0] + 4) - 168;
  if ( !v63[17] )
  {
    sub_1E5DCE826E0("failed to open file for writing!", 2);
    sub_1E5DD0C58E0(v64);
    result = sub_1E5DCC81760(v63);
LABEL_51:
    if ( *((_QWORD *)&v51 + 1) <= 0xFu )
      return result;
    v30 = (void *)v50;
    if ( (unsigned __int64)(*((_QWORD *)&v51 + 1) + 1LL) < 0x1000 )
      return operator_delete(v30);
    v30 = *(void **)(v50 - 8);
    if ( (unsigned __int64)(v50 - (_QWORD)v30 - 8) <= 0x1F )
      return operator_delete(v30);
LABEL_109:
    invalid_parameter_noinfo_noreturn();
  }
  sub_1E5DCC867E0(v63, (__int64)v64, *(int *)(a2 + 20));
  sub_1E5DCC857E0((__int64)v63);
  *(_OWORD *)v52 = 0;
  v53 = 0;
  v31 = -1;
  do
    ++v31;
  while ( *(_BYTE *)(a2 + v31 + 24) );
  std::string::string(v52, (const void *)(a2 + 24), v31);
  v54 = 0;
  si128 = 0;
  do
    ++v6;
  while ( *(_BYTE *)(a2 + v6 + 24) );
  std::string::string(&v54, (const void *)(a2 + 24), v6);
  LOBYTE(v32) = 46;
  v33 = sub_1E5DCDC4330(&v54, v32);
  *(_OWORD *)v56 = 0;
  v57 = 0;
  if ( v53.m128i_i64[0] < v33 )
    v33 = v53.m128i_i64[0];
  v34 = v52;
  v35 = (char *)v52[0];
  v36 = v53.m128i_u64[1];
  if ( v53.m128i_i64[1] > 0xFuLL )
    v34 = (LPVOID *)v52[0];
  if ( v33 > 0x7FFFFFFFFFFFFFFFLL )
    std::_Xlength_error();
  if ( v33 > 0xF )
  {
    v37 = v33 | 0xF;
    if ( (v33 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
    {
      if ( v37 < 0x16 )
        v37 = 22;
    }
    else
    {
      v37 = 0x7FFFFFFFFFFFFFFFLL;
    }
    v38 = (void *)operator_new(v37 + 1);
    v56[0] = v38;
    *(_QWORD *)&v57 = v33;
    *((_QWORD *)&v57 + 1) = v37;
    memmove(v38, v34, v33);
    *((_BYTE *)v38 + v33) = 0;
  }
  else
  {
    *(_QWORD *)&v57 = v33;
    *((_QWORD *)&v57 + 1) = 15;
    memmove(v56, v34, v33);
    *((_BYTE *)v56 + v33) = 0;
    v37 = *((_QWORD *)&v57 + 1);
    v33 = v57;
    v38 = v56[0];
  }
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v39 = (void *)v54;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v39 = *(void **)(v54 - 8);
      if ( (unsigned __int64)(v54 - (_QWORD)v39 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v39);
  }
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  LOBYTE(v54) = 0;
  if ( v36 > 0xF )
  {
    v40 = v35;
    if ( v36 + 1 >= 0x1000 )
    {
      v35 = *((char **)v35 - 1);
      if ( (unsigned __int64)(v40 - v35 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v35);
  }
  if ( 0x7FFFFFFFFFFFFFFFLL - v33 < 5 )
    std::_Xlength_error();
  v41 = v56;
  if ( v37 > 0xF )
    v41 = (LPVOID *)v38;
  *(_OWORD *)v52 = 0;
  v53 = 0;
  v42 = v33 + 5;
  v43 = 15;
  v44 = v52;
  if ( v33 + 5 > 0xF )
  {
    v43 = v42 | 0xF;
    if ( (v42 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
    {
      if ( v43 < 0x16 )
        v43 = 22;
    }
    else
    {
      v43 = 0x7FFFFFFFFFFFFFFFLL;
    }
    v44 = (_BYTE *)operator_new(v43 + 1);
    v52[0] = v44;
  }
  v53.m128i_i64[0] = v33 + 5;
  v53.m128i_i64[1] = v43;
  *(_DWORD *)v44 = 543257964;
  v44[4] = 39;
  memmove(v44 + 5, v41, v33);
  v44[v42] = 0;
  v45 = sub_1E5DCC2A7F0(v52, "' downloaded!", 0xDu);
  v61 = *(_OWORD *)v45;
  v62 = *((_OWORD *)v45 + 1);
  *(_BYTE *)v45 = 0;
  v45[2] = nullptr;
  v45[3] = (void *)15;
  if ( v53.m128i_i64[1] > 0xFuLL )
  {
    v46 = v52[0];
    if ( (unsigned __int64)(v53.m128i_i64[1] + 1) >= 0x1000 )
    {
      v46 = *((void **)v52[0] - 1);
      if ( (unsigned __int64)((char *)v52[0] - (char *)v46 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v46);
  }
  v53 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  LOBYTE(v52[0]) = 0;
  v47 = &v61;
  if ( *((_QWORD *)&v62 + 1) > 0xFu )
    v47 = (__int128 *)v61;
  sub_1E5DCE826E0(v47, 0);
  sub_1E5DD0C58E0(v64);
  if ( *((_QWORD *)&v62 + 1) > 0xFu )
  {
    v48 = (void *)v61;
    if ( (unsigned __int64)(*((_QWORD *)&v62 + 1) + 1LL) >= 0x1000 )
    {
      v48 = *(void **)(v61 - 8);
      if ( (unsigned __int64)(v61 - (_QWORD)v48 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v48);
  }
  if ( v37 > 0xF )
  {
    v49 = v38;
    if ( v37 + 1 >= 0x1000 )
    {
      v38 = *((void **)v38 - 1);
      if ( (unsigned __int64)(v49 - (_BYTE *)v38 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v38);
  }
  result = sub_1E5DCC81760(v63);
  if ( *((_QWORD *)&v51 + 1) > 0xFu )
  {
    v30 = (void *)v50;
    if ( (unsigned __int64)(*((_QWORD *)&v51 + 1) + 1LL) < 0x1000 )
      return operator_delete(v30);
    v30 = *(void **)(v50 - 8);
    if ( (unsigned __int64)(v50 - (_QWORD)v30 - 8) <= 0x1F )
      return operator_delete(v30);
    goto LABEL_109;
  }
  return result;
}

