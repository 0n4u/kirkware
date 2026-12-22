// RVA 0x323F90  EA 0x1E5DCF23F90  size 4289
// name sub_1E5DCF23F90
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF23F90(__int64 a1, __int64 a2, unsigned __int64 a3, _QWORD *a4, __int64 a5)
{
  unsigned __int64 v6; // r15
  __int64 v7; // r14
  int v9; // edi
  bool v10; // bl
  unsigned __int64 v12; // r13
  unsigned __int64 v13; // r8
  __int64 *v14; // rbx
  __int64 *v15; // rsi
  unsigned __int64 v16; // rdi
  LPVOID *v17; // rax
  unsigned __int64 v18; // r9
  __int64 v19; // r8
  unsigned __int64 v20; // rdx
  LPVOID *v21; // rcx
  __int64 v22; // r9
  __int64 v23; // rdx
  __int64 v24; // r8
  __int64 v25; // r9
  __int64 v26; // rsi
  char v27; // bl
  unsigned __int64 v28; // r8
  __int64 v29; // rsi
  __int64 v30; // rbx
  __int64 v31; // r15
  unsigned __int64 v32; // rdi
  void **v33; // r14
  unsigned __int64 v34; // rbx
  __int64 v35; // rbx
  __int64 v36; // rsi
  __int64 v37; // r14
  unsigned __int64 v38; // rdi
  void **v39; // r15
  unsigned __int64 v40; // rbx
  unsigned int v41; // ebx
  __int64 v42; // rbx
  __int64 v43; // rsi
  __int64 v44; // r15
  unsigned __int64 v45; // rdi
  void **v46; // r14
  unsigned int v47; // ebx
  unsigned __int64 v48; // rbx
  unsigned int v49; // ebx
  unsigned __int64 v50; // r15
  unsigned __int64 v51; // r14
  unsigned __int64 v52; // r13
  LPVOID *v53; // rbx
  char *v54; // rbx
  char *v55; // rbx
  LPVOID *v56; // rax
  char *v57; // rax
  __int64 *v58; // rax
  void *v59; // rcx
  void *v60; // rcx
  __int64 v61; // rcx
  char v62; // al
  char v63; // di
  char v64; // bl
  __int64 v65; // rdi
  unsigned __int64 v66; // rcx
  char *v67; // rdi
  _QWORD *v68; // rdi
  void *v69; // rcx
  char v70; // bl
  void *v71; // rcx
  void *v72; // rax
  __int64 v73; // [rsp+20h] [rbp-E0h]
  __int64 v74; // [rsp+28h] [rbp-D8h]
  LPVOID lpMem[2]; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int64 v76; // [rsp+40h] [rbp-C0h]
  unsigned __int64 v77; // [rsp+48h] [rbp-B8h]
  unsigned int v78; // [rsp+50h] [rbp-B0h]
  int v79; // [rsp+54h] [rbp-ACh]
  __int128 v80; // [rsp+58h] [rbp-A8h] BYREF
  __m128i v81; // [rsp+68h] [rbp-98h]
  __int128 v82; // [rsp+78h] [rbp-88h] BYREF
  __int64 v83; // [rsp+88h] [rbp-78h]
  unsigned __int64 v84; // [rsp+90h] [rbp-70h]
  __int64 v85[2]; // [rsp+A0h] [rbp-60h] BYREF
  __int128 v86; // [rsp+B0h] [rbp-50h] BYREF
  __m128i si128; // [rsp+C0h] [rbp-40h]
  void *v88[2]; // [rsp+D0h] [rbp-30h] BYREF
  unsigned __int64 v89; // [rsp+E0h] [rbp-20h]
  unsigned __int64 v90; // [rsp+E8h] [rbp-18h]
  __int64 v91; // [rsp+F0h] [rbp-10h]
  _BYTE *v92; // [rsp+F8h] [rbp-8h]
  __int128 v93; // [rsp+100h] [rbp+0h] BYREF
  __int128 v94; // [rsp+110h] [rbp+10h]
  __int64 v95; // [rsp+120h] [rbp+20h] BYREF
  __int64 v96; // [rsp+128h] [rbp+28h]
  LPVOID v97[2]; // [rsp+138h] [rbp+38h] BYREF
  __int128 v98; // [rsp+148h] [rbp+48h]
  __int128 v99; // [rsp+158h] [rbp+58h] BYREF
  __int64 v100; // [rsp+168h] [rbp+68h]
  __int64 v101; // [rsp+170h] [rbp+70h]
  _BYTE v102[24]; // [rsp+178h] [rbp+78h] BYREF
  _OWORD v103[2]; // [rsp+190h] [rbp+90h] BYREF
  __int64 v104; // [rsp+1B0h] [rbp+B0h]
  __int64 v105; // [rsp+1B8h] [rbp+B8h]
  __m128i v106; // [rsp+1C0h] [rbp+C0h]
  __int128 v107; // [rsp+1D0h] [rbp+D0h]
  __m128i v108; // [rsp+1E0h] [rbp+E0h]
  __int64 *v109; // [rsp+1F0h] [rbp+F0h] BYREF
  __int64 *v110; // [rsp+1F8h] [rbp+F8h]
  LPVOID *v112; // [rsp+258h] [rbp+158h]
  unsigned __int64 v113; // [rsp+260h] [rbp+160h]

  v113 = a3;
  v112 = (LPVOID *)a2;
  v6 = a3;
  v7 = a2;
  v9 = 0;
  v78 = 0;
  v79 = 0;
  v10 = false;
  if ( !(unsigned __int8)sub_1E5DCC5F870(a1) )
  {
    v86 = 0;
    *(_QWORD *)&v86 = sub_1E5DCC108E0(0x20u);
    si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A80);
    strcpy((char *)v86, "exploits_script_dump_protection");
    v9 = 1;
    v78 = 1;
    v79 = 1;
    if ( *(_BYTE *)(*(_QWORD *)sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)v85, &v86) + 48LL) )
      v10 = true;
  }
  if ( (v9 & 1) != 0 )
  {
    v78 = v9 & 0xFFFFFFFE;
    if ( si128.m128i_i64[1] > 0xFuLL )
      sub_1E5DCC11830((__int64)&v86, (void *)v86, si128.m128i_i64[1]);
  }
  if ( v10 || byte_1E5DD3EA655 )
    return qword_1E5DD40A9F0(a1, v7, v6, a4, a5);
  *(_OWORD *)v97 = 0;
  v98 = 0;
  v12 = -1;
  v13 = -1;
  do
    ++v13;
  while ( *((_BYTE *)a4 + v13) );
  sub_1E5DCC0CA90((__int64 *)v97, (__int64)a4, v13);
  v103[0] = 0;
  v103[1] = _mm_load_si128((const __m128i *)&xmmword_1E5DD2838E0);
  strcpy((char *)v103, "@lua/");
  v106 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283940);
  v104 = 0x646F6D656D616740LL;
  v105 = 3109733;
  v108 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283910);
  v107 = 0x2F736E6F64646140uLL;
  v85[0] = (__int64)v103;
  v85[1] = (__int64)&v109;
  sub_1E5DCC7E590((unsigned __int64 *)&v109, v85);
  sub_1E5DD09C2C4(v103, 32, 3, sub_1E5DCC06530, v73, v74);
  v14 = v109;
  v15 = v110;
  if ( v109 != v110 )
  {
    v16 = v98;
    v17 = (LPVOID *)v97[0];
    while ( 1 )
    {
      v18 = v14[2];
      v19 = (__int64)v14;
      if ( (unsigned __int64)v14[3] > 0xF )
        v19 = *v14;
      v20 = v14[2];
      if ( v16 < v18 )
        v20 = v16;
      v21 = v97;
      if ( *((_QWORD *)&v98 + 1) > 0xFu )
        v21 = v17;
      if ( !(unsigned int)sub_1E5DCC2E500((__int64)v21, v20, v19, v18) )
        break;
      v14 += 4;
      v17 = (LPVOID *)v97[0];
      if ( v14 == v15 )
        goto LABEL_26;
    }
    if ( sub_1E5DCC2E3F0((_QWORD *)qword_1E5DD76BB28, (_QWORD *)qword_1E5DD76BB30, v97, v22) == (_QWORD *)qword_1E5DD76BB30 )
      sub_1E5DCC2A090(&qword_1E5DD76BB28, (__int64)v97);
  }
