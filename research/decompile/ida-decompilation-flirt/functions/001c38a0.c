// RVA 0x1C38A0  EA 0x1E5DCDC38A0  size 2211
// name sub_1E5DCDC38A0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCDC38A0(__int64 a1, __int64 a2, char a3)
{
  void *v4; // rdx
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
  __int64 traits; // rax
  __int64 v16; // rcx
  size_t v17; // rax
  size_t v18; // r14
  __int128 *v19; // r12
  char *v20; // r12
  unsigned __int64 v21; // rbx
  _QWORD *v22; // r15
  LPVOID *v23; // rax
  bool v24; // r14
  bool v25; // cf
  int v26; // eax
  char *v27; // rax
  __int128 *v28; // rdx
  void *v29; // rcx
  size_t v30; // r8
  __int64 v31; // rdx
  size_t v32; // rsi
  LPVOID *v33; // r15
  char *v34; // rdi
  size_t v35; // r13
  unsigned __int64 v36; // rbx
  _QWORD *v37; // r14
  void *v38; // rcx
  char *v39; // rax
  LPVOID *v40; // r13
  size_t v41; // r12
  unsigned __int64 v42; // rdi
  _BYTE *v43; // r15
  _QWORD *v44; // rax
  void *v45; // rcx
  __int128 *v46; // rcx
  void *v47; // rcx
  char *v48; // rax
  __int128 v49; // [rsp+30h] [rbp-D0h] BYREF
  __int128 v50; // [rsp+40h] [rbp-C0h]
  LPVOID Src[2]; // [rsp+50h] [rbp-B0h] BYREF
  size_t Size[2]; // [rsp+60h] [rbp-A0h]
  __int128 v53; // [rsp+70h] [rbp-90h] BYREF
  __m128i si128; // [rsp+80h] [rbp-80h]
  LPVOID v55[2]; // [rsp+90h] [rbp-70h] BYREF
  size_t v56[2]; // [rsp+A0h] [rbp-60h]
  LPVOID lpMem[2]; // [rsp+B0h] [rbp-50h] BYREF
  size_t v58; // [rsp+C0h] [rbp-40h]
  __int64 v59; // [rsp+C8h] [rbp-38h]
  __int128 v60; // [rsp+D0h] [rbp-30h] BYREF
  __int128 v61; // [rsp+E0h] [rbp-20h]
  __int64 v62[34]; // [rsp+F0h] [rbp-10h] BYREF
  void *v63; // [rsp+238h] [rbp+138h]

  if ( *(_DWORD *)a2 != 1 || a3 )
  {
    v5 = "failed to download lua!";
    goto LABEL_107;
  }
  v4 = j__malloc_base(*(int *)(a2 + 20));
  v63 = v4;
  if ( !v4 )
  {
    v5 = "failed to allocate memory for lua file!";
LABEL_107:
    sub_1E5DCE826E0(v5, 2);
    return;
  }
  (*(void (__fastcall **)(__int64, _QWORD, void *, _QWORD, _DWORD, _DWORD))(*(_QWORD *)qword_1E5DD76BD40 + 216LL))(
    qword_1E5DD76BD40,
    *(_QWORD *)(a2 + 8),
    v4,
    *(unsigned int *)(a2 + 20),
    0,
    0);
  v53 = 0;
  si128 = 0;
  v6 = -1;
  v7 = -1;
  do
    ++v7;
  while ( *(_BYTE *)(a2 + v7 + 24) );
  sub_1E5DCC0CA90(&v53, (const void *)(a2 + 24), v7);
  v8 = sub_1E5DCC20E50((const void **)&v53, 0, (char *)xmmword_1E5DD26C998, 0x16u);
  v49 = 0;
  v50 = 0u;
  v49 = *(_OWORD *)v8;
  v50 = *((_OWORD *)v8 + 1);
  *(_BYTE *)v8 = 0;
  v8[2] = nullptr;
  v8[3] = (const void *)15;
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v10 = (void *)v53;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v10 = *(void **)(v53 - 8);
      if ( (unsigned __int64)(v53 - (_QWORD)v10 - 8) > 0x1F )
        invoke_watson(nullptr, nullptr, nullptr, 0, 0);
    }
    j_j_j__free_base(v10);
  }
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  LOBYTE(v53) = 0;
  v11 = &v49;
  if ( *((_QWORD *)&v50 + 1) > 0xFu )
    v11 = (__int128 *)v49;
  v12 = v50;
  if ( (_QWORD)v50 )
  {
    v14 = (char *)v11 + v50;
    LOBYTE(v9) = 46;
    traits = `anonymous namespace'::__std_find_last_trivial_impl<`anonymous namespace'::_Find_traits_1,unsigned char>(
               v11,
               (char *)v11 + v50,
               v9);
    v13 = -1;
    if ( (char *)traits != v14 )
      v13 = traits - (_QWORD)v11;
    v12 = v50;
  }
  else
  {
    v13 = -1;
  }
  v16 = v13 + 1;
  *(_OWORD *)lpMem = 0;
  if ( v12 < v13 + 1 )
    unknown_libname_68(v16, v13, v9);
  v17 = v12 - v16;
  v18 = -1;
  if ( v17 != -1 )
    v18 = v17;
  v19 = &v49;
  if ( *((_QWORD *)&v50 + 1) > 0xFu )
    v19 = (__int128 *)v49;
  v20 = (char *)v19 + v16;
  if ( v18 > 0x7FFFFFFFFFFFFFFFLL )
    sub_1E5DCC05CE0();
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
    v22 = sub_1E5DCC108E0(v21 + 1);
    lpMem[0] = v22;
    v58 = v18;
    v59 = v21;
    memcpy(v22, v20, v18);
    *((_BYTE *)v22 + v18) = 0;
  }
  else
  {
    v58 = v18;
    v59 = 15;
    memcpy(lpMem, v20, v18);
    *((_BYTE *)lpMem + v18) = 0;
    v21 = v59;
    v18 = v58;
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
    v27 = (char *)v22;
    if ( v21 + 1 >= 0x1000 )
    {
      v22 = (_QWORD *)*(v22 - 1);
      if ( (unsigned __int64)(v27 - (char *)v22 - 8) > 0x1F )
        invoke_watson(nullptr, nullptr, nullptr, 0, 0);
    }
    j_j_j__free_base(v22);
  }
  if ( !v24 )
  {
    sub_1E5DCE826E0("invalid file extension!", 2);
    j__free_base(v63);
    goto LABEL_51;
  }
  v28 = &v49;
  if ( *((_QWORD *)&v50 + 1) > 0xFu )
    v28 = (__int128 *)v49;
  sub_1E5DCC87A20((__int64)v62, (__int64)v28, 32);
  *(__int64 *)((char *)v62 + *(int *)(v62[0] + 4)) = (__int64)&std::ofstream::`vftable';
  *(_DWORD *)((char *)&v61 + *(int *)(v62[0] + 4) + 12) = *(_DWORD *)(v62[0] + 4) - 168;
  if ( !v62[17] )
  {
    sub_1E5DCE826E0("failed to open file for writing!", 2);
    j__free_base(v63);
    sub_1E5DCC81760((__int64)v62);
LABEL_51:
    if ( *((_QWORD *)&v50 + 1) <= 0xFu )
      return;
    v29 = (void *)v49;
    if ( (unsigned __int64)(*((_QWORD *)&v50 + 1) + 1LL) < 0x1000
      || (v29 = *(void **)(v49 - 8), (unsigned __int64)(v49 - (_QWORD)v29 - 8) <= 0x1F) )
    {
LABEL_105:
      j_j_j__free_base(v29);
      return;
    }
LABEL_109:
    invoke_watson(nullptr, nullptr, nullptr, 0, 0);
  }
  sub_1E5DCC867E0(v62, (__int64)v63, *(int *)(a2 + 20));
  sub_1E5DCC857E0((__int64)v62);
  *(_OWORD *)Src = 0;
  *(_OWORD *)Size = 0;
  v30 = -1;
  do
    ++v30;
  while ( *(_BYTE *)(a2 + v30 + 24) );
  sub_1E5DCC0CA90(Src, (const void *)(a2 + 24), v30);
  v53 = 0;
  si128 = 0;
  do
    ++v6;
  while ( *(_BYTE *)(a2 + v6 + 24) );
  sub_1E5DCC0CA90(&v53, (const void *)(a2 + 24), v6);
  LOBYTE(v31) = 46;
  v32 = sub_1E5DCDC4330(&v53, v31);
  *(_OWORD *)v55 = 0;
  *(_OWORD *)v56 = 0;
  if ( Size[0] < v32 )
    v32 = Size[0];
  v33 = Src;
  v34 = (char *)Src[0];
  v35 = Size[1];
  if ( Size[1] > 0xF )
    v33 = (LPVOID *)Src[0];
  if ( v32 > 0x7FFFFFFFFFFFFFFFLL )
    sub_1E5DCC05CE0();
  if ( v32 > 0xF )
  {
    v36 = v32 | 0xF;
    if ( (v32 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
    {
      if ( v36 < 0x16 )
        v36 = 22;
    }
    else
    {
      v36 = 0x7FFFFFFFFFFFFFFFLL;
    }
    v37 = sub_1E5DCC108E0(v36 + 1);
    v55[0] = v37;
    v56[0] = v32;
    v56[1] = v36;
    memcpy(v37, v33, v32);
    *((_BYTE *)v37 + v32) = 0;
  }
  else
  {
    v56[0] = v32;
    v56[1] = 15;
    memcpy(v55, v33, v32);
    *((_BYTE *)v55 + v32) = 0;
    v36 = v56[1];
    v32 = v56[0];
    v37 = v55[0];
  }
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v38 = (void *)v53;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v38 = *(void **)(v53 - 8);
      if ( (unsigned __int64)(v53 - (_QWORD)v38 - 8) > 0x1F )
        invoke_watson(nullptr, nullptr, nullptr, 0, 0);
    }
    j_j_j__free_base(v38);
  }
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  LOBYTE(v53) = 0;
  if ( v35 > 0xF )
  {
    v39 = v34;
    if ( v35 + 1 >= 0x1000 )
    {
      v34 = *((char **)v34 - 1);
      if ( (unsigned __int64)(v39 - v34 - 8) > 0x1F )
        invoke_watson(nullptr, nullptr, nullptr, 0, 0);
    }
    j_j_j__free_base(v34);
  }
  if ( 0x7FFFFFFFFFFFFFFFLL - v32 < 5 )
    sub_1E5DCC05CE0();
  v40 = v55;
  if ( v36 > 0xF )
    v40 = (LPVOID *)v37;
  *(_OWORD *)Src = 0;
  *(_OWORD *)Size = 0;
  v41 = v32 + 5;
  v42 = 15;
  v43 = Src;
  if ( v32 + 5 > 0xF )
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
    v43 = sub_1E5DCC108E0(v42 + 1);
    Src[0] = v43;
  }
  Size[0] = v32 + 5;
  Size[1] = v42;
  *(_DWORD *)v43 = 543257964;
  v43[4] = 39;
  memcpy(v43 + 5, v40, v32);
  v43[v41] = 0;
  v44 = sub_1E5DCC2A7F0(Src, "' downloaded!", 0xDu);
  v60 = *(_OWORD *)v44;
  v61 = *((_OWORD *)v44 + 1);
  *(_BYTE *)v44 = 0;
  v44[2] = 0;
  v44[3] = 15;
  if ( Size[1] > 0xF )
  {
    v45 = Src[0];
    if ( Size[1] + 1 >= 0x1000 )
    {
      v45 = *((void **)Src[0] - 1);
      if ( (unsigned __int64)((char *)Src[0] - (char *)v45 - 8) > 0x1F )
        invoke_watson(nullptr, nullptr, nullptr, 0, 0);
    }
    j_j_j__free_base(v45);
  }
  *(__m128i *)Size = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  LOBYTE(Src[0]) = 0;
  v46 = &v60;
  if ( *((_QWORD *)&v61 + 1) > 0xFu )
    v46 = (__int128 *)v60;
  sub_1E5DCE826E0(v46, 0);
  j__free_base(v63);
  if ( *((_QWORD *)&v61 + 1) > 0xFu )
  {
    v47 = (void *)v60;
    if ( (unsigned __int64)(*((_QWORD *)&v61 + 1) + 1LL) >= 0x1000 )
    {
      v47 = *(void **)(v60 - 8);
      if ( (unsigned __int64)(v60 - (_QWORD)v47 - 8) > 0x1F )
        invoke_watson(nullptr, nullptr, nullptr, 0, 0);
    }
    j_j_j__free_base(v47);
  }
  if ( v36 > 0xF )
  {
    v48 = (char *)v37;
    if ( v36 + 1 >= 0x1000 )
    {
      v37 = (_QWORD *)*(v37 - 1);
      if ( (unsigned __int64)(v48 - (char *)v37 - 8) > 0x1F )
        invoke_watson(nullptr, nullptr, nullptr, 0, 0);
    }
    j_j_j__free_base(v37);
  }
  sub_1E5DCC81760((__int64)v62);
  if ( *((_QWORD *)&v50 + 1) > 0xFu )
  {
    v29 = (void *)v49;
    if ( (unsigned __int64)(*((_QWORD *)&v50 + 1) + 1LL) < 0x1000 )
      goto LABEL_105;
    v29 = *(void **)(v49 - 8);
    if ( (unsigned __int64)(v49 - (_QWORD)v29 - 8) <= 0x1F )
      goto LABEL_105;
    goto LABEL_109;
  }
}

