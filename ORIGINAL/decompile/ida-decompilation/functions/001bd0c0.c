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
  __int64 v9; // rax
  unsigned __int64 v10; // r8
  __int64 v11; // rdi
  unsigned __int64 v12; // r12
  LPVOID *v13; // r15
  unsigned __int64 v14; // r13
  void *v15; // rsi
  LPVOID *v16; // rdx
  __int64 v17; // rcx
  unsigned __int8 v18; // al
  int v19; // eax
  __int64 v20; // rbx
  LPVOID *v21; // r15
  void *v22; // rsi
  LPVOID *v23; // rax
  bool v24; // cf
  int v25; // eax
  __int64 v26; // r15
  __int64 v27; // rdi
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
  unsigned __int64 v43; // r8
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
  __int64 v54; // r9
  void *v55; // rbx
  int v56; // edi
  LPVOID *v57; // rcx
  void *v58; // r14
  bool v59; // si
  char v60; // bl
  void *v61; // rcx
  _DWORD *v62; // r15
  __m128i v63; // xmm10
  int v64; // edi
  bool v65; // bl
  __m128i v66; // xmm9
  __int64 v67; // r12
  int v68; // edi
  char v69; // bl
  char v70; // bl
  __int64 *v71; // rcx
  int *v72; // rax
  float v73; // xmm0_4
  int *v74; // rcx
  int *v75; // rax
  int v76; // xmm1_4
  __int64 v77; // r12
  char v78; // bl
  int v79; // edi
  bool v80; // bl
  __int64 v81; // rcx
  __int64 v82; // rcx
  float v83; // xmm0_4
  float *v84; // rax
  float *v85; // rax
  bool v86; // r13
  __int64 v87; // r12
  __int64 i; // r14
  __int64 v89; // rbx
  __int64 v90; // rsi
  double (__fastcall *v91)(__int64); // r15
  __int64 v92; // rax
  __int64 v93; // rax
  int v94; // edi
  bool v95; // bl
  __int64 v96; // r13
  bool v97; // al
  __int64 v98; // r15
  bool v99; // bl
  __int64 v100; // xmm0_8
  __int64 v101; // r15
  char v102; // bl
  bool v103; // bl
  float v104; // xmm2_4
  __int64 v105; // xmm1_8
  int v106; // ebx
  bool v107; // r14
  __int64 j; // rsi
  __int64 v109; // r15
  __int64 v110; // rbx
  int v111; // edi
  __int64 v112; // rsi
  char v113; // bl
  char v114; // bl
  float v115; // xmm6_4
  int TickCount64; // eax
  int v117; // edx
  unsigned int v118; // edx
  _BYTE *v119; // rax
  float v120; // [rsp+30h] [rbp-258h] BYREF
  LPVOID v121[2]; // [rsp+38h] [rbp-250h] BYREF
  __m128i si128; // [rsp+48h] [rbp-240h]
  char v123[4]; // [rsp+58h] [rbp-230h] BYREF
  int v124; // [rsp+5Ch] [rbp-22Ch] BYREF
  __int64 v125; // [rsp+60h] [rbp-228h] BYREF
  int v126; // [rsp+68h] [rbp-220h]
  __int64 v127; // [rsp+70h] [rbp-218h] BYREF
  int v128; // [rsp+78h] [rbp-210h]
  __int128 v129; // [rsp+80h] [rbp-208h] BYREF
  __m128i v130; // [rsp+90h] [rbp-1F8h]
  float v131[4]; // [rsp+A0h] [rbp-1E8h] BYREF
  __int128 v132; // [rsp+B0h] [rbp-1D8h] BYREF
  __m128i v133; // [rsp+C0h] [rbp-1C8h]
  LPVOID v134[2]; // [rsp+D0h] [rbp-1B8h] BYREF
  unsigned __int64 v135; // [rsp+E0h] [rbp-1A8h]
  unsigned __int64 v136; // [rsp+E8h] [rbp-1A0h]
  __int64 v137; // [rsp+F0h] [rbp-198h] BYREF
  int v138; // [rsp+F8h] [rbp-190h]
  __int128 v139; // [rsp+100h] [rbp-188h] BYREF
  __m128i v140; // [rsp+110h] [rbp-178h]
  __int64 v141; // [rsp+120h] [rbp-168h]
  __int64 v142; // [rsp+128h] [rbp-160h]
  _BYTE v143[32]; // [rsp+130h] [rbp-158h] BYREF
  __int64 v144; // [rsp+150h] [rbp-138h]
  __int128 v145; // [rsp+158h] [rbp-130h] BYREF
  __int128 v146; // [rsp+168h] [rbp-120h]
  LPVOID lpMem[2]; // [rsp+178h] [rbp-110h] BYREF
  __int64 v148; // [rsp+188h] [rbp-100h]
  unsigned __int64 v149; // [rsp+190h] [rbp-F8h]
  LPVOID v150[2]; // [rsp+198h] [rbp-F0h] BYREF
  __int64 v151; // [rsp+1A8h] [rbp-E0h]
  unsigned __int64 v152; // [rsp+1B0h] [rbp-D8h]
  LPVOID v153[2]; // [rsp+1B8h] [rbp-D0h] BYREF
  __int64 v154; // [rsp+1C8h] [rbp-C0h]
  unsigned __int64 v155; // [rsp+1D0h] [rbp-B8h]
  __int128 v156; // [rsp+1D8h] [rbp-B0h] BYREF
  __int128 v157; // [rsp+1E8h] [rbp-A0h]
  __int64 flOldProtect; // [rsp+290h] [rbp+8h] BYREF
  __int64 v159; // [rsp+298h] [rbp+10h]
  bool v160; // [rsp+2A0h] [rbp+18h]
  bool v161; // [rsp+2A8h] [rbp+20h]

  v159 = a2;
  flOldProtect = a1;
  v120 = 0.0;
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
  v141 = v4;
  if ( !v4 )
    return;
  v6 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 2232LL))(v4);
  v142 = v6;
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
  v9 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v6 + 2832LL))(v6);
  *(_OWORD *)v134 = 0;
  v135 = 0;
  v136 = 0;
  v10 = -1;
  do
    ++v10;
  while ( *(_BYTE *)(v9 + v10) );
  sub_1E5DCC0CA90((__int64 *)v134, v9, v10);
  *(_OWORD *)lpMem = 0;
  v11 = 6;
  v12 = v135;
  if ( v135 < 6 )
    v11 = v135;
  v13 = v134;
  v14 = v136;
  if ( v136 > 0xF )
    v13 = (LPVOID *)v134[0];
  v148 = v11;
  v149 = 15;
  sub_1E5DD16B4D0(lpMem, v13, v11);
  *((_BYTE *)lpMem + v11) = 0;
  v15 = lpMem[0];
  v16 = lpMem;
  if ( v149 > 0xF )
    v16 = (LPVOID *)lpMem[0];
  if ( v148 == 6 )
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
    v160 = v19 == 0;
  }
  else
  {
    v160 = 0;
  }
  if ( v149 > 0xF )
  {
    if ( v149 + 1 >= 0x1000 )
    {
      v15 = *((void **)lpMem[0] - 1);
      if ( (unsigned __int64)((char *)lpMem[0] - (char *)v15 - 8) > 0x1F )
        goto LABEL_315;
    }
    sub_1E5DD09C290(v15);
  }
  *(_OWORD *)v150 = 0;
  v20 = 3;
  if ( v12 < 3 )
    v20 = v12;
  v21 = v134;
  if ( v14 > 0xF )
    v21 = (LPVOID *)v134[0];
  v151 = v20;
  v152 = 15;
  sub_1E5DD16B4D0(v150, v21, v20);
  *((_BYTE *)v150 + v20) = 0;
  v22 = v150[0];
  v23 = v150;
  if ( v152 > 0xF )
    v23 = (LPVOID *)v150[0];
  if ( v151 == 3 )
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
    v161 = v25 == 0;
  }
  else
  {
    v161 = 0;
  }
  if ( v152 > 0xF )
  {
    if ( v152 + 1 >= 0x1000 )
    {
      v22 = *((void **)v150[0] - 1);
      if ( (unsigned __int64)((char *)v150[0] - (char *)v22 - 8) > 0x1F )
        goto LABEL_315;
    }
    sub_1E5DD09C290(v22);
  }
  *(_OWORD *)v153 = 0;
  v26 = 5;
  v27 = 5;
  if ( v12 < 5 )
    v27 = v12;
  v28 = v134;
  if ( v136 > 0xF )
    v28 = (LPVOID *)v134[0];
  v154 = v27;
  v155 = 15;
  sub_1E5DD16B4D0(v153, v28, v27);
  *((_BYTE *)v153 + v27) = 0;
  v29 = v153[0];
  v30 = v153;
  if ( v155 > 0xF )
    v30 = (LPVOID *)v153[0];
  if ( v154 == 5 )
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
  if ( v155 > 0xF )
  {
    if ( v155 + 1 >= 0x1000 )
    {
      v29 = *((void **)v153[0] - 1);
      if ( (unsigned __int64)((char *)v153[0] - (char *)v29 - 8) > 0x1F )
        goto LABEL_315;
    }
    sub_1E5DD09C290(v29);
  }
  v145 = 0;
  v146 = 0;
  v34 = v134;
  if ( v136 > 0xF )
    v34 = (LPVOID *)v134[0];
  *(_QWORD *)&v146 = v20;
  *((_QWORD *)&v146 + 1) = 15;
  sub_1E5DD16B4D0(&v145, v34, v20);
  *((_BYTE *)&v145 + v20) = 0;
  v35 = *((_QWORD *)&v146 + 1);
  v36 = (void *)v145;
  v37 = 62914561;
  v120 = 1.1284747e-36;
  v38 = &v145;
  if ( *((_QWORD *)&v146 + 1) > 0xFu )
    v38 = (__int128 *)v145;
  if ( (_QWORD)v146 == 3 )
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
      v41 = *((_QWORD *)&v157 + 1);
      v42 = (void *)v156;