LABEL_26:
  if ( !(unsigned int)sub_1E5DD16BEE0(a4, "@lua/includes/init.lua") && !byte_1E5DD3EA60D )
    byte_1E5DD3EA60D = 1;
  v86 = 0;
  si128.m128i_i64[0] = 6;
  si128.m128i_i64[1] = 15;
  strcpy((char *)&v86, "client");
  v26 = a1;
  if ( a1 != sub_1E5DCC56F80(&v86, v23, v24, v25) )
  {
LABEL_112:
    if ( byte_1E5DD2F9E5D )
    {
LABEL_114:
      v61 = 0;
      do
      {
        v62 = *((_BYTE *)a4 + v61++);
        if ( v62 != aLuacmd[v61 - 1] )
        {
          v63 = v78;
          goto LABEL_130;
        }
      }
      while ( v61 != 8 );
      v80 = 0;
      v81 = 0;
      *(_QWORD *)&v80 = sub_1E5DCC108E0(0x20u);
      v81 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839A0);
      strcpy((char *)v80, "misc_block_luacmd");
      v63 = v78 | 2;
      v79 = v78 | 2;
      if ( *(_BYTE *)(*(_QWORD *)sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)v102, &v80) + 48LL) )
      {
        v64 = 1;
        goto LABEL_131;
      }
