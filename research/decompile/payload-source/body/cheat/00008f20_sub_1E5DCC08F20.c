// RVA 0x8f20  size 1948 B  kind function
// class -
// symbol sub_1E5DCC08F20  category cheat
// body is Hex-Rays output, unmodified: 00008f20.c
// RVA 0x8F20  EA 0x1E5DCC08F20  size 1948
// name sub_1E5DCC08F20
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCC08F20(__int64 a1, __int64 a2, float *a3, _QWORD *a4)
{
  float *v4; // r12
  char v6; // bl
  void *v7; // rcx
  char v9; // si
  _QWORD *v10; // r15
  _QWORD *v11; // rax
  __int64 v12; // rdi
  __int64 v13; // rbx
  __int64 v14; // rsi
  void (__fastcall *v15)(__int64); // r12
  __int64 v16; // rax
  __m128 v17; // xmm3
  __int64 v18; // rax
  __int64 v19; // rax
  LPVOID *v20; // r8
  LPVOID *v21; // rdi
  unsigned __int64 v22; // r15
  __int64 v23; // rcx
  size_t v24; // rdx
  size_t i; // rsi
  __int64 v26; // rcx
  _QWORD *v27; // rbx
  __int64 v28; // r12
  _QWORD *v29; // rax
  _QWORD *v30; // rdx
  LPVOID *v31; // rcx
  _QWORD *v32; // rsi
  LPVOID *v33; // rax
  __m128 v34; // xmm3
  bool v35; // bl
  char v36; // [rsp+30h] [rbp-288h]
  __int128 v37; // [rsp+38h] [rbp-280h] BYREF
  __m128i si128; // [rsp+48h] [rbp-270h]
  _DWORD v39[4]; // [rsp+60h] [rbp-258h] BYREF
  _QWORD *v40; // [rsp+70h] [rbp-248h]
  _DWORD v41[4]; // [rsp+78h] [rbp-240h] BYREF
  LPVOID lpMem[2]; // [rsp+88h] [rbp-230h] BYREF
  size_t v43; // [rsp+98h] [rbp-220h]
  unsigned __int64 v44; // [rsp+A0h] [rbp-218h]
  _QWORD *v45; // [rsp+B0h] [rbp-208h] BYREF
  _QWORD *v46; // [rsp+B8h] [rbp-200h]
  unsigned __int64 v47; // [rsp+D0h] [rbp-1E8h] BYREF
  int v48; // [rsp+D8h] [rbp-1E0h]
  float v49; // [rsp+E0h] [rbp-1D8h]
  float v50; // [rsp+E4h] [rbp-1D4h]
  float v51; // [rsp+E8h] [rbp-1D0h]
  __int64 v52; // [rsp+F0h] [rbp-1C8h]
  int v53; // [rsp+F8h] [rbp-1C0h]
  __int64 v54; // [rsp+100h] [rbp-1B8h]
  int v55; // [rsp+108h] [rbp-1B0h]
  __int16 v56; // [rsp+118h] [rbp-1A0h]
  unsigned __int64 v57; // [rsp+120h] [rbp-198h] BYREF
  int v58; // [rsp+128h] [rbp-190h]
  float v59; // [rsp+130h] [rbp-188h]
  float v60; // [rsp+134h] [rbp-184h]
  float v61; // [rsp+138h] [rbp-180h]
  __int64 v62; // [rsp+140h] [rbp-178h]
  int v63; // [rsp+148h] [rbp-170h]
  __int64 v64; // [rsp+150h] [rbp-168h]
  int v65; // [rsp+158h] [rbp-160h]
  __int16 v66; // [rsp+168h] [rbp-150h]
  _QWORD v67[3]; // [rsp+170h] [rbp-148h] BYREF
  int v68; // [rsp+188h] [rbp-130h]
  _OWORD v69[2]; // [rsp+190h] [rbp-128h] BYREF
  int v70; // [rsp+1B0h] [rbp-108h]
  float v71; // [rsp+1BCh] [rbp-FCh]
  __int64 v72; // [rsp+1E8h] [rbp-D0h]
  _OWORD v73[2]; // [rsp+200h] [rbp-B8h] BYREF
  int v74; // [rsp+220h] [rbp-98h]
  __int64 v75; // [rsp+258h] [rbp-60h]
  char v80; // [rsp+2E0h] [rbp+28h]

  v4 = a3;
  v37 = 0;
  *(_QWORD *)&v37 = operator_new(32);
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839C0);
  strcpy((char *)v37, "legit_visible_check");
  v6 = *(_BYTE *)(*(_QWORD *)sub_1E5DCC10600(&unk_1E5DD76E200, v39, &v37) + 48LL);
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v7 = (void *)v37;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v7 = *(void **)(v37 - 8);
      if ( (unsigned __int64)(v37 - (_QWORD)v7 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v7);
  }
  if ( !v6 )
    return 1;
  v36 = 0;
  v9 = 0;
  v80 = 0;
  sub_1E5DCC57020(&v45);
  v10 = v45;
  v11 = v46;
  v40 = v46;
  v12 = -1;
  while ( v10 != v11 )
  {
    sub_1E5DCC0F400(&v47, v10);
    v52 = v10[4];
    v13 = v52;
    v37 = 0;
    si128 = 0u;
    *(_QWORD *)&v37 = operator_new(32);
    si128.m128i_i64[0] = 17;
    si128.m128i_i64[1] = 31;
    strcpy((char *)v37, "override_vischeck");
    if ( (unsigned __int8)sub_1E5DCD4CB00(qword_1E5DD76B160, v13, &v37) )
    {
      v14 = *(_QWORD *)(v13 + 120);
      v15 = (void (__fastcall *)(__int64))qword_1E5DD3EA590;
      if ( a2 )
      {
        v16 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a2 + 32LL))(a2);
        if ( v16 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 72LL))(v16);
      }
      v15(v13);
      v4 = a3;
      *(float *)v41 = *a3;
      *(float *)&v41[1] = a3[1];
      *(float *)&v41[2] = a3[2];
      (*(void (__fastcall **)(__int64, _DWORD *))(*(_QWORD *)v14 + 392LL))(v14, v41);
      v39[0] = *(_DWORD *)a4;
      v39[1] = *((_DWORD *)a4 + 1);
      v39[2] = *((_DWORD *)a4 + 2);
      (*(void (__fastcall **)(__int64, _DWORD *))(*(_QWORD *)v14 + 392LL))(v14, v39);
      qword_1E5DD3EA598(v13, 0);
      v37 = 0;
      si128 = 0u;
      *(_QWORD *)&v37 = operator_new(32);
      si128.m128i_i64[0] = 17;
      si128.m128i_i64[1] = 31;
      strcpy((char *)v37, "override_vischeck");
      sub_1E5DCD4D410(qword_1E5DD76B160, v13, (unsigned int)&v37, 4, 1);
      if ( (unsigned __int8)sub_1E5DCC55C00(v13, 0xFFFFFFFFLL) )
      {
        v36 = 1;
        v9 = sub_1E5DCC52DC0(v13, 0xFFFFFFFFLL);
        v80 = v9;
      }
      else
      {
        v9 = v80;
      }
      sub_1E5DCC55E80(v13, 1);
    }
    std::string::_Tidy_deallocate(&v47);
    v10 += 5;
    v11 = v40;
  }
  if ( v36 )
  {
    sub_1E5DCC0EAC0(&v45);
    return v9;
  }
  memset(v69, 0, sizeof(v69));
  v70 = 0;
  v67[0] = CTraceFilter::vtable;
  v68 = 0;
  v67[1] = a1;
  v62 = 0;
  v63 = 0;
  v64 = 0;
  v65 = 0;
  v17 = (__m128)*(unsigned __int64 *)v4;
  v57 = v17.m128_u64[0];
  v58 = *((_DWORD *)v4 + 2);
  v59 = COERCE_FLOAT(*a4) - v17.m128_f32[0];
  v60 = *((float *)a4 + 1) - _mm_shuffle_ps(v17, v17, 85).m128_f32[0];
  v61 = *((float *)a4 + 2) - v4[2];
  v66 = 257;
  (*(void (__fastcall **)(__int64, unsigned __int64 *, __int64, _QWORD *, _OWORD *))(*(_QWORD *)qword_1E5DD3EA898 + 32LL))(
    qword_1E5DD3EA898,
    &v57,
    1174421507,
    v67,
    v69);
  v18 = v72;
  if ( !v72 )
    goto LABEL_52;
  v19 = sub_1E5DCF2DE20(v72);
  *(_OWORD *)lpMem = 0;
  v43 = 0;
  v44 = 0;
  do
    ++v12;
  while ( *(_BYTE *)(v19 + v12) );
  std::string::string(lpMem, v19);
  v20 = lpMem;
  v21 = (LPVOID *)lpMem[0];
  v22 = v44;
  if ( v44 > 0xF )
    v20 = (LPVOID *)lpMem[0];
  v23 = 0xCBF29CE484222325uLL;
  v24 = 0;
  for ( i = v43; v24 < v43; ++v24 )
    v23 = 0x100000001B3LL * (*((unsigned __int8 *)v20 + v24) ^ (unsigned __int64)v23);
  v26 = 2 * (qword_1E5DD76CBB0 & v23);
  v27 = *(_QWORD **)(qword_1E5DD76CB98 + 8 * v26 + 8);
  v28 = qword_1E5DD76CB88;
  if ( v27 != (_QWORD *)qword_1E5DD76CB88 )
  {
    v29 = *(_QWORD **)(qword_1E5DD76CB98 + 8 * v26);
    v40 = v29;
    while ( 1 )
    {
      v30 = v27 + 2;
      if ( v27[5] > 0xFu )
        v30 = (_QWORD *)*v30;
      v31 = lpMem;
      if ( v22 > 0xF )
        v31 = v21;
      if ( i == v27[4] )
      {
        if ( !i || !memcmp(v31, v30, i) )
          goto LABEL_39;
        v29 = v40;
      }
      if ( v27 == v29 )
        break;
      v27 = (_QWORD *)v27[1];
    }
  }
  v27 = nullptr;