LABEL_90:
      LOBYTE(flOldProtect) = 1;
      goto LABEL_91;
    }
  }
  v156 = 0;
  v157 = 0;
  v43 = 4;
  if ( v135 < 4 )
    v43 = v135;
  v44 = v134;
  if ( v136 > 0xF )
    v44 = (LPVOID *)v134[0];
  sub_1E5DCC0CA90((__int64 *)&v156, (__int64)v44, v43);
  v37 = 197132291;
  v45 = &v156;
  v42 = (void *)v156;
  v41 = *((_QWORD *)&v157 + 1);
  if ( *((_QWORD *)&v157 + 1) > 0xFu )
    v45 = (__int128 *)v156;
  if ( (_QWORD)v157 == 4 )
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
  v50 = (LPVOID *)v134[0];
  if ( (v37 & 2) != 0 )
  {
    v37 &= ~2u;
    if ( v41 > 0xF )
      sub_1E5DCC11830((__int64)&v156, v42, v41);
  }
  if ( (v37 & 1) != 0 )
  {
    v37 &= ~1u;
    if ( v35 > 0xF )
      sub_1E5DCC11830((__int64)&v145, v36, v35);
  }
  *(_OWORD *)v121 = 0;
  v51 = v135;
  if ( v135 < 5 )
    v26 = v135;
  v52 = v134;
  v53 = v136;
  if ( v136 > 0xF )
    v52 = v50;
  si128.m128i_i64[1] = 15;
  sub_1E5DD16B4D0(v121, v52, v26);
  *((_BYTE *)v121 + v26) = 0;
  v55 = v121[0];
  v56 = v37 | 0x4000000;
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) < 0x1000
      || (v55 = *((void **)v121[0] - 1), (unsigned __int64)((char *)v121[0] - (char *)v55 - 8) <= 0x1F) )
    {
      sub_1E5DD09C290(v55);
      goto LABEL_105;
    }
