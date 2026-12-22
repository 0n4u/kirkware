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
  size_t v12; // r12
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
  size_t v51; // r12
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
  __int64 *p_X; // rcx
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
  float v81; // xmm0_4
  float *v82; // rax
  float *v83; // rax
  bool v84; // r13
  __int64 v85; // r12
  __int64 i; // r14
  __int64 v87; // rbx
  __int64 v88; // rsi
  double (__fastcall *v89)(__int64); // r15
  __int64 v90; // rax
  __int64 v91; // rax
  int v92; // edi
  bool v93; // bl
  __int64 v94; // r13
  bool v95; // al
  __int64 v96; // r15
  bool v97; // bl
  __int64 v98; // xmm0_8
  __int64 v99; // r15
  char v100; // bl
  bool v101; // bl
  float v102; // xmm2_4
  __int64 v103; // xmm1_8
  int v104; // ebx
  bool v105; // r14
  __int64 j; // rsi
  __int64 v107; // r15
  __int64 v108; // rbx
  int v109; // edi
  __int64 v110; // rsi
  char v111; // bl
  char v112; // bl
  float v113; // xmm6_4
  int TickCount64; // eax
  int v115; // edx
  unsigned int v116; // edx
  _BYTE *v117; // rax
  float v118; // [rsp+30h] [rbp-258h] BYREF
  LPVOID v119[2]; // [rsp+38h] [rbp-250h] BYREF
  __m128i si128; // [rsp+48h] [rbp-240h]
  char v121[4]; // [rsp+58h] [rbp-230h] BYREF
  int v122; // [rsp+5Ch] [rbp-22Ch] BYREF
  __int64 v123; // [rsp+60h] [rbp-228h] BYREF
  int v124; // [rsp+68h] [rbp-220h]
  __int64 X; // [rsp+70h] [rbp-218h] BYREF
  int v126; // [rsp+78h] [rbp-210h]
  __int128 v127; // [rsp+80h] [rbp-208h] BYREF
  __m128i v128; // [rsp+90h] [rbp-1F8h]
  float v129[4]; // [rsp+A0h] [rbp-1E8h] BYREF
  __int128 v130; // [rsp+B0h] [rbp-1D8h] BYREF
  __m128i v131; // [rsp+C0h] [rbp-1C8h]
  LPVOID Src[2]; // [rsp+D0h] [rbp-1B8h] BYREF
  size_t Size; // [rsp+E0h] [rbp-1A8h]
  unsigned __int64 v134; // [rsp+E8h] [rbp-1A0h]
  __int64 v135; // [rsp+F0h] [rbp-198h] BYREF
  int v136; // [rsp+F8h] [rbp-190h]
  __int128 v137; // [rsp+100h] [rbp-188h] BYREF
  __m128i v138; // [rsp+110h] [rbp-178h]
  __int64 v139; // [rsp+120h] [rbp-168h]
  __int64 v140; // [rsp+128h] [rbp-160h]
  _BYTE v141[32]; // [rsp+130h] [rbp-158h] BYREF
  __int64 v142; // [rsp+150h] [rbp-138h]
  __int128 v143; // [rsp+158h] [rbp-130h] BYREF
  __int128 v144; // [rsp+168h] [rbp-120h]
  LPVOID lpMem[2]; // [rsp+178h] [rbp-110h] BYREF
  size_t v146; // [rsp+188h] [rbp-100h]
  unsigned __int64 v147; // [rsp+190h] [rbp-F8h]
  LPVOID v148[2]; // [rsp+198h] [rbp-F0h] BYREF
  size_t v149; // [rsp+1A8h] [rbp-E0h]
  unsigned __int64 v150; // [rsp+1B0h] [rbp-D8h]
  LPVOID v151[2]; // [rsp+1B8h] [rbp-D0h] BYREF
  size_t v152; // [rsp+1C8h] [rbp-C0h]
  unsigned __int64 v153; // [rsp+1D0h] [rbp-B8h]
  __int128 v154; // [rsp+1D8h] [rbp-B0h] BYREF
  __int128 v155; // [rsp+1E8h] [rbp-A0h]
  __int64 flOldProtect; // [rsp+290h] [rbp+8h] BYREF
  __int64 v157; // [rsp+298h] [rbp+10h]
  bool v158; // [rsp+2A0h] [rbp+18h]
  bool v159; // [rsp+2A8h] [rbp+20h]

  v157 = a2;
  flOldProtect = a1;
  v118 = 0.0;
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
  v139 = v4;
  if ( !v4 )
    return;
  v6 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 2232LL))(v4);
  v140 = v6;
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
  *(_OWORD *)Src = 0;
  Size = 0;
  v134 = 0;
  v10 = -1;
  do
    ++v10;
  while ( v9[v10] );
  sub_1E5DCC0CA90(Src, v9, v10);
  *(_OWORD *)lpMem = 0;
  v11 = 6;
  v12 = Size;
  if ( Size < 6 )
    v11 = Size;
  v13 = Src;
  v14 = v134;
  if ( v134 > 0xF )
    v13 = (LPVOID *)Src[0];
  v146 = v11;
  v147 = 15;
  memcpy(lpMem, v13, v11);
  *((_BYTE *)lpMem + v11) = 0;
  v15 = lpMem[0];
  v16 = lpMem;
  if ( v147 > 0xF )
    v16 = (LPVOID *)lpMem[0];
  if ( v146 == 6 )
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
    v158 = v19 == 0;
  }
  else
  {
    v158 = 0;
  }
  if ( v147 > 0xF )
  {
    if ( v147 + 1 >= 0x1000 )
    {
      v15 = *((void **)lpMem[0] - 1);
      if ( (unsigned __int64)((char *)lpMem[0] - (char *)v15 - 8) > 0x1F )
        goto LABEL_315;
    }
    j_j_j__free_base(v15);
  }
  *(_OWORD *)v148 = 0;
  v20 = 3;
  if ( v12 < 3 )
    v20 = v12;
  v21 = Src;
  if ( v14 > 0xF )
    v21 = (LPVOID *)Src[0];
  v149 = v20;
  v150 = 15;
  memcpy(v148, v21, v20);
  *((_BYTE *)v148 + v20) = 0;
  v22 = v148[0];
  v23 = v148;
  if ( v150 > 0xF )
    v23 = (LPVOID *)v148[0];
  if ( v149 == 3 )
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
    v159 = v25 == 0;
  }
  else
  {
    v159 = 0;
  }
  if ( v150 > 0xF )
  {
    if ( v150 + 1 >= 0x1000 )
    {
      v22 = *((void **)v148[0] - 1);
      if ( (unsigned __int64)((char *)v148[0] - (char *)v22 - 8) > 0x1F )
        goto LABEL_315;
    }
    j_j_j__free_base(v22);
  }
  *(_OWORD *)v151 = 0;
  v26 = 5;
  v27 = 5;
  if ( v12 < 5 )
    v27 = v12;
  v28 = Src;
  if ( v134 > 0xF )
    v28 = (LPVOID *)Src[0];
  v152 = v27;
  v153 = 15;
  memcpy(v151, v28, v27);
  *((_BYTE *)v151 + v27) = 0;
  v29 = v151[0];
  v30 = v151;
  if ( v153 > 0xF )
    v30 = (LPVOID *)v151[0];
  if ( v152 == 5 )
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
  if ( v153 > 0xF )
  {
    if ( v153 + 1 >= 0x1000 )
    {
      v29 = *((void **)v151[0] - 1);
      if ( (unsigned __int64)((char *)v151[0] - (char *)v29 - 8) > 0x1F )
        goto LABEL_315;
    }
    j_j_j__free_base(v29);
  }
  v143 = 0;
  v144 = 0;
  v34 = Src;
  if ( v134 > 0xF )
    v34 = (LPVOID *)Src[0];
  *(_QWORD *)&v144 = v20;
  *((_QWORD *)&v144 + 1) = 15;
  memcpy(&v143, v34, v20);
  *((_BYTE *)&v143 + v20) = 0;
  v35 = *((_QWORD *)&v144 + 1);
  v36 = (void *)v143;
  v37 = 62914561;
  v118 = 1.1284747e-36;
  v38 = &v143;
  if ( *((_QWORD *)&v144 + 1) > 0xFu )
    v38 = (__int128 *)v143;
  if ( (_QWORD)v144 == 3 )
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
      v41 = *((_QWORD *)&v155 + 1);
      v42 = (void *)v154;
