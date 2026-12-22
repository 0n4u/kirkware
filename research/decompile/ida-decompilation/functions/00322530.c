// RVA 0x322530  EA 0x1E5DCF22530  size 6172
// name sub_1E5DCF22530
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCF22530(__int64 a1, unsigned __int8 a2)
{
  int v3; // ebx
  int v4; // r12d
  int v5; // edi
  int *v6; // rax
  int v7; // edx
  int *v8; // rcx
  int *v9; // rax
  int v10; // edi
  void *v11; // rcx
  __m128i v12; // xmm8
  void *v13; // rcx
  int v14; // r14d
  void *v15; // rcx
  _WORD *v16; // rax
  __int64 v17; // rcx
  _WORD *v18; // rax
  char v19; // di
  int v20; // esi
  int v21; // eax
  bool v22; // di
  int v23; // edi
  __m128i v24; // xmm6
  __int64 v25; // rcx
  int v26; // r14d
  void *v27; // rcx
  int v28; // r14d
  char v29; // di
  void *v30; // rcx
  __m128i v31; // xmm6
  int *v32; // rax
  int v33; // edx
  int *v34; // rcx
  int *v35; // rax
  int v36; // edi
  void *v37; // rcx
  void *v38; // rcx
  int *v39; // rax
  int v40; // edx
  int *v41; // rcx
  int *v42; // rax
  int v43; // edi
  int *v44; // rax
  int v45; // edx
  int *v46; // rcx
  int *v47; // rax
  int v48; // r14d
  void *v49; // rcx
  unsigned int v50; // eax
  __int64 v51; // rdi
  __int64 v52; // rcx
  __int64 v53; // rax
  _WORD *v54; // rax
  char v55; // di
  void *v56; // rcx
  __int64 v57; // rcx
  bool v58; // di
  void *v59; // rcx
  _WORD *v60; // rax
  __int64 v61; // rax
  char v62; // di
  __int64 v63; // rcx
  int v64; // r8d
  int v65; // esi
  char v66; // di
  int v67; // esi
  __int64 v68; // rcx
  bool v69; // di
  int v70; // ebx
  __int64 v71; // rcx
  int v72; // edi
  __int64 v73; // rax
  int v74; // ebx
  int v75; // ebx
  int v76; // eax
  int v77; // r8d
  __int64 v78; // rdx
  __int64 v79; // rcx
  int v80; // edi
  int v81; // ebx
  int v82; // edi
  __int64 v83; // r8
  int v84; // ecx
  __m128i v85; // xmm6
  bool v86; // cc
  __int64 v87; // rdx
  __int64 v88; // rcx
  bool v89; // r14
  int v90; // eax
  int v91; // r8d
  __int128 v93; // [rsp+30h] [rbp-108h] BYREF
  __m128i si128; // [rsp+40h] [rbp-F8h]
  __int128 v95; // [rsp+58h] [rbp-E0h] BYREF
  __m128i v96; // [rsp+68h] [rbp-D0h]
  __int128 v97; // [rsp+80h] [rbp-B8h] BYREF
  __m128i v98; // [rsp+90h] [rbp-A8h]
  _BYTE v99[16]; // [rsp+A0h] [rbp-98h] BYREF
  int v100; // [rsp+B0h] [rbp-88h] BYREF
  int v101; // [rsp+B4h] [rbp-84h] BYREF
  _BYTE v102[88]; // [rsp+B8h] [rbp-80h] BYREF
  __int64 v103; // [rsp+150h] [rbp+18h] BYREF
  __int64 v104; // [rsp+158h] [rbp+20h] BYREF

  v3 = 0;
  LODWORD(v103) = 0;
  v4 = 23;
  v5 = 23;
  if ( (int)(0.5 / *(double *)(qword_1E5DD3EA8B8 + 40) + 0.5) < 23 )
    v5 = (int)(0.5 / *(double *)(qword_1E5DD3EA8B8 + 40) + 0.5);
  LODWORD(v104) = v5;
  LODWORD(v103) = 1;
  v93 = 0;
  *(_QWORD *)&v93 = sub_1E5DCC108E0(0x20u);
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A00);
  strcpy((char *)v93, "exploits_slowmotion_amt");
  v6 = (int *)(*(_QWORD *)sub_1E5DCC10150((__int64)&qword_1E5DD76CA70, (__int64)v102, &v93) + 48LL);
  v7 = *v6;
  v8 = (int *)&v103;
  if ( *v6 >= 1 )
    v8 = v6;
  v9 = (int *)&v104;
  if ( v5 >= v7 )
    v9 = v8;
  v10 = *v9;
  v97 = 0;
  v98 = 0;
  *(_QWORD *)&v97 = sub_1E5DCC108E0(0x20u);
  v98 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A00);
  strcpy((char *)v97, "exploits_slowmotion_amt");
  *(_DWORD *)(*(_QWORD *)sub_1E5DCC10150((__int64)&qword_1E5DD76CA70, (__int64)v102, &v97) + 48LL) = v10;
  if ( v98.m128i_i64[1] > 0xFuLL )
  {
    v11 = (void *)v97;
    if ( (unsigned __int64)(v98.m128i_i64[1] + 1) >= 0x1000 )
    {
      v11 = *(void **)(v97 - 8);
      if ( (unsigned __int64)(v97 - (_QWORD)v11 - 8) > 0x1F )
      {
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
        goto LABEL_174;
      }
    }
    sub_1E5DD09C290(v11);
  }
  v12 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  v98 = v12;
  LOBYTE(v97) = 0;
  if ( si128.m128i_i64[1] <= 0xFuLL )
    goto LABEL_15;
  v13 = (void *)v93;
  if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
  {
    v13 = *(void **)(v93 - 8);
    if ( (unsigned __int64)(v93 - (_QWORD)v13 - 8) > 0x1F )
    {
LABEL_174:
      sub_1E5DD0C2024(0, 0, 0, 0, 0);
      __debugbreak();
    }
  }
  sub_1E5DD09C290(v13);