LABEL_130:
      v64 = 0;
LABEL_131:
      if ( (v63 & 2) != 0 && v81.m128i_i64[1] > 0xFuLL )
      {
        v69 = (void *)v80;
        if ( (unsigned __int64)(v81.m128i_i64[1] + 1) >= 0x1000 )
        {
          v69 = *(void **)(v80 - 8);
          if ( (unsigned __int64)(v80 - (_QWORD)v69 - 8) > 0x1F )
          {
            sub_1E5DD0C2024(0, 0, 0, 0, 0);
            __debugbreak();
          }
        }
        sub_1E5DD09C290(v69);
      }
      if ( !v64 )
      {
        v47 = qword_1E5DD40A9F0(v26, v7, v6, a4, a5);
        goto LABEL_151;
      }
      v80 = 0;
      v81 = 0;
      *(_QWORD *)&v80 = sub_1E5DCC108E0(0x20u);
      v81 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839E0);
      strcpy((char *)v80, "misc_block_luacmd_log");
      v70 = *(_BYTE *)(*(_QWORD *)sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)v102, &v80) + 48LL);
      if ( v81.m128i_i64[1] > 0xFuLL )
      {
        v71 = (void *)v80;
        if ( (unsigned __int64)(v81.m128i_i64[1] + 1) >= 0x1000 )
        {
          v71 = *(void **)(v80 - 8);
          if ( (unsigned __int64)(v80 - (_QWORD)v71 - 8) > 0x1F )
          {
            sub_1E5DD0C2024(0, 0, 0, 0, 0);
            JUMPOUT(0x1E5DCF25050LL);
          }
        }
        sub_1E5DD09C290(v71);
      }
      if ( !v70 )
        goto LABEL_145;
      if ( dword_1E5DD76E4C0 == 2 )
      {
        sub_1E5DCE7DD50((__int64)&unk_1E5DD76E380, (__int64)"blocked @LuaCmd call", 0);
      }
      else if ( !dword_1E5DD76E4C0 )
      {
        sub_1E5DCE7DD50((__int64)&unk_1E5DD76E380, (__int64)"blocked @LuaCmd call", 0);
LABEL_145:
        byte_1E5DD3EA655 = 1;
        v80 = 0;
        v81 = 0u;
        do
          ++v12;
        while ( *((_BYTE *)a4 + v12) );
        sub_1E5DCC0CA90((__int64 *)&v80, (__int64)a4, v12);
        sub_1E5DCC56410(v26, &v80);
        byte_1E5DD3EA655 = 0;
        v47 = 0;
        goto LABEL_151;
      }
      sub_1E5DCE7E380((__int64)&unk_1E5DD76E380, (__int64)"blocked @LuaCmd call", 0);
      goto LABEL_145;
    }