LABEL_39:
  v32 = (_QWORD *)v28;
  if ( v27 )
    v32 = v27;
  if ( v22 > 0xF )
  {
    v33 = v21;
    if ( v22 + 1 >= 0x1000 )
    {
      v21 = (LPVOID *)*(v21 - 1);
      if ( (unsigned __int64)((char *)v33 - (char *)v21 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v21);
  }
  if ( v32 == (_QWORD *)v28 )
  {
    v18 = v72;
LABEL_52:
    v35 = v18 == a2 || v71 >= 0.99900001;
    goto LABEL_57;
  }
  *(_QWORD *)&v37 = CTraceFilter::vtable;
  si128.m128i_i32[2] = 0;
  *((_QWORD *)&v37 + 1) = v72;
  v52 = 0;
  v53 = 0;
  v54 = 0;
  v55 = 0;
  memset(v73, 0, sizeof(v73));
  v74 = 0;
  v34 = (__m128)*(unsigned __int64 *)a3;
  v47 = v34.m128_u64[0];
  v48 = *((_DWORD *)a3 + 2);
  v49 = COERCE_FLOAT(*a4) - v34.m128_f32[0];
  v50 = *((float *)a4 + 1) - _mm_shuffle_ps(v34, v34, 85).m128_f32[0];
  v51 = *((float *)a4 + 2) - a3[2];
  v56 = 257;
  (*(void (__fastcall **)(__int64, unsigned __int64 *, __int64, __int128 *, _OWORD *))(*(_QWORD *)qword_1E5DD3EA898
                                                                                     + 32LL))(
    qword_1E5DD3EA898,
    &v47,
    1174421507,
    &v37,
    v73);
  v35 = v75 && (!a2 || v75 == a2);
LABEL_57:
  sub_1E5DCC0EAC0(&v45);
  return v35;
}