LABEL_90:
      LOBYTE(flOldProtect) = 1;
      goto LABEL_91;
    }
  }
  v154 = 0;
  v155 = 0;
  v43 = 4;
  if ( Size < 4 )
    v43 = Size;
  v44 = Src;
  if ( v134 > 0xF )
    v44 = (LPVOID *)Src[0];
  sub_1E5DCC0CA90(&v154, v44, v43);
  v37 = 197132291;
  v45 = &v154;
  v42 = (void *)v154;
  v41 = *((_QWORD *)&v155 + 1);
  if ( *((_QWORD *)&v155 + 1) > 0xFu )
    v45 = (__int128 *)v154;
  if ( (_QWORD)v155 == 4 )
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
  v50 = (LPVOID *)Src[0];
  if ( (v37 & 2) != 0 )
  {
    v37 &= ~2u;
    if ( v41 > 0xF )
      std::string::_Deallocate_for_capacity((__int64)&v154, v42, v41);
  }
  if ( (v37 & 1) != 0 )
  {
    v37 &= ~1u;
    if ( v35 > 0xF )
      std::string::_Deallocate_for_capacity((__int64)&v143, v36, v35);
  }
  *(_OWORD *)v119 = 0;
  v51 = Size;
  if ( Size < 5 )
    v26 = Size;
  v52 = Src;
  v53 = v134;
  if ( v134 > 0xF )
    v52 = v50;
  si128.m128i_i64[1] = 15;
  memcpy(v119, v52, v26);
  *((_BYTE *)v119 + v26) = 0;
  v54 = v119[0];
  v55 = v37 | 0x4000000;
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) < 0x1000
      || (v54 = *((void **)v119[0] - 1), (unsigned __int64)((char *)v119[0] - (char *)v54 - 8) <= 0x1F) )
    {
      j_j_j__free_base(v54);
      goto LABEL_105;
    }
