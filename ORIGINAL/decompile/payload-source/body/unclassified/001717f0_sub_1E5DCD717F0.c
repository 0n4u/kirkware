// RVA 0x1717f0  size 3127 B  kind function
// class -
// symbol sub_1E5DCD717F0  category unclassified
// body is Hex-Rays output, unmodified: 001717f0.c
// RVA 0x1717F0  EA 0x1E5DCD717F0  size 3127
// name sub_1E5DCD717F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD717F0(__int64 a1)
{
  size_t v2; // rbx
  unsigned __int64 v3; // r15
  size_t v4; // rdi
  unsigned __int64 v5; // r14
  LPVOID *v6; // rax
  __m128i v7; // xmm1
  __int128 *v8; // rax
  __m128i v9; // xmm1
  LPVOID *v10; // rdx
  __int128 *v11; // rdx
  _QWORD *v12; // rdx
  __int64 v13; // rdi
  __int64 v14; // rbx
  __int64 v15; // r15
  size_t v16; // rsi
  __int128 *v17; // r14
  size_t v18; // rbx
  _QWORD *v19; // rax
  _QWORD *v20; // rax
  unsigned __int64 v21; // rsi
  char *v22; // r13
  unsigned __int64 v23; // r14
  __int64 v24; // r12
  size_t v25; // r15
  __int128 *v26; // r13
  size_t v27; // rbx
  LPVOID *v28; // r15
  unsigned __int64 v29; // rbx
  __int128 *v30; // r15
  unsigned __int64 v31; // rbx
  unsigned int v32; // ebx
  __int64 v33; // rbx
  __int64 i; // rdi
  __int64 v35; // r12
  size_t v36; // r15
  __int128 *v37; // r13
  size_t v38; // rbx
  LPVOID *v39; // r15
  unsigned __int64 v40; // rbx
  __int128 *v41; // r15
  unsigned __int64 v42; // rbx
  unsigned int v43; // ebx
  _QWORD *v44; // rax
  __int64 v45; // r15
  _QWORD *v46; // rax
  void *v47; // rcx
  void *v48; // rcx
  char *v49; // rax
  __int128 v51; // [rsp+30h] [rbp-D0h] BYREF
  size_t v52; // [rsp+40h] [rbp-C0h]
  __int64 v53; // [rsp+48h] [rbp-B8h]
  size_t v54; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v55; // [rsp+58h] [rbp-A8h]
  __int64 v56; // [rsp+60h] [rbp-A0h]
  __int64 v57; // [rsp+68h] [rbp-98h]
  _QWORD v58[2]; // [rsp+70h] [rbp-90h] BYREF
  size_t v59; // [rsp+80h] [rbp-80h]
  unsigned __int64 v60; // [rsp+88h] [rbp-78h]
  LPVOID lpMem[2]; // [rsp+98h] [rbp-68h] BYREF
  __int128 v62; // [rsp+A8h] [rbp-58h]
  __int128 v63; // [rsp+B8h] [rbp-48h] BYREF
  __int128 v64; // [rsp+C8h] [rbp-38h]
  unsigned __int64 v65; // [rsp+D8h] [rbp-28h]
  __int64 v66; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v67; // [rsp+E8h] [rbp-18h]
  size_t v68; // [rsp+F8h] [rbp-8h] BYREF
  __int64 v69; // [rsp+100h] [rbp+0h]
  __int64 v70; // [rsp+108h] [rbp+8h]
  __int64 v71; // [rsp+110h] [rbp+10h]
  size_t v72; // [rsp+118h] [rbp+18h] BYREF
  __int64 v73; // [rsp+120h] [rbp+20h]
  __int64 v74; // [rsp+128h] [rbp+28h]
  __int64 v75; // [rsp+130h] [rbp+30h]
  size_t v76; // [rsp+138h] [rbp+38h] BYREF
  __int64 v77; // [rsp+140h] [rbp+40h]
  __int64 v78; // [rsp+148h] [rbp+48h]
  __int64 v79; // [rsp+150h] [rbp+50h]
  _BYTE v80[32]; // [rsp+160h] [rbp+60h] BYREF
  _BYTE v81[32]; // [rsp+180h] [rbp+80h] BYREF
  char v82[32]; // [rsp+1A0h] [rbp+A0h] BYREF
  _BYTE v83[32]; // [rsp+1C0h] [rbp+C0h] BYREF
  char v84[32]; // [rsp+1E0h] [rbp+E0h] BYREF
  _BYTE v85[96]; // [rsp+200h] [rbp+100h] BYREF
  unsigned int v87; // [rsp+278h] [rbp+178h]
  __int64 v88; // [rsp+280h] [rbp+180h]
  __int64 v89; // [rsp+280h] [rbp+180h]
  unsigned __int64 v90; // [rsp+288h] [rbp+188h]

  *(_OWORD *)lpMem = 0;
  v2 = 0;
  *(_QWORD *)&v62 = 0;
  v3 = 15;
  v90 = 15;
  *((_QWORD *)&v62 + 1) = 15;
  LOBYTE(lpMem[0]) = 0;
  v63 = 0;
  v4 = 0;
  *(_QWORD *)&v64 = 0;
  v5 = 15;
  *((_QWORD *)&v64 + 1) = 15;
  LOBYTE(v63) = 0;
  if ( !(unsigned int)qword_1E5DD3EA118(a1, 1) )
    goto LABEL_110;
  v6 = (LPVOID *)sub_1E5DCC557E0(&v54, a1, 1u);
  if ( lpMem != v6 )
  {
    *(_OWORD *)lpMem = *(_OWORD *)v6;
    v62 = *((_OWORD *)v6 + 1);
    v7 = (__m128i)v62;
    v6[2] = nullptr;
    v6[3] = (LPVOID)15;
    *(_BYTE *)v6 = 0;
    v3 = _mm_srli_si128(v7, 8).m128i_u64[0];
    v90 = v3;
    v2 = v7.m128i_i64[0];
  }
  std::string::_Tidy_deallocate((__int64)&v54);
  v87 = 2;
  if ( (unsigned int)qword_1E5DD3EA118(a1, 2) )
  {
    v8 = (__int128 *)sub_1E5DCC557E0(&v54, a1, 2u);
    if ( &v63 != v8 )
    {
      v63 = *v8;
      v64 = v8[1];
      v9 = (__m128i)v64;
      *((_QWORD *)v8 + 2) = 0;
      *((_QWORD *)v8 + 3) = 15;
      *(_BYTE *)v8 = 0;
      v5 = _mm_srli_si128(v9, 8).m128i_u64[0];
      v4 = v9.m128i_i64[0];
    }
    std::string::_Tidy_deallocate((__int64)&v54);
    sub_1E5DCC52A80((__int64)v58, a1, 1u);
    sub_1E5DCD6B8F0((__int64)v80);
    sub_1E5DCC2A700((__int64)v80, "file.Find", 9u);
    v10 = lpMem;
    if ( v3 > 0xF )
      v10 = (LPVOID *)lpMem[0];
    sub_1E5DCC2A700((__int64)v81, v10, v2);
    v11 = &v63;
    if ( v5 > 0xF )
      v11 = (__int128 *)v63;
    sub_1E5DCC2A700((__int64)v83, v11, v4);
    v12 = v58;
    if ( v60 > 0xF )
      v12 = (_QWORD *)v58[0];
    sub_1E5DCC2A700((__int64)v85, v12, v59);
    sub_1E5DCF2C770(v80);
    sub_1E5DCC57020(&v66);
    v13 = v66;
    v14 = v67;
    v88 = v67;
    if ( v66 != v67 )
    {
      do
      {
        v15 = *(_QWORD *)(v13 + 32);
        v70 = 9;
        v71 = 15;
        v68 = *(_QWORD *)"file.Find";
        v69 = (unsigned __int8)aFileFind[8];
        BYTE1(v69) = 0;
        if ( sub_1E5DCD4CB00((_QWORD *)qword_1E5DD769608, v15, &v68) )
        {
          v51 = 0;
          v52 = 0;
          v53 = 0;
          v16 = v59;
          v17 = (__int128 *)v58;
          if ( v60 > 0xF )
            v17 = (__int128 *)v58[0];
          if ( v59 > 0x7FFFFFFFFFFFFFFFLL )
            std::_Xlength_error();
          if ( v59 > 0xF )
          {
            v18 = v59 | 0xF;
            if ( (v59 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
            {
              if ( v18 < 0x16 )
                v18 = 22;
            }
            else
            {
              v18 = 0x7FFFFFFFFFFFFFFFLL;
            }
            *(_QWORD *)&v51 = operator_new(v18 + 1);
            v52 = v16;
            v53 = v18;
            memmove((void *)v51, v17, v16 + 1);
            v14 = v88;
          }
          else
          {
            v52 = v59;
            v53 = 15;
            v51 = *v17;
          }
          sub_1E5DCC55850(v15, &v51);
          v19 = (_QWORD *)sub_1E5DCC0F400((__int64)&v54, (__int64)lpMem);
          sub_1E5DCC55850(v15, v19);
          v20 = (_QWORD *)sub_1E5DCC0F400((__int64)&v54, (__int64)&v63);
          sub_1E5DCC55850(v15, v20);
          v74 = 9;
          v75 = 15;
          v72 = *(_QWORD *)"file.Find";
          v73 = (unsigned __int8)aFileFind[8];
          BYTE1(v73) = 0;
          sub_1E5DCD4CE20((_QWORD *)qword_1E5DD769608, v15, &v72, 3u);
        }
        v13 += 40;
      }
      while ( v13 != v14 );
      v14 = v67;
      v88 = v67;
      v13 = v66;
    }
    v90 = *((_QWORD *)&v62 + 1);
    v21 = v62;
    v22 = (char *)lpMem[0];
    v65 = *((_QWORD *)&v64 + 1);
    v23 = v64;
    if ( v13 != v14 )
    {
      do
      {
        v24 = *(_QWORD *)(v13 + 32);
        v78 = 9;
        v79 = 15;
        v76 = *(_QWORD *)"file.Find";
        v77 = (unsigned __int8)aFileFind[8];
        BYTE1(v77) = 0;
        if ( sub_1E5DCD4CB00((_QWORD *)qword_1E5DD769600, v24, &v76) )
        {
          v51 = 0;
          v52 = 0;
          v53 = 0;
          v25 = v59;
          v26 = (__int128 *)v58;
          if ( v60 > 0xF )
            v26 = (__int128 *)v58[0];
          if ( v59 > 0x7FFFFFFFFFFFFFFFLL )
            std::_Xlength_error();
          if ( v59 > 0xF )
          {
            v27 = v59 | 0xF;
            if ( (v59 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
            {
              if ( v27 < 0x16 )
                v27 = 22;
            }
            else
            {
              v27 = 0x7FFFFFFFFFFFFFFFLL;
            }
            *(_QWORD *)&v51 = operator_new(v27 + 1);
            v52 = v25;
            v53 = v27;
            memmove((void *)v51, v26, v25 + 1);
          }
          else
          {
            v52 = v59;
            v53 = 15;
            v51 = *v26;
          }
          sub_1E5DCC55850(v24, &v51);
          v51 = 0;
          v52 = 0;
          v53 = 0;
          v28 = lpMem;
          v22 = (char *)lpMem[0];
          if ( v90 > 0xF )
            v28 = (LPVOID *)lpMem[0];
          if ( v21 > 0x7FFFFFFFFFFFFFFFLL )
            std::_Xlength_error();
          if ( v21 > 0xF )
          {
            v29 = v21 | 0xF;
            if ( (v21 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
            {
              if ( v29 < 0x16 )
                v29 = 22;
            }
            else
            {
              v29 = 0x7FFFFFFFFFFFFFFFLL;
            }
            *(_QWORD *)&v51 = operator_new(v29 + 1);
            v52 = v21;
            v53 = v29;
            memmove((void *)v51, v28, v21 + 1);
          }
          else
          {
            v52 = v21;
            v53 = 15;
            v51 = *(_OWORD *)v28;
          }
          sub_1E5DCC55850(v24, &v51);
          v51 = 0;
          v52 = 0;
          v53 = 0;
          v30 = &v63;
          if ( v65 > 0xF )
            v30 = (__int128 *)v63;
          if ( v23 > 0x7FFFFFFFFFFFFFFFLL )
            std::_Xlength_error();
          if ( v23 > 0xF )
          {
            v31 = v23 | 0xF;
            if ( (v23 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
            {
              if ( v31 < 0x16 )
                v31 = 22;
            }
            else
            {
              v31 = 0x7FFFFFFFFFFFFFFFLL;
            }
            *(_QWORD *)&v51 = operator_new(v31 + 1);
            v52 = v23;
            v53 = v31;
            memmove((void *)v51, v30, v23 + 1);
          }
          else
          {
            v52 = v23;
            v53 = 15;
            v51 = *v30;
          }
          sub_1E5DCC55850(v24, &v51);
          v56 = 9;
          v57 = 15;
          v54 = *(_QWORD *)"file.Find";
          v55 = (unsigned __int8)aFileFind[8];
          BYTE1(v55) = 0;
          v32 = sub_1E5DCD4D410((_QWORD *)qword_1E5DD769600, v24, (__int64)&v54, 3u, 1);
          if ( sub_1E5DCC55C00(v24, 0xFFFFFFFF) && (unsigned int)qword_1E5DD3EA160(v24, 0xFFFFFFFFLL) == 1 )
          {
            sub_1E5DCC55E80(v24, v32);
            qword_1E5DD3EA458(a1);
            qword_1E5DD3EA458(a1);
            goto LABEL_105;
          }
          sub_1E5DCC55E80(v24, v32);
          v14 = v88;
        }
        v13 += 40;
      }
      while ( v13 != v14 );
      v33 = v67;
      v89 = v67;
      for ( i = v66; i != v33; i += 40 )
      {
        v35 = *(_QWORD *)(i + 32);
        v56 = 9;
        v57 = 15;
        v54 = *(_QWORD *)"file.Find";
        v55 = (unsigned __int8)aFileFind[8];
        BYTE1(v55) = 0;
        if ( sub_1E5DCD4CB00((_QWORD *)qword_1E5DD7696C8, v35, &v54) )
        {
          v51 = 0;
          v52 = 0;
          v53 = 0;
          v36 = v59;
          v37 = (__int128 *)v58;
          if ( v60 > 0xF )
            v37 = (__int128 *)v58[0];
          if ( v59 > 0x7FFFFFFFFFFFFFFFLL )
            std::_Xlength_error();
          if ( v59 > 0xF )
          {
            v38 = v59 | 0xF;
            if ( (v59 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
            {
              if ( v38 < 0x16 )
                v38 = 22;
            }
            else
            {
              v38 = 0x7FFFFFFFFFFFFFFFLL;
            }
            *(_QWORD *)&v51 = operator_new(v38 + 1);
            v52 = v36;
            v53 = v38;
            memmove((void *)v51, v37, v36 + 1);
          }
          else
          {
            v52 = v59;
            v53 = 15;
            v51 = *v37;
          }
          sub_1E5DCC55850(v35, &v51);
          v51 = 0;
          v52 = 0;
          v53 = 0;
          v39 = lpMem;
          v22 = (char *)lpMem[0];
          if ( v90 > 0xF )
            v39 = (LPVOID *)lpMem[0];
          if ( v21 > 0x7FFFFFFFFFFFFFFFLL )
            std::_Xlength_error();
          if ( v21 > 0xF )
          {
            v40 = v21 | 0xF;
            if ( (v21 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
            {
              if ( v40 < 0x16 )
                v40 = 22;
            }
            else
            {
              v40 = 0x7FFFFFFFFFFFFFFFLL;
            }
            *(_QWORD *)&v51 = operator_new(v40 + 1);
            v52 = v21;
            v53 = v40;
            memmove((void *)v51, v39, v21 + 1);
          }
          else
          {
            v52 = v21;
            v53 = 15;
            v51 = *(_OWORD *)v39;
          }
          sub_1E5DCC55850(v35, &v51);
          v51 = 0;
          v52 = 0;
          v53 = 0;
          v41 = &v63;
          if ( v65 > 0xF )
            v41 = (__int128 *)v63;
          if ( v23 > 0x7FFFFFFFFFFFFFFFLL )
            std::_Xlength_error();
          if ( v23 > 0xF )
          {
            v42 = v23 | 0xF;
            if ( (v23 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
            {
              if ( v42 < 0x16 )
                v42 = 22;
            }
            else
            {
              v42 = 0x7FFFFFFFFFFFFFFFLL;
            }
            *(_QWORD *)&v51 = operator_new(v42 + 1);
            v52 = v23;
            v53 = v42;
            memmove((void *)v51, v41, v23 + 1);
          }
          else
          {
            v52 = v23;
            v53 = 15;
            v51 = *v41;
          }
          sub_1E5DCC55850(v35, &v51);
          v56 = 9;
          v57 = 15;
          v54 = *(_QWORD *)"file.Find";
          v55 = (unsigned __int8)aFileFind[8];
          BYTE1(v55) = 0;
          v43 = sub_1E5DCD4D410((_QWORD *)qword_1E5DD7696C8, v35, (__int64)&v54, 3u, 2);
          if ( (unsigned int)qword_1E5DD3EA118(v35, 0xFFFFFFFFLL) )
          {
            v44 = sub_1E5DCC557E0(&v54, v35, 0xFFFFFFFF);
            v45 = a1;
            sub_1E5DCC55850(a1, v44);
            qword_1E5DD3EA488(a1, 2);
          }
          else
          {
            v45 = a1;
          }
          if ( (unsigned int)qword_1E5DD3EA118(v35, 4294967294LL) )
          {
            v46 = sub_1E5DCC557E0(&v54, v35, 0xFFFFFFFE);
            sub_1E5DCC55850(v45, v46);
            qword_1E5DD3EA488(v45, 1);
          }
          sub_1E5DCC55E80(v35, v43);
          v33 = v89;
        }
      }
    }
    v87 = qword_1E5DD3EA770(a1);
LABEL_105:
    sub_1E5DCC0EAC0(&v66);
    std::string::_Tidy_deallocate((__int64)v85);
    std::string::_Tidy_deallocate((__int64)v84);
    std::string::_Tidy_deallocate((__int64)v83);
    std::string::_Tidy_deallocate((__int64)v82);
    std::string::_Tidy_deallocate((__int64)v81);
    std::string::_Tidy_deallocate((__int64)v80);
    if ( v60 > 0xF )
    {
      v47 = (void *)v58[0];
      if ( v60 + 1 >= 0x1000 )
      {
        v47 = *(void **)(v58[0] - 8LL);
        if ( (unsigned __int64)(v58[0] - (_QWORD)v47 - 8LL) > 0x1F )
          invalid_parameter_noinfo_noreturn();
      }
      operator_delete(v47);
    }
    v59 = 0;
    v60 = 15;
    LOBYTE(v58[0]) = 0;
    v5 = v65;
  }
  else
  {
LABEL_110:
    v87 = qword_1E5DD3EA770(a1);
    v22 = (char *)lpMem[0];
  }
  v48 = (void *)v63;
  if ( v5 > 0xF )
  {
    if ( v5 + 1 >= 0x1000 )
    {
      v48 = *(void **)(v63 - 8);
      if ( (unsigned __int64)(v63 - (_QWORD)v48 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v48);
  }
  if ( v90 > 0xF )
  {
    v49 = v22;
    if ( v90 + 1 >= 0x1000 )
    {
      v22 = *((char **)v22 - 1);
      if ( (unsigned __int64)(v49 - v22 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v22);
  }
  return v87;
}

