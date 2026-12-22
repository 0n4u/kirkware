// RVA 0x323f90  size 4289 B  kind function
// class -
// symbol sub_1E5DCF23F90  category unclassified
// body is Hex-Rays output, unmodified: 00323f90.c
// RVA 0x323F90  EA 0x1E5DCF23F90  size 4289
// name sub_1E5DCF23F90
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF23F90(__int64 a1, LPVOID *a2, size_t a3, _QWORD *a4, __int64 a5)
{
  size_t v6; // r15
  LPVOID *v7; // r14
  int v9; // edi
  bool v10; // bl
  size_t v12; // r13
  size_t v13; // r8
  __int64 v14; // rbx
  __int64 v15; // rsi
  size_t v16; // rdi
  LPVOID *v17; // rax
  size_t v18; // r9
  const void *v19; // r8
  size_t v20; // rdx
  LPVOID *v21; // rcx
  __int64 v22; // rsi
  char v23; // bl
  size_t v24; // r8
  __int64 v25; // rsi
  __int64 v26; // rbx
  __int64 v27; // r15
  unsigned __int64 v28; // rdi
  void **v29; // r14
  unsigned __int64 v30; // rbx
  __int64 v31; // rbx
  __int64 v32; // rsi
  __int64 v33; // r14
  unsigned __int64 v34; // rdi
  void **v35; // r15
  unsigned __int64 v36; // rbx
  unsigned int v37; // ebx
  __int64 v38; // rbx
  __int64 v39; // rsi
  __int64 v40; // r15
  unsigned __int64 v41; // rdi
  void **v42; // r14
  unsigned int v43; // ebx
  unsigned __int64 v44; // rbx
  unsigned int v45; // ebx
  size_t v46; // r15
  unsigned __int64 v47; // r14
  unsigned __int64 v48; // r13
  LPVOID *v49; // rbx
  char *v50; // rbx
  char *v51; // rbx
  LPVOID *v52; // rax
  char *v53; // rax
  __int128 *v54; // rax
  void *v55; // rcx
  void *v56; // rcx
  __int64 v57; // rcx
  char v58; // al
  char v59; // di
  char v60; // bl
  __int64 v61; // rdi
  unsigned __int64 v62; // rcx
  char *v63; // rdi
  _QWORD *v64; // rdi
  void *v65; // rcx
  char v66; // bl
  void *v67; // rcx
  void *v68; // rax
  LPVOID lpMem[2]; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int64 v70; // [rsp+40h] [rbp-C0h]
  unsigned __int64 v71; // [rsp+48h] [rbp-B8h]
  unsigned int v72; // [rsp+50h] [rbp-B0h]
  int v73; // [rsp+54h] [rbp-ACh]
  __int128 v74; // [rsp+58h] [rbp-A8h] BYREF
  __m128i v75; // [rsp+68h] [rbp-98h]
  __int128 v76; // [rsp+78h] [rbp-88h] BYREF
  __int64 v77; // [rsp+88h] [rbp-78h]
  unsigned __int64 v78; // [rsp+90h] [rbp-70h]
  __int64 v79[2]; // [rsp+A0h] [rbp-60h] BYREF
  __int128 v80; // [rsp+B0h] [rbp-50h] BYREF
  __m128i si128; // [rsp+C0h] [rbp-40h]
  void *v82[2]; // [rsp+D0h] [rbp-30h] BYREF
  unsigned __int64 v83; // [rsp+E0h] [rbp-20h]
  unsigned __int64 v84; // [rsp+E8h] [rbp-18h]
  __int64 v85; // [rsp+F0h] [rbp-10h]
  _BYTE *v86; // [rsp+F8h] [rbp-8h]
  __int128 v87; // [rsp+100h] [rbp+0h] BYREF
  __int128 v88; // [rsp+110h] [rbp+10h]
  __int64 v89; // [rsp+120h] [rbp+20h] BYREF
  __int64 v90; // [rsp+128h] [rbp+28h]
  LPVOID v91[2]; // [rsp+138h] [rbp+38h] BYREF
  __int128 v92; // [rsp+148h] [rbp+48h]
  __int128 v93; // [rsp+158h] [rbp+58h] BYREF
  __int64 v94; // [rsp+168h] [rbp+68h]
  __int64 v95; // [rsp+170h] [rbp+70h]
  _BYTE v96[24]; // [rsp+178h] [rbp+78h] BYREF
  _OWORD v97[2]; // [rsp+190h] [rbp+90h] BYREF
  __int64 v98; // [rsp+1B0h] [rbp+B0h]
  __int64 v99; // [rsp+1B8h] [rbp+B8h]
  __m128i v100; // [rsp+1C0h] [rbp+C0h]
  __int128 v101; // [rsp+1D0h] [rbp+D0h]
  __m128i v102; // [rsp+1E0h] [rbp+E0h]
  __int64 v103; // [rsp+1F0h] [rbp+F0h] BYREF
  __int64 v104; // [rsp+1F8h] [rbp+F8h]
  LPVOID *v106; // [rsp+258h] [rbp+158h]
  size_t v107; // [rsp+260h] [rbp+160h]

  v107 = a3;
  v106 = a2;
  v6 = a3;
  v7 = a2;
  v9 = 0;
  v72 = 0;
  v73 = 0;
  v10 = false;
  if ( !(unsigned __int8)sub_1E5DCC5F870(a1) )
  {
    v80 = 0;
    *(_QWORD *)&v80 = operator_new(0x20u);
    si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A80);
    strcpy((char *)v80, "exploits_script_dump_protection");
    v9 = 1;
    v72 = 1;
    v73 = 1;
    if ( *(_BYTE *)(*(_QWORD *)sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)v79, &v80) + 48LL) )
      v10 = true;
  }
  if ( (v9 & 1) != 0 )
  {
    v72 = v9 & 0xFFFFFFFE;
    if ( si128.m128i_i64[1] > 0xFuLL )
      sub_1E5DCC11830((__int64)&v80, (void *)v80, si128.m128i_i64[1]);
  }
  if ( v10 || byte_1E5DD3EA655 )
    return qword_1E5DD40A9F0(a1, v7, v6, a4, a5);
  *(_OWORD *)v91 = 0;
  v92 = 0;
  v12 = -1;
  v13 = -1;
  do
    ++v13;
  while ( *((_BYTE *)a4 + v13) );
  std::string::string(v91, a4, v13);
  v97[0] = 0;
  v97[1] = _mm_load_si128((const __m128i *)&xmmword_1E5DD2838E0);
  strcpy((char *)v97, "@lua/");
  v100 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283940);
  v98 = 0x646F6D656D616740LL;
  v99 = 3109733;
  v102 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283910);
  v101 = 0x2F736E6F64646140uLL;
  v79[0] = (__int64)v97;
  v79[1] = (__int64)&v103;
  sub_1E5DCC7E590((unsigned __int64 *)&v103, v79);
  sub_1E5DD09C2C4(v97, 32, 3, std::string::_string);
  v14 = v103;
  v15 = v104;
  if ( v103 != v104 )
  {
    v16 = v92;
    v17 = (LPVOID *)v91[0];
    while ( 1 )
    {
      v18 = *(_QWORD *)(v14 + 16);
      v19 = (const void *)v14;
      if ( *(_QWORD *)(v14 + 24) > 0xFu )
        v19 = *(const void **)v14;
      v20 = *(_QWORD *)(v14 + 16);
      if ( v16 < v18 )
        v20 = v16;
      v21 = v91;
      if ( *((_QWORD *)&v92 + 1) > 0xFu )
        v21 = v17;
      if ( !sub_1E5DCC2E500(v21, v20, v19, v18) )
        break;
      v14 += 32;
      v17 = (LPVOID *)v91[0];
      if ( v14 == v15 )
        goto LABEL_26;
    }
    if ( sub_1E5DCC2E3F0((size_t *)qword_1E5DD76BB28, (size_t *)qword_1E5DD76BB30, (const void **)v91) == (size_t *)qword_1E5DD76BB30 )
      sub_1E5DCC2A090(&qword_1E5DD76BB28, (__int64)v91);
  }