LABEL_315:
    invoke_watson(nullptr, nullptr, nullptr, 0, 0);
  }
LABEL_105:
  v56 = Src;
  v57 = Src[0];
  if ( v53 > 0xF )
    v56 = (LPVOID *)Src[0];
  v58 = v51 == 15 && memcmp(v56, "weapon_crossbow", 0xFu) == 0;
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283940);
  v119[0] = (LPVOID)0x616E655F65676172LL;
  v119[1] = (LPVOID)6646882;
  v59 = *(_BYTE *)(*(_QWORD *)sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)v129, v119) + 48LL);
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v60 = v119[0];
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v60 = *((void **)v119[0] - 1);
      if ( (unsigned __int64)((char *)v119[0] - (char *)v60 - 8) > 0x1F )
        invoke_watson(nullptr, nullptr, nullptr, 0, 0);
    }
    j_j_j__free_base(v60);
  }
  if ( !v59 )
  {
    byte_1E5DD3D4A9F = 0;
    byte_1E5DD3D4A9C = 0;
    xmmword_1E5DD2FA9C0 = 0;
    if ( v53 > 0xF )
      std::string::_Deallocate_for_capacity((__int64)Src, v57, v53);
    return;
  }
  v61 = (_DWORD *)v157;
  if ( (*(_BYTE *)(v157 + 32) & 1) == 0 || (_QWORD)xmmword_1E5DD2FA9C0 )
  {
    v65 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
    v62 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283960);
  }
  else
  {
    X = *(_QWORD *)(v157 + 8);
    v126 = *(_DWORD *)(v157 + 16);
    v62 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283960);
    v131 = v62;
    strcpy((char *)&v130, "rage_nospread");
    HIWORD(v130) = 0;
    v63 = v55 | 4;
    v118 = *(float *)&v63;
    v64 = false;
    if ( *(_BYTE *)(*(_QWORD *)sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)v129, &v130) + 48LL) )
    {
      v127 = 0;
      v128 = 0;
      *(_QWORD *)&v127 = sub_1E5DCC108E0(0x20u);
      v128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A10);
      strcpy((char *)v127, "rage_nospread_standalone");
      v63 |= 8u;
      v118 = *(float *)&v63;
      if ( *(_BYTE *)(*(_QWORD *)sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)v129, &v127) + 48LL) )
        v64 = true;
    }
    if ( (v63 & 8) != 0 )
    {
      v63 &= ~8u;
      if ( v128.m128i_i64[1] > 0xFuLL )
        std::string::_Deallocate_for_capacity((__int64)&v127, (void *)v127, v128.m128i_i64[1]);
      v65 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
      v128 = v65;
      LOBYTE(v127) = 0;
    }
    else
    {
      v65 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
    }
    if ( (v63 & 4) != 0 )
    {
      v63 &= ~4u;
      if ( v131.m128i_i64[1] > 0xFuLL )
        std::string::_Deallocate_for_capacity((__int64)&v130, (void *)v130, v131.m128i_i64[1]);
    }
    v66 = v139;
    if ( v64 )
      sub_1E5DCDB4120((__int64)&qword_1E5DD2FA9B0, v139, (__int64)v61, (float *)&X);
    v128 = v62;
    strcpy((char *)&v127, "rage_norecoil");
    HIWORD(v127) = 0;
    v67 = v63 | 0x10;
    v118 = *(float *)&v67;
    if ( !*(_BYTE *)(*(_QWORD *)sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)v129, &v127) + 48LL) )
      goto LABEL_138;
    v130 = 0;
    v131 = 0;
    *(_QWORD *)&v130 = sub_1E5DCC108E0(0x20u);
    v131 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A10);
    strcpy((char *)v130, "rage_norecoil_standalone");
    v67 |= 0x20u;
    v118 = *(float *)&v67;
    if ( !*(_BYTE *)(*(_QWORD *)sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)v129, &v130) + 48LL) )
      goto LABEL_138;
    *(_OWORD *)v119 = 0;
    si128 = 0;
    v119[0] = sub_1E5DCC108E0(0x20u);
    si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839F0);
    strcpy((char *)v119[0], "rage_norecoil_absolute");
    v67 |= 0x40u;
    v118 = *(float *)&v67;
    if ( *(_BYTE *)(*(_QWORD *)sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)v129, v119) + 48LL) )
      v68 = 1;
    else