LABEL_15:
  v93 = 0;
  si128 = 0;
  *(_QWORD *)&v93 = sub_1E5DCC108E0(0x20u);
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A00);
  strcpy((char *)v93, "exploits_slowmotion_amt");
  v14 = *(_DWORD *)(*(_QWORD *)sub_1E5DCC10150((__int64)&qword_1E5DD76CA70, (__int64)v102, &v93) + 48LL);
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v15 = (void *)v93;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v15 = *(void **)(v93 - 8);
      if ( (unsigned __int64)(v93 - (_QWORD)v15 - 8) > 0x1F )
      {
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
        __debugbreak();
      }
    }
    sub_1E5DD09C290(v15);
  }
  v97 = 0;
  v98 = 0;
  v16 = (_WORD *)sub_1E5DCC108E0(0x20u);
  *(_QWORD *)&v97 = v16;
  v98 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839C0);
  qmemcpy(v16, "exploits_slowmotio", 18);
  v16[9] = (unsigned __int8)aExploitsSlowmo_0[18];
  LODWORD(v103) = 1;
  if ( !*(_BYTE *)(*(_QWORD *)sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)v102, &v97) + 48LL) )
    goto LABEL_22;
  v95 = 0;
  v96 = 0u;
  v18 = (_WORD *)sub_1E5DCC108E0(0x20u);
  *(_QWORD *)&v95 = v18;
  v96.m128i_i64[0] = 23;
  v96.m128i_i64[1] = 31;
  qmemcpy(v18, "exploits_slowmotion_ke", 22);
  v18[11] = (unsigned __int8)aExploitsSlowmo[22];
  if ( sub_1E5DCC065E0(&v95, 0) )
    v19 = 1;
  else
