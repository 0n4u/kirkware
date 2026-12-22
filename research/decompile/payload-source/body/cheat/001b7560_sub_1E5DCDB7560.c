// RVA 0x1b7560  size 1937 B  kind function
// class -
// symbol sub_1E5DCDB7560  category cheat
// body is Hex-Rays output, unmodified: 001b7560.c
// RVA 0x1B7560  EA 0x1E5DCDB7560  size 1937
// name sub_1E5DCDB7560
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCDB7560(__int64 a1, __int64 a2, __int64 a3, float *a4, _QWORD *a5, unsigned __int8 a6)
{
  float *v6; // r12
  char v8; // bl
  void *v9; // rcx
  bool v11; // si
  __int64 v12; // r15
  __int64 v13; // rax
  size_t v14; // rdi
  __int64 v15; // rbx
  __int64 v16; // rsi
  double (__fastcall *v17)(__int64); // r12
  __int64 v18; // rax
  __m128 v19; // xmm3
  __int64 v20; // rax
  _BYTE *v21; // rax
  LPVOID *v22; // r8
  LPVOID *v23; // rdi
  unsigned __int64 v24; // r15
  __int64 v25; // rcx
  size_t v26; // rdx
  size_t i; // rsi
  __int64 v28; // rcx
  _QWORD *v29; // rbx
  __int64 v30; // r12
  _QWORD *v31; // rax
  _QWORD *v32; // rdx
  LPVOID *v33; // rcx
  _QWORD *v34; // rsi
  LPVOID *v35; // rax
  __m128 v36; // xmm3
  bool v37; // bl
  char v38; // [rsp+30h] [rbp-288h]
  __int128 v39; // [rsp+38h] [rbp-280h] BYREF
  __m128i si128; // [rsp+48h] [rbp-270h]
  _DWORD v41[4]; // [rsp+60h] [rbp-258h] BYREF
  _DWORD v42[4]; // [rsp+70h] [rbp-248h] BYREF
  LPVOID lpMem[2]; // [rsp+80h] [rbp-238h] BYREF
  size_t v44; // [rsp+90h] [rbp-228h]
  unsigned __int64 v45; // [rsp+98h] [rbp-220h]
  __int64 v46; // [rsp+A0h] [rbp-218h]
  __int64 v47; // [rsp+B0h] [rbp-208h] BYREF
  __int64 v48; // [rsp+B8h] [rbp-200h]
  unsigned __int64 v49; // [rsp+D0h] [rbp-1E8h] BYREF
  int v50; // [rsp+D8h] [rbp-1E0h]
  float v51; // [rsp+E0h] [rbp-1D8h]
  float v52; // [rsp+E4h] [rbp-1D4h]
  float v53; // [rsp+E8h] [rbp-1D0h]
  __int64 v54; // [rsp+F0h] [rbp-1C8h]
  int v55; // [rsp+F8h] [rbp-1C0h]
  __int64 v56; // [rsp+100h] [rbp-1B8h]
  int v57; // [rsp+108h] [rbp-1B0h]
  __int16 v58; // [rsp+118h] [rbp-1A0h]
  unsigned __int64 v59; // [rsp+120h] [rbp-198h] BYREF
  int v60; // [rsp+128h] [rbp-190h]
  float v61; // [rsp+130h] [rbp-188h]
  float v62; // [rsp+134h] [rbp-184h]
  float v63; // [rsp+138h] [rbp-180h]
  __int64 v64; // [rsp+140h] [rbp-178h]
  int v65; // [rsp+148h] [rbp-170h]
  __int64 v66; // [rsp+150h] [rbp-168h]
  int v67; // [rsp+158h] [rbp-160h]
  __int16 v68; // [rsp+168h] [rbp-150h]
  _QWORD v69[3]; // [rsp+170h] [rbp-148h] BYREF
  int v70; // [rsp+188h] [rbp-130h]
  _OWORD v71[2]; // [rsp+190h] [rbp-128h] BYREF
  int v72; // [rsp+1B0h] [rbp-108h]
  float v73; // [rsp+1BCh] [rbp-FCh]
  __int64 v74; // [rsp+1E8h] [rbp-D0h]
  _OWORD v75[2]; // [rsp+200h] [rbp-B8h] BYREF
  int v76; // [rsp+220h] [rbp-98h]
  __int64 v77; // [rsp+258h] [rbp-60h]
  bool v78; // [rsp+2C0h] [rbp+8h]
  _QWORD *v79; // [rsp+2C0h] [rbp+8h]

  v6 = a4;
  v39 = 0;
  *(_QWORD *)&v39 = operator_new(0x20u);
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839B0);
  strcpy((char *)v39, "rage_visible_check");
  v8 = *(_BYTE *)(*(_QWORD *)sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)v41, &v39) + 48LL);
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v9 = (void *)v39;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v9 = *(void **)(v39 - 8);
      if ( (unsigned __int64)(v39 - (_QWORD)v9 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v9);
  }
  if ( !v8 )
    return 1;
  v38 = 0;
  v11 = 0;
  v78 = 0;
  sub_1E5DCC57020(&v47);
  v12 = v47;
  v13 = v48;
  v46 = v48;
  v14 = -1;
  while ( v12 != v13 )
  {
    sub_1E5DCC0F400((__int64)&v49, v12);
    v54 = *(_QWORD *)(v12 + 32);
    v15 = v54;
    v39 = 0;
    si128 = 0u;
    *(_QWORD *)&v39 = operator_new(0x20u);
    si128.m128i_i64[0] = 17;
    si128.m128i_i64[1] = 31;
    strcpy((char *)v39, "override_vischeck");
    if ( sub_1E5DCD4CB00((_QWORD *)qword_1E5DD76B160, v15, (size_t *)&v39) )
    {
      v16 = *(_QWORD *)(v15 + 120);
      v17 = qword_1E5DD3EA590;
      if ( a3 )
      {
        v18 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a3 + 32LL))(a3);
        if ( v18 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 72LL))(v18);
      }
      v17(v15);
      v6 = a4;
      *(float *)v42 = *a4;
      *(float *)&v42[1] = a4[1];
      *(float *)&v42[2] = a4[2];
      (*(void (__fastcall **)(__int64, _DWORD *))(*(_QWORD *)v16 + 392LL))(v16, v42);
      v41[0] = *(_DWORD *)a5;
      v41[1] = *((_DWORD *)a5 + 1);
      v41[2] = *((_DWORD *)a5 + 2);
      (*(void (__fastcall **)(__int64, _DWORD *))(*(_QWORD *)v16 + 392LL))(v16, v41);
      qword_1E5DD3EA598(v15, a6);
      v39 = 0;
      si128 = 0u;
      *(_QWORD *)&v39 = operator_new(0x20u);
      si128.m128i_i64[0] = 17;
      si128.m128i_i64[1] = 31;
      strcpy((char *)v39, "override_vischeck");
      sub_1E5DCD4D410((_QWORD *)qword_1E5DD76B160, v15, (__int64)&v39, 4u, 1);
      if ( sub_1E5DCC55C00(v15, 0xFFFFFFFF) )
      {
        v38 = 1;
        v11 = sub_1E5DCC52DC0(v15, 0xFFFFFFFF);
        v78 = v11;
      }
      else
      {
        v11 = v78;
      }
      sub_1E5DCC55E80(v15, 1u);
    }
    std::string::_Tidy_deallocate((__int64)&v49);
    v12 += 40;
    v13 = v46;
  }
  if ( v38 )
  {
    sub_1E5DCC0EAC0(&v47);
    return v11;
  }
  memset(v71, 0, sizeof(v71));
  v72 = 0;
  v69[0] = CTraceFilter::vtable;
  v70 = 0;
  v69[1] = a2;
  v64 = 0;
  v65 = 0;
  v66 = 0;
  v67 = 0;
  v19 = (__m128)*(unsigned __int64 *)v6;
  v59 = v19.m128_u64[0];
  v60 = *((_DWORD *)v6 + 2);
  v61 = COERCE_FLOAT(*a5) - v19.m128_f32[0];
  v62 = *((float *)a5 + 1) - _mm_shuffle_ps(v19, v19, 85).m128_f32[0];
  v63 = *((float *)a5 + 2) - v6[2];
  v68 = 257;
  (*(void (__fastcall **)(__int64, unsigned __int64 *, __int64, _QWORD *, _OWORD *))(*(_QWORD *)qword_1E5DD3EA898 + 32LL))(
    qword_1E5DD3EA898,
    &v59,
    1174421507,
    v69,
    v71);
  v20 = v74;
  if ( !v74 )
    goto LABEL_52;
  v21 = (_BYTE *)sub_1E5DCF2DE20(v74);
  *(_OWORD *)lpMem = 0;
  v44 = 0;
  v45 = 0;
  do
    ++v14;
  while ( v21[v14] );
  std::string::string(lpMem, v21, v14);
  v22 = lpMem;
  v23 = (LPVOID *)lpMem[0];
  v24 = v45;
  if ( v45 > 0xF )
    v22 = (LPVOID *)lpMem[0];
  v25 = 0xCBF29CE484222325uLL;
  v26 = 0;
  for ( i = v44; v26 < v44; ++v26 )
    v25 = 0x100000001B3LL * (*((unsigned __int8 *)v22 + v26) ^ (unsigned __int64)v25);
  v28 = 2 * (qword_1E5DD76CBB0 & v25);
  v29 = *(_QWORD **)(qword_1E5DD76CB98 + 8 * v28 + 8);
  v30 = qword_1E5DD76CB88;
  if ( v29 != (_QWORD *)qword_1E5DD76CB88 )
  {
    v31 = *(_QWORD **)(qword_1E5DD76CB98 + 8 * v28);
    v79 = v31;
    while ( 1 )
    {
      v32 = v29 + 2;
      if ( v29[5] > 0xFu )
        v32 = (_QWORD *)*v32;
      v33 = lpMem;
      if ( v24 > 0xF )
        v33 = v23;
      if ( i == v29[4] )
      {
        if ( !i || !memcmp(v33, v32, i) )
          goto LABEL_39;
        v31 = v79;
      }
      if ( v29 == v31 )
        break;
      v29 = (_QWORD *)v29[1];
    }
  }
  v29 = nullptr;
