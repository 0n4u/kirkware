// RVA 0x1bd0c0  size 8867 B  kind function
// class -
// symbol sub_1E5DCDBD0C0  category cheat
// body is Hex-Rays output, unmodified: 001bd0c0.c
// RVA 0x1BD0C0  EA 0x1E5DCDBD0C0  size 8867
// name sub_1E5DCDBD0C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCDBD0C0(__int64 a1, __int64 a2)
{
  __int64 v2; // rdx
  unsigned int v3; // eax
  __int64 v4; // rax
  __int64 *v5; // rbx
  __int64 v6; // rsi
  __int64 v7; // rbx
  __int64 (__fastcall *v8)(_QWORD, _QWORD); // rdi
  _BYTE *v9; // rax
  size_t v10; // r8
  size_t v11; // rdi
  unsigned __int64 v12; // r12
  LPVOID *v13; // r15
  unsigned __int64 v14; // r13
  void *v15; // rsi
  LPVOID *v16; // rdx
  __int64 v17; // rcx
  unsigned __int8 v18; // al
  int v19; // eax
  size_t v20; // rbx
  LPVOID *v21; // r15
  void *v22; // rsi
  LPVOID *v23; // rax
  bool v24; // cf
  int v25; // eax
  size_t v26; // r15
  size_t v27; // rdi
  LPVOID *v28; // r13
  void *v29; // r12
  LPVOID *v30; // rdx
  __int64 v31; // rcx
  unsigned __int8 v32; // al
  int v33; // eax
  LPVOID *v34; // rdi
  unsigned __int64 v35; // rsi
  void *v36; // r13
  int v37; // edi
  __int128 *v38; // rax
  bool v39; // cf
  int v40; // eax
  unsigned __int64 v41; // r8
  void *v42; // r9
  size_t v43; // r8
  LPVOID *v44; // rdx
  __int128 *v45; // rdx
  __int64 v46; // rcx
  unsigned __int8 v47; // al
  int v48; // eax
  bool v49; // zf
  LPVOID *v50; // rbx
  unsigned __int64 v51; // r12
  LPVOID *v52; // rsi
  unsigned __int64 v53; // r13
  void *v54; // rbx
  int v55; // edi
  LPVOID *v56; // rcx
  void *v57; // r14
  bool v58; // si
  char v59; // bl
  void *v60; // rcx
  _DWORD *v61; // r15
  __m128i v62; // xmm10
  int v63; // edi
  bool v64; // bl
  __m128i v65; // xmm9
  __int64 v66; // r12
  int v67; // edi
  char v68; // bl
  char v69; // bl
  __int64 *v70; // rcx
  int *v71; // rax
  float v72; // xmm0_4
  int *v73; // rcx
  int *v74; // rax
  int v75; // xmm1_4
  __int64 v76; // r12
  char v77; // bl
  int v78; // edi
  bool v79; // bl
  __int64 v80; // rcx
  __int64 v81; // rcx
  float v82; // xmm0_4
  float *v83; // rax
  float *v84; // rax
  bool v85; // r13
  __int64 v86; // r12
  __int64 i; // r14
  __int64 v88; // rbx
  __int64 v89; // rsi
  double (__fastcall *v90)(__int64); // r15
  __int64 v91; // rax
  __int64 v92; // rax
  int v93; // edi
  bool v94; // bl
  __int64 v95; // r13
  bool v96; // al
  __int64 v97; // r15
  bool v98; // bl
  __int64 v99; // xmm0_8
  __int64 v100; // r15
  char v101; // bl
  bool v102; // bl
  float v103; // xmm2_4
  __int64 v104; // xmm1_8
  int v105; // ebx
  bool v106; // r14
  __int64 j; // rsi
  __int64 v108; // r15
  __int64 v109; // rbx
  int v110; // edi
  __int64 v111; // rsi
  char v112; // bl
  char v113; // bl
  float v114; // xmm6_4
  int TickCount64; // eax
  int v116; // edx
  unsigned int v117; // edx
  _BYTE *v118; // rax
  float v119; // [rsp+30h] [rbp-258h] BYREF
  LPVOID v120[2]; // [rsp+38h] [rbp-250h] BYREF
  __m128i si128; // [rsp+48h] [rbp-240h]
  char v122[4]; // [rsp+58h] [rbp-230h] BYREF
  int v123; // [rsp+5Ch] [rbp-22Ch] BYREF
  __int64 v124; // [rsp+60h] [rbp-228h] BYREF
  int v125; // [rsp+68h] [rbp-220h]
  __int64 v126; // [rsp+70h] [rbp-218h] BYREF
  int v127; // [rsp+78h] [rbp-210h]
  __int128 v128; // [rsp+80h] [rbp-208h] BYREF
  __m128i v129; // [rsp+90h] [rbp-1F8h]
  float v130[4]; // [rsp+A0h] [rbp-1E8h] BYREF
  __int128 v131; // [rsp+B0h] [rbp-1D8h] BYREF
  __m128i v132; // [rsp+C0h] [rbp-1C8h]
  LPVOID v133[2]; // [rsp+D0h] [rbp-1B8h] BYREF
  unsigned __int64 v134; // [rsp+E0h] [rbp-1A8h]
  unsigned __int64 v135; // [rsp+E8h] [rbp-1A0h]
  __int64 v136; // [rsp+F0h] [rbp-198h] BYREF
  int v137; // [rsp+F8h] [rbp-190h]
  __int128 v138; // [rsp+100h] [rbp-188h] BYREF
  __m128i v139; // [rsp+110h] [rbp-178h]
  __int64 v140; // [rsp+120h] [rbp-168h]
  __int64 v141; // [rsp+128h] [rbp-160h]
  _BYTE v142[32]; // [rsp+130h] [rbp-158h] BYREF
  __int64 v143; // [rsp+150h] [rbp-138h]
  __int128 v144; // [rsp+158h] [rbp-130h] BYREF
  __int128 v145; // [rsp+168h] [rbp-120h]
  LPVOID lpMem[2]; // [rsp+178h] [rbp-110h] BYREF
  size_t v147; // [rsp+188h] [rbp-100h]
  unsigned __int64 v148; // [rsp+190h] [rbp-F8h]
  LPVOID v149[2]; // [rsp+198h] [rbp-F0h] BYREF
  size_t v150; // [rsp+1A8h] [rbp-E0h]
  unsigned __int64 v151; // [rsp+1B0h] [rbp-D8h]
  LPVOID v152[2]; // [rsp+1B8h] [rbp-D0h] BYREF
  size_t v153; // [rsp+1C8h] [rbp-C0h]
  unsigned __int64 v154; // [rsp+1D0h] [rbp-B8h]
  __int128 v155; // [rsp+1D8h] [rbp-B0h] BYREF
  __int128 v156; // [rsp+1E8h] [rbp-A0h]
  __int64 flOldProtect; // [rsp+290h] [rbp+8h] BYREF
  __int64 v158; // [rsp+298h] [rbp+10h]
  bool v159; // [rsp+2A0h] [rbp+18h]
  bool v160; // [rsp+2A8h] [rbp+20h]

  v158 = a2;
  flOldProtect = a1;
  v119 = 0.0;
  qword_1E5DD2FA9D8 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)qword_1E5DD3EA8C0 + 48LL))(
                        qword_1E5DD3EA8C0,
                        0);
  if ( !qword_1E5DD2FA9D8 )
    return;
  LOBYTE(v2) = 2;
  qword_1E5DD2FA9E0 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)qword_1E5DD3EA8C0 + 48LL))(
                        qword_1E5DD3EA8C0,
                        v2);
  if ( !qword_1E5DD2FA9E0 )
    return;
  v3 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)qword_1E5DD3EA8A8 + 96LL))(qword_1E5DD3EA8A8);
  v4 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)qword_1E5DD3EA8A0 + 24LL))(qword_1E5DD3EA8A0, v3);
  v5 = (__int64 *)v4;
  v140 = v4;
  if ( !v4 )
    return;
  v6 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 2232LL))(v4);
  v141 = v6;
  if ( !v6 )
  {
    byte_1E5DD3D4A9F = 0;
    byte_1E5DD3D4A9C = 0;
    xmmword_1E5DD2FA9C0 = 0;
    return;
  }
  if ( !qword_1E5DD3EA7D0 )
  {
    v7 = *v5;
    v8 = *(__int64 (__fastcall **)(_QWORD, _QWORD))(v7 + 128);
    VirtualProtect((LPVOID)(v7 + 128), 8u, 0x40u, (PDWORD)&flOldProtect);
    *(_QWORD *)(v7 + 128) = sub_1E5DCDB1E60;
    VirtualProtect((LPVOID)(v7 + 128), 8u, flOldProtect, (PDWORD)&flOldProtect);
    qword_1E5DD3EA7D0 = v8;
  }
  v9 = (_BYTE *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v6 + 2832LL))(v6);
  *(_OWORD *)v133 = 0;
  v134 = 0;
  v135 = 0;
  v10 = -1;
  do
    ++v10;
  while ( v9[v10] );
  std::string::string(v133, v9, v10);
  *(_OWORD *)lpMem = 0;
  v11 = 6;
  v12 = v134;
  if ( v134 < 6 )
    v11 = v134;
  v13 = v133;
  v14 = v135;
  if ( v135 > 0xF )
    v13 = (LPVOID *)v133[0];
  v147 = v11;
  v148 = 15;
  memmove(lpMem, v13, v11);
  *((_BYTE *)lpMem + v11) = 0;
  v15 = lpMem[0];
  v16 = lpMem;
  if ( v148 > 0xF )
    v16 = (LPVOID *)lpMem[0];
  if ( v147 == 6 )
  {
    v17 = 0;
    while ( 1 )
    {
      v18 = *((_BYTE *)v16 + v17++);
      if ( v18 != aArccw[v17 - 1] )
        break;
      if ( v17 == 6 )
      {
        v19 = 0;
        goto LABEL_23;
      }
    }
    v19 = v18 < (unsigned __int8)aArccw[v17 - 1] ? -1 : 1;
LABEL_23:
    v159 = v19 == 0;
  }
  else
  {
    v159 = 0;
  }
  if ( v148 > 0xF )
  {
    if ( v148 + 1 >= 0x1000 )
    {
      v15 = *((void **)lpMem[0] - 1);
      if ( (unsigned __int64)((char *)lpMem[0] - (char *)v15 - 8) > 0x1F )
        goto LABEL_315;
    }
    operator_delete(v15);
  }
  *(_OWORD *)v149 = 0;
  v20 = 3;
  if ( v12 < 3 )
    v20 = v12;
  v21 = v133;
  if ( v14 > 0xF )
    v21 = (LPVOID *)v133[0];
  v150 = v20;
  v151 = 15;
  memmove(v149, v21, v20);
  *((_BYTE *)v149 + v20) = 0;
  v22 = v149[0];
  v23 = v149;
  if ( v151 > 0xF )
    v23 = (LPVOID *)v149[0];
  if ( v150 == 3 )
  {
    v24 = *(_BYTE *)v23 < 0x6Du;
    if ( *(_BYTE *)v23 == 109
      && (v24 = *((_BYTE *)v23 + 1) < 0x67u, *((_BYTE *)v23 + 1) == 103)
      && (v24 = *((_BYTE *)v23 + 2) < 0x5Fu, *((_BYTE *)v23 + 2) == 95) )
    {
      v25 = 0;
    }
    else
    {
      v25 = v24 ? -1 : 1;
    }
    v160 = v25 == 0;
  }
  else
  {
    v160 = 0;
  }
  if ( v151 > 0xF )
  {
    if ( v151 + 1 >= 0x1000 )
    {
      v22 = *((void **)v149[0] - 1);
      if ( (unsigned __int64)((char *)v149[0] - (char *)v22 - 8) > 0x1F )
        goto LABEL_315;
    }
    operator_delete(v22);
  }
  *(_OWORD *)v152 = 0;
  v26 = 5;
  v27 = 5;
  if ( v12 < 5 )
    v27 = v12;
  v28 = v133;
  if ( v135 > 0xF )
    v28 = (LPVOID *)v133[0];
  v153 = v27;
  v154 = 15;
  memmove(v152, v28, v27);
  *((_BYTE *)v152 + v27) = 0;
  v29 = v152[0];
  v30 = v152;
  if ( v154 > 0xF )
    v30 = (LPVOID *)v152[0];
  if ( v153 == 5 )
  {
    v31 = 0;
    while ( 1 )
    {
      v32 = *((_BYTE *)v30 + v31++);
      if ( v32 != aFas2[v31 - 1] )
        break;
      if ( v31 == 5 )
      {
        v33 = 0;
        goto LABEL_59;
      }
    }
    v33 = v32 < (unsigned __int8)aFas2[v31 - 1] ? -1 : 1;
LABEL_59:
    LOBYTE(flOldProtect) = v33 == 0;
  }
  else
  {
    LOBYTE(flOldProtect) = 0;
  }
  if ( v154 > 0xF )
  {
    if ( v154 + 1 >= 0x1000 )
    {
      v29 = *((void **)v152[0] - 1);
      if ( (unsigned __int64)((char *)v152[0] - (char *)v29 - 8) > 0x1F )
        goto LABEL_315;
    }
    operator_delete(v29);
  }
  v144 = 0;
  v145 = 0;
  v34 = v133;
  if ( v135 > 0xF )
    v34 = (LPVOID *)v133[0];
  *(_QWORD *)&v145 = v20;
  *((_QWORD *)&v145 + 1) = 15;
  memmove(&v144, v34, v20);
  *((_BYTE *)&v144 + v20) = 0;
  v35 = *((_QWORD *)&v145 + 1);
  v36 = (void *)v144;
  v37 = 62914561;
  v119 = 1.1284747e-36;
  v38 = &v144;
  if ( *((_QWORD *)&v145 + 1) > 0xFu )
    v38 = (__int128 *)v144;
  if ( (_QWORD)v145 == 3 )
  {
    v39 = *(_BYTE *)v38 < 0x63u;
    if ( *(_BYTE *)v38 == 99
      && (v39 = *((_BYTE *)v38 + 1) < 0x77u, *((_BYTE *)v38 + 1) == 119)
      && (v39 = *((_BYTE *)v38 + 2) < 0x5Fu, *((_BYTE *)v38 + 2) == 95) )
    {
      v40 = 0;
    }
    else
    {
      v40 = v39 ? -1 : 1;
    }
    if ( !v40 )
    {
      v41 = *((_QWORD *)&v156 + 1);
      v42 = (void *)v155;
LABEL_90:
      LOBYTE(flOldProtect) = 1;
      goto LABEL_91;
    }
  }
  v155 = 0;
  v156 = 0;
  v43 = 4;
  if ( v134 < 4 )
    v43 = v134;
  v44 = v133;
  if ( v135 > 0xF )
    v44 = (LPVOID *)v133[0];
  std::string::string(&v155, v44, v43);
  v37 = 197132291;
  v45 = &v155;
  v42 = (void *)v155;
  v41 = *((_QWORD *)&v156 + 1);
  if ( *((_QWORD *)&v156 + 1) > 0xFu )
    v45 = (__int128 *)v155;
  if ( (_QWORD)v156 == 4 )
  {
    v46 = 0;
    while ( 1 )
    {
      v47 = *((_BYTE *)v45 + v46++);
      if ( v47 != aSwb[v46 - 1] )
        break;
      if ( v46 == 4 )
      {
        v48 = 0;
        goto LABEL_88;
      }
    }
    v48 = v47 < (unsigned __int8)aSwb[v46 - 1] ? -1 : 1;
LABEL_88:
    if ( !v48 )
      goto LABEL_90;
  }
  v49 = (_BYTE)flOldProtect == 0;
  LOBYTE(flOldProtect) = 0;
  if ( !v49 )
    goto LABEL_90;