LABEL_22:
    v19 = 0;
  v20 = 0;
  if ( v98.m128i_i64[1] > 0xFuLL )
    sub_1E5DCC11830((__int64)&v97, (void *)v97, v98.m128i_i64[1]);
  if ( v19 )
  {
    v21 = dword_1E5DD76CA20 + 1;
    dword_1E5DD76CA20 = v21;
    if ( v21 < v14 )
      return v21;
    dword_1E5DD76CA20 = 0;
  }
  if ( !a2 && !byte_1E5DD3EA657 )
  {
    LOBYTE(v21) = qword_1E5DD76CA28(v17, 0);
    return v21;
  }
  v93 = 0;
  si128 = 0u;
  *(_QWORD *)&v93 = sub_1E5DCC108E0(0x20u);
  si128.m128i_i64[0] = 22;
  si128.m128i_i64[1] = 31;
  strcpy((char *)v93, "exploits_rapidfire_key");
  v22 = false;
  if ( sub_1E5DCC065E0(&v93, 0) )
  {
    v97 = 0;
    v98 = 0;
    *(_QWORD *)&v97 = sub_1E5DCC108E0(0x20u);
    v98 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839B0);
    strcpy((char *)v97, "exploits_rapidfire");
    v20 = 2;
    LODWORD(v103) = 2;
    if ( *(_BYTE *)(*(_QWORD *)sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)v102, &v97) + 48LL) )
      v22 = true;
  }
  if ( (v20 & 2) != 0 )
  {
    v20 &= ~2u;
    if ( v98.m128i_i64[1] > 0xFuLL )
      sub_1E5DCC11830((__int64)&v97, (void *)v97, v98.m128i_i64[1]);
    v98 = v12;
    LOBYTE(v97) = 0;
  }
  if ( v22 )
  {
    v23 = 0;
    v24 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A10);
    while ( 1 )
    {
      v95 = 0;
      v96 = 0;
      *(_QWORD *)&v95 = sub_1E5DCC108E0(0x20u);
      v96 = v24;
      strcpy((char *)v95, "exploits_rapidfire_speed");
      v26 = *(_DWORD *)(*(_QWORD *)sub_1E5DCC10150((__int64)&qword_1E5DD76CA70, (__int64)v99, &v95) + 48LL);
      if ( v96.m128i_i64[1] > 0xFuLL )
      {
        v27 = (void *)v95;
        if ( (unsigned __int64)(v96.m128i_i64[1] + 1) >= 0x1000 )
        {
          v27 = *(void **)(v95 - 8);
          if ( (unsigned __int64)(v95 - (_QWORD)v27 - 8) > 0x1F )
          {
            sub_1E5DD0C2024(0, 0, 0, 0, 0);
            __debugbreak();
          }
        }
        sub_1E5DD09C290(v27);
      }
      v96 = v12;
      LOBYTE(v95) = 0;
      if ( v23 >= v26 )
        break;
      if ( dword_1E5DD40A9E0 > 0 )
        --dword_1E5DD40A9E0;
      qword_1E5DD76CA28(v25, a2);
      ++v23;
    }
  }
  byte_1E5DD3EA657 = 0;
  v28 = (int)(1.0 / *(double *)(qword_1E5DD3EA8B8 + 40) + 0.5);
  LODWORD(v104) = v28;
  if ( (int)(0.5 / *(double *)(qword_1E5DD3EA8B8 + 40) + 0.5) < 23 )
    v4 = (int)(0.5 / *(double *)(qword_1E5DD3EA8B8 + 40) + 0.5);
  v101 = v4;
  v93 = 0;
  si128 = 0;
  *(_QWORD *)&v93 = sub_1E5DCC108E0(0x30u);
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283AD0);
  strcpy((char *)v93, "exploits_tickbase_shift_fakecommands");
  v29 = *(_BYTE *)(*(_QWORD *)sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)v99, &v93) + 48LL);
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v30 = (void *)v93;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v30 = *(void **)(v93 - 8);
      if ( (unsigned __int64)(v93 - (_QWORD)v30 - 8) > 0x1F )
      {
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
        goto LABEL_178;
      }
    }
    sub_1E5DD09C290(v30);
  }
  LODWORD(v103) = 0;
  v93 = 0;
  si128 = 0;
  if ( v29 )
  {
    *(_QWORD *)&v93 = sub_1E5DCC108E0(0x20u);
    v31 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A60);
    si128 = v31;
    strcpy((char *)v93, "exploits_tickbase_shift_ticks");
    v32 = (int *)(*(_QWORD *)sub_1E5DCC10150((__int64)&qword_1E5DD76CA70, (__int64)v99, &v93) + 48LL);
    v33 = *v32;
    v34 = (int *)&v103;
    if ( *v32 >= 0 )
      v34 = v32;
    v35 = (int *)&v104;
    if ( v28 >= v33 )
      v35 = v34;
    v36 = *v35;
    v95 = 0;
    v96 = 0;
    *(_QWORD *)&v95 = sub_1E5DCC108E0(0x20u);
    v96 = v31;
    strcpy((char *)v95, "exploits_tickbase_shift_ticks");
    *(_DWORD *)(*(_QWORD *)sub_1E5DCC10150((__int64)&qword_1E5DD76CA70, (__int64)v99, &v95) + 48LL) = v36;
    if ( v96.m128i_i64[1] <= 0xFuLL )
    {
LABEL_64:
      v96 = v12;
      LOBYTE(v95) = 0;
      if ( si128.m128i_i64[1] <= 0xFuLL )
        goto LABEL_78;
      v38 = (void *)v93;
      if ( (unsigned __int64)(si128.m128i_i64[1] + 1) < 0x1000 )
        goto LABEL_77;
      v38 = *(void **)(v93 - 8);
      if ( (unsigned __int64)(v93 - (_QWORD)v38 - 8) <= 0x1F )
        goto LABEL_77;
LABEL_179:
      sub_1E5DD0C2024(0, 0, 0, 0, 0);
      __debugbreak();
    }
    v37 = (void *)v95;
    if ( (unsigned __int64)(v96.m128i_i64[1] + 1) < 0x1000
      || (v37 = *(void **)(v95 - 8), (unsigned __int64)(v95 - (_QWORD)v37 - 8) <= 0x1F) )
    {
      sub_1E5DD09C290(v37);
      goto LABEL_64;
    }