LABEL_138:
      v68 = 0;
    if ( (v67 & 0x40) != 0 )
    {
      v67 &= ~0x40u;
      sub_1E5DCC10CE0((__int64)v119);
    }
    if ( (v67 & 0x20) != 0 )
    {
      v67 &= ~0x20u;
      sub_1E5DCC10CE0((__int64)&v130);
    }
    if ( (v67 & 0x10) != 0 )
    {
      v67 &= ~0x10u;
      if ( v128.m128i_i64[1] > 0xFuLL )
        std::string::_Deallocate_for_capacity((__int64)&v127, (void *)v127, v128.m128i_i64[1]);
    }
    if ( v68 )
      sub_1E5DCDB6360((__int64)&qword_1E5DD2FA9B0, v66, (__int64)v61, (float *)&X);
    si128 = v62;
    strcpy((char *)v119, "rage_nospread");
    HIWORD(v119[1]) = 0;
    v55 = v67 | 0x80;
    v118 = *(float *)&v55;
    if ( *(_BYTE *)(*(_QWORD *)sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)v129, v119) + 48LL) )
    {
      v127 = 0;
      v128 = 0;
      *(_QWORD *)&v127 = sub_1E5DCC108E0(0x20u);
      v128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A10);
      strcpy((char *)v127, "rage_nospread_standalone");
      v55 |= 0x100u;
      v118 = *(float *)&v55;
      if ( *(_BYTE *)(*(_QWORD *)sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)v129, &v127) + 48LL) )
        goto LABEL_153;
    }
    v131 = v62;
    strcpy((char *)&v130, "rage_norecoil");
    HIWORD(v130) = 0;
    v55 |= 0x200u;
    v118 = *(float *)&v55;
    if ( !*(_BYTE *)(*(_QWORD *)sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)v129, &v130) + 48LL) )
      goto LABEL_154;
    v137 = 0;
    v138 = 0;
    *(_QWORD *)&v137 = sub_1E5DCC108E0(0x20u);
    v138 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A10);
    strcpy((char *)v137, "rage_norecoil_standalone");
    v55 |= 0x400u;
    v118 = *(float *)&v55;
    if ( !*(_BYTE *)(*(_QWORD *)sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)v129, &v137) + 48LL) )
      goto LABEL_154;
    sub_1E5DCC0CA20((__int64)v141, (__int64)&xmmword_1E5DD26DD28);
    v55 |= 0x800u;
    v118 = *(float *)&v55;
    if ( *(_BYTE *)sub_1E5DCC0F340((__int64)&qword_1E5DD76E200, (__int64)v141) )
LABEL_153:
      v69 = 1;
    else