LABEL_315:
    sub_1E5DD0C2024(0, 0, 0, 0, 0);
    __debugbreak();
  }
LABEL_105:
  v57 = v134;
  v58 = v134[0];
  if ( v53 > 0xF )
    v57 = (LPVOID *)v134[0];
  v59 = v51 == 15 && (unsigned int)sub_1E5DD16BBF0(v57, "weapon_crossbow", 15, v54) == 0;
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283940);
  v121[0] = (LPVOID)0x616E655F65676172LL;
  v121[1] = (LPVOID)6646882;
  v60 = *(_BYTE *)(*(_QWORD *)sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)v131, v121) + 48LL);
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v61 = v121[0];
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v61 = *((void **)v121[0] - 1);
      if ( (unsigned __int64)((char *)v121[0] - (char *)v61 - 8) > 0x1F )
      {
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
        goto LABEL_317;
      }
    }
    sub_1E5DD09C290(v61);
  }
  if ( !v60 )
  {
    byte_1E5DD3D4A9F = 0;
    byte_1E5DD3D4A9C = 0;
    xmmword_1E5DD2FA9C0 = 0;
    if ( v53 > 0xF )
      sub_1E5DCC11830((__int64)v134, v58, v53);
    return;
  }
  v62 = (_DWORD *)v159;
  if ( (*(_BYTE *)(v159 + 32) & 1) == 0 || (_QWORD)xmmword_1E5DD2FA9C0 )
  {
    v66 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
    v63 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283960);
  }
  else
  {
    v127 = *(_QWORD *)(v159 + 8);
    v128 = *(_DWORD *)(v159 + 16);
    v63 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283960);
    v133 = v63;
    strcpy((char *)&v132, "rage_nospread");
    HIWORD(v132) = 0;
    v64 = v56 | 4;
    v120 = *(float *)&v64;
    v65 = false;
    if ( *(_BYTE *)(*(_QWORD *)sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)v131, &v132) + 48LL) )
    {
      v129 = 0;
      v130 = 0;
      *(_QWORD *)&v129 = sub_1E5DCC108E0(0x20u);
      v130 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A10);
      strcpy((char *)v129, "rage_nospread_standalone");
      v64 |= 8u;
      v120 = *(float *)&v64;
      if ( *(_BYTE *)(*(_QWORD *)sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)v131, &v129) + 48LL) )
        v65 = true;
    }
    if ( (v64 & 8) != 0 )
    {
      v64 &= ~8u;
      if ( v130.m128i_i64[1] > 0xFuLL )
        sub_1E5DCC11830((__int64)&v129, (void *)v129, v130.m128i_i64[1]);
      v66 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
      v130 = v66;
      LOBYTE(v129) = 0;
    }
    else
    {
      v66 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
    }
    if ( (v64 & 4) != 0 )
    {
      v64 &= ~4u;
      if ( v133.m128i_i64[1] > 0xFuLL )
        sub_1E5DCC11830((__int64)&v132, (void *)v132, v133.m128i_i64[1]);
    }
    v67 = v141;
    if ( v65 )
      sub_1E5DCDB4120((__int64)&qword_1E5DD2FA9B0, v141, (__int64)v62, (float *)&v127);
    v130 = v63;
    strcpy((char *)&v129, "rage_norecoil");
    HIWORD(v129) = 0;
    v68 = v64 | 0x10;
    v120 = *(float *)&v68;
    if ( !*(_BYTE *)(*(_QWORD *)sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)v131, &v129) + 48LL) )
      goto LABEL_138;
    v132 = 0;
    v133 = 0;
    *(_QWORD *)&v132 = sub_1E5DCC108E0(0x20u);
    v133 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A10);
    strcpy((char *)v132, "rage_norecoil_standalone");
    v68 |= 0x20u;
    v120 = *(float *)&v68;
    if ( !*(_BYTE *)(*(_QWORD *)sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)v131, &v132) + 48LL) )
      goto LABEL_138;
    *(_OWORD *)v121 = 0;
    si128 = 0;
    v121[0] = (LPVOID)sub_1E5DCC108E0(0x20u);
    si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839F0);
    strcpy((char *)v121[0], "rage_norecoil_absolute");
    v68 |= 0x40u;
    v120 = *(float *)&v68;
    if ( *(_BYTE *)(*(_QWORD *)sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)v131, v121) + 48LL) )
      v69 = 1;
    else