LABEL_178:
    sub_1E5DD0C2024(0, 0, 0, 0, 0);
    goto LABEL_179;
  }
  LODWORD(v104) = v4 - 1;
  *(_QWORD *)&v93 = sub_1E5DCC108E0(0x20u);
  v31 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A60);
  si128 = v31;
  strcpy((char *)v93, "exploits_tickbase_shift_ticks");
  v39 = (int *)(*(_QWORD *)sub_1E5DCC10150((__int64)&qword_1E5DD76CA70, (__int64)v99, &v93) + 48LL);
  v40 = *v39;
  v41 = (int *)&v103;
  if ( *v39 >= 0 )
    v41 = v39;
  v42 = (int *)&v104;
  if ( v4 - 1 >= v40 )
    v42 = v41;
  v43 = *v42;
  v97 = 0;
  v98 = 0;
  *(_QWORD *)&v97 = sub_1E5DCC108E0(0x20u);
  v98 = v31;
  strcpy((char *)v97, "exploits_tickbase_shift_ticks");
  *(_DWORD *)(*(_QWORD *)sub_1E5DCC10150((__int64)&qword_1E5DD76CA70, (__int64)v99, &v97) + 48LL) = v43;
  if ( v98.m128i_i64[1] > 0xFuLL )
    sub_1E5DCC11830((__int64)&v97, (void *)v97, v98.m128i_i64[1]);
  v98 = v12;
  LOBYTE(v97) = 0;
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v38 = (void *)v93;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v38 = *(void **)(v93 - 8);
      if ( (unsigned __int64)(v93 - (_QWORD)v38 - 8) > 0x1F )
      {
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
        __debugbreak();
      }
    }