LABEL_154:
      v69 = 0;
    if ( (v55 & 0x800) != 0 )
    {
      v55 &= ~0x800u;
      sub_1E5DCC10CE0((__int64)v141);
    }
    if ( (v55 & 0x400) != 0 )
    {
      v55 &= ~0x400u;
      sub_1E5DCC10CE0((__int64)&v137);
    }
    if ( (v55 & 0x200) != 0 )
    {
      v55 &= ~0x200u;
      if ( v131.m128i_i64[1] > 0xFuLL )
        std::string::_Deallocate_for_capacity((__int64)&v130, (void *)v130, v131.m128i_i64[1]);
      v131 = v65;
      LOBYTE(v130) = 0;
    }
    if ( (v55 & 0x100) != 0 )
    {
      v55 &= ~0x100u;
      if ( v128.m128i_i64[1] > 0xFuLL )
        std::string::_Deallocate_for_capacity((__int64)&v127, (void *)v127, v128.m128i_i64[1]);
      v128 = v65;
      LOBYTE(v127) = 0;
    }
    if ( (v55 & 0x80u) != 0 )
    {
      v55 &= ~0x80u;
      if ( si128.m128i_i64[1] > 0xFuLL )
        std::string::_Deallocate_for_capacity((__int64)v119, v119[0], si128.m128i_i64[1]);
    }
    if ( v69 )
    {
      v122 = 1118961664;
      v118 = -89.0;
      p_X = (__int64 *)&v118;
      if ( *(float *)&X >= -89.0 )
        p_X = &X;
      v71 = &v122;
      if ( *(float *)&X <= 89.0 )
        v71 = (int *)p_X;
      LODWORD(X) = *v71;
      LODWORD(v135) = 1127481344;
      v122 = -1020002304;
      v72 = remainderf(*((float *)&X + 1), 360.0);
      v118 = v72;
      v73 = &v122;
      if ( v72 >= -180.0 )
        v73 = (int *)&v118;
      v74 = (int *)&v135;
      if ( v72 <= 180.0 )
        v74 = v73;
      v75 = *v74;
      v61[2] = X;
      v61[3] = v75;
      LOBYTE(word_1E5DD3D4A80) = 1;
      qword_1E5DD3D4A68 = *((_QWORD *)v61 + 1);
      dword_1E5DD3D4A70 = v61[4];
    }
  }
  si128.m128i_i64[0] = 15;
  si128.m128i_i64[1] = 15;
  qmemcpy(v119, "rage_enable_ke", 14);
  HIWORD(v119[1]) = (unsigned __int8)aRageEnableKey[14];
  if ( !sub_1E5DCC065E0(v119, 0) )
  {
    byte_1E5DD3D4A9F = 0;
    byte_1E5DD3D4A9C = 0;
    xmmword_1E5DD2FA9C0 = 0;
    if ( v53 > 0xF )
      std::string::_Deallocate_for_capacity((__int64)Src, v57, v53);
    return;
  }
  v123 = 0;
  v124 = 0;
  X = *((_QWORD *)v61 + 1);
  v126 = v61[4];
  v76 = v139;
  if ( !sub_1E5DCDBA690((__int64)&qword_1E5DD2FA9B0, v139, (float *)&X, (__int64)&v123) )
  {
    byte_1E5DD3D4A9C = 0;
    byte_1E5DD3D4A9F = 0;
    xmmword_1E5DD2FA9C0 = 0;
LABEL_310:
    if ( v53 > 0xF )
    {
      v117 = v57;
      if ( v53 + 1 >= 0x1000 )
      {
        v57 = *((void **)v57 - 1);
        if ( (unsigned __int64)(v117 - (_BYTE *)v57 - 8) > 0x1F )
          invoke_watson(nullptr, nullptr, nullptr, 0, 0);
      }
      j_j_j__free_base(v57);
    }
    return;
  }
  if ( (_QWORD)xmmword_1E5DD2FA9C0
    && (*(unsigned __int8 (__fastcall **)(_QWORD))(*(_QWORD *)xmmword_1E5DD2FA9C0 + 1048LL))(xmmword_1E5DD2FA9C0) )
  {
    byte_1E5DD3D4A9F = 1;
    sub_1E5DCC0CA20((__int64)v141, (__int64)&qword_1E5DD26DC48);
    v77 = *(_BYTE *)sub_1E5DCC0F340((__int64)&qword_1E5DD76E200, (__int64)v141);
    sub_1E5DCC10CE0((__int64)v141);
    if ( v77 )
      sub_1E5DCDB4120((__int64)&qword_1E5DD2FA9B0, v76, (__int64)v61, (float *)&v123);
    sub_1E5DCC0CA20((__int64)&v137, (__int64)&qword_1E5DD26DC38);
    v78 = v55 | 0x1000;
    v118 = *(float *)&v78;
    v79 = false;
    if ( *(_BYTE *)sub_1E5DCC0F340((__int64)&qword_1E5DD76E200, (__int64)&v137) )
    {
      sub_1E5DCC0CA20((__int64)v141, (__int64)&xmmword_1E5DD26DD28);
      v78 |= 0x2000u;
      v118 = *(float *)&v78;
      if ( *(_BYTE *)sub_1E5DCC0F340((__int64)&qword_1E5DD76E200, (__int64)v141) )
        v79 = true;
    }
    if ( (v78 & 0x2000) != 0 )
    {
      v78 &= ~0x2000u;
      sub_1E5DCC10CE0((__int64)v141);
    }
    if ( (v78 & 0x1000) != 0 )
    {
      v78 &= ~0x1000u;
      sub_1E5DCC10CE0((__int64)&v137);
    }
    if ( v79 )
      sub_1E5DCDB6360((__int64)&qword_1E5DD2FA9B0, v76, (__int64)v61, (float *)&v123);
    LODWORD(v135) = 1118961664;
    v122 = -1028521984;
    *(float *)&v123 = *sub_1E5DCC0E540((float *)&v123, (float *)&v122, (float *)&v135);
    LODWORD(v135) = 1127481344;
    v122 = -1020002304;
    v118 = remainderf(*((float *)&v123 + 1), 360.0);
    *((float *)&v123 + 1) = *sub_1E5DCC0E540(&v118, (float *)&v122, (float *)&v135);
    if ( *((_QWORD *)&xmmword_1E5DD2FA9C0 + 1) )
    {
      if ( !v58 )
      {
        sub_1E5DCC13740(v80, **((double **)&xmmword_1E5DD2FA9C0 + 1), v121);
        if ( v121[0] )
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
    v81 = sub_1E5DCDBC630(v80, v76);
    sub_1E5DCDBBE40((__int64)&qword_1E5DD2FA9B0, (__int64)&X, v76, (_BYTE *)xmmword_1E5DD2FA9C0, v81);
    if ( !sub_1E5DCC05DB0((float *)&X) )
    {
      v82 = sub_1E5DCC07470(v76, (float *)&v135);
      v83 = sub_1E5DCC05D00((float *)&X, v129, v82);
      sub_1E5DCC06330(v83, (float *)&v123);
    }
LABEL_209:
    v84 = !(_BYTE)flOldProtect && !v158 && !v159;
    sub_1E5DCC57020(&v130);
    v85 = *((_QWORD *)&v130 + 1);
    for ( i = v130; i != v85; i += 40 )
    {
      sub_1E5DCC0F400((__int64)v141, i);
      v142 = *(_QWORD *)(i + 32);
      v87 = v142;
      *(_OWORD *)v119 = 0;
      si128 = 0u;
      v119[0] = sub_1E5DCC108E0(0x20u);
      si128.m128i_i64[0] = 21;
      si128.m128i_i64[1] = 31;
      strcpy((char *)v119[0], "override_aimbot_angle");
      if ( sub_1E5DCD4CB00((_QWORD *)qword_1E5DD76B160, v87, (size_t *)v119) )
      {
        v88 = *(_QWORD *)(v87 + 120);
        v89 = qword_1E5DD3EA590;
        v90 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)xmmword_1E5DD2FA9C0 + 32LL))(xmmword_1E5DD2FA9C0);
        if ( v90 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v90 + 72LL))(v90);
        v89(v87);
        X = v123;
        v126 = v124;
        (*(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v88 + 384LL))(v88, &X);
        v135 = v123;
        v136 = v124;
        (*(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v88 + 384LL))(v88, &v135);
        v137 = 0;
        v138 = 0u;
        sub_1E5DCC0CA90(&v137, &xmmword_1E5DD26E0C0, 0x15u);
        sub_1E5DCD4D410((_QWORD *)qword_1E5DD76B160, v87, &v137, 3u, 2);
        if ( sub_1E5DCC55C00(v87, 0xFFFFFFFE)
          && sub_1E5DCC52DC0(v87, 0xFFFFFFFE)
          && (*(unsigned __int8 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v88 + 312LL))(
               v88,
               0xFFFFFFFFLL,
               11) )
        {
          v91 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v88 + 368LL))(v88, 0xFFFFFFFFLL);
          v123 = *(_QWORD *)v91;
          v124 = *(_DWORD *)(v91 + 8);
        }
        sub_1E5DCC55E80(v87, 2u);
      }
      sub_1E5DCC10CE0((__int64)v141);
    }
    *(_OWORD *)v119 = 0;
    si128 = 0;
    v119[0] = sub_1E5DCC108E0(0x20u);
    si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839B0);
    strcpy((char *)v119[0], "rage_visualization");
    v92 = v78 | 0x4000;
    v118 = *(float *)&v92;
    v93 = *(_DWORD *)(*(_QWORD *)sub_1E5DCC10150((__int64)&qword_1E5DD76CA70, (__int64)v129, v119) + 48LL) == 2 && v84;
    if ( (v92 & 0x4000) != 0 )
    {
      v92 &= ~0x4000u;
      if ( si128.m128i_i64[1] > 0xFuLL )
        std::string::_Deallocate_for_capacity((__int64)v119, v119[0], si128.m128i_i64[1]);
      si128 = v65;
      LOBYTE(v119[0]) = 0;
    }
    if ( v93 )
    {
      v94 = v139;
      v95 = sub_1E5DCDB1B90(v140, v139, *(double *)(qword_1E5DD3EA8B8 + 40));
      v96 = v157;
      v97 = true;
      if ( !v95 || *(_DWORD *)(v157 + 36) )
      {
        si128 = v62;
        strcpy((char *)v119, "rage_can_fire");
        HIWORD(v119[1]) = 0;
        v92 |= 0x8000u;
        v118 = *(float *)&v92;
        if ( *(_BYTE *)(*(_QWORD *)sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)v129, v119) + 48LL) )
          v97 = false;
      }
      if ( (v92 & 0x8000) != 0 )
      {
        v92 &= ~0x8000u;
        if ( si128.m128i_i64[1] > 0xFuLL )
          std::string::_Deallocate_for_capacity((__int64)v119, v119[0], si128.m128i_i64[1]);
      }
      if ( v97 )
      {
        X = 0;
        v126 = 0;
        sub_1E5DCC05F00((float *)&v123, (float *)&X);
        sub_1E5DCC05E70((float *)&X);
        v98 = X;
        qword_1E5DD2FA9B0 = X;
        dword_1E5DD2FA9B8 = v126;
        if ( !*(_BYTE *)(v96 + 62) )
        {
          *(_BYTE *)(v96 + 62) = 1;
          v98 = qword_1E5DD2FA9B0;
        }
        *(_QWORD *)(v96 + 64) = v98;
        *(_DWORD *)(v96 + 72) = dword_1E5DD2FA9B8;
        word_1E5DD3D4A95 = 257;
      }
    }
    else
    {
      word_1E5DD3D4A95 = 0;
      v99 = v157;
      if ( (*(_BYTE *)(v157 + 32) & 1) != 0 )
        goto LABEL_250;
      v128 = v62;
      strcpy((char *)&v127, "rage_autofire");
      HIWORD(v127) = 0;
      v92 |= 0x10000u;
      v118 = *(float *)&v92;
      if ( *(_BYTE *)(*(_QWORD *)sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)&X, &v127) + 48LL)
        || (sub_1E5DCC0CA20((__int64)v141, (__int64)&xmmword_1E5DD26DC78),
            v92 |= 0x20000u,
            v118 = *(float *)&v92,
            !*(_DWORD *)sub_1E5DCC0F280((__int64)&qword_1E5DD76CA70, (__int64)v141)) )
      {
LABEL_250:
        v100 = 1;
      }
      else
      {
        v100 = 0;
      }
      if ( (v92 & 0x20000) != 0 )
      {
        v92 &= ~0x20000u;
        sub_1E5DCC10CE0((__int64)v141);
      }
      if ( (v92 & 0x10000) != 0 )
      {
        v92 &= ~0x10000u;
        if ( v128.m128i_i64[1] > 0xFuLL )
          std::string::_Deallocate_for_capacity((__int64)&v127, (void *)v127, v128.m128i_i64[1]);
        v128 = v65;
        LOBYTE(v127) = 0;
      }
      v94 = v139;
      if ( v100 )
      {
        v101 = true;
        if ( !sub_1E5DCDB1B90(v140, v139, *(double *)(qword_1E5DD3EA8B8 + 40)) || *(_DWORD *)(v99 + 36) )
        {
          sub_1E5DCC0CA20((__int64)&v137, (__int64)&qword_1E5DD26DE28);
          v92 |= 0x40000u;
          v118 = *(float *)&v92;
          if ( *(_BYTE *)sub_1E5DCC0F340((__int64)&qword_1E5DD76E200, (__int64)&v137) )
          {
            sub_1E5DCC0CA20((__int64)v141, (__int64)&xmmword_1E5DD26DC78);
            v92 |= 0x80000u;
            v118 = *(float *)&v92;
            if ( *(_DWORD *)sub_1E5DCC0F280((__int64)&qword_1E5DD76CA70, (__int64)v141) )
              v101 = false;
          }
        }
        if ( (v92 & 0x80000) != 0 )
        {
          v92 &= ~0x80000u;
          sub_1E5DCC10CE0((__int64)v141);
        }
        if ( (v92 & 0x40000) != 0 )
        {
          v92 &= ~0x40000u;
          sub_1E5DCC10CE0((__int64)&v137);
        }
        if ( v101 )
        {
          v102 = *(float *)&v123;
          *(_DWORD *)(v99 + 12) = HIDWORD(v123);
          v103 = *(_QWORD *)(v99 + 8);
          *(float *)&v103 = v102;
          *(_QWORD *)(v99 + 8) = v103;
          qword_1E5DD3CE98C = v103;
          dword_1E5DD3CE994 = *(_DWORD *)(v99 + 16);
          sub_1E5DCC0CA20((__int64)v141, (__int64)&xmmword_1E5DD26DC78);
          v104 = *(_DWORD *)sub_1E5DCC0F280((__int64)&qword_1E5DD76CA70, (__int64)v141);
          sub_1E5DCC10CE0((__int64)v141);
          if ( !v104 )
          {
            qword_1E5DD3D4A74 = *(_QWORD *)(v99 + 8);
            dword_1E5DD3D4A7C = *(_DWORD *)(v99 + 16);
            byte_1E5DD3D4A9C = 1;
            byte_1E5DD3D4A9F = 0;
          }
          LOBYTE(word_1E5DD3D4A80) = 1;
          qword_1E5DD3D4A68 = *(_QWORD *)(v99 + 8);
          dword_1E5DD3D4A70 = *(_DWORD *)(v99 + 16);
        }
      }
    }
    v105 = 1;
    v107 = *((_QWORD *)&v130 + 1);
    for ( j = v130; j != v107; j += 40 )
    {
      sub_1E5DCC0F400((__int64)v141, j);
      v142 = *(_QWORD *)(j + 32);
      v108 = v142;
      *(_OWORD *)v119 = 0;
      si128 = 0u;
      v119[0] = sub_1E5DCC108E0(0x20u);
      si128.m128i_i64[0] = 22;
      si128.m128i_i64[1] = 31;
      strcpy((char *)v119[0], "should_aimbot_autofire");
      if ( sub_1E5DCD4CB00((_QWORD *)qword_1E5DD76B160, v108, (size_t *)v119) )
      {
        v127 = 0;
        v128 = 0u;
        *(_QWORD *)&v127 = sub_1E5DCC108E0(0x20u);
        v128.m128i_i64[0] = 22;
        v128.m128i_i64[1] = 31;
        strcpy((char *)v127, "should_aimbot_autofire");
        sub_1E5DCD4D410((_QWORD *)qword_1E5DD76B160, v108, &v127, 0, 1);
        if ( sub_1E5DCC55C00(v108, 0xFFFFFFFF) )
          v105 = sub_1E5DCC52DC0(v108, 0xFFFFFFFF);
        sub_1E5DCC55E80(v108, 1u);
      }
      sub_1E5DCC10CE0((__int64)v141);
    }
    si128 = v62;
    strcpy((char *)v119, "rage_autofire");
    HIWORD(v119[1]) = 0;
    v109 = v92 | 0x100000;
    v118 = *(float *)&v109;
    if ( *(_BYTE *)(*(_QWORD *)sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)v129, v119) + 48LL) && v105 )
    {
      v110 = v140;
      if ( (int)sub_1E5DCC130B0(v140) > 0
        || (v137 = 0,
            v138 = 0,
            *(_QWORD *)&v137 = sub_1E5DCC108E0(0x20u),
            v138 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839B0),
            strcpy((char *)v137, "rage_autofire_ammo"),
            v109 |= 0x200000u,
            v118 = *(float *)&v109,
            !*(_BYTE *)(*(_QWORD *)sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)v129, &v137) + 48LL)) )
      {
        v111 = 1;
        goto LABEL_286;
      }
    }
    else
    {
      v110 = v140;
    }
    v111 = 0;