LABEL_138:
      v69 = 0;
    if ( (v68 & 0x40) != 0 )
    {
      v68 &= ~0x40u;
      sub_1E5DCC10CE0((__int64)v121);
    }
    if ( (v68 & 0x20) != 0 )
    {
      v68 &= ~0x20u;
      sub_1E5DCC10CE0((__int64)&v132);
    }
    if ( (v68 & 0x10) != 0 )
    {
      v68 &= ~0x10u;
      if ( v130.m128i_i64[1] > 0xFuLL )
        sub_1E5DCC11830((__int64)&v129, (void *)v129, v130.m128i_i64[1]);
    }
    if ( v69 )
      sub_1E5DCDB6360((__int64)&qword_1E5DD2FA9B0, v67, (__int64)v62, (float *)&v127);
    si128 = v63;
    strcpy((char *)v121, "rage_nospread");
    HIWORD(v121[1]) = 0;
    v56 = v68 | 0x80;
    v120 = *(float *)&v56;
    if ( *(_BYTE *)(*(_QWORD *)sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)v131, v121) + 48LL) )
    {
      v129 = 0;
      v130 = 0;
      *(_QWORD *)&v129 = sub_1E5DCC108E0(0x20u);
      v130 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A10);
      strcpy((char *)v129, "rage_nospread_standalone");
      v56 |= 0x100u;
      v120 = *(float *)&v56;
      if ( *(_BYTE *)(*(_QWORD *)sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)v131, &v129) + 48LL) )
        goto LABEL_153;
    }
    v133 = v63;
    strcpy((char *)&v132, "rage_norecoil");
    HIWORD(v132) = 0;
    v56 |= 0x200u;
    v120 = *(float *)&v56;
    if ( !*(_BYTE *)(*(_QWORD *)sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)v131, &v132) + 48LL) )
      goto LABEL_154;
    v139 = 0;
    v140 = 0;
    *(_QWORD *)&v139 = sub_1E5DCC108E0(0x20u);
    v140 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A10);
    strcpy((char *)v139, "rage_norecoil_standalone");
    v56 |= 0x400u;
    v120 = *(float *)&v56;
    if ( !*(_BYTE *)(*(_QWORD *)sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)v131, &v139) + 48LL) )
      goto LABEL_154;
    sub_1E5DCC0CA20((__int64)v143, (__int64)&xmmword_1E5DD26DD28);
    v56 |= 0x800u;
    v120 = *(float *)&v56;
    if ( *(_BYTE *)sub_1E5DCC0F340((__int64)&qword_1E5DD76E200, (__int64)v143) )
LABEL_153:
      v70 = 1;
    else