LABEL_77:
    sub_1E5DD09C290(v38);
  }
LABEL_78:
  v100 = 0;
  v95 = 0;
  v96 = 0;
  *(_QWORD *)&v95 = sub_1E5DCC108E0(0x20u);
  v96 = v31;
  strcpy((char *)v95, "exploits_tickbase_shift_ticks");
  v44 = (int *)(*(_QWORD *)sub_1E5DCC10150((__int64)&qword_1E5DD76CA70, (__int64)v99, &v95) + 48LL);
  v45 = *v44;
  v46 = &v100;
  if ( *v44 >= 0 )
    v46 = v44;
  v47 = &v101;
  if ( v4 >= v45 )
    v47 = v46;
  v48 = *v47;
  if ( v96.m128i_i64[1] > 0xFuLL )
  {
    v49 = (void *)v95;
    if ( (unsigned __int64)(v96.m128i_i64[1] + 1) >= 0x1000 )
    {
      v49 = *(void **)(v95 - 8);
      if ( (unsigned __int64)(v95 - (_QWORD)v49 - 8) > 0x1F )
      {
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
        __debugbreak();
      }
    }
    sub_1E5DD09C290(v49);
  }
  v96 = v12;
  LOBYTE(v95) = 0;
  v50 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)qword_1E5DD3EA8A8 + 96LL))(qword_1E5DD3EA8A8);
  v51 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)qword_1E5DD3EA8A0 + 24LL))(qword_1E5DD3EA8A0, v50);
  if ( !(*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)qword_1E5DD3EA8A8 + 208LL))(qword_1E5DD3EA8A8) )
    goto LABEL_93;
  if ( !qword_1E5DD3EA8B0 )
    goto LABEL_93;
  if ( !v51 )
    goto LABEL_93;
  v53 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v51 + 32LL))(v51);
  if ( (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v53 + 64LL))(v53) )
    goto LABEL_93;
  if ( !(*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v51 + 1048LL))(v51) )
    goto LABEL_93;
  v93 = 0;
  si128 = 0;
  v54 = (_WORD *)sub_1E5DCC108E0(0x20u);
  *(_QWORD *)&v93 = v54;
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A00);
  qmemcpy(v54, "exploits_tickbase_shif", 22);
  v54[11] = (unsigned __int8)aExploitsTickba_1[22];
  v20 |= 4u;
  LODWORD(v103) = v20;
  if ( *(_BYTE *)(*(_QWORD *)sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)v99, &v93) + 48LL) )
    v55 = 0;
  else