LABEL_113:
    byte_1E5DD2F9E5D = 1;
    goto LABEL_114;
  }
  if ( !byte_1E5DD2F9E5D )
    goto LABEL_113;
  sub_1E5DCC57020(&v95);
  sub_1E5DCC52A80((__int64)v88, a1, 1u);
  v86 = 0;
  si128 = 0;
  *(_QWORD *)&v86 = sub_1E5DCC108E0(0x20u);
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839D0);
  strcpy((char *)v86, "exploits_script_dump");
  v27 = *(_BYTE *)(*(_QWORD *)sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)v102, &v86) + 48LL);
  if ( si128.m128i_i64[1] > 0xFuLL )
    sub_1E5DCC11830((__int64)&v86, (void *)v86, si128.m128i_i64[1]);
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  LOBYTE(v86) = 0;
  if ( v27 )
  {
    v93 = 0;
    v94 = 0;
    v28 = -1;
    do
      ++v28;
    while ( *((_BYTE *)a4 + v28) );
    sub_1E5DCC0CA90((__int64 *)&v93, (__int64)a4, v28);
    v80 = 0;
    v81 = 0;
    sub_1E5DCC0CA90((__int64 *)&v80, v7, v6);
    sub_1E5DCD2B870((__int64)v88, (__int64)&v80, &v93);
    sub_1E5DCC10CE0((__int64)&v80);
    sub_1E5DCC10CE0((__int64)&v93);
  }
  v29 = v95;
  v30 = v96;
  v91 = v96;
  if ( v95 == v96 )
    goto LABEL_107;
  do
  {
    v31 = *(_QWORD *)(v29 + 32);
    v99 = 0;
    v100 = 3;
    v101 = 15;
    LOWORD(v99) = *(_WORD *)"lua";
    WORD1(v99) = (unsigned __int8)aLua[2];
    if ( sub_1E5DCD4CB00((_QWORD *)qword_1E5DD769608, v31, &v99) )
    {
      *(_OWORD *)lpMem = 0;
      v76 = 0;
      v77 = 0;
      v32 = v89;
      v33 = v88;
      if ( v90 > 0xF )
        v33 = (void **)v88[0];
      if ( v89 > 0x7FFFFFFFFFFFFFFFLL )
        goto LABEL_157;
      if ( v89 > 0xF )
      {
        v34 = v89 | 0xF;
        if ( (v89 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
        {
          if ( v34 < 0x16 )
            v34 = 22;
        }
        else
        {
          v34 = 0x7FFFFFFFFFFFFFFFLL;
        }
        lpMem[0] = (LPVOID)sub_1E5DCC108E0(v34 + 1);
        v76 = v32;
        v77 = v34;
        sub_1E5DD16B4D0(lpMem[0], v33, v32 + 1);
        v30 = v91;
      }
      else
      {
        v76 = v89;
        v77 = 15;
        *(_OWORD *)lpMem = *(_OWORD *)v33;
      }
      sub_1E5DCC55850(v31, lpMem);
      qword_1E5DD3EA558(v31, v112, v113);
      qword_1E5DD3EA3C8(v31, a4);
      v93 = 0;
      *(_QWORD *)&v94 = 3;
      *((_QWORD *)&v94 + 1) = 15;
      LOWORD(v93) = *(_WORD *)"lua";
      WORD1(v93) = (unsigned __int8)aLua[2];
      sub_1E5DCD4CE20((_QWORD *)qword_1E5DD769608, v31, &v93, 3u);
    }
    v29 += 40;
  }
  while ( v29 != v30 );
  v35 = v96;
  v91 = v96;
  v36 = v95;
  if ( v95 == v96 )
  {
LABEL_107:
    if ( v90 > 0xF )
    {
      v60 = v88[0];
      if ( v90 + 1 >= 0x1000 )
      {
        v60 = *((void **)v88[0] - 1);
        if ( (unsigned __int64)((char *)v88[0] - (char *)v60 - 8) > 0x1F )
        {
          sub_1E5DD0C2024(0, 0, 0, 0, 0);
LABEL_160:
          sub_1E5DD0C2024(0, 0, 0, 0, 0);
          __debugbreak();
        }
      }
      sub_1E5DD09C290(v60);
    }
    v89 = 0;
    v90 = 15;
    LOBYTE(v88[0]) = 0;
    sub_1E5DCC0EAC0(&v95);
    v7 = (__int64)v112;
    v6 = v113;
    v26 = a1;
    goto LABEL_112;
  }
  while ( 1 )
  {
    v37 = *(_QWORD *)(v36 + 32);
    v80 = 0;
    v81.m128i_i64[0] = 3;
    v81.m128i_i64[1] = 15;
    LOWORD(v80) = *(_WORD *)"lua";
    WORD1(v80) = (unsigned __int8)aLua[2];
    if ( sub_1E5DCD4CB00((_QWORD *)qword_1E5DD769600, v37, &v80) )
      break;
LABEL_66:
    v36 += 40;
    if ( v36 == v35 )
    {
      v42 = v96;
      v91 = v96;
      v43 = v95;
      if ( v95 != v96 )
      {
        while ( 1 )
        {
          v44 = *(_QWORD *)(v43 + 32);
          v85[0] = v44;
          v82 = 0;
          v83 = 3;
          v84 = 15;
          LOWORD(v82) = *(_WORD *)"lua";
          WORD1(v82) = (unsigned __int8)aLua[2];
          if ( sub_1E5DCD4CB00((_QWORD *)qword_1E5DD7696C8, v44, &v82) )
            break;
LABEL_106:
          v43 += 40;
          if ( v43 == v42 )
            goto LABEL_107;
        }
        v82 = 0;
        v83 = 0;
        v84 = 0;
        v45 = v89;
        v46 = v88;
        if ( v90 > 0xF )
          v46 = (void **)v88[0];
        if ( v89 > 0x7FFFFFFFFFFFFFFFLL )
          sub_1E5DCC05CE0();
        if ( v89 > 0xF )
        {
          v48 = v89 | 0xF;
          if ( (v89 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
          {
            if ( v48 < 0x16 )
              v48 = 22;
          }
          else
          {
            v48 = 0x7FFFFFFFFFFFFFFFLL;
          }
          *(_QWORD *)&v82 = sub_1E5DCC108E0(v48 + 1);
          v83 = v45;
          v84 = v48;
          sub_1E5DD16B4D0(v82, v46, v45 + 1);
        }
        else
        {
          v83 = v89;
          v84 = 15;
          v82 = *(_OWORD *)v46;
        }
        sub_1E5DCC55850(v44, &v82);
        qword_1E5DD3EA558(v44, v112, v113);
        qword_1E5DD3EA3C8(v44, a4);
        v82 = 0;
        v83 = 3;
        v84 = 15;
        LOWORD(v82) = *(_WORD *)"lua";
        WORD1(v82) = (unsigned __int8)aLua[2];
        v49 = sub_1E5DCD4D410((_QWORD *)qword_1E5DD7696C8, v44, (__int64)&v82, 3u, 2);
        v79 = v49;
        if ( !(unsigned int)qword_1E5DD3EA118(v44, 4294967294LL) )
        {
LABEL_98:
          if ( (unsigned int)qword_1E5DD3EA118(v44, 0xFFFFFFFFLL) )
          {
            v58 = sub_1E5DCC557E0((__int64 *)&v82, v44, 0xFFFFFFFF);
            sub_1E5DCC384D0(&qword_1E5DD76BA80, (__int128 *)v58);
            if ( v84 > 0xF )
            {
              v59 = (void *)v82;
              if ( v84 + 1 >= 0x1000 )
              {
                v59 = *(void **)(v82 - 8);
                if ( (unsigned __int64)(v82 - (_QWORD)v59 - 8) > 0x1F )
                {
                  sub_1E5DD0C2024(0, 0, 0, 0, 0);
                  __debugbreak();
                }
              }
              sub_1E5DD09C290(v59);
            }
            a4 = (_QWORD *)(qword_1E5DD76BA88 - 32);
            if ( *(_QWORD *)(qword_1E5DD76BA88 - 8) > 0xFu )
              a4 = (_QWORD *)*a4;
          }
          sub_1E5DCC55E80(v44, v49);
          v42 = v91;
          goto LABEL_106;
        }
        sub_1E5DCC557E0((__int64 *)lpMem, v44, 0xFFFFFFFE);
        v50 = v76;
        if ( v76 < 0x10 )
        {
          v51 = 16 - v76;
          v52 = v77;
          if ( 16 - v76 > v77 - v76 )
          {
            v65 = 0x7FFFFFFFFFFFFFFFLL;
            if ( 0x7FFFFFFFFFFFFFFFLL - v76 < v51 )
              sub_1E5DCC05CE0();
            v66 = v77 >> 1;
            if ( v77 <= 0x7FFFFFFFFFFFFFFFLL - (v77 >> 1) )
            {
              v65 = 31;
              if ( v66 + v77 > 0x1F )
                v65 = v66 + v77;
            }
            v55 = (char *)sub_1E5DCC108E0(v65 + 1);
            v76 = 16;
            v77 = v65;
            v67 = &v55[v50];
            v92 = v55 + 16;
            if ( v52 <= 0xF )
            {
              sub_1E5DD16B4D0(v55, lpMem, v50);
              sub_1E5DD16B110(v67, 32, 16 - v50);
              v67[v51] = 0;
              lpMem[0] = v55;
              v12 = -1;
            }
            else
            {
              v68 = lpMem[0];
              sub_1E5DD16B4D0(v55, lpMem[0], v50);
              sub_1E5DD16B110(&v55[v50], 32, 16 - v50);
              *v92 = 0;
              if ( v52 + 1 >= 0x1000 )
              {
                if ( (unsigned __int64)v68 - *(v68 - 1) - 8 > 0x1F )
                  goto LABEL_160;
                v68 = (_QWORD *)*(v68 - 1);
              }
              sub_1E5DD09C290(v68);
              lpMem[0] = v55;
              v12 = -1;
            }
            goto LABEL_91;
          }
          v76 = 16;
          v53 = lpMem;
          if ( v77 > 0xF )
            v53 = (LPVOID *)lpMem[0];
          v54 = (char *)v53 + v50;
          sub_1E5DD16B110(v54, 32, 16 - v50);
          v54[v51] = 0;
          v12 = -1;
        }
        v55 = (char *)lpMem[0];
LABEL_91:
        v113 = v76;
        v56 = lpMem;
        if ( v77 > 0xF )
          v56 = (LPVOID *)v55;
        v112 = v56;
        if ( v77 > 0xF )
        {
          v57 = v55;
          if ( v77 + 1 >= 0x1000 )
          {
            v55 = *((char **)v55 - 1);
            if ( (unsigned __int64)(v57 - v55 - 8) > 0x1F )
            {
              sub_1E5DD0C2024(0, 0, 0, 0, 0);
              __debugbreak();
            }
          }
          sub_1E5DD09C290(v55);
        }
        v76 = 0;
        v77 = 15;
        LOBYTE(lpMem[0]) = 0;
        v44 = v85[0];
        v49 = v79;
        goto LABEL_98;
      }
      goto LABEL_107;
    }
  }
  *(_OWORD *)lpMem = 0;
  v76 = 0;
  v77 = 0;
  v38 = v89;
  v39 = v88;
  if ( v90 > 0xF )
    v39 = (void **)v88[0];
  if ( v89 > 0x7FFFFFFFFFFFFFFFLL )
    sub_1E5DCC05CE0();
  if ( v89 > 0xF )
  {
    v40 = v89 | 0xF;
    if ( (v89 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
    {
      if ( v40 < 0x16 )
        v40 = 22;
    }
    else
    {
      v40 = 0x7FFFFFFFFFFFFFFFLL;
    }
    lpMem[0] = (LPVOID)sub_1E5DCC108E0(v40 + 1);
    v76 = v38;
    v77 = v40;
    sub_1E5DD16B4D0(lpMem[0], v39, v38 + 1);
  }
  else
  {
    v76 = v89;
    v77 = 15;
    *(_OWORD *)lpMem = *(_OWORD *)v39;
  }
  sub_1E5DCC55850(v37, lpMem);
  qword_1E5DD3EA558(v37, v112, v113);
  qword_1E5DD3EA3C8(v37, a4);
  v82 = 0;
  v83 = 3;
  v84 = 15;
  LOWORD(v82) = *(_WORD *)"lua";
  WORD1(v82) = (unsigned __int8)aLua[2];
  v41 = sub_1E5DCD4D410((_QWORD *)qword_1E5DD769600, v37, (__int64)&v82, 3u, 1);
  if ( !sub_1E5DCC55C00(v37, 0xFFFFFFFF) || !(unsigned int)qword_1E5DD3EA160(v37, 0xFFFFFFFFLL) )
  {
    sub_1E5DCC55E80(v37, v41);
    v35 = v91;
    goto LABEL_66;
  }
  sub_1E5DCC55E80(v37, v41);
  byte_1E5DD3EA655 = 1;
  v80 = 0;
  v81 = 0u;
  do
    ++v12;
  while ( *((_BYTE *)a4 + v12) );
  sub_1E5DCC0CA90((__int64 *)&v80, (__int64)a4, v12);
  sub_1E5DCC56410(a1, &v80);
  byte_1E5DD3EA655 = 0;
  if ( v90 > 0xF )
    sub_1E5DCC11830((__int64)v88, v88[0], v90);
  v89 = 0;
  v90 = 15;
  LOBYTE(v88[0]) = 0;
  sub_1E5DCC0EAC0(&v95);
  v47 = 0;
LABEL_151:
  sub_1E5DCC2A450((__int64 *)&v109);
  if ( *((_QWORD *)&v98 + 1) > 0xFu )
  {
    v72 = v97[0];
    if ( (unsigned __int64)(*((_QWORD *)&v98 + 1) + 1LL) < 0x1000
      || (v72 = *((void **)v97[0] - 1), (unsigned __int64)((char *)v97[0] - (char *)v72 - 8) <= 0x1F) )
    {
      sub_1E5DD09C290(v72);
      return v47;
    }
    sub_1E5DD0C2024(0, 0, 0, 0, 0);
LABEL_157:
    sub_1E5DCC05CE0();
  }
  return v47;
}