LABEL_154:
      v70 = 0;
    if ( (v56 & 0x800) != 0 )
    {
      v56 &= ~0x800u;
      sub_1E5DCC10CE0((__int64)v143);
    }
    if ( (v56 & 0x400) != 0 )
    {
      v56 &= ~0x400u;
      sub_1E5DCC10CE0((__int64)&v139);
    }
    if ( (v56 & 0x200) != 0 )
    {
      v56 &= ~0x200u;
      if ( v133.m128i_i64[1] > 0xFuLL )
        sub_1E5DCC11830((__int64)&v132, (void *)v132, v133.m128i_i64[1]);
      v133 = v66;
      LOBYTE(v132) = 0;
    }
    if ( (v56 & 0x100) != 0 )
    {
      v56 &= ~0x100u;
      if ( v130.m128i_i64[1] > 0xFuLL )
        sub_1E5DCC11830((__int64)&v129, (void *)v129, v130.m128i_i64[1]);
      v130 = v66;
      LOBYTE(v129) = 0;
    }
    if ( (v56 & 0x80u) != 0 )
    {
      v56 &= ~0x80u;
      if ( si128.m128i_i64[1] > 0xFuLL )
        sub_1E5DCC11830((__int64)v121, v121[0], si128.m128i_i64[1]);
    }
    if ( v70 )
    {
      v124 = 1118961664;
      v120 = -89.0;
      v71 = (__int64 *)&v120;
      if ( *(float *)&v127 >= -89.0 )
        v71 = &v127;
      v72 = &v124;
      if ( *(float *)&v127 <= 89.0 )
        v72 = (int *)v71;
      LODWORD(v127) = *v72;
      LODWORD(v137) = 1127481344;
      v124 = -1020002304;
      v73 = sub_1E5DD0C2070(v71);
      v120 = v73;
      v74 = &v124;
      if ( v73 >= -180.0 )
        v74 = (int *)&v120;
      v75 = (int *)&v137;
      if ( v73 <= 180.0 )
        v75 = v74;
      v76 = *v75;
      v62[2] = v127;
      v62[3] = v76;
      LOBYTE(word_1E5DD3D4A80) = 1;
      qword_1E5DD3D4A68 = *((_QWORD *)v62 + 1);
      dword_1E5DD3D4A70 = v62[4];
    }
  }
  si128.m128i_i64[0] = 15;
  si128.m128i_i64[1] = 15;
  qmemcpy(v121, "rage_enable_ke", 14);
  HIWORD(v121[1]) = (unsigned __int8)aRageEnableKey[14];
  if ( !sub_1E5DCC065E0(v121, 0) )
  {
    byte_1E5DD3D4A9F = 0;
    byte_1E5DD3D4A9C = 0;
    xmmword_1E5DD2FA9C0 = 0;
    if ( v53 > 0xF )
      sub_1E5DCC11830((__int64)v134, v58, v53);
    return;
  }
  v125 = 0;
  v126 = 0;
  v127 = *((_QWORD *)v62 + 1);
  v128 = v62[4];
  v77 = v141;
  if ( !sub_1E5DCDBA690((__int64)&qword_1E5DD2FA9B0, v141, (__int64)&v127, (__int64)&v125) )
  {
    byte_1E5DD3D4A9C = 0;
    byte_1E5DD3D4A9F = 0;
    xmmword_1E5DD2FA9C0 = 0;
LABEL_310:
    if ( v53 <= 0xF )
      return;
    v119 = v58;
    if ( v53 + 1 < 0x1000 || (v58 = *((void **)v58 - 1), (unsigned __int64)(v119 - (_BYTE *)v58 - 8) <= 0x1F) )
    {
      sub_1E5DD09C290(v58);
      return;
    }
LABEL_317:
    sub_1E5DD0C2024(0, 0, 0, 0, 0);
    JUMPOUT(0x1E5DCDBF361LL);
  }
  if ( (_QWORD)xmmword_1E5DD2FA9C0
    && (*(unsigned __int8 (__fastcall **)(_QWORD))(*(_QWORD *)xmmword_1E5DD2FA9C0 + 1048LL))(xmmword_1E5DD2FA9C0) )
  {
    byte_1E5DD3D4A9F = 1;
    sub_1E5DCC0CA20((__int64)v143, (__int64)&qword_1E5DD26DC48);
    v78 = *(_BYTE *)sub_1E5DCC0F340((__int64)&qword_1E5DD76E200, (__int64)v143);
    sub_1E5DCC10CE0((__int64)v143);
    if ( v78 )
      sub_1E5DCDB4120((__int64)&qword_1E5DD2FA9B0, v77, (__int64)v62, (float *)&v125);
    sub_1E5DCC0CA20((__int64)&v139, (__int64)&qword_1E5DD26DC38);
    v79 = v56 | 0x1000;
    v120 = *(float *)&v79;
    v80 = false;
    if ( *(_BYTE *)sub_1E5DCC0F340((__int64)&qword_1E5DD76E200, (__int64)&v139) )
    {
      sub_1E5DCC0CA20((__int64)v143, (__int64)&xmmword_1E5DD26DD28);
      v79 |= 0x2000u;
      v120 = *(float *)&v79;
      if ( *(_BYTE *)sub_1E5DCC0F340((__int64)&qword_1E5DD76E200, (__int64)v143) )
        v80 = true;
    }
    if ( (v79 & 0x2000) != 0 )
    {
      v79 &= ~0x2000u;
      sub_1E5DCC10CE0((__int64)v143);
    }
    if ( (v79 & 0x1000) != 0 )
    {
      v79 &= ~0x1000u;
      sub_1E5DCC10CE0((__int64)&v139);
    }
    if ( v80 )
      sub_1E5DCDB6360((__int64)&qword_1E5DD2FA9B0, v77, (__int64)v62, (float *)&v125);
    LODWORD(v137) = 1118961664;
    v124 = -1028521984;
    *(float *)&v125 = *sub_1E5DCC0E540((float *)&v125, (float *)&v124, (float *)&v137);
    LODWORD(v137) = 1127481344;
    v124 = -1020002304;
    v120 = sub_1E5DD0C2070(v81);
    *((float *)&v125 + 1) = *sub_1E5DCC0E540(&v120, (float *)&v124, (float *)&v137);
    if ( *((_QWORD *)&xmmword_1E5DD2FA9C0 + 1) )
    {
      if ( !v59 )
      {
        sub_1E5DCC13740(v82, **((double **)&xmmword_1E5DD2FA9C0 + 1), v123);
        if ( v123[0] )
        {
          sub_1E5DCC16D80(
            1,
            (double)(v62[1] - (int)(**((double **)&xmmword_1E5DD2FA9C0 + 1) / *(double *)(qword_1E5DD3EA8B8 + 40) + 0.5))
          * *(double *)(qword_1E5DD3EA8B8 + 40),
            1.0);
        }
        else
        {
          v62[1] = (int)(**((double **)&xmmword_1E5DD2FA9C0 + 1) / *(double *)(qword_1E5DD3EA8B8 + 40) + 0.5);
          sub_1E5DCC16D80(0, 0.0, -1.0);
        }
        *((_QWORD *)&xmmword_1E5DD2FA9C0 + 1) = 0;
        goto LABEL_209;
      }
    }
    else if ( !v59 )
    {
      goto LABEL_209;
    }
    v83 = sub_1E5DCDBC630(v82, v77);
    sub_1E5DCDBBE40((__int64)&qword_1E5DD2FA9B0, (__int64)&v127, v77, (_BYTE *)xmmword_1E5DD2FA9C0, v83);
    if ( !sub_1E5DCC05DB0((float *)&v127) )
    {
      v84 = sub_1E5DCC07470(v77, (float *)&v137);
      v85 = sub_1E5DCC05D00((float *)&v127, v131, v84);
      sub_1E5DCC06330(v85, (float *)&v125);
    }
LABEL_209:
    v86 = !(_BYTE)flOldProtect && !v160 && !v161;
    sub_1E5DCC57020(&v132);
    v87 = *((_QWORD *)&v132 + 1);
    for ( i = v132; i != v87; i += 40 )
    {
      sub_1E5DCC0F400((__int64)v143, i);
      v144 = *(_QWORD *)(i + 32);
      v89 = v144;
      *(_OWORD *)v121 = 0;
      si128 = 0u;
      v121[0] = (LPVOID)sub_1E5DCC108E0(0x20u);
      si128.m128i_i64[0] = 21;
      si128.m128i_i64[1] = 31;
      strcpy((char *)v121[0], "override_aimbot_angle");
      if ( sub_1E5DCD4CB00((_QWORD *)qword_1E5DD76B160, v89, v121) )
      {
        v90 = *(_QWORD *)(v89 + 120);
        v91 = qword_1E5DD3EA590;
        v92 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)xmmword_1E5DD2FA9C0 + 32LL))(xmmword_1E5DD2FA9C0);
        if ( v92 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v92 + 72LL))(v92);
        v91(v89);
        v127 = v125;
        v128 = v126;
        (*(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v90 + 384LL))(v90, &v127);
        v137 = v125;
        v138 = v126;
        (*(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v90 + 384LL))(v90, &v137);
        v139 = 0;
        v140 = 0u;
        sub_1E5DCC0CA90((__int64 *)&v139, (__int64)&xmmword_1E5DD26E0C0, 0x15u);
        sub_1E5DCD4D410((_QWORD *)qword_1E5DD76B160, v89, (__int64)&v139, 3u, 2);
        if ( sub_1E5DCC55C00(v89, 0xFFFFFFFE)
          && sub_1E5DCC52DC0(v89, 0xFFFFFFFE)
          && (*(unsigned __int8 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v90 + 312LL))(
               v90,
               0xFFFFFFFFLL,
               11) )
        {
          v93 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v90 + 368LL))(v90, 0xFFFFFFFFLL);
          v125 = *(_QWORD *)v93;
          v126 = *(_DWORD *)(v93 + 8);
        }
        sub_1E5DCC55E80(v89, 2u);
      }
      sub_1E5DCC10CE0((__int64)v143);
    }
    *(_OWORD *)v121 = 0;
    si128 = 0;
    v121[0] = (LPVOID)sub_1E5DCC108E0(0x20u);
    si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839B0);
    strcpy((char *)v121[0], "rage_visualization");
    v94 = v79 | 0x4000;
    v120 = *(float *)&v94;
    v95 = *(_DWORD *)(*(_QWORD *)sub_1E5DCC10150((__int64)&qword_1E5DD76CA70, (__int64)v131, v121) + 48LL) == 2 && v86;
    if ( (v94 & 0x4000) != 0 )
    {
      v94 &= ~0x4000u;
      if ( si128.m128i_i64[1] > 0xFuLL )
        sub_1E5DCC11830((__int64)v121, v121[0], si128.m128i_i64[1]);
      si128 = v66;
      LOBYTE(v121[0]) = 0;
    }
    if ( v95 )
    {
      v96 = v141;
      v97 = sub_1E5DCDB1B90(v142, v141, *(double *)(qword_1E5DD3EA8B8 + 40));
      v98 = v159;
      v99 = true;
      if ( !v97 || *(_DWORD *)(v159 + 36) )
      {
        si128 = v63;
        strcpy((char *)v121, "rage_can_fire");
        HIWORD(v121[1]) = 0;
        v94 |= 0x8000u;
        v120 = *(float *)&v94;
        if ( *(_BYTE *)(*(_QWORD *)sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)v131, v121) + 48LL) )
          v99 = false;
      }
      if ( (v94 & 0x8000) != 0 )
      {
        v94 &= ~0x8000u;
        if ( si128.m128i_i64[1] > 0xFuLL )
          sub_1E5DCC11830((__int64)v121, v121[0], si128.m128i_i64[1]);
      }
      if ( v99 )
      {
        v127 = 0;
        v128 = 0;
        sub_1E5DCC05F00((__int64)&v125, (float *)&v127);
        sub_1E5DCC05E70((float *)&v127);
        v100 = v127;
        qword_1E5DD2FA9B0 = v127;
        dword_1E5DD2FA9B8 = v128;
        if ( !*(_BYTE *)(v98 + 62) )
        {
          *(_BYTE *)(v98 + 62) = 1;
          v100 = qword_1E5DD2FA9B0;
        }
        *(_QWORD *)(v98 + 64) = v100;
        *(_DWORD *)(v98 + 72) = dword_1E5DD2FA9B8;
        word_1E5DD3D4A95 = 257;
      }
    }
    else
    {
      word_1E5DD3D4A95 = 0;
      v101 = v159;
      if ( (*(_BYTE *)(v159 + 32) & 1) != 0 )
        goto LABEL_250;
      v130 = v63;
      strcpy((char *)&v129, "rage_autofire");
      HIWORD(v129) = 0;
      v94 |= 0x10000u;
      v120 = *(float *)&v94;
      if ( *(_BYTE *)(*(_QWORD *)sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)&v127, &v129) + 48LL)
        || (sub_1E5DCC0CA20((__int64)v143, (__int64)&xmmword_1E5DD26DC78),
            v94 |= 0x20000u,
            v120 = *(float *)&v94,
            !*(_DWORD *)sub_1E5DCC0F280((__int64)&qword_1E5DD76CA70, (__int64)v143)) )
      {
LABEL_250:
        v102 = 1;
      }
      else
      {
        v102 = 0;
      }
      if ( (v94 & 0x20000) != 0 )
      {
        v94 &= ~0x20000u;
        sub_1E5DCC10CE0((__int64)v143);
      }
      if ( (v94 & 0x10000) != 0 )
      {
        v94 &= ~0x10000u;
        if ( v130.m128i_i64[1] > 0xFuLL )
          sub_1E5DCC11830((__int64)&v129, (void *)v129, v130.m128i_i64[1]);
        v130 = v66;
        LOBYTE(v129) = 0;
      }
      v96 = v141;
      if ( v102 )
      {
        v103 = true;
        if ( !sub_1E5DCDB1B90(v142, v141, *(double *)(qword_1E5DD3EA8B8 + 40)) || *(_DWORD *)(v101 + 36) )
        {
          sub_1E5DCC0CA20((__int64)&v139, (__int64)&qword_1E5DD26DE28);
          v94 |= 0x40000u;
          v120 = *(float *)&v94;
          if ( *(_BYTE *)sub_1E5DCC0F340((__int64)&qword_1E5DD76E200, (__int64)&v139) )
          {
            sub_1E5DCC0CA20((__int64)v143, (__int64)&xmmword_1E5DD26DC78);
            v94 |= 0x80000u;
            v120 = *(float *)&v94;
            if ( *(_DWORD *)sub_1E5DCC0F280((__int64)&qword_1E5DD76CA70, (__int64)v143) )
              v103 = false;
          }
        }
        if ( (v94 & 0x80000) != 0 )
        {
          v94 &= ~0x80000u;
          sub_1E5DCC10CE0((__int64)v143);
        }
        if ( (v94 & 0x40000) != 0 )
        {
          v94 &= ~0x40000u;
          sub_1E5DCC10CE0((__int64)&v139);
        }
        if ( v103 )
        {
          v104 = *(float *)&v125;
          *(_DWORD *)(v101 + 12) = HIDWORD(v125);
          v105 = *(_QWORD *)(v101 + 8);
          *(float *)&v105 = v104;
          *(_QWORD *)(v101 + 8) = v105;
          qword_1E5DD3CE98C = v105;
          dword_1E5DD3CE994 = *(_DWORD *)(v101 + 16);
          sub_1E5DCC0CA20((__int64)v143, (__int64)&xmmword_1E5DD26DC78);
          v106 = *(_DWORD *)sub_1E5DCC0F280((__int64)&qword_1E5DD76CA70, (__int64)v143);
          sub_1E5DCC10CE0((__int64)v143);
          if ( !v106 )
          {
            qword_1E5DD3D4A74 = *(_QWORD *)(v101 + 8);
            dword_1E5DD3D4A7C = *(_DWORD *)(v101 + 16);
            byte_1E5DD3D4A9C = 1;
            byte_1E5DD3D4A9F = 0;
          }
          LOBYTE(word_1E5DD3D4A80) = 1;
          qword_1E5DD3D4A68 = *(_QWORD *)(v101 + 8);
          dword_1E5DD3D4A70 = *(_DWORD *)(v101 + 16);
        }
      }
    }
    v107 = 1;
    v109 = *((_QWORD *)&v132 + 1);
    for ( j = v132; j != v109; j += 40 )
    {
      sub_1E5DCC0F400((__int64)v143, j);
      v144 = *(_QWORD *)(j + 32);
      v110 = v144;
      *(_OWORD *)v121 = 0;
      si128 = 0u;
      v121[0] = (LPVOID)sub_1E5DCC108E0(0x20u);
      si128.m128i_i64[0] = 22;
      si128.m128i_i64[1] = 31;
      strcpy((char *)v121[0], "should_aimbot_autofire");
      if ( sub_1E5DCD4CB00((_QWORD *)qword_1E5DD76B160, v110, v121) )
      {
        v129 = 0;
        v130 = 0u;
        *(_QWORD *)&v129 = sub_1E5DCC108E0(0x20u);
        v130.m128i_i64[0] = 22;
        v130.m128i_i64[1] = 31;
        strcpy((char *)v129, "should_aimbot_autofire");
        sub_1E5DCD4D410((_QWORD *)qword_1E5DD76B160, v110, (__int64)&v129, 0, 1);
        if ( sub_1E5DCC55C00(v110, 0xFFFFFFFF) )
          v107 = sub_1E5DCC52DC0(v110, 0xFFFFFFFF);
        sub_1E5DCC55E80(v110, 1u);
      }
      sub_1E5DCC10CE0((__int64)v143);
    }
    si128 = v63;
    strcpy((char *)v121, "rage_autofire");
    HIWORD(v121[1]) = 0;
    v111 = v94 | 0x100000;
    v120 = *(float *)&v111;
    if ( *(_BYTE *)(*(_QWORD *)sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)v131, v121) + 48LL) && v107 )
    {
      v112 = v142;
      if ( (int)sub_1E5DCC130B0(v142) > 0
        || (v139 = 0,
            v140 = 0,
            *(_QWORD *)&v139 = sub_1E5DCC108E0(0x20u),
            v140 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839B0),
            strcpy((char *)v139, "rage_autofire_ammo"),
            v111 |= 0x200000u,
            v120 = *(float *)&v111,
            !*(_BYTE *)(*(_QWORD *)sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)v131, &v139) + 48LL)) )
      {
        v113 = 1;
        goto LABEL_286;
      }
    }
    else
    {
      v112 = v142;
    }
    v113 = 0;