LABEL_93:
    v55 = 1;
  if ( (v20 & 4) != 0 )
  {
    v20 &= ~4u;
    if ( si128.m128i_i64[1] > 0xFuLL )
    {
      v56 = (void *)v93;
      if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
      {
        v56 = *(void **)(v93 - 8);
        if ( (unsigned __int64)(v93 - (_QWORD)v56 - 8) > 0x1F )
        {
          sub_1E5DD0C2024(0, 0, 0, 0, 0);
          __debugbreak();
        }
      }
      sub_1E5DD09C290(v56);
    }
  }
  if ( v55 )
  {
    dword_1E5DD40A9E0 = 0;
    LOBYTE(v21) = qword_1E5DD76CA28(v52, a2);
    return v21;
  }
  v93 = 0;
  si128 = 0;
  *(_QWORD *)&v93 = sub_1E5DCC108E0(0x20u);
  si128 = v31;
  strcpy((char *)v93, "exploits_tickbase_shift_ticks");
  v57 = *(unsigned int *)(*(_QWORD *)sub_1E5DCC10150((__int64)&qword_1E5DD76CA70, (__int64)v99, &v93) + 48LL);
  v58 = dword_1E5DD40A9E0 < (int)v57;
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v59 = (void *)v93;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v59 = *(void **)(v93 - 8);
      if ( (unsigned __int64)(v93 - (_QWORD)v59 - 8) > 0x1F )
      {
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
        JUMPOUT(0x1E5DCF23D4ALL);
      }
    }
    sub_1E5DD09C290(v59);
  }
  if ( !v58 )
    goto LABEL_121;
  v93 = 0;
  si128 = 0u;
  v60 = (_WORD *)sub_1E5DCC108E0(0x20u);
  *(_QWORD *)&v93 = v60;
  si128.m128i_i64[0] = 27;
  si128.m128i_i64[1] = 31;
  qmemcpy(v60, "exploits_tickbase_shift_ke", 26);
  v60[13] = (unsigned __int8)aExploitsTickba[26];
  if ( !sub_1E5DCC065E0(&v93, 1) )
  {
    v57 = (unsigned int)dword_1E5DD40A9E0;
    goto LABEL_110;
  }
  v97 = 0;
  v98 = 0;
  *(_QWORD *)&v97 = sub_1E5DCC108E0(0x20u);
  v98 = v31;
  strcpy((char *)v97, "exploits_tickbase_shift_ticks");
  v20 |= 0x80u;
  LODWORD(v103) = v20;
  v61 = sub_1E5DCC10150((__int64)&qword_1E5DD76CA70, (__int64)v99, &v97);
  v57 = (unsigned int)dword_1E5DD40A9E0;
  if ( dword_1E5DD40A9E0 >= *(_DWORD *)(*(_QWORD *)v61 + 48LL) )
  {
LABEL_110:
    v62 = 0;
    goto LABEL_111;
  }
  v62 = 1;
LABEL_111:
  if ( (v20 & 0x80u) != 0 )
  {
    v20 &= ~0x80u;
    if ( v98.m128i_i64[1] > 0xFuLL )
    {
      sub_1E5DCC11830((__int64)&v97, (void *)v97, v98.m128i_i64[1]);
      v57 = (unsigned int)dword_1E5DD40A9E0;
    }
    v98 = v12;
    LOBYTE(v97) = 0;
  }
  if ( v62 )
  {
    v63 = (unsigned int)(v57 + 1);
    dword_1E5DD40A9E0 = v63;
    if ( *(_BYTE *)qword_1E5DD3EA7E8 )
    {
      *(_BYTE *)qword_1E5DD3EA7E8 = 1;
      v63 = (unsigned int)dword_1E5DD40A9E0;
    }
    byte_1E5DD3EA657 = 1;
    v21 = sub_1E5DCF22440(v63, v63);
    v64 = *(_DWORD *)qword_1E5DD3EA8B0;
    LODWORD(v103) = v21;
    BYTE4(v103) = 1;
    *(_QWORD *)&dword_1E5DD76AA50[2 * (v64 % 150) + 1] = v103;
    return v21;
  }
  if ( !(_DWORD)v57 )
  {
    LOBYTE(v21) = qword_1E5DD76CA28(v57, a2);
    return v21;
  }
LABEL_121:
  byte_1E5DD3EA657 = 0;
  qword_1E5DD76CA28(v57, a2);
  v95 = 0;
  v96 = 0;
  *(_QWORD *)&v95 = sub_1E5DCC108E0(0x30u);
  v96 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283AA0);
  strcpy((char *)v95, "exploits_tickbase_uncharge_attack");
  v65 = v20 | 8;
  LODWORD(v103) = v65;
  if ( *(_BYTE *)(*(_QWORD *)sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)v99, &v95) + 48LL) )
  {
    LOBYTE(v21) = qword_1E5DD3EA8B0;
    if ( (*(_BYTE *)(qword_1E5DD3EA8B0 + 32) & 1) != 0 )
      goto LABEL_125;
  }
  v93 = 0;
  si128 = 0u;
  *(_QWORD *)&v93 = sub_1E5DCC108E0(0x20u);
  si128.m128i_i64[0] = 28;
  si128.m128i_i64[1] = 31;
  strcpy((char *)v93, "exploits_tickbase_shift_key2");
  LOBYTE(v21) = sub_1E5DCC065E0(&v93, 1);
  if ( (_BYTE)v21 )
