// RVA 0x27F740  EA 0x1E5DCE7F740  size 4120
// name sub_1E5DCE7F740
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCE7F740(__int128 *a1, __int64 a2)
{
  __int128 *v2; // rsi
  bool v3; // bl
  int v4; // ecx
  unsigned __int64 v5; // r15
  unsigned __int64 v6; // r8
  __int64 v7; // r8
  __int64 *v8; // r14
  unsigned __int64 v9; // rsi
  char *v10; // rbx
  __int64 v11; // rax
  unsigned __int64 v12; // rdi
  unsigned __int64 v13; // r8
  __int64 *v14; // rdx
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // r8
  unsigned __int64 v18; // rdi
  __int64 *v19; // rdx
  __int64 v20; // r9
  __int64 v21; // rdi
  unsigned __int64 v22; // r12
  unsigned __int64 v23; // r13
  __int64 *v24; // rbx
  __int64 *v25; // rbx
  __int64 *v26; // r14
  __int64 *v27; // rdx
  __m256i *v28; // rcx
  __int64 v29; // rcx
  __int64 v30; // rbx
  __m256i *v31; // rsi
  _BYTE *v32; // rdi
  __int64 v33; // rbx
  __int64 v34; // rsi
  unsigned __int64 v35; // r12
  unsigned __int64 v36; // rcx
  unsigned __int64 v37; // rdx
  unsigned __int64 v38; // r14
  unsigned __int64 v39; // r15
  __int64 v40; // rsi
  __int64 v41; // rdx
  unsigned __int64 v42; // r8
  __int64 v43; // rcx
  __int64 v44; // rdx
  __m256i *v45; // r13
  unsigned __int64 v46; // r12
  unsigned __int64 v47; // rbx
  __m256i *v48; // r14
  __m256i *v49; // rax
  void *v50; // rcx
  void *v51; // rcx
  __int64 *v52; // rax
  void *v53; // rcx
  void *v54; // rcx
  __int64 v55; // rbx
  __int64 v56; // rdx
  float *v57; // rcx
  __int64 v58; // rbx
  unsigned int v59; // eax
  int v60; // edi
  __int64 *v61; // rdi
  __int64 *v62; // r15
  __int64 v63; // rbx
  int v64; // ecx
  int v65; // ecx
  int v66; // ecx
  int v67; // ecx
  char v68; // al
  __int128 v69; // xmm6
  __int64 v70; // rsi
  __int128 v71; // xmm7
  int *v72; // r14
  int v73; // r8d
  int v74; // ecx
  int v75; // ecx
  int v76; // eax
  __int64 v77; // rdx
  __int64 v78; // rcx
  __int128 v79; // xmm7
  int *v80; // rsi
  int v81; // r8d
  int v82; // ecx
  int v83; // ecx
  int v84; // eax
  __int64 v85; // rdx
  __int64 v86; // rcx
  unsigned __int8 *v87; // rcx
  __int64 *v88; // rdx
  void (__fastcall *v89)(_QWORD, __int64 *); // rax
  __int64 v90; // r8
  __int64 v91; // rdx
  int v92; // r8d
  int v93; // eax
  __int64 v94; // rdx
  __int64 v95; // rcx
  __int64 v96; // r8
  float *v97; // rax
  float v98; // xmm3_4
  float v99; // xmm2_4
  __m256i v101; // [rsp+40h] [rbp-198h] BYREF
  __m256i v102; // [rsp+60h] [rbp-178h] BYREF
  __int64 v103; // [rsp+80h] [rbp-158h]
  __int64 v104; // [rsp+98h] [rbp-140h]
  __m256i v105; // [rsp+A0h] [rbp-138h] BYREF
  _BYTE v106[56]; // [rsp+C0h] [rbp-118h] BYREF
  __int64 v107; // [rsp+F8h] [rbp-E0h]
  __int128 v108; // [rsp+100h] [rbp-D8h] BYREF
  __m128i si128; // [rsp+110h] [rbp-C8h]
  _BYTE *v110; // [rsp+120h] [rbp-B8h]
  _BYTE v111[56]; // [rsp+128h] [rbp-B0h] BYREF
  _BYTE *v112; // [rsp+160h] [rbp-78h]
  __int64 v114; // [rsp+1E8h] [rbp+10h] BYREF
  unsigned __int64 v115; // [rsp+1F0h] [rbp+18h] BYREF
  __int64 v116; // [rsp+1F8h] [rbp+20h]

  v114 = a2;
  v2 = a1;
  if ( dword_1E5DD76EDCC > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)TlsIndex)
                                     + 16LL) )
  {
    sub_1E5DD09BE68(&dword_1E5DD76EDCC);
    if ( dword_1E5DD76EDCC == -1 )
    {
      sub_1E5DD09C278(sub_1E5DD18C2F0);
      sub_1E5DD09BDFC(&dword_1E5DD76EDCC);
    }
  }
  v3 = sub_1E5DCDD4290(0x20Du, 0, 1);
  LOBYTE(v114) = v3;
  v115 = 0;
  if ( sub_1E5DCE150E0(
         "##Input",
         "enter any command here",
         (unsigned __int8 *)byte_1E5DD76BE40,
         256,
         &v115,
         1048608,
         nullptr,
         0)
    || (v4 = *(_DWORD *)(qword_1E5DD3EA8C8 + 16552)) != 0 && v4 == *(_DWORD *)(qword_1E5DD3EA8C8 + 18872) )
  {
    byte_1E5DD76C988 = 1;
  }
  sub_1E5DCDD6870(0.0, -1.0);
  v115 = 0;
  if ( !sub_1E5DCE09160("send##consoleCommand", &v115, 0) && !v3 )
    goto LABEL_113;
  v5 = -1;
  v6 = -1;
  do
    ++v6;
  while ( byte_1E5DD76BE40[v6] );
  if ( !v6 )
    goto LABEL_113;
  sub_1E5DCC2A700((__int64)&qword_1E5DD2FACC8, (__int64)byte_1E5DD76BE40, v6);
  memset(&v101, 0, 24);
  v101.m256i_i64[3] = 15;
  v101.m256i_i8[0] = 0;
  memset(&v105, 0, 24);
  v105.m256i_i64[3] = 15;
  v105.m256i_i8[0] = 0;
  v8 = &qword_1E5DD2FACC8;
  if ( *((_QWORD *)&xmmword_1E5DD2FACD8 + 1) > 0xFu )
    v8 = (__int64 *)qword_1E5DD2FACC8;
  v9 = xmmword_1E5DD2FACD8;
  if ( !(_QWORD)xmmword_1E5DD2FACD8 )
    goto LABEL_29;
  v10 = (char *)v8 + xmmword_1E5DD2FACD8;
  LOBYTE(v7) = 32;
  v11 = sub_1E5DD09F690(v8, (char *)v8 + xmmword_1E5DD2FACD8, v7);
  if ( (char *)v11 == v10 || (v12 = v11 - (_QWORD)v8, v11 - (_QWORD)v8 == -1) )
  {
    v9 = xmmword_1E5DD2FACD8;
LABEL_29:
    v24 = &qword_1E5DD2FACC8;
    if ( *((_QWORD *)&xmmword_1E5DD2FACD8 + 1) > 0xFu )
      v24 = (__int64 *)qword_1E5DD2FACC8;
    if ( v9 > 0xF )
    {
      v21 = 0x7FFFFFFFFFFFFFFFLL;
      if ( v9 > 0x7FFFFFFFFFFFFFFFLL )
        sub_1E5DCC05CE0();
      v22 = v9 | 0xF;
      if ( (v9 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
      {
        if ( v22 < 0x16 )
          v22 = 22;
        v115 = v22;
      }
      else
      {
        v22 = 0x7FFFFFFFFFFFFFFFLL;
        v115 = 0x7FFFFFFFFFFFFFFFLL;
      }
      v23 = sub_1E5DCC108E0(v22 + 1);
      v116 = v23;
      v101.m256i_i64[2] = v9;
      v101.m256i_i64[3] = v22;
      sub_1E5DD16B4D0(v23, v24, v9);
      *(_BYTE *)(v9 + v23) = 0;
      v101.m256i_i64[0] = v23;
    }
    else
    {
      v101.m256i_i64[2] = v9;
      sub_1E5DD16B4D0(&v101, v24, v9);
      v101.m256i_i8[v9] = 0;
      v21 = 0x7FFFFFFFFFFFFFFFLL;
      v22 = v101.m256i_u64[3];
      v115 = v101.m256i_u64[3];
      v9 = v101.m256i_u64[2];
      v23 = v101.m256i_i64[0];
      v116 = v101.m256i_i64[0];
    }
    goto LABEL_40;
  }
  memset(&v102, 0, sizeof(v102));
  v13 = v11 - (_QWORD)v8;
  if ( (unsigned __int64)xmmword_1E5DD2FACD8 < v12 )
    v13 = xmmword_1E5DD2FACD8;
  v14 = &qword_1E5DD2FACC8;
  if ( *((_QWORD *)&xmmword_1E5DD2FACD8 + 1) > 0xFu )
    v14 = (__int64 *)qword_1E5DD2FACC8;
  sub_1E5DCC0CA90(v102.m256i_i64, (__int64)v14, v13);
  v101 = v102;
  *(__m128i *)&v102.m256i_u64[2] = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  v102.m256i_i8[0] = 0;
  sub_1E5DCC10CE0((__int64)&v102);
  v18 = v12 + 1;
  memset(&v102, 0, sizeof(v102));
  if ( (unsigned __int64)xmmword_1E5DD2FACD8 < v18 )
    sub_1E5DCC20E30(v16, v15, v17);
  if ( (_QWORD)xmmword_1E5DD2FACD8 - v18 != -1 )
    v5 = xmmword_1E5DD2FACD8 - v18;
  v19 = &qword_1E5DD2FACC8;
  if ( *((_QWORD *)&xmmword_1E5DD2FACD8 + 1) > 0xFu )
    v19 = (__int64 *)qword_1E5DD2FACC8;
  sub_1E5DCC0CA90(v102.m256i_i64, (__int64)v19 + v18, v5);
  if ( v105.m256i_i64[3] > 0xFuLL )
    sub_1E5DCC11830((__int64)&v105, (void *)v105.m256i_i64[0], v105.m256i_i64[3]);
  v105 = v102;
  *(__m128i *)&v102.m256i_u64[2] = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  v102.m256i_i8[0] = 0;
  sub_1E5DCC10CE0((__int64)&v102);
  v21 = 0x7FFFFFFFFFFFFFFFLL;
  v22 = v101.m256i_u64[3];
  v115 = v101.m256i_u64[3];
  v9 = v101.m256i_u64[2];
  v23 = v101.m256i_i64[0];
  v116 = v101.m256i_i64[0];
LABEL_40:
  v25 = *((__int64 **)&xmmword_1E5DD76E4A0 + 1);
  v26 = (__int64 *)xmmword_1E5DD76E4B0;
  while ( 1 )
  {
    if ( v25 == v26 )
    {
      if ( 0x7FFFFFFFFFFFFFFFLL - v9 < 9 )
        goto LABEL_171;
      v45 = &v101;
      if ( v22 > 0xF )
        v45 = (__m256i *)v116;
      memset(&v102, 0, sizeof(v102));
      v46 = v9 + 9;
      v47 = 15;
      v48 = &v102;
      if ( v9 + 9 > 0xF )
      {
        v47 = v46 | 0xF;
        if ( (v46 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
        {
          if ( v47 < 0x16 )
            v47 = 22;
        }
        else
        {
          v47 = 0x7FFFFFFFFFFFFFFFLL;
        }
        v48 = (__m256i *)sub_1E5DCC108E0(v47 + 1);
        v102.m256i_i64[0] = (__int64)v48;
      }
      v102.m256i_i64[2] = v9 + 9;
      v102.m256i_i64[3] = v47;
      qmemcpy(v48, "command '", 9);
      sub_1E5DD16B4D0((char *)&v48->m256i_u64[1] + 1, v45, v9);
      v48->m256i_i8[v46] = 0;
      v49 = (__m256i *)sub_1E5DCC2A7F0((unsigned __int64 *)&v102, (__int64)"' not found.", 0xCu);
      v101 = *v49;
      v49->m256i_i8[0] = 0;
      v49->m256i_i64[2] = 0;
      v49->m256i_i64[3] = 15;
      sub_1E5DCE80D20(&v101, 2);
      if ( v101.m256i_i64[3] > 0xFuLL )
      {
        v50 = (void *)v101.m256i_i64[0];
        if ( (unsigned __int64)(v101.m256i_i64[3] + 1) >= 0x1000 )
        {
          v50 = *(void **)(v101.m256i_i64[0] - 8);
          if ( (unsigned __int64)(v101.m256i_i64[0] - (_QWORD)v50 - 8) > 0x1F )
          {
            sub_1E5DD0C2024(0, 0, 0, 0, 0);
LABEL_173:
            sub_1E5DD0C2024(0, 0, 0, 0, 0);
            goto LABEL_174;
          }
        }
        sub_1E5DD09C290(v50);
      }
      if ( v102.m256i_i64[3] <= 0xFuLL )
        goto LABEL_100;
      v51 = (void *)v102.m256i_i64[0];
      if ( (unsigned __int64)(v102.m256i_i64[3] + 1) < 0x1000
        || (v51 = *(void **)(v102.m256i_i64[0] - 8), (unsigned __int64)(v102.m256i_i64[0] - (_QWORD)v51 - 8) <= 0x1F) )
      {
        sub_1E5DD09C290(v51);
        goto LABEL_100;
      }
      goto LABEL_173;
    }
    v27 = v25;
    if ( (unsigned __int64)v25[3] > 0xF )
      v27 = (__int64 *)*v25;
    v28 = &v101;
    if ( v22 > 0xF )
      v28 = (__m256i *)v23;
    if ( v9 == v25[2] && (!v9 || !(unsigned int)sub_1E5DD16BBF0(v28, v27, v9, v20)) )
      break;
    v25 += 17;
  }
  v29 = v25[15];
  if ( !*((_BYTE *)v25 + 128) )
  {
    if ( v29 )
    {
      (*(void (__fastcall **)(__int64, __m256i *))(*(_QWORD *)v29 + 16LL))(v29, &v105);
      goto LABEL_100;
    }
    sub_1E5DD09D5FC(0, v27);
LABEL_171:
    sub_1E5DCC05CE0();
  }
  v110 = v106;
  v107 = 0;
  if ( v29 )
    v107 = (**(__int64 (__fastcall ***)(__int64, _BYTE *))v29)(v29, v106);
  v108 = 0;
  si128 = 0;
  v30 = v105.m256i_i64[2];
  v31 = &v105;
  if ( v105.m256i_i64[3] > 0xFuLL )
    v31 = (__m256i *)v105.m256i_i64[0];
  if ( v105.m256i_i64[2] > 0x7FFFFFFFFFFFFFFFuLL )
    sub_1E5DCC05CE0();
  if ( v105.m256i_i64[2] > 0xFuLL )
  {
    if ( (v105.m256i_i64[2] | 0xFuLL) <= 0x7FFFFFFFFFFFFFFFLL )
    {
      v21 = v105.m256i_i64[2] | 0xF;
      if ( (v105.m256i_i64[2] | 0xFuLL) < 0x16 )
        v21 = 22;
    }
    *(_QWORD *)&v108 = sub_1E5DCC108E0(v21 + 1);
    si128.m128i_i64[0] = v30;
    si128.m128i_i64[1] = v21;
    sub_1E5DD16B4D0(v108, v31, v30 + 1);
  }
  else
  {
    si128.m128i_i64[0] = v105.m256i_i64[2];
    si128.m128i_i64[1] = 15;
    v108 = *(_OWORD *)v31->m256i_i8;
  }
  v112 = nullptr;
  v32 = (_BYTE *)sub_1E5DD09BEE4(104);
  *(_QWORD *)v32 = ___7___Func_impl_no_alloc_V_lambda_1___BJ___display_ImGuiConsole_UVKLog__QEAAXPEA_N_Z_X__V_std__6B_;
  *((_QWORD *)v32 + 8) = 0;
  sub_1E5DCCD4630((__int64)(v32 + 8), (__int64)v106);
  *(_OWORD *)(v32 + 72) = v108;
  *(__m128i *)(v32 + 88) = si128;
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  LOBYTE(v108) = 0;
  v112 = v32;
  v33 = qword_1E5DD76B7D0;
  if ( qword_1E5DD76B7D0 == qword_1E5DD76B7D8 )
  {
    v34 = (qword_1E5DD76B7D0 - qword_1E5DD76B7C8) >> 6;
    if ( v34 == 0x3FFFFFFFFFFFFFFLL )
      sub_1E5DCC21F50();
    v35 = v34 + 1;
    v36 = (qword_1E5DD76B7D8 - qword_1E5DD76B7C8) >> 6;
    v37 = v36 >> 1;
    if ( v36 <= 0x3FFFFFFFFFFFFFFLL - (v36 >> 1) )
    {
      v38 = v34 + 1;
      if ( v36 + v37 >= v35 )
        v38 = v36 + v37;
      if ( v38 > 0x3FFFFFFFFFFFFFFLL )
        sub_1E5DCC05B10(v36, v37);
    }
    else
    {
      v38 = 0x3FFFFFFFFFFFFFFLL;
    }
    v39 = sub_1E5DCC108E0(v38 << 6);
    v40 = v39 + (v34 << 6);
    v102.m256i_i64[0] = (__int64)&qword_1E5DD76B7C8;
    v102.m256i_i64[2] = v38;
    v103 = v40 + 64;
    *(_QWORD *)(v40 + 56) = 0;
    if ( v32 == v111 )
    {
      *(_QWORD *)(v40 + 56) = (*(__int64 (__fastcall **)(_BYTE *, __int64))(*(_QWORD *)v32 + 8LL))(v32, v40);
      (*(void (__fastcall **)(_BYTE *, _QWORD))(*(_QWORD *)v32 + 32LL))(v32, 0);
    }
    else
    {
      *(_QWORD *)(v40 + 56) = v32;
    }
    v102.m256i_i64[3] = v40;
    v41 = qword_1E5DD76B7D0;
    v42 = v39;
    v43 = qword_1E5DD76B7C8;
    if ( v33 != qword_1E5DD76B7D0 )
    {
      sub_1E5DCE81E80(qword_1E5DD76B7C8, v33, v39);
      v102.m256i_i64[3] = v39;
      v42 = v40 + 64;
      v41 = qword_1E5DD76B7D0;
      v43 = v33;
    }
    sub_1E5DCE81E80(v43, v41, v42);
    v102.m256i_i64[1] = 0;
    sub_1E5DCE81FC0(&qword_1E5DD76B7C8, v39, v35, v38);
    sub_1E5DCE81F10(&v102);
  }
  else
  {
    *(_QWORD *)(qword_1E5DD76B7D0 + 56) = 0;
    if ( v32 == v111 )
    {
      *(_QWORD *)(v33 + 56) = (*(__int64 (__fastcall **)(_BYTE *, __int64))(*(_QWORD *)v32 + 8LL))(v32, v33);
      (*(void (__fastcall **)(_BYTE *, _QWORD))(*(_QWORD *)v32 + 32LL))(v32, 0);
    }
    else
    {
      *(_QWORD *)(v33 + 56) = v32;
    }
    qword_1E5DD76B7D0 += 64;
  }
  sub_1E5DCC10CE0((__int64)&v108);
  sub_1E5DCCCA000((__int64)v106, v44);
LABEL_100:
  *(_QWORD *)&xmmword_1E5DD2FACD8 = 0;
  v52 = &qword_1E5DD2FACC8;
  if ( *((_QWORD *)&xmmword_1E5DD2FACD8 + 1) > 0xFu )
    v52 = (__int64 *)qword_1E5DD2FACC8;
  *(_BYTE *)v52 = 0;
  if ( (_BYTE)v114 )
    byte_1E5DD76BE40[0] = 0;
  if ( v105.m256i_i64[3] > 0xFuLL )
  {
    v53 = (void *)v105.m256i_i64[0];
    if ( (unsigned __int64)(v105.m256i_i64[3] + 1) < 0x1000
      || (v53 = *(void **)(v105.m256i_i64[0] - 8), (unsigned __int64)(v105.m256i_i64[0] - (_QWORD)v53 - 8) <= 0x1F) )
    {
      sub_1E5DD09C290(v53);
      goto LABEL_108;
    }
LABEL_174:
    sub_1E5DD0C2024(0, 0, 0, 0, 0);
LABEL_175:
    sub_1E5DD0C2024(0, 0, 0, 0, 0);
    JUMPOUT(0x1E5DCE80756LL);
  }
LABEL_108:
  v105.m256i_i64[2] = 0;
  v105.m256i_i64[3] = 15;
  v105.m256i_i8[0] = 0;
  if ( v115 > 0xF )
  {
    v54 = (void *)v116;
    if ( v115 + 1 >= 0x1000 )
    {
      v54 = *(void **)(v116 - 8);
      if ( (unsigned __int64)(v116 - (_QWORD)v54 - 8) > 0x1F )
        goto LABEL_175;
    }
    sub_1E5DD09C290(v54);
  }
  v2 = a1;
LABEL_113:
  sub_1E5DCDD6FA0();
  v55 = qword_1E5DD3EA8C8;
  v56 = *(_QWORD *)(qword_1E5DD3EA8C8 + 16456);
  if ( *(_QWORD *)(v56 + 424) || (v57 = (float *)(v56 + 596), *(_QWORD *)(qword_1E5DD3EA8C8 + 19944)) )
    v57 = (float *)(v56 + 548);
  LODWORD(v114) = 0;
  *((float *)&v114 + 1) = *v57 - *(float *)(v56 + 260);
  *(_BYTE *)(v56 + 184) = 1;
  v58 = *(_QWORD *)(v55 + 16456);
  v59 = sub_1E5DCDC6740("consoleshi", 0, *(_DWORD *)(*(_QWORD *)(v58 + 248) + 4LL * *(int *)(v58 + 240) - 4));
  v60 = v59;
  if ( *(_DWORD *)(*(_QWORD *)v58 + 16528LL) == v59 )
    sub_1E5DCDDE8A0(v59, 11, (__int64)"consoleshi");
  sub_1E5DCDCD990("consoleshi", v60, (float *)&v114, 1, 0);
  if ( sub_1E5DCDD8710("ConsoleContextMenu") )
  {
    v104 = 0;
    sub_1E5DCE0A810("show warnings", (bool *)&byte_1E5DD2FACC0, 0, 0, (__int64)&v102, 0, 0);
    v104 = 0;
    sub_1E5DCE0A810("show errors", (bool *)&byte_1E5DD2FACE9, 0, 0, (__int64)&v102, 0, 0);
    v104 = 0;
    sub_1E5DCE0A810("show notes", (bool *)&byte_1E5DD2FACC1, 0, 0, (__int64)&v102, 0, 0);
    v104 = 0;
    sub_1E5DCE0A810("show successes", (bool *)&byte_1E5DD2FACEA, 0, 0, (__int64)&v102, 0, 0);
    v104 = 0;
    sub_1E5DCE0A810("show messages", (bool *)&byte_1E5DD2FACE8, 0, 0, (__int64)&v102, 0, 0);
    sub_1E5DCDD8650();
  }
  v114 = 0x4080000040800000LL;
  sub_1E5DCDC7AC0(14, &v114);
  v62 = *((__int64 **)&xmmword_1E5DD76E490 + 1);
  v61 = (__int64 *)xmmword_1E5DD76E490;
  v63 = qword_1E5DD3EA8C8;
  while ( 2 )
  {
    if ( v61 != v62 )
    {
      v64 = *((_DWORD *)v61 + 8);
      if ( !v64 )
      {
        v68 = byte_1E5DD2FACEA;
        v69 = *v2;
        goto LABEL_132;
      }
      v65 = v64 - 1;
      if ( !v65 )
      {
        v68 = byte_1E5DD2FACC0;
        v69 = v2[1];
        goto LABEL_132;
      }
      v66 = v65 - 1;
      if ( !v66 )
      {
        v68 = byte_1E5DD2FACE9;
        v69 = v2[2];
        goto LABEL_132;
      }
      v67 = v66 - 1;
      if ( v67 )
      {
        if ( v67 == 1 )
        {
          v68 = byte_1E5DD2FACC1;
          v69 = v2[3];
LABEL_132:
          if ( v68 )
          {
            v70 = v63;
            v101.m256i_i32[0] = 2;
            v71 = *(_OWORD *)(v63 + 14836);
            *(_OWORD *)((char *)v101.m256i_i64 + 4) = v71;
            v72 = (int *)(v63 + 19056);
            v73 = *(_DWORD *)(v63 + 19060);
            v74 = *(_DWORD *)(v63 + 19056);
            if ( v74 == v73 )
            {
              v75 = v74 + 1;
              if ( v73 )
                v76 = v73 + v73 / 2;
              else
                v76 = 8;
              if ( v76 > v75 )
                v75 = v76;
              sub_1E5DCDDF200((int *)(v63 + 19056), v75);
              v63 = qword_1E5DD3EA8C8;
            }
            v77 = 5LL * *v72;
            v78 = *((_QWORD *)v72 + 1);
            *(_OWORD *)(v78 + 4 * v77) = *(_OWORD *)v101.m256i_i8;
            *(_DWORD *)(v78 + 4 * v77 + 16) = HIDWORD(v71);
            ++*v72;
            *(_OWORD *)(v70 + 14836) = v69;
            v101.m256i_i32[0] = 1;
            v79 = *(_OWORD *)(v63 + 14820);
            *(_OWORD *)((char *)v101.m256i_i64 + 4) = v79;
            v80 = (int *)(v63 + 19056);
            v81 = *(_DWORD *)(v63 + 19060);
            v82 = *(_DWORD *)(v63 + 19056);
            if ( v82 == v81 )
            {
              v83 = v82 + 1;
              if ( v81 )
                v84 = v81 + v81 / 2;
              else
                v84 = 8;
              if ( v84 > v83 )
                v83 = v84;
              sub_1E5DCDDF200((int *)(v63 + 19056), v83);
            }
            v85 = 5LL * *v80;
            v86 = *(_QWORD *)(v63 + 19064);
            *(_OWORD *)(v86 + 4 * v85) = *(_OWORD *)v101.m256i_i8;
            *(_DWORD *)(v86 + 4 * v85 + 16) = HIDWORD(v79);
            ++*v80;
            *(_OWORD *)(v63 + 14820) = v69;
            sub_1E5DCDD3340(0.0);
            v114 = 0;
            v87 = (unsigned __int8 *)v61;
            if ( (unsigned __int64)v61[3] > 0xF )
              v87 = (unsigned __int8 *)*v61;
            if ( sub_1E5DCE1D3C0(v87, 0, 4u, (float *)&v114) && sub_1E5DCDD45C0(0) )
            {
              v88 = v61;
              if ( (unsigned __int64)v61[3] > 0xF )
                v88 = (__int64 *)*v61;
              v89 = *(void (__fastcall **)(_QWORD, __int64 *))(qword_1E5DD3EA8C8 + 176);
              if ( v89 )
                v89(*(_QWORD *)(qword_1E5DD3EA8C8 + 184), v88);
              sub_1E5DCE826E0("copied log to clipboard.", 0);
            }
            v63 = qword_1E5DD3EA8C8;
            *(_BYTE *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 184LL) = 1;
            v90 = *(_QWORD *)(v63 + 16456);
            v91 = *(int *)(v90 + 472);
            *(_DWORD *)(v90 + 448) = *(_DWORD *)(*(_QWORD *)(v90 + 480) + 4 * v91 - 4);
            *(_DWORD *)(v90 + 472) = v91 - 1;
            v92 = 2;
            v93 = *(_DWORD *)(v63 + 19056);
            if ( v93 >= 2 || (v92 = *(_DWORD *)(v63 + 19056), v93 > 0) )
            {
              do
              {
                *(_OWORD *)(v63 + 16LL * *(int *)(*(_QWORD *)(v63 + 19064) + 20LL * v93 - 20) + 14804) = *(_OWORD *)(*(_QWORD *)(v63 + 19064) + 20LL * v93 - 16);
                v93 = --*(_DWORD *)(v63 + 19056);
                --v92;
              }
              while ( v92 > 0 );
            }
          }
        }
        v61 += 5;
        v2 = a1;
        continue;
      }
      v68 = byte_1E5DD2FACE8;
      v69 = v2[4];
      goto LABEL_132;
    }
    break;
  }
  sub_1E5DCDC7B50(1);
  v97 = *(float **)(v63 + 16456);
  if ( v97[34] >= v97[36] )
  {
    v95 = *(_QWORD *)(v63 + 16456);
    v98 = v97[21];
    v99 = fmaxf(v98, *(float *)(v63 + 14656));
    *(float *)(v95 + 152) = (float)(int)(float)((float)((float)((float)((float)((float)((float)((float)(v97[67] + v97[77])
                                                                                              + v99)
                                                                                      - (float)(v97[67] - v99))
                                                                              + (float)(v97[67] - v99))
                                                                      - v97[9])
                                                              - v97[25])
                                                      - v97[29])
                                              + v97[34]);
    *(_DWORD *)(v95 + 160) = 1065353216;
    *(float *)(v95 + 168) = fmaxf(0.0, v98 - v99);
  }
  sub_1E5DCDCDC50(v95, v94, v96);
  return sub_1E5DCDD70E0();
}