LABEL_286:
    if ( (v111 & 0x200000) != 0 )
    {
      v111 &= ~0x200000u;
      sub_1E5DCC10CE0((__int64)&v139);
    }
    if ( (v111 & 0x100000) != 0 && si128.m128i_i64[1] > 0xFuLL )
      sub_1E5DCC11830((__int64)v121, v121[0], si128.m128i_i64[1]);
    if ( !v113 )
      goto LABEL_303;
    *(_OWORD *)v121 = 0;
    si128 = 0;
    v121[0] = (LPVOID)sub_1E5DCC108E0(0x20u);
    si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839C0);
    strcpy((char *)v121[0], "rage_autofire_rapid");
    v114 = *(_BYTE *)(*(_QWORD *)sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)v131, v121) + 48LL);
    if ( si128.m128i_i64[1] > 0xFuLL )
      sub_1E5DCC11830((__int64)v121, v121[0], si128.m128i_i64[1]);
    si128 = v66;
    LOBYTE(v121[0]) = 0;
    if ( !v114 )
    {
      if ( !sub_1E5DCDB1B90(v112, v96, *(double *)(qword_1E5DD3EA8B8 + 40)) || *(_DWORD *)(v159 + 36) )
        *(_DWORD *)(v159 + 32) &= ~1u;
      else
        *(_DWORD *)(v159 + 32) |= 1u;
      goto LABEL_303;
    }
    v139 = 0;
    v140 = 0;
    *(_QWORD *)&v139 = sub_1E5DCC108E0(0x20u);
    v140 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A20);
    strcpy((char *)v139, "rage_autofire_rapid_delay");
    v115 = *(float *)(*(_QWORD *)sub_1E5DCC0FC90((__int64)&qword_1E5DD76CAF0, (__int64)v131, &v139) + 48LL);
    sub_1E5DCC10CE0((__int64)&v139);
    TickCount64 = GetTickCount64();
    v117 = *(_DWORD *)(v159 + 32);
    if ( byte_1E5DD76BD20 )
    {
      if ( TickCount64 - dword_1E5DD76BD38 >= (int)(float)(v115 * 1000.0) )
      {
        v118 = v117 & 0xFFFFFFFE;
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
    v118 = v117 | 1;
LABEL_302:
    *(_DWORD *)(v159 + 32) = v118;
LABEL_303:
    sub_1E5DCC0EAC0(&v132);
    v53 = v136;
    v58 = v134[0];
    goto LABEL_310;
  }
  byte_1E5DD3D4A9C = 0;
  if ( v53 > 0xF )
    sub_1E5DCC11830((__int64)v134, v58, v53);
}