LABEL_26:
  if ( !(unsigned int)sub_1E5DD16BEE0(a4, "@lua/includes/init.lua") && !byte_1E5DD3EA60D )
    byte_1E5DD3EA60D = 1;
  v80 = 0;
  si128.m128i_i64[0] = 6;
  si128.m128i_i64[1] = 15;
  strcpy((char *)&v80, "client");
  v22 = a1;
  if ( a1 != LookupStringKeyedValue(&v80) )
  {
LABEL_112:
    if ( byte_1E5DD2F9E5D )
    {
LABEL_114:
      v57 = 0;
      do
      {
        v58 = *((_BYTE *)a4 + v57++);
        if ( v58 != aLuacmd[v57 - 1] )
        {
          v59 = v72;
          goto LABEL_130;
        }
      }
      while ( v57 != 8 );
      v74 = 0;
      v75 = 0;
      *(_QWORD *)&v74 = operator_new(0x20u);
      v75 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839A0);
      strcpy((char *)v74, "misc_block_luacmd");
      v59 = v72 | 2;
      v73 = v72 | 2;
      if ( *(_BYTE *)(*(_QWORD *)sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)v96, &v74) + 48LL) )
      {
        v60 = 1;
        goto LABEL_131;
      }
LABEL_130:
      v60 = 0;