LABEL_91:
  v50 = (LPVOID *)v133[0];
  if ( (v37 & 2) != 0 )
  {
    v37 &= ~2u;
    if ( v41 > 0xF )
      sub_1E5DCC11830((__int64)&v155, v42, v41);
  }
  if ( (v37 & 1) != 0 )
  {
    v37 &= ~1u;
    if ( v35 > 0xF )
      sub_1E5DCC11830((__int64)&v144, v36, v35);
  }
  *(_OWORD *)v120 = 0;
  v51 = v134;
  if ( v134 < 5 )
    v26 = v134;
  v52 = v133;
  v53 = v135;
  if ( v135 > 0xF )
    v52 = v50;
  si128.m128i_i64[1] = 15;
  memmove(v120, v52, v26);
  *((_BYTE *)v120 + v26) = 0;
  v54 = v120[0];
  v55 = v37 | 0x4000000;
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) < 0x1000
      || (v54 = *((void **)v120[0] - 1), (unsigned __int64)((char *)v120[0] - (char *)v54 - 8) <= 0x1F) )
    {
      operator_delete(v54);
      goto LABEL_105;
    }
LABEL_315:
    invalid_parameter_noinfo_noreturn();
  }
LABEL_105:
  v56 = v133;
  v57 = v133[0];
  if ( v53 > 0xF )
    v56 = (LPVOID *)v133[0];
  v58 = v51 == 15 && memcmp(v56, "weapon_crossbow", 0xFu) == 0;
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283940);
  v120[0] = (LPVOID)0x616E655F65676172LL;
  v120[1] = (LPVOID)6646882;
  v59 = *(_BYTE *)(*(_QWORD *)sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)v130, v120) + 48LL);
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v60 = v120[0];
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v60 = *((void **)v120[0] - 1);
      if ( (unsigned __int64)((char *)v120[0] - (char *)v60 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v60);
  }
  if ( !v59 )
  {
    byte_1E5DD3D4A9F = 0;
    byte_1E5DD3D4A9C = 0;
    xmmword_1E5DD2FA9C0 = 0;
    if ( v53 > 0xF )
      sub_1E5DCC11830((__int64)v133, v57, v53);
    return;
  }
  v61 = (_DWORD *)v158;
  if ( (*(_BYTE *)(v158 + 32) & 1) == 0 || (_QWORD)xmmword_1E5DD2FA9C0 )
  {
    v65 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
    v62 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283960);
  }
  else
  {
    v126 = *(_QWORD *)(v158 + 8);
    v127 = *(_DWORD *)(v158 + 16);
    v62 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283960);
    v132 = v62;
    strcpy((char *)&v131, "rage_nospread");
    HIWORD(v131) = 0;
    v63 = v55 | 4;
    v119 = *(float *)&v63;
    v64 = false;
    if ( *(_BYTE *)(*(_QWORD *)sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)v130, &v131) + 48LL) )
    {
      v128 = 0;
      v129 = 0;
      *(_QWORD *)&v128 = operator_new(0x20u);
      v129 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A10);
      strcpy((char *)v128, "rage_nospread_standalone");
      v63 |= 8u;
      v119 = *(float *)&v63;
      if ( *(_BYTE *)(*(_QWORD *)sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)v130, &v128) + 48LL) )
        v64 = true;
    }
    if ( (v63 & 8) != 0 )
    {
      v63 &= ~8u;
      if ( v129.m128i_i64[1] > 0xFuLL )
        sub_1E5DCC11830((__int64)&v128, (void *)v128, v129.m128i_i64[1]);
      v65 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
      v129 = v65;
      LOBYTE(v128) = 0;
    }
    else
    {
      v65 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
    }
    if ( (v63 & 4) != 0 )
    {
      v63 &= ~4u;
      if ( v132.m128i_i64[1] > 0xFuLL )
        sub_1E5DCC11830((__int64)&v131, (void *)v131, v132.m128i_i64[1]);
    }
    v66 = v140;
    if ( v64 )
      sub_1E5DCDB4120((__int64)&qword_1E5DD2FA9B0, v140, (__int64)v61, (float *)&v126);
    v129 = v62;
    strcpy((char *)&v128, "rage_norecoil");
    HIWORD(v128) = 0;
    v67 = v63 | 0x10;
    v119 = *(float *)&v67;
    if ( !*(_BYTE *)(*(_QWORD *)sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)v130, &v128) + 48LL) )
      goto LABEL_138;
    v131 = 0;
    v132 = 0;
    *(_QWORD *)&v131 = operator_new(0x20u);
    v132 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A10);
    strcpy((char *)v131, "rage_norecoil_standalone");
    v67 |= 0x20u;
    v119 = *(float *)&v67;
    if ( !*(_BYTE *)(*(_QWORD *)sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)v130, &v131) + 48LL) )
      goto LABEL_138;
    *(_OWORD *)v120 = 0;
    si128 = 0;
    v120[0] = (LPVOID)operator_new(0x20u);
    si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839F0);
    strcpy((char *)v120[0], "rage_norecoil_absolute");
    v67 |= 0x40u;
    v119 = *(float *)&v67;
    if ( *(_BYTE *)(*(_QWORD *)sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)v130, v120) + 48LL) )
      v68 = 1;
    else
