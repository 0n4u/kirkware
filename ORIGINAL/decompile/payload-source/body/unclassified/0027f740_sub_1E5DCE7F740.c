// RVA 0x27f740  size 4120 B  kind function
// class -
// symbol sub_1E5DCE7F740  category unclassified
// body is Hex-Rays output, unmodified: 0027f740.c
// RVA 0x27F740  EA 0x1E5DCE7F740  size 4120
// name sub_1E5DCE7F740
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCE7F740(__int128 *a1, __int64 a2)
{
  __int128 *v2; // rsi
  bool v3; // bl
  int v4; // ecx
  size_t v5; // r15
  size_t v6; // r8
  __int64 v7; // r8
  __int64 *v8; // r14
  size_t v9; // rsi
  char *v10; // rbx
  __int64 v11; // rax
  unsigned __int64 v12; // rdi
  size_t v13; // r8
  __int64 *v14; // rdx
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // r8
  unsigned __int64 v18; // rdi
  __int64 *v19; // rdx
  __int64 v20; // rdi
  unsigned __int64 v21; // r12
  __m256i *v22; // r13
  __int64 *v23; // rbx
  const void **v24; // rbx
  const void **v25; // r14
  const void *v26; // rdx
  __m256i *v27; // rcx
  const void *v28; // rcx
  __int64 v29; // rbx
  __m256i *v30; // rsi
  _BYTE *v31; // rdi
  __int64 v32; // rbx
  __int64 v33; // rsi
  unsigned __int64 v34; // r12
  unsigned __int64 v35; // rcx
  unsigned __int64 v36; // rdx
  unsigned __int64 v37; // r14
  unsigned __int64 v38; // r15
  __int64 v39; // rsi
  __int64 v40; // rdx
  unsigned __int64 v41; // r8
  __int64 v42; // rcx
  __int64 v43; // rdx
  __m256i *v44; // r13
  size_t v45; // r12
  unsigned __int64 v46; // rbx
  __m256i *v47; // r14
  __m256i *v48; // rax
  void *v49; // rcx
  void *v50; // rcx
  __int64 *v51; // rax
  void *v52; // rcx
  void *v53; // rcx
  __int64 v54; // rbx
  __int64 v55; // rdx
  float *v56; // rcx
  __int64 v57; // rbx
  unsigned int v58; // eax
  int v59; // edi
  __int64 *v60; // rdi
  __int64 *v61; // r15
  __int64 v62; // rbx
  int v63; // ecx
  int v64; // ecx
  int v65; // ecx
  int v66; // ecx
  char v67; // al
  __int128 v68; // xmm6
  __int64 v69; // rsi
  __int128 v70; // xmm7
  int *v71; // r14
  int v72; // r8d
  int v73; // ecx
  int v74; // ecx
  int v75; // eax
  __int64 v76; // rdx
  __int64 v77; // rcx
  __int128 v78; // xmm7
  int *v79; // rsi
  int v80; // r8d
  int v81; // ecx
  int v82; // ecx
  int v83; // eax
  __int64 v84; // rdx
  __int64 v85; // rcx
  unsigned __int8 *v86; // rcx
  __int64 *v87; // rdx
  void (__fastcall *v88)(_QWORD, __int64 *); // rax
  __int64 v89; // r8
  __int64 v90; // rdx
  int v91; // r8d
  int v92; // eax
  __int64 v93; // rdx
  __int64 v94; // rcx
  __int64 v95; // r8
  float *v96; // rax
  float v97; // xmm3_4
  float v98; // xmm2_4
  __m256i v100; // [rsp+40h] [rbp-198h] BYREF
  __m256i v101; // [rsp+60h] [rbp-178h] BYREF
  __int64 v102; // [rsp+80h] [rbp-158h]
  __int64 v103; // [rsp+98h] [rbp-140h]
  __m256i v104; // [rsp+A0h] [rbp-138h] BYREF
  _BYTE v105[56]; // [rsp+C0h] [rbp-118h] BYREF
  __int64 v106; // [rsp+F8h] [rbp-E0h]
  __int128 v107; // [rsp+100h] [rbp-D8h] BYREF
  __m128i si128; // [rsp+110h] [rbp-C8h]
  _BYTE *v109; // [rsp+120h] [rbp-B8h]
  _BYTE v110[56]; // [rsp+128h] [rbp-B0h] BYREF
  _BYTE *v111; // [rsp+160h] [rbp-78h]
  __int64 v113; // [rsp+1E8h] [rbp+10h] BYREF
  unsigned __int64 v114; // [rsp+1F0h] [rbp+18h] BYREF
  __int64 v115; // [rsp+1F8h] [rbp+20h]

  v113 = a2;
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
  LOBYTE(v113) = v3;
  v114 = 0;
  if ( sub_1E5DCE150E0(
         "##Input",
         "enter any command here",
         (unsigned __int8 *)byte_1E5DD76BE40,
         256,
         &v114,
         1048608,
         nullptr,
         0)
    || (v4 = *(_DWORD *)(qword_1E5DD3EA8C8 + 16552)) != 0 && v4 == *(_DWORD *)(qword_1E5DD3EA8C8 + 18872) )
  {
    byte_1E5DD76C988 = 1;
  }
  sub_1E5DCDD6870(0.0, -1.0);
  v114 = 0;
  if ( sub_1E5DCE09160("send##consoleCommand", &v114, 0) || v3 )
  {
    v5 = -1;
    v6 = -1;
    do
      ++v6;
    while ( byte_1E5DD76BE40[v6] );
    if ( v6 )
    {
      sub_1E5DCC2A700((__int64)&qword_1E5DD2FACC8, byte_1E5DD76BE40, v6);
      memset(&v100, 0, 24);
      v100.m256i_i64[3] = 15;
      v100.m256i_i8[0] = 0;
      memset(&v104, 0, 24);
      v104.m256i_i64[3] = 15;
      v104.m256i_i8[0] = 0;
      v8 = &qword_1E5DD2FACC8;
      if ( *((_QWORD *)&xmmword_1E5DD2FACD8 + 1) > 0xFu )
        v8 = (__int64 *)qword_1E5DD2FACC8;
      v9 = xmmword_1E5DD2FACD8;
      if ( (_QWORD)xmmword_1E5DD2FACD8 )
      {
        v10 = (char *)v8 + xmmword_1E5DD2FACD8;
        LOBYTE(v7) = 32;
        v11 = sub_1E5DD09F690(v8, (char *)v8 + xmmword_1E5DD2FACD8, v7);
        if ( (char *)v11 != v10 )
        {
          v12 = v11 - (_QWORD)v8;
          if ( v11 - (_QWORD)v8 != -1 )
          {
            memset(&v101, 0, sizeof(v101));
            v13 = v11 - (_QWORD)v8;
            if ( (unsigned __int64)xmmword_1E5DD2FACD8 < v12 )
              v13 = xmmword_1E5DD2FACD8;
            v14 = &qword_1E5DD2FACC8;
            if ( *((_QWORD *)&xmmword_1E5DD2FACD8 + 1) > 0xFu )
              v14 = (__int64 *)qword_1E5DD2FACC8;
            std::string::string(&v101, v14, v13);
            v100 = v101;
            *(__m128i *)&v101.m256i_u64[2] = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
            v101.m256i_i8[0] = 0;
            std::string::_Tidy_deallocate((__int64)&v101);
            v18 = v12 + 1;
            memset(&v101, 0, sizeof(v101));
            if ( (unsigned __int64)xmmword_1E5DD2FACD8 < v18 )
              sub_1E5DCC20E30(v16, v15, v17);
            if ( (_QWORD)xmmword_1E5DD2FACD8 - v18 != -1 )
              v5 = xmmword_1E5DD2FACD8 - v18;
            v19 = &qword_1E5DD2FACC8;
            if ( *((_QWORD *)&xmmword_1E5DD2FACD8 + 1) > 0xFu )
              v19 = (__int64 *)qword_1E5DD2FACC8;
            std::string::string(&v101, (char *)v19 + v18, v5);
            if ( v104.m256i_i64[3] > 0xFuLL )
              sub_1E5DCC11830((__int64)&v104, (void *)v104.m256i_i64[0], v104.m256i_i64[3]);
            v104 = v101;
            *(__m128i *)&v101.m256i_u64[2] = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
            v101.m256i_i8[0] = 0;
            std::string::_Tidy_deallocate((__int64)&v101);
            v20 = 0x7FFFFFFFFFFFFFFFLL;
            v21 = v100.m256i_u64[3];
            v114 = v100.m256i_u64[3];
            v9 = v100.m256i_u64[2];
            v22 = (__m256i *)v100.m256i_i64[0];
            v115 = v100.m256i_i64[0];
            goto LABEL_40;
          }
        }
        v9 = xmmword_1E5DD2FACD8;
      }
      v23 = &qword_1E5DD2FACC8;
      if ( *((_QWORD *)&xmmword_1E5DD2FACD8 + 1) > 0xFu )
        v23 = (__int64 *)qword_1E5DD2FACC8;
      if ( v9 > 0xF )
      {
        v20 = 0x7FFFFFFFFFFFFFFFLL;
        if ( v9 > 0x7FFFFFFFFFFFFFFFLL )
          std::_Xlength_error();
        v21 = v9 | 0xF;
        if ( (v9 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
        {
          if ( v21 < 0x16 )
            v21 = 22;
          v114 = v21;
        }
        else
        {
          v21 = 0x7FFFFFFFFFFFFFFFLL;
          v114 = 0x7FFFFFFFFFFFFFFFLL;
        }
        v22 = (__m256i *)operator_new(v21 + 1);
        v115 = (__int64)v22;
        v100.m256i_i64[2] = v9;
        v100.m256i_i64[3] = v21;
        memmove(v22, v23, v9);
        v22->m256i_i8[v9] = 0;
        v100.m256i_i64[0] = (__int64)v22;
      }
      else
      {
        v100.m256i_i64[2] = v9;
        memmove(&v100, v23, v9);
        v100.m256i_i8[v9] = 0;
        v20 = 0x7FFFFFFFFFFFFFFFLL;
        v21 = v100.m256i_u64[3];
        v114 = v100.m256i_u64[3];
        v9 = v100.m256i_u64[2];
        v22 = (__m256i *)v100.m256i_i64[0];
        v115 = v100.m256i_i64[0];
      }
LABEL_40:
      v24 = *((const void ***)&xmmword_1E5DD76E4A0 + 1);
      v25 = (const void **)xmmword_1E5DD76E4B0;
      while ( v24 != v25 )
      {
        v26 = v24;
        if ( (unsigned __int64)v24[3] > 0xF )
          v26 = *v24;
        v27 = &v100;
        if ( v21 > 0xF )
          v27 = v22;
        if ( (const void *)v9 == v24[2] && (!v9 || !memcmp(v27, v26, v9)) )
        {
          v28 = v24[15];
          if ( *((_BYTE *)v24 + 128) )
          {
            v109 = v105;
            v106 = 0;
            if ( v28 )
              v106 = (**(__int64 (__fastcall ***)(const void *, _BYTE *))v28)(v28, v105);
            v107 = 0;
            si128 = 0;
            v29 = v104.m256i_i64[2];
            v30 = &v104;
            if ( v104.m256i_i64[3] > 0xFuLL )
              v30 = (__m256i *)v104.m256i_i64[0];
            if ( v104.m256i_i64[2] > 0x7FFFFFFFFFFFFFFFuLL )
              std::_Xlength_error();
            if ( v104.m256i_i64[2] > 0xFuLL )
            {
              if ( (v104.m256i_i64[2] | 0xFuLL) <= 0x7FFFFFFFFFFFFFFFLL )
              {
                v20 = v104.m256i_i64[2] | 0xF;
                if ( (v104.m256i_i64[2] | 0xFuLL) < 0x16 )
                  v20 = 22;
              }
              *(_QWORD *)&v107 = operator_new(v20 + 1);
              si128.m128i_i64[0] = v29;
              si128.m128i_i64[1] = v20;
              memmove((void *)v107, v30, v29 + 1);
            }
            else
            {
              si128.m128i_i64[0] = v104.m256i_i64[2];
              si128.m128i_i64[1] = 15;
              v107 = *(_OWORD *)v30->m256i_i8;
            }
            v111 = nullptr;
            v31 = (_BYTE *)sub_1E5DD09BEE4(104);
            *(_QWORD *)v31 = std::_Func_impl_no_alloc_class__public__void_UVKLog::ImGuiConsole::display_bool____::_25_::_lambda_1__void__::vtable;
            *((_QWORD *)v31 + 8) = 0;
            sub_1E5DCCD4630((__int64)(v31 + 8), (__int64)v105);
            *(_OWORD *)(v31 + 72) = v107;
            *(__m128i *)(v31 + 88) = si128;
            si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
            LOBYTE(v107) = 0;
            v111 = v31;
            v32 = qword_1E5DD76B7D0;
            if ( qword_1E5DD76B7D0 == qword_1E5DD76B7D8 )
            {
              v33 = (qword_1E5DD76B7D0 - qword_1E5DD76B7C8) >> 6;
              if ( v33 == 0x3FFFFFFFFFFFFFFLL )
                sub_1E5DCC21F50();
              v34 = v33 + 1;
              v35 = (qword_1E5DD76B7D8 - qword_1E5DD76B7C8) >> 6;
              v36 = v35 >> 1;
              if ( v35 <= 0x3FFFFFFFFFFFFFFLL - (v35 >> 1) )
              {
                v37 = v33 + 1;
                if ( v35 + v36 >= v34 )
                  v37 = v35 + v36;
                if ( v37 > 0x3FFFFFFFFFFFFFFLL )
                  sub_1E5DCC05B10(v35, v36);
              }
              else
              {
                v37 = 0x3FFFFFFFFFFFFFFLL;
              }
              v38 = operator_new(v37 << 6);
              v39 = v38 + (v33 << 6);
              v101.m256i_i64[0] = (__int64)&qword_1E5DD76B7C8;
              v101.m256i_i64[2] = v37;
              v102 = v39 + 64;
              *(_QWORD *)(v39 + 56) = 0;
              if ( v31 == v110 )
              {
                *(_QWORD *)(v39 + 56) = (*(__int64 (__fastcall **)(_BYTE *, __int64))(*(_QWORD *)v31 + 8LL))(v31, v39);
                (*(void (__fastcall **)(_BYTE *, _QWORD))(*(_QWORD *)v31 + 32LL))(v31, 0);
              }
              else
              {
                *(_QWORD *)(v39 + 56) = v31;
              }
              v101.m256i_i64[3] = v39;
              v40 = qword_1E5DD76B7D0;
              v41 = v38;
              v42 = qword_1E5DD76B7C8;
              if ( v32 != qword_1E5DD76B7D0 )
              {
                sub_1E5DCE81E80(qword_1E5DD76B7C8, v32, v38);
                v101.m256i_i64[3] = v38;
                v41 = v39 + 64;
                v40 = qword_1E5DD76B7D0;
                v42 = v32;
              }
              sub_1E5DCE81E80(v42, v40, v41);
              v101.m256i_i64[1] = 0;
              sub_1E5DCE81FC0(&qword_1E5DD76B7C8, v38, v34, v37);
              sub_1E5DCE81F10(&v101);
            }
            else
            {
              *(_QWORD *)(qword_1E5DD76B7D0 + 56) = 0;
              if ( v31 == v110 )
              {
                *(_QWORD *)(v32 + 56) = (*(__int64 (__fastcall **)(_BYTE *, __int64))(*(_QWORD *)v31 + 8LL))(v31, v32);
                (*(void (__fastcall **)(_BYTE *, _QWORD))(*(_QWORD *)v31 + 32LL))(v31, 0);
              }
              else
              {
                *(_QWORD *)(v32 + 56) = v31;
              }
              qword_1E5DD76B7D0 += 64;
            }
            std::string::_Tidy_deallocate((__int64)&v107);
            sub_1E5DCCCA000((__int64)v105, v43);
            goto LABEL_100;
          }
          if ( v28 )
          {
            (*(void (__fastcall **)(const void *, __m256i *))(*(_QWORD *)v28 + 16LL))(v28, &v104);
            goto LABEL_100;
          }
          sub_1E5DD09D5FC(0, v26);
LABEL_171:
          std::_Xlength_error();
        }
        v24 += 17;
      }
      if ( 0x7FFFFFFFFFFFFFFFLL - v9 < 9 )
        goto LABEL_171;
      v44 = &v100;
      if ( v21 > 0xF )
        v44 = (__m256i *)v115;
      memset(&v101, 0, sizeof(v101));
      v45 = v9 + 9;
      v46 = 15;
      v47 = &v101;
      if ( v9 + 9 > 0xF )
      {
        v46 = v45 | 0xF;
        if ( (v45 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
        {
          if ( v46 < 0x16 )
            v46 = 22;
        }
        else
        {
          v46 = 0x7FFFFFFFFFFFFFFFLL;
        }
        v47 = (__m256i *)operator_new(v46 + 1);
        v101.m256i_i64[0] = (__int64)v47;
      }
      v101.m256i_i64[2] = v9 + 9;
      v101.m256i_i64[3] = v46;
      qmemcpy(v47, "command '", 9);
      memmove((char *)&v47->m256i_u64[1] + 1, v44, v9);
      v47->m256i_i8[v45] = 0;
      v48 = (__m256i *)sub_1E5DCC2A7F0((void **)&v101, "' not found.", 0xCu);
      v100 = *v48;
      v48->m256i_i8[0] = 0;
      v48->m256i_i64[2] = 0;
      v48->m256i_i64[3] = 15;
      sub_1E5DCE80D20(&v100, 2);
      if ( v100.m256i_i64[3] > 0xFuLL )
      {
        v49 = (void *)v100.m256i_i64[0];
        if ( (unsigned __int64)(v100.m256i_i64[3] + 1) >= 0x1000 )
        {
          v49 = *(void **)(v100.m256i_i64[0] - 8);
          if ( (unsigned __int64)(v100.m256i_i64[0] - (_QWORD)v49 - 8) > 0x1F )
            invalid_parameter_noinfo_noreturn();
        }
        operator_delete(v49);
      }
      if ( v101.m256i_i64[3] > 0xFuLL )
      {
        v50 = (void *)v101.m256i_i64[0];
        if ( (unsigned __int64)(v101.m256i_i64[3] + 1) >= 0x1000 )
        {
          v50 = *(void **)(v101.m256i_i64[0] - 8);
          if ( (unsigned __int64)(v101.m256i_i64[0] - (_QWORD)v50 - 8) > 0x1F )
            invalid_parameter_noinfo_noreturn();
        }
        operator_delete(v50);
      }
LABEL_100:
      *(_QWORD *)&xmmword_1E5DD2FACD8 = 0;
      v51 = &qword_1E5DD2FACC8;
      if ( *((_QWORD *)&xmmword_1E5DD2FACD8 + 1) > 0xFu )
        v51 = (__int64 *)qword_1E5DD2FACC8;
      *(_BYTE *)v51 = 0;
      if ( (_BYTE)v113 )
        byte_1E5DD76BE40[0] = 0;
      if ( v104.m256i_i64[3] > 0xFuLL )
      {
        v52 = (void *)v104.m256i_i64[0];
        if ( (unsigned __int64)(v104.m256i_i64[3] + 1) >= 0x1000 )
        {
          v52 = *(void **)(v104.m256i_i64[0] - 8);
          if ( (unsigned __int64)(v104.m256i_i64[0] - (_QWORD)v52 - 8) > 0x1F )
            invalid_parameter_noinfo_noreturn();
        }
        operator_delete(v52);
      }
      v104.m256i_i64[2] = 0;
      v104.m256i_i64[3] = 15;
      v104.m256i_i8[0] = 0;
      if ( v114 > 0xF )
      {
        v53 = (void *)v115;
        if ( v114 + 1 >= 0x1000 )
        {
          v53 = *(void **)(v115 - 8);
          if ( (unsigned __int64)(v115 - (_QWORD)v53 - 8) > 0x1F )
            invalid_parameter_noinfo_noreturn();
        }
        operator_delete(v53);
      }
      v2 = a1;
    }
  }
  sub_1E5DCDD6FA0();
  v54 = qword_1E5DD3EA8C8;
  v55 = *(_QWORD *)(qword_1E5DD3EA8C8 + 16456);
  if ( *(_QWORD *)(v55 + 424) || (v56 = (float *)(v55 + 596), *(_QWORD *)(qword_1E5DD3EA8C8 + 19944)) )
    v56 = (float *)(v55 + 548);
  LODWORD(v113) = 0;
  *((float *)&v113 + 1) = *v56 - *(float *)(v55 + 260);
  *(_BYTE *)(v55 + 184) = 1;
  v57 = *(_QWORD *)(v54 + 16456);
  v58 = sub_1E5DCDC6740("consoleshi", 0, *(_DWORD *)(*(_QWORD *)(v57 + 248) + 4LL * *(int *)(v57 + 240) - 4));
  v59 = v58;
  if ( *(_DWORD *)(*(_QWORD *)v57 + 16528LL) == v58 )
    sub_1E5DCDDE8A0(v58, 11, (__int64)"consoleshi");
  sub_1E5DCDCD990("consoleshi", v59, (float *)&v113, 1, 0);
  if ( sub_1E5DCDD8710("ConsoleContextMenu") )
  {
    v103 = 0;
    sub_1E5DCE0A810("show warnings", (bool *)&byte_1E5DD2FACC0, 0, 0, (__int64)&v101, 0, 0);
    v103 = 0;
    sub_1E5DCE0A810("show errors", (bool *)&byte_1E5DD2FACE9, 0, 0, (__int64)&v101, 0, 0);
    v103 = 0;
    sub_1E5DCE0A810("show notes", (bool *)&byte_1E5DD2FACC1, 0, 0, (__int64)&v101, 0, 0);
    v103 = 0;
    sub_1E5DCE0A810("show successes", (bool *)&byte_1E5DD2FACEA, 0, 0, (__int64)&v101, 0, 0);
    v103 = 0;
    sub_1E5DCE0A810("show messages", (bool *)&byte_1E5DD2FACE8, 0, 0, (__int64)&v101, 0, 0);
    sub_1E5DCDD8650();
  }
  v113 = 0x4080000040800000LL;
  sub_1E5DCDC7AC0(14, &v113);
  v61 = *((__int64 **)&xmmword_1E5DD76E490 + 1);
  v60 = (__int64 *)xmmword_1E5DD76E490;
  v62 = qword_1E5DD3EA8C8;
  while ( v60 != v61 )
  {
    v63 = *((_DWORD *)v60 + 8);
    if ( v63 )
    {
      v64 = v63 - 1;
      if ( v64 )
      {
        v65 = v64 - 1;
        if ( v65 )
        {
          v66 = v65 - 1;
          if ( v66 )
          {
            if ( v66 != 1 )
              goto LABEL_159;
            v67 = byte_1E5DD2FACC1;
            v68 = v2[3];
          }
          else
          {
            v67 = byte_1E5DD2FACE8;
            v68 = v2[4];
          }
        }
        else
        {
          v67 = byte_1E5DD2FACE9;
          v68 = v2[2];
        }
      }
      else
      {
        v67 = byte_1E5DD2FACC0;
        v68 = v2[1];
      }
    }
    else
    {
      v67 = byte_1E5DD2FACEA;
      v68 = *v2;
    }
    if ( v67 )
    {
      v69 = v62;
      v100.m256i_i32[0] = 2;
      v70 = *(_OWORD *)(v62 + 14836);
      *(_OWORD *)((char *)v100.m256i_i64 + 4) = v70;
      v71 = (int *)(v62 + 19056);
      v72 = *(_DWORD *)(v62 + 19060);
      v73 = *(_DWORD *)(v62 + 19056);
      if ( v73 == v72 )
      {
        v74 = v73 + 1;
        if ( v72 )
          v75 = v72 + v72 / 2;
        else
          v75 = 8;
        if ( v75 > v74 )
          v74 = v75;
        sub_1E5DCDDF200((int *)(v62 + 19056), v74);
        v62 = qword_1E5DD3EA8C8;
      }
      v76 = 5LL * *v71;
      v77 = *((_QWORD *)v71 + 1);
      *(_OWORD *)(v77 + 4 * v76) = *(_OWORD *)v100.m256i_i8;
      *(_DWORD *)(v77 + 4 * v76 + 16) = HIDWORD(v70);
      ++*v71;
      *(_OWORD *)(v69 + 14836) = v68;
      v100.m256i_i32[0] = 1;
      v78 = *(_OWORD *)(v62 + 14820);
      *(_OWORD *)((char *)v100.m256i_i64 + 4) = v78;
      v79 = (int *)(v62 + 19056);
      v80 = *(_DWORD *)(v62 + 19060);
      v81 = *(_DWORD *)(v62 + 19056);
      if ( v81 == v80 )
      {
        v82 = v81 + 1;
        if ( v80 )
          v83 = v80 + v80 / 2;
        else
          v83 = 8;
        if ( v83 > v82 )
          v82 = v83;
        sub_1E5DCDDF200((int *)(v62 + 19056), v82);
      }
      v84 = 5LL * *v79;
      v85 = *(_QWORD *)(v62 + 19064);
      *(_OWORD *)(v85 + 4 * v84) = *(_OWORD *)v100.m256i_i8;
      *(_DWORD *)(v85 + 4 * v84 + 16) = HIDWORD(v78);
      ++*v79;
      *(_OWORD *)(v62 + 14820) = v68;
      sub_1E5DCDD3340(0.0);
      v113 = 0;
      v86 = (unsigned __int8 *)v60;
      if ( (unsigned __int64)v60[3] > 0xF )
        v86 = (unsigned __int8 *)*v60;
      if ( sub_1E5DCE1D3C0(v86, 0, 4u, (float *)&v113) && sub_1E5DCDD45C0(0) )
      {
        v87 = v60;
        if ( (unsigned __int64)v60[3] > 0xF )
          v87 = (__int64 *)*v60;
        v88 = *(void (__fastcall **)(_QWORD, __int64 *))(qword_1E5DD3EA8C8 + 176);
        if ( v88 )
          v88(*(_QWORD *)(qword_1E5DD3EA8C8 + 184), v87);
        sub_1E5DCE826E0("copied log to clipboard.", 0);
      }
      v62 = qword_1E5DD3EA8C8;
      *(_BYTE *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 184LL) = 1;
      v89 = *(_QWORD *)(v62 + 16456);
      v90 = *(int *)(v89 + 472);
      *(_DWORD *)(v89 + 448) = *(_DWORD *)(*(_QWORD *)(v89 + 480) + 4 * v90 - 4);
      *(_DWORD *)(v89 + 472) = v90 - 1;
      v91 = 2;
      v92 = *(_DWORD *)(v62 + 19056);
      if ( v92 >= 2 || (v91 = *(_DWORD *)(v62 + 19056), v92 > 0) )
      {
        do
        {
          *(_OWORD *)(v62 + 16LL * *(int *)(*(_QWORD *)(v62 + 19064) + 20LL * v92 - 20) + 14804) = *(_OWORD *)(*(_QWORD *)(v62 + 19064) + 20LL * v92 - 16);
          v92 = --*(_DWORD *)(v62 + 19056);
          --v91;
        }
        while ( v91 > 0 );
      }
    }
LABEL_159:
    v60 += 5;
    v2 = a1;
  }
  sub_1E5DCDC7B50(1);
  v96 = *(float **)(v62 + 16456);
  if ( v96[34] >= v96[36] )
  {
    v94 = *(_QWORD *)(v62 + 16456);
    v97 = v96[21];
    v98 = fmaxf(v97, *(float *)(v62 + 14656));
    *(float *)(v94 + 152) = (float)(int)(float)((float)((float)((float)((float)((float)((float)((float)(v96[67] + v96[77])
                                                                                              + v98)
                                                                                      - (float)(v96[67] - v98))
                                                                              + (float)(v96[67] - v98))
                                                                      - v96[9])
                                                              - v96[25])
                                                      - v96[29])
                                              + v96[34]);
    *(_DWORD *)(v94 + 160) = 1065353216;
    *(float *)(v94 + 168) = fmaxf(0.0, v97 - v98);
  }
  sub_1E5DCDCDC50(v94, v93, v95);
  return sub_1E5DCDD70E0();
}