LABEL_131:
      if ( (v59 & 2) != 0 && v75.m128i_i64[1] > 0xFuLL )
      {
        v65 = (void *)v74;
        if ( (unsigned __int64)(v75.m128i_i64[1] + 1) >= 0x1000 )
        {
          v65 = *(void **)(v74 - 8);
          if ( (unsigned __int64)(v74 - (_QWORD)v65 - 8) > 0x1F )
            invalid_parameter_noinfo_noreturn();
        }
        operator_delete(v65);
      }
      if ( !v60 )
      {
        v43 = qword_1E5DD40A9F0(v22, v7, v6, a4, a5);
        goto LABEL_151;
      }
      v74 = 0;
      v75 = 0;
      *(_QWORD *)&v74 = operator_new(0x20u);
      v75 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839E0);
      strcpy((char *)v74, "misc_block_luacmd_log");
      v66 = *(_BYTE *)(*(_QWORD *)sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)v96, &v74) + 48LL);
      if ( v75.m128i_i64[1] > 0xFuLL )
      {
        v67 = (void *)v74;
        if ( (unsigned __int64)(v75.m128i_i64[1] + 1) >= 0x1000 )
        {
          v67 = *(void **)(v74 - 8);
          if ( (unsigned __int64)(v74 - (_QWORD)v67 - 8) > 0x1F )
            invalid_parameter_noinfo_noreturn();
        }
        operator_delete(v67);
      }
      if ( !v66 )
        goto LABEL_145;
      if ( dword_1E5DD76E4C0 == 2 )
      {
        sub_1E5DCE7DD50((__int64)&unk_1E5DD76E380, "blocked @LuaCmd call", 0);
      }
      else if ( !dword_1E5DD76E4C0 )
      {
        sub_1E5DCE7DD50((__int64)&unk_1E5DD76E380, "blocked @LuaCmd call", 0);
LABEL_145:
        byte_1E5DD3EA655 = 1;
        v74 = 0;
        v75 = 0u;
        do
          ++v12;
        while ( *((_BYTE *)a4 + v12) );
        std::string::string(&v74, a4, v12);
        sub_1E5DCC56410(v22, &v74);
        byte_1E5DD3EA655 = 0;
        v43 = 0;
        goto LABEL_151;
      }
      sub_1E5DCE7E380((__int64)&unk_1E5DD76E380, "blocked @LuaCmd call", 0);
      goto LABEL_145;
    }