LABEL_138:
      v68 = 0;
    if ( (v67 & 0x40) != 0 )
    {
      v67 &= ~0x40u;
      std::string::_Tidy_deallocate((__int64)v120);
    }
    if ( (v67 & 0x20) != 0 )
    {
      v67 &= ~0x20u;
      std::string::_Tidy_deallocate((__int64)&v131);
    }
    if ( (v67 & 0x10) != 0 )
    {
      v67 &= ~0x10u;
      if ( v129.m128i_i64[1] > 0xFuLL )
        sub_1E5DCC11830((__int64)&v128, (void *)v128, v129.m128i_i64[1]);
    }
    if ( v68 )
      sub_1E5DCDB6360((__int64)&qword_1E5DD2FA9B0, v66, (__int64)v61, (float *)&v126);
    si128 = v62;
    strcpy((char *)v120, "rage_nospread");
    HIWORD(v120[1]) = 0;
    v55 = v67 | 0x80;
    v119 = *(float *)&v55;
    if ( *(_BYTE *)(*(_QWORD *)sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)v130, v120) + 48LL) )
    {
      v128 = 0;
      v129 = 0;
      *(_QWORD *)&v128 = operator_new(0x20u);
      v129 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A10);
      strcpy((char *)v128, "rage_nospread_standalone");
      v55 |= 0x100u;
      v119 = *(float *)&v55;
      if ( *(_BYTE *)(*(_QWORD *)sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)v130, &v128) + 48LL) )
        goto LABEL_153;
    }
    v132 = v62;
    strcpy((char *)&v131, "rage_norecoil");
    HIWORD(v131) = 0;
    v55 |= 0x200u;
    v119 = *(float *)&v55;
    if ( !*(_BYTE *)(*(_QWORD *)sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)v130, &v131) + 48LL) )
      goto LABEL_154;
    v138 = 0;
    v139 = 0;
    *(_QWORD *)&v138 = operator_new(0x20u);
    v139 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A10);
    strcpy((char *)v138, "rage_norecoil_standalone");
    v55 |= 0x400u;
    v119 = *(float *)&v55;
    if ( !*(_BYTE *)(*(_QWORD *)sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)v130, &v138) + 48LL) )
      goto LABEL_154;
    sub_1E5DCC0CA20((__int64)v142, (__int64)&xmmword_1E5DD26DD28);
    v55 |= 0x800u;
    v119 = *(float *)&v55;
    if ( *(_BYTE *)sub_1E5DCC0F340((__int64)&qword_1E5DD76E200, (__int64)v142) )