LABEL_286:
    if ( (v109 & 0x200000) != 0 )
    {
      v109 &= ~0x200000u;
      sub_1E5DCC10CE0((__int64)&v137);
    }
    if ( (v109 & 0x100000) != 0 && si128.m128i_i64[1] > 0xFuLL )
      std::string::_Deallocate_for_capacity((__int64)v119, v119[0], si128.m128i_i64[1]);
    if ( !v111 )
      goto LABEL_303;
    *(_OWORD *)v119 = 0;
    si128 = 0;
    v119[0] = sub_1E5DCC108E0(0x20u);
    si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839C0);
    strcpy((char *)v119[0], "rage_autofire_rapid");
    v112 = *(_BYTE *)(*(_QWORD *)sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)v129, v119) + 48LL);
    if ( si128.m128i_i64[1] > 0xFuLL )
      std::string::_Deallocate_for_capacity((__int64)v119, v119[0], si128.m128i_i64[1]);
    si128 = v65;
    LOBYTE(v119[0]) = 0;
    if ( !v112 )
    {
      if ( !sub_1E5DCDB1B90(v110, v94, *(double *)(qword_1E5DD3EA8B8 + 40)) || *(_DWORD *)(v157 + 36) )
        *(_DWORD *)(v157 + 32) &= ~1u;
      else
        *(_DWORD *)(v157 + 32) |= 1u;
      goto LABEL_303;
    }
    v137 = 0;
    v138 = 0;
    *(_QWORD *)&v137 = sub_1E5DCC108E0(0x20u);
    v138 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A20);
    strcpy((char *)v137, "rage_autofire_rapid_delay");
    v113 = *(float *)(*(_QWORD *)sub_1E5DCC0FC90((__int64)&qword_1E5DD76CAF0, (__int64)v129, &v137) + 48LL);
    sub_1E5DCC10CE0((__int64)&v137);
    TickCount64 = GetTickCount64();
    v115 = *(_DWORD *)(v157 + 32);
    if ( byte_1E5DD76BD20 )
    {
      if ( TickCount64 - dword_1E5DD76BD38 >= (int)(float)(v113 * 1000.0) )
      {
        v116 = v115 & 0xFFFFFFFE;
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
    v116 = v115 | 1;
LABEL_302:
    *(_DWORD *)(v157 + 32) = v116;
LABEL_303:
    sub_1E5DCC0EAC0(&v130);
    v53 = v134;
    v57 = Src[0];
    goto LABEL_310;
  }
  byte_1E5DD3D4A9C = 0;
  if ( v53 > 0xF )
    std::string::_Deallocate_for_capacity((__int64)Src, v57, v53);
}