LABEL_39:
  v34 = (_QWORD *)v30;
  if ( v29 )
    v34 = v29;
  if ( v24 > 0xF )
  {
    v35 = v23;
    if ( v24 + 1 >= 0x1000 )
    {
      v23 = (LPVOID *)*(v23 - 1);
      if ( (unsigned __int64)((char *)v35 - (char *)v23 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v23);
  }
  if ( v34 == (_QWORD *)v30 )
  {
    v20 = v74;
LABEL_52:
    v37 = v20 == a3 || v73 >= 0.99900001;
    goto LABEL_57;
  }
  *(_QWORD *)&v39 = CTraceFilter::vtable;
  si128.m128i_i32[2] = 0;
  *((_QWORD *)&v39 + 1) = v74;
  v54 = 0;
  v55 = 0;
  v56 = 0;
  v57 = 0;
  memset(v75, 0, sizeof(v75));
  v76 = 0;
  v36 = (__m128)*(unsigned __int64 *)a4;
  v49 = v36.m128_u64[0];
  v50 = *((_DWORD *)a4 + 2);
  v51 = COERCE_FLOAT(*a5) - v36.m128_f32[0];
  v52 = *((float *)a5 + 1) - _mm_shuffle_ps(v36, v36, 85).m128_f32[0];
  v53 = *((float *)a5 + 2) - a4[2];
  v58 = 257;
  (*(void (__fastcall **)(__int64, unsigned __int64 *, __int64, __int128 *, _OWORD *))(*(_QWORD *)qword_1E5DD3EA898
                                                                                     + 32LL))(
    qword_1E5DD3EA898,
    &v49,
    1174421507,
    &v39,
    v75);
  v37 = v77 && (!a3 || v77 == a3);
LABEL_57:
  sub_1E5DCC0EAC0(&v47);
  return v37;
}