LABEL_153:
      v69 = 1;
    else
LABEL_154:
      v69 = 0;
    if ( (v55 & 0x800) != 0 )
    {
      v55 &= ~0x800u;
      std::string::_Tidy_deallocate((__int64)v142);
    }
    if ( (v55 & 0x400) != 0 )
    {
      v55 &= ~0x400u;
      std::string::_Tidy_deallocate((__int64)&v138);
    }
    if ( (v55 & 0x200) != 0 )
    {
      v55 &= ~0x200u;
      if ( v132.m128i_i64[1] > 0xFuLL )
        sub_1E5DCC11830((__int64)&v131, (void *)v131, v132.m128i_i64[1]);
      v132 = v65;
      LOBYTE(v131) = 0;
    }
    if ( (v55 & 0x100) != 0 )
    {
      v55 &= ~0x100u;
      if ( v129.m128i_i64[1] > 0xFuLL )
        sub_1E5DCC11830((__int64)&v128, (void *)v128, v129.m128i_i64[1]);
      v129 = v65;
      LOBYTE(v128) = 0;
    }
    if ( (v55 & 0x80u) != 0 )
    {
      v55 &= ~0x80u;
      if ( si128.m128i_i64[1] > 0xFuLL )
        sub_1E5DCC11830((__int64)v120, v120[0], si128.m128i_i64[1]);
    }
    if ( v69 )
    {
      v123 = 1118961664;
      v119 = -89.0;
      v70 = (__int64 *)&v119;
      if ( *(float *)&v126 >= -89.0 )
        v70 = &v126;
      v71 = &v123;
      if ( *(float *)&v126 <= 89.0 )
        v71 = (int *)v70;
      LODWORD(v126) = *v71;
      LODWORD(v136) = 1127481344;
      v123 = -1020002304;
      v72 = sub_1E5DD0C2070(v70);
      v119 = v72;
      v73 = &v123;
      if ( v72 >= -180.0 )
        v73 = (int *)&v119;
      v74 = (int *)&v136;
      if ( v72 <= 180.0 )
        v74 = v73;
      v75 = *v74;
      v61[2] = v126;
      v61[3] = v75;
      LOBYTE(word_1E5DD3D4A80) = 1;
      qword_1E5DD3D4A68 = *((_QWORD *)v61 + 1);
      dword_1E5DD3D4A70 = v61[4];
    }
  }
  si128.m128i_i64[0] = 15;
  si128.m128i_i64[1] = 15;
  qmemcpy(v120, "rage_enable_ke", 14);
  HIWORD(v120[1]) = (unsigned __int8)aRageEnableKey[14];
  if ( !sub_1E5DCC065E0(v120, 0) )
  {
    byte_1E5DD3D4A9F = 0;
    byte_1E5DD3D4A9C = 0;
    xmmword_1E5DD2FA9C0 = 0;
    if ( v53 > 0xF )
      sub_1E5DCC11830((__int64)v133, v57, v53);
    return;
  }
  v124 = 0;
  v125 = 0;
  v126 = *((_QWORD *)v61 + 1);
  v127 = v61[4];
  v76 = v140;
  if ( !sub_1E5DCDBA690((__int64)&qword_1E5DD2FA9B0, v140, (__int64)&v126, (__int64)&v124) )
  {
    byte_1E5DD3D4A9C = 0;
    byte_1E5DD3D4A9F = 0;
    xmmword_1E5DD2FA9C0 = 0;
LABEL_310:
    if ( v53 > 0xF )
    {
      v118 = v57;
      if ( v53 + 1 >= 0x1000 )
      {
        v57 = *((void **)v57 - 1);
        if ( (unsigned __int64)(v118 - (_BYTE *)v57 - 8) > 0x1F )
          invalid_parameter_noinfo_noreturn();
      }
      operator_delete(v57);
    }
    return;
  }
  if ( (_QWORD)xmmword_1E5DD2FA9C0
    && (*(unsigned __int8 (__fastcall **)(_QWORD))(*(_QWORD *)xmmword_1E5DD2FA9C0 + 1048LL))(xmmword_1E5DD2FA9C0) )
  {
    byte_1E5DD3D4A9F = 1;
    sub_1E5DCC0CA20((__int64)v142, (__int64)&qword_1E5DD26DC48);
    v77 = *(_BYTE *)sub_1E5DCC0F340((__int64)&qword_1E5DD76E200, (__int64)v142);
    std::string::_Tidy_deallocate((__int64)v142);
    if ( v77 )
      sub_1E5DCDB4120((__int64)&qword_1E5DD2FA9B0, v76, (__int64)v61, (float *)&v124);
    sub_1E5DCC0CA20((__int64)&v138, (__int64)&qword_1E5DD26DC38);
    v78 = v55 | 0x1000;
    v119 = *(float *)&v78;
    v79 = false;
    if ( *(_BYTE *)sub_1E5DCC0F340((__int64)&qword_1E5DD76E200, (__int64)&v138) )
    {
      sub_1E5DCC0CA20((__int64)v142, (__int64)&xmmword_1E5DD26DD28);
      v78 |= 0x2000u;
      v119 = *(float *)&v78;
      if ( *(_BYTE *)sub_1E5DCC0F340((__int64)&qword_1E5DD76E200, (__int64)v142) )
        v79 = true;
    }
    if ( (v78 & 0x2000) != 0 )
    {
      v78 &= ~0x2000u;
      std::string::_Tidy_deallocate((__int64)v142);
    }
    if ( (v78 & 0x1000) != 0 )
    {
      v78 &= ~0x1000u;
      std::string::_Tidy_deallocate((__int64)&v138);
    }
    if ( v79 )
      sub_1E5DCDB6360((__int64)&qword_1E5DD2FA9B0, v76, (__int64)v61, (float *)&v124);
    LODWORD(v136) = 1118961664;
    v123 = -1028521984;
    *(float *)&v124 = *clamp_ref_e540((float *)&v124, (float *)&v123, (float *)&v136);
    LODWORD(v136) = 1127481344;
    v123 = -1020002304;
    v119 = sub_1E5DD0C2070(v80);
    *((float *)&v124 + 1) = *clamp_ref_e540(&v119, (float *)&v123, (float *)&v136);
    if ( *((_QWORD *)&xmmword_1E5DD2FA9C0 + 1) )
    {
      if ( !v58 )
      {
        sub_1E5DCC13740(v81, **((double **)&xmmword_1E5DD2FA9C0 + 1), v122);
        if ( v122[0] )
        {
          sub_1E5DCC16D80(
            1,
            (double)(v61[1] - (int)(**((double **)&xmmword_1E5DD2FA9C0 + 1) / *(double *)(qword_1E5DD3EA8B8 + 40) + 0.5))
          * *(double *)(qword_1E5DD3EA8B8 + 40),
            1.0);
        }
        else
        {
          v61[1] = (int)(**((double **)&xmmword_1E5DD2FA9C0 + 1) / *(double *)(qword_1E5DD3EA8B8 + 40) + 0.5);
          sub_1E5DCC16D80(0, 0.0, -1.0);
        }
        *((_QWORD *)&xmmword_1E5DD2FA9C0 + 1) = 0;
        goto LABEL_209;
      }
    }
    else if ( !v58 )
    {
      goto LABEL_209;
    }
    v82 = sub_1E5DCDBC630(v81, v76);
    sub_1E5DCDBBE40((__int64)&qword_1E5DD2FA9B0, (__int64)&v126, v76, (_BYTE *)xmmword_1E5DD2FA9C0, v82);
    if ( !sub_1E5DCC05DB0((float *)&v126) )
    {
      v83 = sub_1E5DCC07470(v76, (float *)&v136);
      v84 = sub_1E5DCC05D00((float *)&v126, v130, v83);
      sub_1E5DCC06330(v84, (float *)&v124);
    }
LABEL_209:
    v85 = !(_BYTE)flOldProtect && !v159 && !v160;
    sub_1E5DCC57020(&v131);
    v86 = *((_QWORD *)&v131 + 1);
    for ( i = v131; i != v86; i += 40 )
    {
      sub_1E5DCC0F400((__int64)v142, i);
      v143 = *(_QWORD *)(i + 32);
      v88 = v143;
      *(_OWORD *)v120 = 0;
      si128 = 0u;
      v120[0] = (LPVOID)operator_new(0x20u);
      si128.m128i_i64[0] = 21;
      si128.m128i_i64[1] = 31;
      strcpy((char *)v120[0], "override_aimbot_angle");
      if ( sub_1E5DCD4CB00((_QWORD *)qword_1E5DD76B160, v88, (size_t *)v120) )
      {
        v89 = *(_QWORD *)(v88 + 120);
        v90 = qword_1E5DD3EA590;
        v91 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)xmmword_1E5DD2FA9C0 + 32LL))(xmmword_1E5DD2FA9C0);
        if ( v91 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v91 + 72LL))(v91);
        v90(v88);
        v126 = v124;
        v127 = v125;
        (*(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v89 + 384LL))(v89, &v126);
        v136 = v124;
        v137 = v125;
        (*(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v89 + 384LL))(v89, &v136);
        v138 = 0;
        v139 = 0u;
        std::string::string(&v138, &xmmword_1E5DD26E0C0, 0x15u);
        sub_1E5DCD4D410((_QWORD *)qword_1E5DD76B160, v88, (__int64)&v138, 3u, 2);
        if ( sub_1E5DCC55C00(v88, 0xFFFFFFFE)
          && sub_1E5DCC52DC0(v88, 0xFFFFFFFE)
          && (*(unsigned __int8 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v89 + 312LL))(
               v89,
               0xFFFFFFFFLL,
               11) )
        {
          v92 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v89 + 368LL))(v89, 0xFFFFFFFFLL);
          v124 = *(_QWORD *)v92;
          v125 = *(_DWORD *)(v92 + 8);
        }
        sub_1E5DCC55E80(v88, 2u);
      }
      std::string::_Tidy_deallocate((__int64)v142);
    }
    *(_OWORD *)v120 = 0;
    si128 = 0;
    v120[0] = (LPVOID)operator_new(0x20u);
    si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839B0);
    strcpy((char *)v120[0], "rage_visualization");
    v93 = v78 | 0x4000;
    v119 = *(float *)&v93;
    v94 = *(_DWORD *)(*(_QWORD *)sub_1E5DCC10150((__int64)&qword_1E5DD76CA70, (__int64)v130, v120) + 48LL) == 2 && v85;
    if ( (v93 & 0x4000) != 0 )
    {
      v93 &= ~0x4000u;
      if ( si128.m128i_i64[1] > 0xFuLL )
        sub_1E5DCC11830((__int64)v120, v120[0], si128.m128i_i64[1]);
      si128 = v65;
      LOBYTE(v120[0]) = 0;
    }
    if ( v94 )
    {
      v95 = v140;
      v96 = AttackReady(v141, v140, *(double *)(qword_1E5DD3EA8B8 + 40));
      v97 = v158;
      v98 = true;
      if ( !v96 || *(_DWORD *)(v158 + 36) )
      {
        si128 = v62;
        strcpy((char *)v120, "rage_can_fire");
        HIWORD(v120[1]) = 0;
        v93 |= 0x8000u;
        v119 = *(float *)&v93;
        if ( *(_BYTE *)(*(_QWORD *)sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)v130, v120) + 48LL) )
          v98 = false;
      }
      if ( (v93 & 0x8000) != 0 )
      {
        v93 &= ~0x8000u;
        if ( si128.m128i_i64[1] > 0xFuLL )
          sub_1E5DCC11830((__int64)v120, v120[0], si128.m128i_i64[1]);
      }
      if ( v98 )
      {
        v126 = 0;
        v127 = 0;
        sub_1E5DCC05F00((__int64)&v124, (float *)&v126);
        NormalizeVector3((float *)&v126);
        v99 = v126;
        qword_1E5DD2FA9B0 = v126;
        dword_1E5DD2FA9B8 = v127;
        if ( !*(_BYTE *)(v97 + 62) )
        {
          *(_BYTE *)(v97 + 62) = 1;
          v99 = qword_1E5DD2FA9B0;
        }
        *(_QWORD *)(v97 + 64) = v99;
        *(_DWORD *)(v97 + 72) = dword_1E5DD2FA9B8;
        word_1E5DD3D4A95 = 257;
      }
    }
    else
    {
      word_1E5DD3D4A95 = 0;
      v100 = v158;
      if ( (*(_BYTE *)(v158 + 32) & 1) != 0 )
        goto LABEL_250;
      v129 = v62;
      strcpy((char *)&v128, "rage_autofire");
      HIWORD(v128) = 0;
      v93 |= 0x10000u;
      v119 = *(float *)&v93;
      if ( *(_BYTE *)(*(_QWORD *)sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)&v126, &v128) + 48LL)
        || (sub_1E5DCC0CA20((__int64)v142, (__int64)&xmmword_1E5DD26DC78),
            v93 |= 0x20000u,
            v119 = *(float *)&v93,
            !*(_DWORD *)sub_1E5DCC0F280((__int64)&qword_1E5DD76CA70, (__int64)v142)) )
      {
LABEL_250:
        v101 = 1;
      }
      else
      {
        v101 = 0;
      }
      if ( (v93 & 0x20000) != 0 )
      {
        v93 &= ~0x20000u;
        std::string::_Tidy_deallocate((__int64)v142);
      }
      if ( (v93 & 0x10000) != 0 )
      {
        v93 &= ~0x10000u;
        if ( v129.m128i_i64[1] > 0xFuLL )
          sub_1E5DCC11830((__int64)&v128, (void *)v128, v129.m128i_i64[1]);
        v129 = v65;
        LOBYTE(v128) = 0;
      }
      v95 = v140;
      if ( v101 )
      {
        v102 = true;
        if ( !AttackReady(v141, v140, *(double *)(qword_1E5DD3EA8B8 + 40)) || *(_DWORD *)(v100 + 36) )
        {
          sub_1E5DCC0CA20((__int64)&v138, (__int64)&qword_1E5DD26DE28);
          v93 |= 0x40000u;
          v119 = *(float *)&v93;
          if ( *(_BYTE *)sub_1E5DCC0F340((__int64)&qword_1E5DD76E200, (__int64)&v138) )
          {
            sub_1E5DCC0CA20((__int64)v142, (__int64)&xmmword_1E5DD26DC78);
            v93 |= 0x80000u;
            v119 = *(float *)&v93;
            if ( *(_DWORD *)sub_1E5DCC0F280((__int64)&qword_1E5DD76CA70, (__int64)v142) )
              v102 = false;
          }
        }
        if ( (v93 & 0x80000) != 0 )
        {
          v93 &= ~0x80000u;
          std::string::_Tidy_deallocate((__int64)v142);
        }
        if ( (v93 & 0x40000) != 0 )
        {
          v93 &= ~0x40000u;
          std::string::_Tidy_deallocate((__int64)&v138);
        }
        if ( v102 )
        {
          v103 = *(float *)&v124;
          *(_DWORD *)(v100 + 12) = HIDWORD(v124);
          v104 = *(_QWORD *)(v100 + 8);
          *(float *)&v104 = v103;
          *(_QWORD *)(v100 + 8) = v104;
          qword_1E5DD3CE98C = v104;
          dword_1E5DD3CE994 = *(_DWORD *)(v100 + 16);
          sub_1E5DCC0CA20((__int64)v142, (__int64)&xmmword_1E5DD26DC78);
          v105 = *(_DWORD *)sub_1E5DCC0F280((__int64)&qword_1E5DD76CA70, (__int64)v142);
          std::string::_Tidy_deallocate((__int64)v142);
          if ( !v105 )
          {
            qword_1E5DD3D4A74 = *(_QWORD *)(v100 + 8);
            dword_1E5DD3D4A7C = *(_DWORD *)(v100 + 16);
            byte_1E5DD3D4A9C = 1;
            byte_1E5DD3D4A9F = 0;
          }
          LOBYTE(word_1E5DD3D4A80) = 1;
          qword_1E5DD3D4A68 = *(_QWORD *)(v100 + 8);
          dword_1E5DD3D4A70 = *(_DWORD *)(v100 + 16);
        }
      }
    }
    v106 = 1;
    v108 = *((_QWORD *)&v131 + 1);
    for ( j = v131; j != v108; j += 40 )
    {
      sub_1E5DCC0F400((__int64)v142, j);
      v143 = *(_QWORD *)(j + 32);
      v109 = v143;
      *(_OWORD *)v120 = 0;
      si128 = 0u;
      v120[0] = (LPVOID)operator_new(0x20u);
      si128.m128i_i64[0] = 22;
      si128.m128i_i64[1] = 31;
      strcpy((char *)v120[0], "should_aimbot_autofire");
      if ( sub_1E5DCD4CB00((_QWORD *)qword_1E5DD76B160, v109, (size_t *)v120) )
      {
        v128 = 0;
        v129 = 0u;
        *(_QWORD *)&v128 = operator_new(0x20u);
        v129.m128i_i64[0] = 22;
        v129.m128i_i64[1] = 31;
        strcpy((char *)v128, "should_aimbot_autofire");
        sub_1E5DCD4D410((_QWORD *)qword_1E5DD76B160, v109, (__int64)&v128, 0, 1);
        if ( sub_1E5DCC55C00(v109, 0xFFFFFFFF) )
          v106 = sub_1E5DCC52DC0(v109, 0xFFFFFFFF);
        sub_1E5DCC55E80(v109, 1u);
      }
      std::string::_Tidy_deallocate((__int64)v142);
    }
    si128 = v62;
    strcpy((char *)v120, "rage_autofire");
    HIWORD(v120[1]) = 0;
    v110 = v93 | 0x100000;
    v119 = *(float *)&v110;
    if ( *(_BYTE *)(*(_QWORD *)sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)v130, v120) + 48LL) && v106 )
    {
      v111 = v141;
      if ( (int)m_iClip1(v141) > 0
        || (v138 = 0,
            v139 = 0,
            *(_QWORD *)&v138 = operator_new(0x20u),
            v139 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839B0),
            strcpy((char *)v138, "rage_autofire_ammo"),
            v110 |= 0x200000u,
            v119 = *(float *)&v110,
            !*(_BYTE *)(*(_QWORD *)sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)v130, &v138) + 48LL)) )
      {
        v112 = 1;
        goto LABEL_286;
      }
    }
    else
    {
      v111 = v141;
    }
    v112 = 0;