LABEL_113:
    byte_1E5DD2F9E5D = 1;
    goto LABEL_114;
  }
  if ( !byte_1E5DD2F9E5D )
    goto LABEL_113;
  sub_1E5DCC57020(&v89);
  sub_1E5DCC52A80((__int64)v82, a1, 1u);
  v80 = 0;
  si128 = 0;
  *(_QWORD *)&v80 = operator_new(0x20u);
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839D0);
  strcpy((char *)v80, "exploits_script_dump");
  v23 = *(_BYTE *)(*(_QWORD *)sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)v96, &v80) + 48LL);
  if ( si128.m128i_i64[1] > 0xFuLL )
    sub_1E5DCC11830((__int64)&v80, (void *)v80, si128.m128i_i64[1]);
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  LOBYTE(v80) = 0;
  if ( v23 )
  {
    v87 = 0;
    v88 = 0;
    v24 = -1;
    do
      ++v24;
    while ( *((_BYTE *)a4 + v24) );
    std::string::string(&v87, a4, v24);
    v74 = 0;
    v75 = 0;
    std::string::string(&v74, v7, v6);
    sub_1E5DCD2B870((__int64)v82, (__int64)&v74, (size_t *)&v87);
    std::string::_Tidy_deallocate((__int64)&v74);
    std::string::_Tidy_deallocate((__int64)&v87);
  }
  v25 = v89;
  v26 = v90;
  v85 = v90;
  if ( v89 == v90 )
    goto LABEL_107;
  do
  {
    v27 = *(_QWORD *)(v25 + 32);
    v93 = 0;
    v94 = 3;
    v95 = 15;
    LOWORD(v93) = *(_WORD *)"lua";
    WORD1(v93) = (unsigned __int8)aLua[2];
    if ( sub_1E5DCD4CB00((_QWORD *)qword_1E5DD769608, v27, (size_t *)&v93) )
    {
      *(_OWORD *)lpMem = 0;
      v70 = 0;
      v71 = 0;
      v28 = v83;
      v29 = v82;
      if ( v84 > 0xF )
        v29 = (void **)v82[0];
      if ( v83 > 0x7FFFFFFFFFFFFFFFLL )
        std::_Xlength_error();
      if ( v83 > 0xF )
      {
        v30 = v83 | 0xF;
        if ( (v83 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
        {
          if ( v30 < 0x16 )
            v30 = 22;
        }
        else
        {
          v30 = 0x7FFFFFFFFFFFFFFFLL;
        }
        lpMem[0] = (LPVOID)operator_new(v30 + 1);
        v70 = v28;
        v71 = v30;
        memmove(lpMem[0], v29, v28 + 1);
        v26 = v85;
      }
      else
      {
        v70 = v83;
        v71 = 15;
        *(_OWORD *)lpMem = *(_OWORD *)v29;
      }
      sub_1E5DCC55850(v27, lpMem);
      qword_1E5DD3EA558(v27, v106, v107);
      qword_1E5DD3EA3C8(v27, a4);
      v87 = 0;
      *(_QWORD *)&v88 = 3;
      *((_QWORD *)&v88 + 1) = 15;
      LOWORD(v87) = *(_WORD *)"lua";
      WORD1(v87) = (unsigned __int8)aLua[2];
      sub_1E5DCD4CE20((_QWORD *)qword_1E5DD769608, v27, (size_t *)&v87, 3u);
    }
    v25 += 40;
  }
  while ( v25 != v26 );
  v31 = v90;
  v85 = v90;
  v32 = v89;
  if ( v89 == v90 )
  {
LABEL_107:
    if ( v84 > 0xF )
    {
      v56 = v82[0];
      if ( v84 + 1 >= 0x1000 )
      {
        v56 = *((void **)v82[0] - 1);
        if ( (unsigned __int64)((char *)v82[0] - (char *)v56 - 8) > 0x1F )
          invalid_parameter_noinfo_noreturn();
      }
      operator_delete(v56);
    }
    v83 = 0;
    v84 = 15;
    LOBYTE(v82[0]) = 0;
    sub_1E5DCC0EAC0(&v89);
    v7 = v106;
    v6 = v107;
    v22 = a1;
    goto LABEL_112;
  }
  while ( 1 )
  {
    v33 = *(_QWORD *)(v32 + 32);
    v74 = 0;
    v75.m128i_i64[0] = 3;
    v75.m128i_i64[1] = 15;
    LOWORD(v74) = *(_WORD *)"lua";
    WORD1(v74) = (unsigned __int8)aLua[2];
    if ( sub_1E5DCD4CB00((_QWORD *)qword_1E5DD769600, v33, (size_t *)&v74) )
      break;
LABEL_66:
    v32 += 40;
    if ( v32 == v31 )
    {
      v38 = v90;
      v85 = v90;
      v39 = v89;
      if ( v89 != v90 )
      {
        while ( 1 )
        {
          v40 = *(_QWORD *)(v39 + 32);
          v79[0] = v40;
          v76 = 0;
          v77 = 3;
          v78 = 15;
          LOWORD(v76) = *(_WORD *)"lua";
          WORD1(v76) = (unsigned __int8)aLua[2];
          if ( sub_1E5DCD4CB00((_QWORD *)qword_1E5DD7696C8, v40, (size_t *)&v76) )
            break;
LABEL_106:
          v39 += 40;
          if ( v39 == v38 )
            goto LABEL_107;
        }
        v76 = 0;
        v77 = 0;
        v78 = 0;
        v41 = v83;
        v42 = v82;
        if ( v84 > 0xF )
          v42 = (void **)v82[0];
        if ( v83 > 0x7FFFFFFFFFFFFFFFLL )
          std::_Xlength_error();
        if ( v83 > 0xF )
        {
          v44 = v83 | 0xF;
          if ( (v83 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
          {
            if ( v44 < 0x16 )
              v44 = 22;
          }
          else
          {
            v44 = 0x7FFFFFFFFFFFFFFFLL;
          }
          *(_QWORD *)&v76 = operator_new(v44 + 1);
          v77 = v41;
          v78 = v44;
          memmove((void *)v76, v42, v41 + 1);
        }
        else
        {
          v77 = v83;
          v78 = 15;
          v76 = *(_OWORD *)v42;
        }
        sub_1E5DCC55850(v40, &v76);
        qword_1E5DD3EA558(v40, v106, v107);
        qword_1E5DD3EA3C8(v40, a4);
        v76 = 0;
        v77 = 3;
        v78 = 15;
        LOWORD(v76) = *(_WORD *)"lua";
        WORD1(v76) = (unsigned __int8)aLua[2];
        v45 = sub_1E5DCD4D410((_QWORD *)qword_1E5DD7696C8, v40, (__int64)&v76, 3u, 2);
        v73 = v45;
        if ( !(unsigned int)qword_1E5DD3EA118(v40, 4294967294LL) )
        {
LABEL_98:
          if ( (unsigned int)qword_1E5DD3EA118(v40, 0xFFFFFFFFLL) )
          {
            v54 = (__int128 *)sub_1E5DCC557E0(&v76, v40, 0xFFFFFFFF);
            sub_1E5DCC384D0(&qword_1E5DD76BA80, v54);
            if ( v78 > 0xF )
            {
              v55 = (void *)v76;
              if ( v78 + 1 >= 0x1000 )
              {
                v55 = *(void **)(v76 - 8);
                if ( (unsigned __int64)(v76 - (_QWORD)v55 - 8) > 0x1F )
                  invalid_parameter_noinfo_noreturn();
              }
              operator_delete(v55);
            }
            a4 = (_QWORD *)(qword_1E5DD76BA88 - 32);
            if ( *(_QWORD *)(qword_1E5DD76BA88 - 8) > 0xFu )
              a4 = (_QWORD *)*a4;
          }
          sub_1E5DCC55E80(v40, v45);
          v38 = v85;
          goto LABEL_106;
        }
        sub_1E5DCC557E0(lpMem, v40, 0xFFFFFFFE);
        v46 = v70;
        if ( v70 < 0x10 )
        {
          v47 = 16 - v70;
          v48 = v71;
          if ( 16 - v70 > v71 - v70 )
          {
            v61 = 0x7FFFFFFFFFFFFFFFLL;
            if ( 0x7FFFFFFFFFFFFFFFLL - v70 < v47 )
              std::_Xlength_error();
            v62 = v71 >> 1;
            if ( v71 <= 0x7FFFFFFFFFFFFFFFLL - (v71 >> 1) )
            {
              v61 = 31;
              if ( v62 + v71 > 0x1F )
                v61 = v62 + v71;
            }
            v51 = (char *)operator_new(v61 + 1);
            v70 = 16;
            v71 = v61;
            v63 = &v51[v46];
            v86 = v51 + 16;
            if ( v48 <= 0xF )
            {
              memmove(v51, lpMem, v46);
              memset(v63, 32, 16 - v46);
              v63[v47] = 0;
              lpMem[0] = v51;
              v12 = -1;
            }
            else
            {
              v64 = lpMem[0];
              memmove(v51, lpMem[0], v46);
              memset(&v51[v46], 32, 16 - v46);
              *v86 = 0;
              if ( v48 + 1 >= 0x1000 )
              {
                if ( (unsigned __int64)v64 - *(v64 - 1) - 8 > 0x1F )
                  invalid_parameter_noinfo_noreturn();
                v64 = (_QWORD *)*(v64 - 1);
              }
              operator_delete(v64);
              lpMem[0] = v51;
              v12 = -1;
            }
            goto LABEL_91;
          }
          v70 = 16;
          v49 = lpMem;
          if ( v71 > 0xF )
            v49 = (LPVOID *)lpMem[0];
          v50 = (char *)v49 + v46;
          memset(v50, 32, 16 - v46);
          v50[v47] = 0;
          v12 = -1;
        }
        v51 = (char *)lpMem[0];
LABEL_91:
        v107 = v70;
        v52 = lpMem;
        if ( v71 > 0xF )
          v52 = (LPVOID *)v51;
        v106 = v52;
        if ( v71 > 0xF )
        {
          v53 = v51;
          if ( v71 + 1 >= 0x1000 )
          {
            v51 = *((char **)v51 - 1);
            if ( (unsigned __int64)(v53 - v51 - 8) > 0x1F )
              invalid_parameter_noinfo_noreturn();
          }
          operator_delete(v51);
        }
        v70 = 0;
        v71 = 15;
        LOBYTE(lpMem[0]) = 0;
        v40 = v79[0];
        v45 = v73;
        goto LABEL_98;
      }
      goto LABEL_107;
    }
  }
  *(_OWORD *)lpMem = 0;
  v70 = 0;
  v71 = 0;
  v34 = v83;
  v35 = v82;
  if ( v84 > 0xF )
    v35 = (void **)v82[0];
  if ( v83 > 0x7FFFFFFFFFFFFFFFLL )
    std::_Xlength_error();
  if ( v83 > 0xF )
  {
    v36 = v83 | 0xF;
    if ( (v83 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
    {
      if ( v36 < 0x16 )
        v36 = 22;
    }
    else
    {
      v36 = 0x7FFFFFFFFFFFFFFFLL;
    }
    lpMem[0] = (LPVOID)operator_new(v36 + 1);
    v70 = v34;
    v71 = v36;
    memmove(lpMem[0], v35, v34 + 1);
  }
  else
  {
    v70 = v83;
    v71 = 15;
    *(_OWORD *)lpMem = *(_OWORD *)v35;
  }
  sub_1E5DCC55850(v33, lpMem);
  qword_1E5DD3EA558(v33, v106, v107);
  qword_1E5DD3EA3C8(v33, a4);
  v76 = 0;
  v77 = 3;
  v78 = 15;
  LOWORD(v76) = *(_WORD *)"lua";
  WORD1(v76) = (unsigned __int8)aLua[2];
  v37 = sub_1E5DCD4D410((_QWORD *)qword_1E5DD769600, v33, (__int64)&v76, 3u, 1);
  if ( !sub_1E5DCC55C00(v33, 0xFFFFFFFF) || !(unsigned int)qword_1E5DD3EA160(v33, 0xFFFFFFFFLL) )
  {
    sub_1E5DCC55E80(v33, v37);
    v31 = v85;
    goto LABEL_66;
  }
  sub_1E5DCC55E80(v33, v37);
  byte_1E5DD3EA655 = 1;
  v74 = 0;
  v75 = 0u;
  do
    ++v12;
  while ( *((_BYTE *)a4 + v12) );
  std::string::string(&v74, a4, v12);
  sub_1E5DCC56410(a1, &v74);
  byte_1E5DD3EA655 = 0;
  if ( v84 > 0xF )
    sub_1E5DCC11830((__int64)v82, v82[0], v84);
  v83 = 0;
  v84 = 15;
  LOBYTE(v82[0]) = 0;
  sub_1E5DCC0EAC0(&v89);
  v43 = 0;
LABEL_151:
  sub_1E5DCC2A450(&v103);
  if ( *((_QWORD *)&v92 + 1) > 0xFu )
  {
    v68 = v91[0];
    if ( (unsigned __int64)(*((_QWORD *)&v92 + 1) + 1LL) >= 0x1000 )
    {
      v68 = *((void **)v91[0] - 1);
      if ( (unsigned __int64)((char *)v91[0] - (char *)v68 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v68);
  }
  return v43;
}