LABEL_125:
    v66 = 1;
  else
    v66 = 0;
  if ( (v65 & 8) != 0 )
  {
    v65 &= ~8u;
    if ( v96.m128i_i64[1] > 0xFuLL )
      LOBYTE(v21) = sub_1E5DCC11830((__int64)&v95, (void *)v95, v96.m128i_i64[1]);
  }
  if ( v66 )
  {
    v93 = 0;
    si128 = 0;
    *(_QWORD *)&v93 = sub_1E5DCC108E0(0x30u);
    si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283AA0);
    strcpy((char *)v93, "exploits_tickbase_uncharge_attack");
    v67 = v65 | 0x10;
    LODWORD(v103) = v67;
    v69 = true;
    if ( !*(_BYTE *)(*(_QWORD *)sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)v99, &v93) + 48LL)
      || (*(_BYTE *)(qword_1E5DD3EA8B0 + 32) & 1) == 0 )
    {
      v95 = 0;
      v96 = 0;
      *(_QWORD *)&v95 = sub_1E5DCC108E0(0x30u);
      v96 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283AC0);
      strcpy((char *)v95, "exploits_tickbase_set_uncharge_rate");
      v67 |= 0x20u;
      LODWORD(v103) = v67;
      if ( *(_BYTE *)(*(_QWORD *)sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)v102, &v95) + 48LL) )
        v69 = false;
    }
    if ( (v67 & 0x20) != 0 )
    {
      v67 &= ~0x20u;
      if ( v96.m128i_i64[1] > 0xFuLL )
        sub_1E5DCC11830((__int64)&v95, (void *)v95, v96.m128i_i64[1]);
      v96 = v12;
      LOBYTE(v95) = 0;
    }
    if ( (v67 & 0x10) != 0 )
    {
      v67 &= ~0x10u;
      if ( si128.m128i_i64[1] > 0xFuLL )
        sub_1E5DCC11830((__int64)&v93, (void *)v93, si128.m128i_i64[1]);
      si128 = v12;
      LOBYTE(v93) = 0;
    }
    if ( v69 )
    {
      v70 = *(_DWORD *)(qword_1E5DD3EA7E0 + 1408);
      v93 = 0;
      si128 = 0;
      *(_QWORD *)&v93 = sub_1E5DCC108E0(0x20u);
      si128 = v31;
      strcpy((char *)v93, "exploits_tickbase_shift_ticks");
      v72 = *(_DWORD *)(*(_QWORD *)sub_1E5DCC10150((__int64)&qword_1E5DD76CA70, (__int64)v99, &v93) + 48LL);
      if ( si128.m128i_i64[1] > 0xFuLL )
        sub_1E5DCC11830((__int64)&v93, (void *)v93, si128.m128i_i64[1]);
      if ( v48 < v72 )
      {
        v93 = 0;
        si128 = 0;
        *(_QWORD *)&v93 = sub_1E5DCC108E0(0x20u);
        si128 = v31;
        strcpy((char *)v93, "exploits_tickbase_shift_ticks");
        v73 = *(_QWORD *)sub_1E5DCC10150((__int64)&qword_1E5DD76CA70, (__int64)v99, &v93);
        v74 = ~v70;
        v71 = (unsigned int)(v74 + *(_DWORD *)(v73 + 48) - v48);
        dword_1E5DD40A9AC = v74 + *(_DWORD *)(v73 + 48) - v48;
        if ( si128.m128i_i64[1] > 0xFuLL )
          sub_1E5DCC11830((__int64)&v93, (void *)v93, si128.m128i_i64[1]);
      }
      v75 = dword_1E5DD40A9E0;
      v76 = sub_1E5DCF22440(v71, 1 - dword_1E5DD40A9E0);
      v77 = *(_DWORD *)qword_1E5DD3EA8B0;
      LODWORD(v103) = v76;
      BYTE4(v103) = 1;
      v78 = (unsigned int)(v77 / 150);
      v79 = v77 % 150;
      *(_QWORD *)&dword_1E5DD76AA50[2 * v79 + 1] = v103;
      v21 = dword_1E5DD40A9E0;
      v80 = dword_1E5DD40A9E0;
      if ( v75 < dword_1E5DD40A9E0 )
        v80 = v75;
      while ( v80 > 0 )
      {
        LOBYTE(v78) = v21 == 1;
        qword_1E5DD76CA28(v79, v78);
        v93 = 0;
        si128 = 0;
        *(_QWORD *)&v93 = sub_1E5DCC108E0(0x20u);
        si128 = v31;
        strcpy((char *)v93, "exploits_tickbase_shift_ticks");
        v81 = *(_DWORD *)(*(_QWORD *)sub_1E5DCC10150((__int64)&qword_1E5DD76CA70, (__int64)v99, &v93) + 48LL);
        sub_1E5DCC10CE0((__int64)&v93);
        if ( v48 >= v81 )
          byte_1E5DD3EA5AE = 1;
        --v80;
        v21 = --dword_1E5DD40A9E0;
      }
    }
    else
    {
      v82 = dword_1E5DD40A9E0;
      v21 = sub_1E5DCF22440(v68, 1 - dword_1E5DD40A9E0);
      v83 = qword_1E5DD3EA8B0;
      v84 = *(_DWORD *)qword_1E5DD3EA8B0;
      LODWORD(v103) = v21;
      BYTE4(v103) = 1;
      *(_QWORD *)&dword_1E5DD76AA50[2 * (v84 % 150) + 1] = v103;
      if ( dword_1E5DD40A9E0 > 0 && v82 > 0 && (*(_BYTE *)(v83 + 4) & 2) != 0 )
      {
        v85 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A80);
        while ( 1 )
        {
          v93 = 0;
          si128 = 0;
          *(_QWORD *)&v93 = sub_1E5DCC108E0(0x20u);
          si128 = v85;
          strcpy((char *)v93, "exploits_tickbase_uncharge_rate");
          v67 |= 0x40u;
          LODWORD(v103) = v67;
          v86 = v3 < *(_DWORD *)(*(_QWORD *)sub_1E5DCC10150((__int64)&qword_1E5DD76CA70, (__int64)v99, &v93) + 48LL);
          v21 = dword_1E5DD40A9E0;
          v89 = v86 && dword_1E5DD40A9E0 > 0 && v82 > 0;
          if ( (v67 & 0x40) != 0 )
          {
            v67 &= ~0x40u;
            if ( si128.m128i_i64[1] > 0xFuLL )
            {
              sub_1E5DCC11830((__int64)&v93, (void *)v93, si128.m128i_i64[1]);
              v21 = dword_1E5DD40A9E0;
            }
          }
          if ( !v89 )
            break;
          if ( v82 <= dword_1E5DD40A9AC )
          {
            dword_1E5DD40A9AC = 2;
            v90 = sub_1E5DCF22440(v88, -1);
            v91 = *(_DWORD *)qword_1E5DD3EA8B0;
            LODWORD(v104) = v90;
            BYTE4(v104) = 1;
            *(_QWORD *)&dword_1E5DD76AA50[2 * (v91 % 150) + 1] = v104;
          }
          else
          {
            dword_1E5DD40A9E0 = v21 - 1;
            LOBYTE(v87) = v21 == 2;
            qword_1E5DD76CA28(v88, v87);
            byte_1E5DD3EA5AE = 1;
          }
          ++v3;
          --v82;
        }
      }
    }
  }
  return v21;
}