LABEL_286:
    if ( (v110 & 0x200000) != 0 )
    {
      v110 &= ~0x200000u;
      std::string::_Tidy_deallocate((__int64)&v138);
    }
    if ( (v110 & 0x100000) != 0 && si128.m128i_i64[1] > 0xFuLL )
      sub_1E5DCC11830((__int64)v120, v120[0], si128.m128i_i64[1]);
    if ( !v112 )
      goto LABEL_303;
    *(_OWORD *)v120 = 0;
    si128 = 0;
    v120[0] = (LPVOID)operator_new(0x20u);
    si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839C0);
    strcpy((char *)v120[0], "rage_autofire_rapid");
    v113 = *(_BYTE *)(*(_QWORD *)sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)v130, v120) + 48LL);
    if ( si128.m128i_i64[1] > 0xFuLL )
      sub_1E5DCC11830((__int64)v120, v120[0], si128.m128i_i64[1]);
    si128 = v65;
    LOBYTE(v120[0]) = 0;
    if ( !v113 )
    {
      if ( !AttackReady(v111, v95, *(double *)(qword_1E5DD3EA8B8 + 40)) || *(_DWORD *)(v158 + 36) )
        *(_DWORD *)(v158 + 32) &= ~1u;
      else
        *(_DWORD *)(v158 + 32) |= 1u;
      goto LABEL_303;
    }
    v138 = 0;
    v139 = 0;
    *(_QWORD *)&v138 = operator_new(0x20u);
    v139 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A20);
    strcpy((char *)v138, "rage_autofire_rapid_delay");
    v114 = *(float *)(*(_QWORD *)sub_1E5DCC0FC90((__int64)&qword_1E5DD76CAF0, (__int64)v130, &v138) + 48LL);
    std::string::_Tidy_deallocate((__int64)&v138);
    TickCount64 = GetTickCount64();
    v116 = *(_DWORD *)(v158 + 32);
    if ( byte_1E5DD76BD20 )
    {
      if ( TickCount64 - dword_1E5DD76BD38 >= (int)(float)(v114 * 1000.0) )
      {
        v117 = v116 & 0xFFFFFFFE;
        dword_1E5DD76BD38 = TickCount64;
        byte_1E5DD76BD20 = 0;
        goto LABEL_302;
      }
    }
    else
    {
      dword_1E5DD76BD38 = TickCount64;
      byte_1E5DD76BD20 = 1;
    }
    v117 = v116 | 1;
LABEL_302:
    *(_DWORD *)(v158 + 32) = v117;
LABEL_303:
    sub_1E5DCC0EAC0(&v131);
    v53 = v135;
    v57 = v133[0];
    goto LABEL_310;
  }
  byte_1E5DD3D4A9C = 0;
  if ( v53 > 0xF )
    sub_1E5DCC11830((__int64)v133, v57, v53);
}

