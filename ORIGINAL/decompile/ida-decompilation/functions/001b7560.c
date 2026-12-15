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
  unsigned __int64 v14; // rdi
  __int64 v15; // rbx
  __int64 v16; // rsi
  double (__fastcall *v17)(__int64); // r12
  __int64 v18; // rax
  __m128 v19; // xmm3
  __int64 v20; // rax
  __int64 v21; // rax
  __int64 v22; // r9
  LPVOID *v23; // r8
  LPVOID *v24; // rdi
  unsigned __int64 v25; // r15
  __int64 v26; // rcx
  unsigned __int64 v27; // rdx
  unsigned __int64 v28; // rsi
  __int64 v29; // rcx
  _QWORD *v30; // rbx
  __int64 v31; // r12
  _QWORD *v32; // rax
  _QWORD *v33; // rdx
  LPVOID *v34; // rcx
  _QWORD *v35; // rsi
  LPVOID *v36; // rax
  __m128 v37; // xmm3
  bool v38; // bl
  char v39; // [rsp+30h] [rbp-288h]
  __int128 v40; // [rsp+38h] [rbp-280h] BYREF
  __m128i si128; // [rsp+48h] [rbp-270h]
  _DWORD v42[4]; // [rsp+60h] [rbp-258h] BYREF
  _DWORD v43[4]; // [rsp+70h] [rbp-248h] BYREF
  LPVOID lpMem[2]; // [rsp+80h] [rbp-238h] BYREF
  unsigned __int64 v45; // [rsp+90h] [rbp-228h]
  unsigned __int64 v46; // [rsp+98h] [rbp-220h]
  __int64 v47; // [rsp+A0h] [rbp-218h]
  __int64 v48; // [rsp+B0h] [rbp-208h] BYREF
  __int64 v49; // [rsp+B8h] [rbp-200h]
  unsigned __int64 v50; // [rsp+D0h] [rbp-1E8h] BYREF
  int v51; // [rsp+D8h] [rbp-1E0h]
  float v52; // [rsp+E0h] [rbp-1D8h]
  float v53; // [rsp+E4h] [rbp-1D4h]
  float v54; // [rsp+E8h] [rbp-1D0h]
  __int64 v55; // [rsp+F0h] [rbp-1C8h]
  int v56; // [rsp+F8h] [rbp-1C0h]
  __int64 v57; // [rsp+100h] [rbp-1B8h]
  int v58; // [rsp+108h] [rbp-1B0h]
  __int16 v59; // [rsp+118h] [rbp-1A0h]
  unsigned __int64 v60; // [rsp+120h] [rbp-198h] BYREF
  int v61; // [rsp+128h] [rbp-190h]
  float v62; // [rsp+130h] [rbp-188h]
  float v63; // [rsp+134h] [rbp-184h]
  float v64; // [rsp+138h] [rbp-180h]
  __int64 v65; // [rsp+140h] [rbp-178h]
  int v66; // [rsp+148h] [rbp-170h]
  __int64 v67; // [rsp+150h] [rbp-168h]
  int v68; // [rsp+158h] [rbp-160h]
  __int16 v69; // [rsp+168h] [rbp-150h]
  _QWORD v70[3]; // [rsp+170h] [rbp-148h] BYREF
  int v71; // [rsp+188h] [rbp-130h]
  _OWORD v72[2]; // [rsp+190h] [rbp-128h] BYREF
  int v73; // [rsp+1B0h] [rbp-108h]
  float v74; // [rsp+1BCh] [rbp-FCh]
  __int64 v75; // [rsp+1E8h] [rbp-D0h]
  _OWORD v76[2]; // [rsp+200h] [rbp-B8h] BYREF
  int v77; // [rsp+220h] [rbp-98h]
  __int64 v78; // [rsp+258h] [rbp-60h]
  bool v79; // [rsp+2C0h] [rbp+8h]
  _QWORD *v80; // [rsp+2C0h] [rbp+8h]

  v6 = a4;
  v40 = 0;
  *(_QWORD *)&v40 = sub_1E5DCC108E0(0x20u);
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839B0);
  strcpy((char *)v40, "rage_visible_check");
  v8 = *(_BYTE *)(*(_QWORD *)sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)v42, &v40) + 48LL);
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v9 = (void *)v40;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v9 = *(void **)(v40 - 8);
      if ( (unsigned __int64)(v40 - (_QWORD)v9 - 8) > 0x1F )
      {
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
        goto LABEL_60;
      }
    }
    sub_1E5DD09C290(v9);
  }
  if ( !v8 )
    return 1;
  v39 = 0;
  v11 = 0;
  v79 = 0;
  sub_1E5DCC57020(&v48);
  v12 = v48;
  v13 = v49;
  v47 = v49;
  v14 = -1;
  while ( v12 != v13 )
  {
    sub_1E5DCC0F400((__int64)&v50, v12);
    v55 = *(_QWORD *)(v12 + 32);
    v15 = v55;
    v40 = 0;
    si128 = 0u;
    *(_QWORD *)&v40 = sub_1E5DCC108E0(0x20u);
    si128.m128i_i64[0] = 17;
    si128.m128i_i64[1] = 31;
    strcpy((char *)v40, "override_vischeck");
    if ( sub_1E5DCD4CB00((_QWORD *)qword_1E5DD76B160, v15, &v40) )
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
      *(float *)v43 = *a4;
      *(float *)&v43[1] = a4[1];
      *(float *)&v43[2] = a4[2];
      (*(void (__fastcall **)(__int64, _DWORD *))(*(_QWORD *)v16 + 392LL))(v16, v43);
      v42[0] = *(_DWORD *)a5;
      v42[1] = *((_DWORD *)a5 + 1);
      v42[2] = *((_DWORD *)a5 + 2);
      (*(void (__fastcall **)(__int64, _DWORD *))(*(_QWORD *)v16 + 392LL))(v16, v42);
      qword_1E5DD3EA598(v15, a6);
      v40 = 0;
      si128 = 0u;
      *(_QWORD *)&v40 = sub_1E5DCC108E0(0x20u);
      si128.m128i_i64[0] = 17;
      si128.m128i_i64[1] = 31;
      strcpy((char *)v40, "override_vischeck");
      sub_1E5DCD4D410((_QWORD *)qword_1E5DD76B160, v15, (__int64)&v40, 4u, 1);
      if ( sub_1E5DCC55C00(v15, 0xFFFFFFFF) )
      {
        v39 = 1;
        v11 = sub_1E5DCC52DC0(v15, 0xFFFFFFFF);
        v79 = v11;
      }
      else
      {
        v11 = v79;
      }
      sub_1E5DCC55E80(v15, 1u);
    }
    sub_1E5DCC10CE0((__int64)&v50);
    v12 += 40;
    v13 = v47;
  }
  if ( v39 )
  {
    sub_1E5DCC0EAC0(&v48);
    return v11;
  }
  memset(v72, 0, sizeof(v72));
  v73 = 0;
  v70[0] = &CTraceFilter::`vftable';
  v71 = 0;
  v70[1] = a2;
  v65 = 0;
  v66 = 0;
  v67 = 0;
  v68 = 0;
  v19 = (__m128)*(unsigned __int64 *)v6;
  v60 = v19.m128_u64[0];
  v61 = *((_DWORD *)v6 + 2);
  v62 = COERCE_FLOAT(*a5) - v19.m128_f32[0];
  v63 = *((float *)a5 + 1) - _mm_shuffle_ps(v19, v19, 85).m128_f32[0];
  v64 = *((float *)a5 + 2) - v6[2];
  v69 = 257;
  (*(void (__fastcall **)(__int64, unsigned __int64 *, __int64, _QWORD *, _OWORD *))(*(_QWORD *)qword_1E5DD3EA898 + 32LL))(
    qword_1E5DD3EA898,
    &v60,
    1174421507,
    v70,
    v72);
  v20 = v75;
  if ( !v75 )
    goto LABEL_53;
  v21 = sub_1E5DCF2DE20(v75);
  *(_OWORD *)lpMem = 0;
  v45 = 0;
  v46 = 0;
  do
    ++v14;
  while ( *(_BYTE *)(v21 + v14) );
  sub_1E5DCC0CA90((__int64 *)lpMem, v21, v14);
  v23 = lpMem;
  v24 = (LPVOID *)lpMem[0];
  v25 = v46;
  if ( v46 > 0xF )
    v23 = (LPVOID *)lpMem[0];
  v26 = 0xCBF29CE484222325uLL;
  v27 = 0;
  v28 = v45;
  if ( v45 )
  {
    v22 = 0x100000001B3LL;
    do
      v26 = 0x100000001B3LL * (*((unsigned __int8 *)v23 + v27++) ^ (unsigned __int64)v26);
    while ( v27 < v45 );
  }
  v29 = 2 * (qword_1E5DD76CBB0 & v26);
  v30 = *(_QWORD **)(qword_1E5DD76CB98 + 8 * v29 + 8);
  v31 = qword_1E5DD76CB88;
  if ( v30 != (_QWORD *)qword_1E5DD76CB88 )
  {
    v32 = *(_QWORD **)(qword_1E5DD76CB98 + 8 * v29);
    v80 = v32;
    while ( 1 )
    {
      v33 = v30 + 2;
      if ( v30[5] > 0xFu )
        v33 = (_QWORD *)*v33;
      v34 = lpMem;
      if ( v25 > 0xF )
        v34 = v24;
      if ( v28 == v30[4] )
      {
        if ( !v28 || !(unsigned int)sub_1E5DD16BBF0(v34, v33, v28, v22) )
          goto LABEL_40;
        v32 = v80;
      }
      if ( v30 == v32 )
        break;
      v30 = (_QWORD *)v30[1];
    }
  }
  v30 = nullptr;
LABEL_40:
  v35 = (_QWORD *)v31;
  if ( v30 )
    v35 = v30;
  if ( v25 <= 0xF )
    goto LABEL_46;
  v36 = v24;
  if ( v25 + 1 >= 0x1000 )
  {
    v24 = (LPVOID *)*(v24 - 1);
    if ( (unsigned __int64)((char *)v36 - (char *)v24 - 8) > 0x1F )
    {
LABEL_60:
      sub_1E5DD0C2024(0, 0, 0, 0, 0);
      JUMPOUT(0x1E5DCDB7CEFLL);
    }
  }
  sub_1E5DD09C290(v24);
LABEL_46:
  if ( v35 == (_QWORD *)v31 )
  {
    v20 = v75;
LABEL_53:
    v38 = v20 == a3 || v74 >= 0.99900001;
    goto LABEL_58;
  }
  *(_QWORD *)&v40 = &CTraceFilter::`vftable';
  si128.m128i_i32[2] = 0;
  *((_QWORD *)&v40 + 1) = v75;
  v55 = 0;
  v56 = 0;
  v57 = 0;
  v58 = 0;
  memset(v76, 0, sizeof(v76));
  v77 = 0;
  v37 = (__m128)*(unsigned __int64 *)a4;
  v50 = v37.m128_u64[0];
  v51 = *((_DWORD *)a4 + 2);
  v52 = COERCE_FLOAT(*a5) - v37.m128_f32[0];
  v53 = *((float *)a5 + 1) - _mm_shuffle_ps(v37, v37, 85).m128_f32[0];
  v54 = *((float *)a5 + 2) - a4[2];
  v59 = 257;
  (*(void (__fastcall **)(__int64, unsigned __int64 *, __int64, __int128 *, _OWORD *))(*(_QWORD *)qword_1E5DD3EA898
                                                                                     + 32LL))(
    qword_1E5DD3EA898,
    &v50,
    1174421507,
    &v40,
    v76);
  v38 = v78 && (!a3 || v78 == a3);
LABEL_58:
  sub_1E5DCC0EAC0(&v48);
  return v38;
}

