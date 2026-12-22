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
  __int64 v20; // r9
  LPVOID *v21; // r8
  LPVOID *v22; // rdi
  unsigned __int64 v23; // r15
  __int64 v24; // rcx
  unsigned __int64 v25; // rdx
  unsigned __int64 v26; // rsi
  __int64 v27; // rcx
  _QWORD *v28; // rbx
  __int64 v29; // r12
  _QWORD *v30; // rax
  _QWORD *v31; // rdx
  LPVOID *v32; // rcx
  _QWORD *v33; // rsi
  LPVOID *v34; // rax
  __m128 v35; // xmm3
  bool v36; // bl
  char v37; // [rsp+30h] [rbp-288h]
  __int128 v38; // [rsp+38h] [rbp-280h] BYREF
  __m128i si128; // [rsp+48h] [rbp-270h]
  _DWORD v40[4]; // [rsp+60h] [rbp-258h] BYREF
  _QWORD *v41; // [rsp+70h] [rbp-248h]
  _DWORD v42[4]; // [rsp+78h] [rbp-240h] BYREF
  LPVOID lpMem[2]; // [rsp+88h] [rbp-230h] BYREF
  unsigned __int64 v44; // [rsp+98h] [rbp-220h]
  unsigned __int64 v45; // [rsp+A0h] [rbp-218h]
  _QWORD *v46; // [rsp+B0h] [rbp-208h] BYREF
  _QWORD *v47; // [rsp+B8h] [rbp-200h]
  unsigned __int64 v48; // [rsp+D0h] [rbp-1E8h] BYREF
  int v49; // [rsp+D8h] [rbp-1E0h]
  float v50; // [rsp+E0h] [rbp-1D8h]
  float v51; // [rsp+E4h] [rbp-1D4h]
  float v52; // [rsp+E8h] [rbp-1D0h]
  __int64 v53; // [rsp+F0h] [rbp-1C8h]
  int v54; // [rsp+F8h] [rbp-1C0h]
  __int64 v55; // [rsp+100h] [rbp-1B8h]
  int v56; // [rsp+108h] [rbp-1B0h]
  __int16 v57; // [rsp+118h] [rbp-1A0h]
  unsigned __int64 v58; // [rsp+120h] [rbp-198h] BYREF
  int v59; // [rsp+128h] [rbp-190h]
  float v60; // [rsp+130h] [rbp-188h]
  float v61; // [rsp+134h] [rbp-184h]
  float v62; // [rsp+138h] [rbp-180h]
  __int64 v63; // [rsp+140h] [rbp-178h]
  int v64; // [rsp+148h] [rbp-170h]
  __int64 v65; // [rsp+150h] [rbp-168h]
  int v66; // [rsp+158h] [rbp-160h]
  __int16 v67; // [rsp+168h] [rbp-150h]
  _QWORD v68[3]; // [rsp+170h] [rbp-148h] BYREF
  int v69; // [rsp+188h] [rbp-130h]
  _OWORD v70[2]; // [rsp+190h] [rbp-128h] BYREF
  int v71; // [rsp+1B0h] [rbp-108h]
  float v72; // [rsp+1BCh] [rbp-FCh]
  __int64 v73; // [rsp+1E8h] [rbp-D0h]
  _OWORD v74[2]; // [rsp+200h] [rbp-B8h] BYREF
  int v75; // [rsp+220h] [rbp-98h]
  __int64 v76; // [rsp+258h] [rbp-60h]
  char v81; // [rsp+2E0h] [rbp+28h]

  v4 = a3;
  v38 = 0;
  *(_QWORD *)&v38 = sub_1E5DCC108E0(32);
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839C0);
  strcpy((char *)v38, "legit_visible_check");
  v6 = *(_BYTE *)(*(_QWORD *)sub_1E5DCC10600(&unk_1E5DD76E200, v40, &v38) + 48LL);
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v7 = (void *)v38;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v7 = *(void **)(v38 - 8);
      if ( (unsigned __int64)(v38 - (_QWORD)v7 - 8) > 0x1F )
      {
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
        goto LABEL_60;
      }
    }
    sub_1E5DD09C290(v7);
  }
  if ( !v6 )
    return 1;
  v37 = 0;
  v9 = 0;
  v81 = 0;
  sub_1E5DCC57020(&v46);
  v10 = v46;
  v11 = v47;
  v41 = v47;
  v12 = -1;
  while ( v10 != v11 )
  {
    sub_1E5DCC0F400(&v48, v10);
    v53 = v10[4];
    v13 = v53;
    v38 = 0;
    si128 = 0u;
    *(_QWORD *)&v38 = sub_1E5DCC108E0(32);
    si128.m128i_i64[0] = 17;
    si128.m128i_i64[1] = 31;
    strcpy((char *)v38, "override_vischeck");
    if ( (unsigned __int8)sub_1E5DCD4CB00(qword_1E5DD76B160, v13, &v38) )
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
      *(float *)v42 = *a3;
      *(float *)&v42[1] = a3[1];
      *(float *)&v42[2] = a3[2];
      (*(void (__fastcall **)(__int64, _DWORD *))(*(_QWORD *)v14 + 392LL))(v14, v42);
      v40[0] = *(_DWORD *)a4;
      v40[1] = *((_DWORD *)a4 + 1);
      v40[2] = *((_DWORD *)a4 + 2);
      (*(void (__fastcall **)(__int64, _DWORD *))(*(_QWORD *)v14 + 392LL))(v14, v40);
      qword_1E5DD3EA598(v13, 0);
      v38 = 0;
      si128 = 0u;
      *(_QWORD *)&v38 = sub_1E5DCC108E0(32);
      si128.m128i_i64[0] = 17;
      si128.m128i_i64[1] = 31;
      strcpy((char *)v38, "override_vischeck");
      sub_1E5DCD4D410(qword_1E5DD76B160, v13, (unsigned int)&v38, 4, 1);
      if ( (unsigned __int8)sub_1E5DCC55C00(v13, 0xFFFFFFFFLL) )
      {
        v37 = 1;
        v9 = sub_1E5DCC52DC0(v13, 0xFFFFFFFFLL);
        v81 = v9;
      }
      else
      {
        v9 = v81;
      }
      sub_1E5DCC55E80(v13, 1);
    }
    sub_1E5DCC10CE0(&v48);
    v10 += 5;
    v11 = v41;
  }
  if ( v37 )
  {
    sub_1E5DCC0EAC0(&v46);
    return v9;
  }
  memset(v70, 0, sizeof(v70));
  v71 = 0;
  v68[0] = &CTraceFilter::`vftable';
  v69 = 0;
  v68[1] = a1;
  v63 = 0;
  v64 = 0;
  v65 = 0;
  v66 = 0;
  v17 = (__m128)*(unsigned __int64 *)v4;
  v58 = v17.m128_u64[0];
  v59 = *((_DWORD *)v4 + 2);
  v60 = COERCE_FLOAT(*a4) - v17.m128_f32[0];
  v61 = *((float *)a4 + 1) - _mm_shuffle_ps(v17, v17, 85).m128_f32[0];
  v62 = *((float *)a4 + 2) - v4[2];
  v67 = 257;
  (*(void (__fastcall **)(__int64, unsigned __int64 *, __int64, _QWORD *, _OWORD *))(*(_QWORD *)qword_1E5DD3EA898 + 32LL))(
    qword_1E5DD3EA898,
    &v58,
    1174421507,
    v68,
    v70);
  v18 = v73;
  if ( !v73 )
    goto LABEL_53;
  v19 = sub_1E5DCF2DE20(v73);
  *(_OWORD *)lpMem = 0;
  v44 = 0;
  v45 = 0;
  do
    ++v12;
  while ( *(_BYTE *)(v19 + v12) );
  sub_1E5DCC0CA90(lpMem, v19);
  v21 = lpMem;
  v22 = (LPVOID *)lpMem[0];
  v23 = v45;
  if ( v45 > 0xF )
    v21 = (LPVOID *)lpMem[0];
  v24 = 0xCBF29CE484222325uLL;
  v25 = 0;
  v26 = v44;
  if ( v44 )
  {
    v20 = 0x100000001B3LL;
    do
      v24 = 0x100000001B3LL * (*((unsigned __int8 *)v21 + v25++) ^ (unsigned __int64)v24);
    while ( v25 < v44 );
  }
  v27 = 2 * (qword_1E5DD76CBB0 & v24);
  v28 = *(_QWORD **)(qword_1E5DD76CB98 + 8 * v27 + 8);
  v29 = qword_1E5DD76CB88;
  if ( v28 != (_QWORD *)qword_1E5DD76CB88 )
  {
    v30 = *(_QWORD **)(qword_1E5DD76CB98 + 8 * v27);
    v41 = v30;
    while ( 1 )
    {
      v31 = v28 + 2;
      if ( v28[5] > 0xFu )
        v31 = (_QWORD *)*v31;
      v32 = lpMem;
      if ( v23 > 0xF )
        v32 = v22;
      if ( v26 == v28[4] )
      {
        if ( !v26 || !(unsigned int)sub_1E5DD16BBF0(v32, v31, v26, v20) )
          goto LABEL_40;
        v30 = v41;
      }
      if ( v28 == v30 )
        break;
      v28 = (_QWORD *)v28[1];
    }
  }
  v28 = nullptr;
LABEL_40:
  v33 = (_QWORD *)v29;
  if ( v28 )
    v33 = v28;
  if ( v23 <= 0xF )
    goto LABEL_46;
  v34 = v22;
  if ( v23 + 1 >= 0x1000 )
  {
    v22 = (LPVOID *)*(v22 - 1);
    if ( (unsigned __int64)((char *)v34 - (char *)v22 - 8) > 0x1F )
    {
LABEL_60:
      sub_1E5DD0C2024(0, 0, 0, 0, 0);
      JUMPOUT(0x1E5DCC096BALL);
    }
  }
  sub_1E5DD09C290(v22);
LABEL_46:
  if ( v33 == (_QWORD *)v29 )
  {
    v18 = v73;
LABEL_53:
    v36 = v18 == a2 || v72 >= 0.99900001;
    goto LABEL_58;
  }
  *(_QWORD *)&v38 = &CTraceFilter::`vftable';
  si128.m128i_i32[2] = 0;
  *((_QWORD *)&v38 + 1) = v73;
  v53 = 0;
  v54 = 0;
  v55 = 0;
  v56 = 0;
  memset(v74, 0, sizeof(v74));
  v75 = 0;
  v35 = (__m128)*(unsigned __int64 *)a3;
  v48 = v35.m128_u64[0];
  v49 = *((_DWORD *)a3 + 2);
  v50 = COERCE_FLOAT(*a4) - v35.m128_f32[0];
  v51 = *((float *)a4 + 1) - _mm_shuffle_ps(v35, v35, 85).m128_f32[0];
  v52 = *((float *)a4 + 2) - a3[2];
  v57 = 257;
  (*(void (__fastcall **)(__int64, unsigned __int64 *, __int64, __int128 *, _OWORD *))(*(_QWORD *)qword_1E5DD3EA898
                                                                                     + 32LL))(
    qword_1E5DD3EA898,
    &v48,
    1174421507,
    &v38,
    v74);
  v36 = v76 && (!a2 || v76 == a2);
LABEL_58:
  sub_1E5DCC0EAC0(&v46);
  return v36;
}

