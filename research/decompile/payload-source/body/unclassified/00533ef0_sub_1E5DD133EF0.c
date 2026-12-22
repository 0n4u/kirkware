// RVA 0x533ef0  size 5492 B  kind function
// class -
// symbol sub_1E5DD133EF0  category unclassified
// body is Hex-Rays output, unmodified: 00533ef0.c
// RVA 0x533EF0  EA 0x1E5DD133EF0  size 5492
// name sub_1E5DD133EF0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD133EF0(int *a1, const void *a2, unsigned int a3)
{
  _DWORD *v3; // rdi
  int v8; // eax
  _BYTE *v9; // r15
  __int64 v10; // r13
  _BYTE *v11; // r12
  _BYTE *v12; // rsi
  _BYTE *v13; // rcx
  size_t v14; // r8
  unsigned __int32 v15; // r11d
  unsigned __int32 v16; // r10d
  unsigned __int32 v17; // r9d
  unsigned __int32 v18; // ebx
  __int32 v19; // r9d
  __int32 v20; // r8d
  __int32 v21; // edx
  unsigned __int32 v22; // r10d
  unsigned __int32 v23; // r11d
  int v24; // ebx
  unsigned __int32 v25; // r14d
  __int32 v26; // esi
  __int32 v27; // r14d
  __int64 v28; // rax
  __int64 v29; // rax
  __int64 v30; // rax
  __int64 v31; // rax
  __int64 v32; // rax
  __int64 v33; // rax
  __int64 v34; // rax
  __int64 v35; // rax
  unsigned int v36; // r15d
  __int64 v37; // rax
  __int64 v38; // rax
  __int64 v39; // rax
  __int64 v40; // rax
  __int64 v41; // rax
  unsigned __int32 v42; // r12d
  __int64 v43; // rax
  __int64 v44; // rax
  __int64 v45; // rax
  __int64 v46; // rax
  __int64 v47; // rax
  __int64 v48; // rax
  __int64 v49; // rax
  int v50; // r9d
  int v51; // r8d
  int v52; // edx
  __int64 v53; // rax
  __int64 v54; // rax
  __int64 v55; // rax
  __int64 v56; // rax
  __int64 v57; // rax
  __int64 v58; // rax
  __int64 v59; // rax
  __int64 v60; // rax
  __int64 v61; // rax
  __int64 v62; // rax
  __int64 v63; // rax
  __int64 v64; // rax
  __int64 v65; // rax
  __int64 v66; // rax
  __int64 v67; // rax
  __int64 v68; // rax
  __int64 v69; // rax
  __int64 v70; // rax
  __int64 v71; // rax
  __int64 v72; // rax
  __int32 v73; // r9d
  __int32 v74; // r8d
  __int32 v75; // edx
  __int64 v76; // rax
  __int64 v77; // rax
  __int64 v78; // rax
  __int64 v79; // rax
  __int64 v80; // rax
  __int64 v81; // rax
  __int64 v82; // rax
  __int64 v83; // rax
  __int64 v84; // rax
  __int64 v85; // rax
  __int64 v86; // rax
  __int64 v87; // rax
  __int64 v88; // rax
  __int64 v89; // rax
  __int64 v90; // rax
  __int64 v91; // rax
  __int64 v92; // rax
  __int64 v93; // rax
  __int64 v94; // rax
  __int64 v95; // rax
  int v96; // r9d
  int v97; // r8d
  int v98; // edx
  __int64 v99; // rax
  __int64 v100; // rax
  __int64 v101; // rax
  __int64 v102; // rax
  __int64 v103; // rax
  __int64 v104; // rax
  __int64 v105; // rax
  __int64 v106; // rax
  __int64 v107; // rax
  __int64 v108; // rax
  __int64 v109; // rax
  __int64 v110; // rax
  __int64 v111; // rax
  __int64 v112; // rax
  __int64 v113; // rax
  __int64 v114; // rax
  __int64 v115; // rax
  __int64 v116; // rax
  __int64 v117; // rax
  __int64 v118; // rax
  __int64 v119; // rax
  __int64 v120; // rax
  __int64 v121; // rax
  __int64 v122; // rax
  __int64 v123; // rax
  __int64 v124; // rax
  __int64 v125; // rax
  __int64 v126; // rax
  __int64 v127; // rax
  __int64 v128; // rax
  __int64 v129; // rax
  __int64 v130; // rax
  __int64 v131; // rax
  __int64 v132; // rax
  __int64 v133; // rax
  __int64 v134; // rax
  __int64 v135; // rax
  __int64 v136; // rax
  __int64 v137; // rax
  __int64 v138; // rax
  unsigned __int64 v139; // [rsp+20h] [rbp-E0h]
  __int64 v140; // [rsp+28h] [rbp-D8h]
  unsigned __int32 v141; // [rsp+30h] [rbp-D0h]
  __int64 v142; // [rsp+34h] [rbp-CCh]
  unsigned __int32 v143; // [rsp+3Ch] [rbp-C4h]
  unsigned __int32 v144; // [rsp+40h] [rbp-C0h]
  unsigned int v146; // [rsp+48h] [rbp-B8h]
  unsigned __int32 v147; // [rsp+4Ch] [rbp-B4h]
  _BYTE *v148; // [rsp+50h] [rbp-B0h]
  _BYTE *v149; // [rsp+58h] [rbp-A8h]
  _BYTE *v150; // [rsp+60h] [rbp-A0h]
  _BYTE *v151; // [rsp+68h] [rbp-98h]
  _BYTE *v152; // [rsp+70h] [rbp-90h]
  _BYTE *v153; // [rsp+78h] [rbp-88h]
  _BYTE *v154; // [rsp+80h] [rbp-80h]
  _BYTE *v155; // [rsp+88h] [rbp-78h]
  _BYTE *v156; // [rsp+90h] [rbp-70h]
  _BYTE *v157; // [rsp+98h] [rbp-68h]
  _BYTE *v158; // [rsp+A0h] [rbp-60h]
  _BYTE *v159; // [rsp+A8h] [rbp-58h]
  char *v160; // [rsp+B0h] [rbp-50h]
  __int64 v161; // [rsp+B8h] [rbp-48h]
  char *v162; // [rsp+C0h] [rbp-40h]
  __int64 v163; // [rsp+C8h] [rbp-38h]
  char *v164; // [rsp+D0h] [rbp-30h]
  __int64 v165; // [rsp+D8h] [rbp-28h]
  char *v166; // [rsp+E0h] [rbp-20h]
  __int64 v167; // [rsp+E8h] [rbp-18h]
  char *v168; // [rsp+F0h] [rbp-10h]
  __int64 v169; // [rsp+F8h] [rbp-8h]
  char *v170; // [rsp+100h] [rbp+0h]
  __int64 v171; // [rsp+108h] [rbp+8h]
  char *v172; // [rsp+110h] [rbp+10h]
  __int64 v173; // [rsp+118h] [rbp+18h]
  char *v174; // [rsp+120h] [rbp+20h]
  __int64 v175; // [rsp+128h] [rbp+28h]
  char *v176; // [rsp+130h] [rbp+30h]
  __int64 v177; // [rsp+138h] [rbp+38h]
  char *v178; // [rsp+140h] [rbp+40h]
  __int64 v179; // [rsp+148h] [rbp+48h]
  char *v180; // [rsp+150h] [rbp+50h]
  __int64 v181; // [rsp+158h] [rbp+58h]
  char *v182; // [rsp+160h] [rbp+60h]
  __int64 v183; // [rsp+168h] [rbp+68h]
  char *v184; // [rsp+170h] [rbp+70h]
  __int64 v185; // [rsp+178h] [rbp+78h]
  char *v186; // [rsp+180h] [rbp+80h]
  __int64 v187; // [rsp+188h] [rbp+88h]
  char *v188; // [rsp+190h] [rbp+90h]
  __int64 v189; // [rsp+198h] [rbp+98h]
  char *v190; // [rsp+1A0h] [rbp+A0h]
  __int64 v191; // [rsp+1A8h] [rbp+A8h]
  char *v192; // [rsp+1B0h] [rbp+B0h]
  __int64 v193; // [rsp+1B8h] [rbp+B8h]
  char *v194; // [rsp+1C0h] [rbp+C0h]
  __int64 v195; // [rsp+1C8h] [rbp+C8h]
  char *v196; // [rsp+1D0h] [rbp+D0h]
  __int64 v197; // [rsp+1D8h] [rbp+D8h]
  char *v198; // [rsp+1E0h] [rbp+E0h]
  __int64 v199; // [rsp+1E8h] [rbp+E8h]
  __m128i v200; // [rsp+1F0h] [rbp+F0h] BYREF
  __int128 v201; // [rsp+200h] [rbp+100h]
  __m128 v202; // [rsp+210h] [rbp+110h] BYREF
  __int128 v203; // [rsp+220h] [rbp+120h] BYREF
  __int64 v204; // [rsp+230h] [rbp+130h]
  unsigned __int32 v205; // [rsp+238h] [rbp+138h]
  unsigned __int32 v206; // [rsp+23Ch] [rbp+13Ch]
  _DWORD v207[2]; // [rsp+240h] [rbp+140h] BYREF
  _DWORD v208[2]; // [rsp+248h] [rbp+148h] BYREF
  _DWORD v209[2]; // [rsp+250h] [rbp+150h] BYREF
  _DWORD v210[2]; // [rsp+258h] [rbp+158h] BYREF
  _DWORD v211[2]; // [rsp+260h] [rbp+160h] BYREF
  _DWORD v212[2]; // [rsp+268h] [rbp+168h] BYREF
  __int128 v213; // [rsp+270h] [rbp+170h] BYREF
  __int128 v214; // [rsp+280h] [rbp+180h]

  v3 = a1 + 1;
  v213 = 0;
  v214 = 0;
  memset(a1 + 1, 0, 0x110u);
  if ( a3 == 128 )
  {
    v161 = 32;
    v164 = (char *)&unk_1E5DD2175F2;
    v9 = &unk_1E5DD217532;
    v163 = 33;
    v166 = (char *)&unk_1E5DD2175F3;
    v11 = &unk_1E5DD217533;
    v165 = 34;
    v168 = (char *)&unk_1E5DD2175F4;
    v12 = &unk_1E5DD217531;
    v167 = 35;
    v170 = (char *)&unk_1E5DD2175F5;
    v8 = 3;
    v169 = 36;
    v172 = (char *)&unk_1E5DD2175F6;
    v10 = 0;
    v171 = 37;
    v174 = (char *)&unk_1E5DD2175F7;
    v176 = (char *)&unk_1E5DD2175F8;
    v178 = (char *)&unk_1E5DD2175F9;
    v180 = (char *)&unk_1E5DD2175FA;
    v182 = (char *)&unk_1E5DD2175FB;
    v184 = (char *)&unk_1E5DD2175FC;
    v186 = (char *)&unk_1E5DD2175FD;
    v188 = (char *)&unk_1E5DD2175FE;
    v190 = (char *)&unk_1E5DD2175FF;
    v192 = (char *)&unk_1E5DD217600;
    v194 = (char *)&unk_1E5DD217601;
    v196 = (char *)&unk_1E5DD217602;
    v160 = (char *)&unk_1E5DD2175F0;
    v198 = (char *)&unk_1E5DD217603;
    v162 = (char *)&unk_1E5DD2175F1;
    v148 = &unk_1E5DD217534;
    v149 = &unk_1E5DD217535;
    v150 = &unk_1E5DD217536;
    v151 = &unk_1E5DD217537;
    v152 = &unk_1E5DD217538;
    v153 = &unk_1E5DD217539;
    v154 = &unk_1E5DD21753A;
    v155 = &unk_1E5DD21753B;
    v156 = &unk_1E5DD21753C;
    v157 = &unk_1E5DD21753D;
    v158 = &unk_1E5DD21753E;
    v13 = &unk_1E5DD21753F;
    v173 = 38;
    v175 = 39;
    v177 = 40;
    v179 = 41;
    v181 = 42;
    v183 = 43;
    v185 = 44;
    v187 = 45;
    v189 = 46;
    v191 = 47;
    v193 = 48;
    v195 = 49;
    v197 = 50;
    v199 = 51;
  }
  else
  {
    if ( a3 != 192 && a3 != 256 )
      return 4294967260LL;
    v161 = 44;
    v164 = (char *)&unk_1E5DD217606;
    v148 = &unk_1E5DD217544;
    v166 = (char *)&unk_1E5DD217607;
    v149 = &unk_1E5DD217545;
    v168 = (char *)&unk_1E5DD217608;
    v150 = &unk_1E5DD217546;
    v170 = (char *)&unk_1E5DD217609;
    v151 = &unk_1E5DD217547;
    v172 = (char *)&unk_1E5DD21760A;
    v152 = &unk_1E5DD217548;
    v174 = (char *)&unk_1E5DD21760B;
    v153 = &unk_1E5DD217549;
    v176 = (char *)&unk_1E5DD21760C;
    v154 = &unk_1E5DD21754A;
    v178 = (char *)&unk_1E5DD21760D;
    v155 = &unk_1E5DD21754B;
    v180 = (char *)&unk_1E5DD21760E;
    v156 = &unk_1E5DD21754C;
    v182 = (char *)&unk_1E5DD21760F;
    v157 = &unk_1E5DD21754D;
    v184 = (char *)&unk_1E5DD217610;
    v194 = (char *)&unk_1E5DD217615;
    v186 = (char *)&unk_1E5DD217611;
    v160 = (char *)&unk_1E5DD217604;
    v188 = (char *)&unk_1E5DD217612;
    v158 = &unk_1E5DD21754E;
    v190 = (char *)&unk_1E5DD217613;
    v196 = (char *)&unk_1E5DD217616;
    v8 = 4;
    v192 = (char *)&unk_1E5DD217614;
    v163 = 45;
    v198 = (char *)&unk_1E5DD217617;
    v9 = &unk_1E5DD217542;
    v162 = (char *)&unk_1E5DD217605;
    v10 = 80;
    v165 = 46;
    v11 = &unk_1E5DD217543;
    v167 = 47;
    v12 = &unk_1E5DD217541;
    v169 = 48;
    v13 = &unk_1E5DD21754F;
    v171 = 49;
    v173 = 50;
    v175 = 51;
    v177 = 52;
    v179 = 53;
    v181 = 54;
    v183 = 55;
    v185 = 56;
    v187 = 57;
    v189 = 58;
    v191 = 59;
    v193 = 60;
    v195 = 61;
    v197 = 62;
    v199 = 63;
  }
  *a1 = v8;
  v159 = v13;
  v14 = (unsigned __int64)a3 >> 3;
  if ( v14 )
    memmove(&v213, a2, v14);
  if ( a3 == 192 )
    *((_QWORD *)&v214 + 1) = ~(_QWORD)v214;
  v207[0] = _byteswap_ulong(0x7F669EA0u);
  v207[1] = _byteswap_ulong(0x8B90CC3B);
  v208[0] = _byteswap_ulong(0x58E87AB6u);
  v208[1] = _byteswap_ulong(0xB273AA4C);
  v209[0] = _byteswap_ulong(0x2F37EFC6u);
  v209[1] = _byteswap_ulong(0xBE824FE9);
  v210[0] = _byteswap_ulong(0xA553FF54);
  v210[1] = _byteswap_ulong(0x1C6FD3F1u);
  v211[0] = _byteswap_ulong(0xFA27E510);
  v211[1] = _byteswap_ulong(0x1D2D68DEu);
  v212[0] = _byteswap_ulong(0xC28856B0);
  v212[1] = _byteswap_ulong(0xFDC1E6B3);
  v15 = _byteswap_ulong(DWORD1(v213));
  v16 = _byteswap_ulong(DWORD2(v213));
  *(_QWORD *)&v201 = _byteswap_uint64(__PAIR64__(v214, DWORD1(v214)));
  *((_QWORD *)&v201 + 1) = _byteswap_uint64(__PAIR64__(DWORD2(v214), HIDWORD(v214)));
  v17 = _byteswap_ulong(HIDWORD(v213));
  v18 = _byteswap_ulong(v213);
  v202.m128_i32[0] = v18 ^ v201;
  v202.m128_i32[1] = v15 ^ DWORD1(v201);
  v202.m128_i32[2] = v16 ^ DWORD2(v201);
  v202.m128_i32[3] = v17 ^ HIDWORD(v201);
  v203 = 0;
  v200.m128i_i64[0] = __PAIR64__(v15, v18);
  v200.m128i_i64[1] = __PAIR64__(v17, v16);
  sub_1E5DD133050((__int64)&v202, (__int64)v207, &v202.m128_i32[2]);
  sub_1E5DD133050((__int64)&v202.m128_i64[1], (__int64)v208, &v202);
  v202 = _mm_xor_ps((__m128)_mm_loadu_si128(&v200), v202);
  sub_1E5DD133050((__int64)&v202, (__int64)v209, &v202.m128_i32[2]);
  sub_1E5DD133050((__int64)&v202.m128_i64[1], (__int64)v210, &v202);
  if ( a3 > 0x80 )
  {
    v203 = v201 ^ *(_OWORD *)&v202;
    sub_1E5DD133050((__int64)&v203, (__int64)v211, (_DWORD *)&v203 + 2);
    sub_1E5DD133050((__int64)&v203 + 8, (__int64)v212, &v203);
  }
  v19 = v200.m128i_i32[3];
  v20 = v200.m128i_i32[2];
  v21 = v200.m128i_i32[1];
  if ( *(v12 - 1) )
  {
    v22 = (v200.m128i_i32[0] << 15) ^ ((unsigned __int32)v200.m128i_i32[1] >> 17);
    v23 = (v200.m128i_i32[1] << 15) ^ ((unsigned __int32)v200.m128i_i32[2] >> 17);
    v24 = (v200.m128i_i32[2] << 15) ^ ((unsigned __int64)v200.m128i_u32[3] >> 17);
    v25 = ((unsigned __int32)v200.m128i_i32[0] >> 17) ^ (v200.m128i_i32[3] << 15);
  }
  else
  {
    v25 = HIDWORD(v201);
    v24 = DWORD2(v201);
    v23 = DWORD1(v201);
    v22 = v201;
  }
  v146 = v25;
  if ( *v12 )
  {
    v26 = (v200.m128i_i32[0] << 30) ^ ((unsigned __int32)v200.m128i_i32[1] >> 2);
    v27 = (v200.m128i_i32[1] << 30) ^ ((unsigned __int32)v200.m128i_i32[2] >> 2);
    LODWORD(v139) = (v200.m128i_i32[2] << 30) ^ ((unsigned __int32)v200.m128i_i32[3] >> 2);
    HIDWORD(v139) = ((unsigned __int32)v200.m128i_i32[0] >> 2) ^ (v200.m128i_i32[3] << 30);
  }
  else
  {
    v27 = v202.m128_i32[1];
    v26 = v202.m128_i32[0];
    v139 = v202.m128_u64[1];
  }
  if ( *v9 )
  {
    v147 = (v200.m128i_i32[0] << 13) ^ ((unsigned __int32)v200.m128i_i32[1] >> 19);
    LODWORD(v140) = (v200.m128i_i32[1] << 13) ^ ((unsigned __int32)v200.m128i_i32[2] >> 19);
    HIDWORD(v140) = (v200.m128i_i32[2] << 13) ^ ((unsigned __int32)v200.m128i_i32[3] >> 19);
    v141 = ((unsigned __int32)v200.m128i_i32[0] >> 19) ^ (v200.m128i_i32[3] << 13);
  }
  else
  {
    v141 = HIDWORD(v203);
    v140 = *(_QWORD *)((char *)&v203 + 4);
    v147 = v203;
  }
  if ( *v11 )
  {
    LODWORD(v142) = (v200.m128i_i32[0] << 28) ^ ((unsigned __int32)v200.m128i_i32[1] >> 4);
    HIDWORD(v142) = (v200.m128i_i32[1] << 28) ^ ((unsigned __int32)v200.m128i_i32[2] >> 4);
    v143 = (v200.m128i_i32[2] << 28) ^ ((unsigned __int32)v200.m128i_i32[3] >> 4);
    v144 = ((unsigned __int32)v200.m128i_i32[0] >> 4) ^ (v200.m128i_i32[3] << 28);
  }
  else
  {
    v144 = v206;
    v143 = v205;
    v142 = v204;
  }
  v28 = byte_1E5DD217550[v10];
  if ( (_BYTE)v28 != 0xFF )
    v3[v28] = v200.m128i_i32[0];
  v29 = byte_1E5DD217550[v10 + 1];
  if ( (_BYTE)v29 != 0xFF )
    v3[v29] = v21;
  v30 = byte_1E5DD217550[v10 + 2];
  if ( (_BYTE)v30 != 0xFF )
    v3[v30] = v20;
  v31 = byte_1E5DD217550[v10 + 3];
  if ( (_BYTE)v31 != 0xFF )
    v3[v31] = v19;
  v32 = byte_1E5DD217550[v10 + 4];
  if ( (_BYTE)v32 != 0xFF )
    v3[v32] = v22;
  v33 = byte_1E5DD217550[v10 + 5];
  if ( (_BYTE)v33 != 0xFF )
    v3[v33] = v23;
  v34 = byte_1E5DD217550[v10 + 6];
  if ( (_BYTE)v34 != 0xFF )
    v3[v34] = v24;
  v35 = byte_1E5DD217550[v10 + 7];
  v36 = v146;
  if ( (_BYTE)v35 != 0xFF )
    v3[v35] = v146;
  v37 = byte_1E5DD217550[v10 + 8];
  if ( (_BYTE)v37 != 0xFF )
    v3[v37] = v26;
  v38 = byte_1E5DD217550[v10 + 9];
  if ( (_BYTE)v38 != 0xFF )
    v3[v38] = v27;
  v39 = byte_1E5DD217550[v10 + 10];
  if ( (_BYTE)v39 != 0xFF )
    v3[v39] = v139;
  v40 = byte_1E5DD217550[v10 + 11];
  if ( (_BYTE)v40 != 0xFF )
    v3[v40] = HIDWORD(v139);
  v41 = byte_1E5DD217550[v10 + 12];
  v42 = v147;
  if ( (_BYTE)v41 != 0xFF )
    v3[v41] = v147;
  v43 = byte_1E5DD217550[v10 + 13];
  if ( (_BYTE)v43 != 0xFF )
    v3[v43] = v140;
  v44 = byte_1E5DD217550[v10 + 14];
  if ( (_BYTE)v44 != 0xFF )
    v3[v44] = HIDWORD(v140);
  v45 = byte_1E5DD217550[v10 + 15];
  if ( (_BYTE)v45 != 0xFF )
    v3[v45] = v141;
  v46 = byte_1E5DD217550[v10 + 16];
  if ( (_BYTE)v46 != 0xFF )
    v3[v46] = v142;
  v47 = byte_1E5DD217550[v10 + 17];
  if ( (_BYTE)v47 != 0xFF )
    v3[v47] = HIDWORD(v142);
  v48 = byte_1E5DD217550[v10 + 18];
  if ( (_BYTE)v48 != 0xFF )
    v3[v48] = v143;
  v49 = byte_1E5DD217550[v10 + 19];
  if ( (_BYTE)v49 != 0xFF )
    v3[v49] = v144;
  if ( a3 > 0x80 )
  {
    v50 = HIDWORD(v201);
    v51 = DWORD2(v201);
    v52 = DWORD1(v201);
    if ( *v148 )
    {
      v22 = ((_DWORD)v201 << 15) ^ (DWORD1(v201) >> 17);
      v23 = (DWORD1(v201) << 15) ^ (DWORD2(v201) >> 17);
      v24 = (DWORD2(v201) << 15) ^ ((unsigned __int64)HIDWORD(v201) >> 17);
      v36 = ((unsigned int)v201 >> 17) ^ (HIDWORD(v201) << 15);
    }
    if ( *v149 )
    {
      v26 = ((_DWORD)v201 << 30) ^ (DWORD1(v201) >> 2);
      v27 = (DWORD1(v201) << 30) ^ (DWORD2(v201) >> 2);
      LODWORD(v139) = (DWORD2(v201) << 30) ^ (HIDWORD(v201) >> 2);
      HIDWORD(v139) = ((unsigned int)v201 >> 2) ^ (HIDWORD(v201) << 30);
    }
    if ( *v150 )
    {
      v42 = ((_DWORD)v201 << 13) ^ (DWORD1(v201) >> 19);
      LODWORD(v140) = (DWORD1(v201) << 13) ^ (DWORD2(v201) >> 19);
      HIDWORD(v140) = (DWORD2(v201) << 13) ^ (HIDWORD(v201) >> 19);
      v141 = ((unsigned int)v201 >> 19) ^ (HIDWORD(v201) << 13);
    }
    if ( *v151 )
    {
      LODWORD(v142) = ((_DWORD)v201 << 28) ^ (DWORD1(v201) >> 4);
      HIDWORD(v142) = (DWORD1(v201) << 28) ^ (DWORD2(v201) >> 4);
      v143 = (DWORD2(v201) << 28) ^ (HIDWORD(v201) >> 4);
      v144 = ((unsigned int)v201 >> 4) ^ (HIDWORD(v201) << 28);
    }
    v53 = byte_1E5DD217550[v10 + 20];
    if ( (_BYTE)v53 != 0xFF )
      v3[v53] = v201;
    v54 = byte_1E5DD217550[v10 + 21];
    if ( (_BYTE)v54 != 0xFF )
      v3[v54] = v52;
    v55 = byte_1E5DD217550[v10 + 22];
    if ( (_BYTE)v55 != 0xFF )
      v3[v55] = v51;
    v56 = byte_1E5DD217550[v10 + 23];
    if ( (_BYTE)v56 != 0xFF )
      v3[v56] = v50;
    v57 = byte_1E5DD217550[v10 + 24];
    if ( (_BYTE)v57 != 0xFF )
      v3[v57] = v22;
    v58 = byte_1E5DD217550[v10 + 25];
    if ( (_BYTE)v58 != 0xFF )
      v3[v58] = v23;
    v59 = byte_1E5DD217550[v10 + 26];
    if ( (_BYTE)v59 != 0xFF )
      v3[v59] = v24;
    v60 = byte_1E5DD217550[v10 + 27];
    if ( (_BYTE)v60 != 0xFF )
      v3[v60] = v36;
    v61 = byte_1E5DD217550[v10 + 28];
    if ( (_BYTE)v61 != 0xFF )
      v3[v61] = v26;
    v62 = byte_1E5DD217550[v10 + 29];
    if ( (_BYTE)v62 != 0xFF )
      v3[v62] = v27;
    v63 = byte_1E5DD217550[v10 + 30];
    if ( (_BYTE)v63 != 0xFF )
      v3[v63] = v139;
    v64 = byte_1E5DD217550[v10 + 31];
    if ( (_BYTE)v64 != 0xFF )
      v3[v64] = HIDWORD(v139);
    v65 = byte_1E5DD217550[v10 + 32];
    if ( (_BYTE)v65 != 0xFF )
      v3[v65] = v42;
    v66 = byte_1E5DD217550[v10 + 33];
    if ( (_BYTE)v66 != 0xFF )
      v3[v66] = v140;
    v67 = byte_1E5DD217550[v10 + 34];
    if ( (_BYTE)v67 != 0xFF )
      v3[v67] = HIDWORD(v140);
    v68 = byte_1E5DD217550[v10 + 35];
    if ( (_BYTE)v68 != 0xFF )
      v3[v68] = v141;
    v69 = byte_1E5DD217550[v10 + 36];
    if ( (_BYTE)v69 != 0xFF )
      v3[v69] = v142;
    v70 = byte_1E5DD217550[v10 + 37];
    if ( (_BYTE)v70 != 0xFF )
      v3[v70] = HIDWORD(v142);
    v71 = byte_1E5DD217550[v10 + 38];
    if ( (_BYTE)v71 != 0xFF )
      v3[v71] = v143;
    v72 = byte_1E5DD217550[v10 + 39];
    if ( (_BYTE)v72 != 0xFF )
      v3[v72] = v144;
  }
  v73 = v202.m128_i32[3];
  v74 = v202.m128_i32[2];
  v75 = v202.m128_i32[1];
  if ( *v152 )
  {
    v22 = (v202.m128_i32[0] << 15) ^ ((unsigned __int32)v202.m128_i32[1] >> 17);
    v23 = (v202.m128_i32[1] << 15) ^ ((unsigned __int32)v202.m128_i32[2] >> 17);
    v24 = (v202.m128_i32[2] << 15) ^ ((unsigned __int64)v202.m128_u32[3] >> 17);
    v36 = ((unsigned __int32)v202.m128_i32[0] >> 17) ^ (v202.m128_i32[3] << 15);
  }
  if ( *v153 )
  {
    v26 = ((unsigned __int32)v202.m128_i32[1] >> 2) ^ (v202.m128_i32[0] << 30);
    v27 = ((unsigned __int32)v202.m128_i32[2] >> 2) ^ (v202.m128_i32[1] << 30);
    LODWORD(v139) = ((unsigned __int32)v202.m128_i32[3] >> 2) ^ (v202.m128_i32[2] << 30);
    HIDWORD(v139) = ((unsigned __int32)v202.m128_i32[0] >> 2) ^ (v202.m128_i32[3] << 30);
  }
  if ( *v154 )
  {
    v42 = (v202.m128_i32[0] << 13) ^ ((unsigned __int32)v202.m128_i32[1] >> 19);
    LODWORD(v140) = (v202.m128_i32[1] << 13) ^ ((unsigned __int32)v202.m128_i32[2] >> 19);
    HIDWORD(v140) = (v202.m128_i32[2] << 13) ^ ((unsigned __int32)v202.m128_i32[3] >> 19);
    v141 = ((unsigned __int32)v202.m128_i32[0] >> 19) ^ (v202.m128_i32[3] << 13);
  }
  if ( *v155 )
  {
    LODWORD(v142) = ((unsigned __int32)v202.m128_i32[1] >> 4) ^ (v202.m128_i32[0] << 28);
    HIDWORD(v142) = ((unsigned __int32)v202.m128_i32[2] >> 4) ^ (v202.m128_i32[1] << 28);
    v143 = ((unsigned __int32)v202.m128_i32[3] >> 4) ^ (v202.m128_i32[2] << 28);
    v144 = ((unsigned __int32)v202.m128_i32[0] >> 4) ^ (v202.m128_i32[3] << 28);
  }
  v76 = byte_1E5DD217550[v10 + 40];
  if ( (_BYTE)v76 != 0xFF )
    v3[v76] = v202.m128_i32[0];
  v77 = byte_1E5DD217550[v10 + 41];
  if ( (_BYTE)v77 != 0xFF )
    v3[v77] = v75;
  v78 = byte_1E5DD217550[v10 + 42];
  if ( (_BYTE)v78 != 0xFF )
    v3[v78] = v74;
  v79 = byte_1E5DD217550[v10 + 43];
  if ( (_BYTE)v79 != 0xFF )
    v3[v79] = v73;
  v80 = byte_1E5DD217550[v10 + 44];
  if ( (_BYTE)v80 != 0xFF )
    v3[v80] = v22;
  v81 = byte_1E5DD217550[v10 + 45];
  if ( (_BYTE)v81 != 0xFF )
    v3[v81] = v23;
  v82 = byte_1E5DD217550[v10 + 46];
  if ( (_BYTE)v82 != 0xFF )
    v3[v82] = v24;
  v83 = byte_1E5DD217550[v10 + 47];
  if ( (_BYTE)v83 != 0xFF )
    v3[v83] = v36;
  v84 = byte_1E5DD217550[v10 + 48];
  if ( (_BYTE)v84 != 0xFF )
    v3[v84] = v26;
  v85 = byte_1E5DD217550[v10 + 49];
  if ( (_BYTE)v85 != 0xFF )
    v3[v85] = v27;
  v86 = byte_1E5DD217550[v10 + 50];
  if ( (_BYTE)v86 != 0xFF )
    v3[v86] = v139;
  v87 = byte_1E5DD217550[v10 + 51];
  if ( (_BYTE)v87 != 0xFF )
    v3[v87] = HIDWORD(v139);
  v88 = byte_1E5DD217550[v10 + 52];
  if ( (_BYTE)v88 != 0xFF )
    v3[v88] = v42;
  v89 = byte_1E5DD217550[v10 + 53];
  if ( (_BYTE)v89 != 0xFF )
    v3[v89] = v140;
  v90 = byte_1E5DD217550[v10 + 54];
  if ( (_BYTE)v90 != 0xFF )
    v3[v90] = HIDWORD(v140);
  v91 = byte_1E5DD217550[v10 + 55];
  if ( (_BYTE)v91 != 0xFF )
    v3[v91] = v141;
  v92 = byte_1E5DD217550[v10 + 56];
  if ( (_BYTE)v92 != 0xFF )
    v3[v92] = v142;
  v93 = byte_1E5DD217550[v10 + 57];
  if ( (_BYTE)v93 != 0xFF )
    v3[v93] = HIDWORD(v142);
  v94 = byte_1E5DD217550[v10 + 58];
  if ( (_BYTE)v94 != 0xFF )
    v3[v94] = v143;
  v95 = byte_1E5DD217550[v10 + 59];
  if ( (_BYTE)v95 != 0xFF )
    v3[v95] = v144;
  if ( a3 > 0x80 )
  {
    v96 = HIDWORD(v203);
    v97 = DWORD2(v203);
    v98 = DWORD1(v203);
    if ( *v156 )
    {
      v22 = ((_DWORD)v203 << 15) ^ (DWORD1(v203) >> 17);
      v23 = (DWORD1(v203) << 15) ^ (DWORD2(v203) >> 17);
      v24 = (DWORD2(v203) << 15) ^ ((unsigned __int64)HIDWORD(v203) >> 17);
      v36 = ((unsigned int)v203 >> 17) ^ (HIDWORD(v203) << 15);
    }
    if ( *v157 )
    {
      v26 = (DWORD1(v203) >> 2) ^ ((_DWORD)v203 << 30);
      v27 = (DWORD2(v203) >> 2) ^ (DWORD1(v203) << 30);
      LODWORD(v139) = (HIDWORD(v203) >> 2) ^ (DWORD2(v203) << 30);
      HIDWORD(v139) = ((unsigned int)v203 >> 2) ^ (HIDWORD(v203) << 30);
    }
    if ( *v158 )
    {
      v42 = ((_DWORD)v203 << 13) ^ (DWORD1(v203) >> 19);
      LODWORD(v140) = (DWORD1(v203) << 13) ^ (DWORD2(v203) >> 19);
      HIDWORD(v140) = (DWORD2(v203) << 13) ^ (HIDWORD(v203) >> 19);
      v141 = ((unsigned int)v203 >> 19) ^ (HIDWORD(v203) << 13);
    }
    if ( *v159 )
    {
      LODWORD(v142) = (DWORD1(v203) >> 4) ^ ((_DWORD)v203 << 28);
      HIDWORD(v142) = (DWORD2(v203) >> 4) ^ (DWORD1(v203) << 28);
      v143 = (HIDWORD(v203) >> 4) ^ (DWORD2(v203) << 28);
      v144 = ((unsigned int)v203 >> 4) ^ (HIDWORD(v203) << 28);
    }
    v99 = byte_1E5DD217550[v10 + 60];
    if ( (_BYTE)v99 != 0xFF )
      v3[v99] = v203;
    v100 = byte_1E5DD217550[v10 + 61];
    if ( (_BYTE)v100 != 0xFF )
      v3[v100] = v98;
    v101 = byte_1E5DD217550[v10 + 62];
    if ( (_BYTE)v101 != 0xFF )
      v3[v101] = v97;
    v102 = byte_1E5DD217550[v10 + 63];
    if ( (_BYTE)v102 != 0xFF )
      v3[v102] = v96;
    v103 = byte_1E5DD217550[v10 + 64];
    if ( (_BYTE)v103 != 0xFF )
      v3[v103] = v22;
    v104 = byte_1E5DD217550[v10 + 65];
    if ( (_BYTE)v104 != 0xFF )
      v3[v104] = v23;
    v105 = byte_1E5DD217550[v10 + 66];
    if ( (_BYTE)v105 != 0xFF )
      v3[v105] = v24;
    v106 = byte_1E5DD217550[v10 + 67];
    if ( (_BYTE)v106 != 0xFF )
      v3[v106] = v36;
    v107 = byte_1E5DD217550[v10 + 68];
    if ( (_BYTE)v107 != 0xFF )
      v3[v107] = v26;
    v108 = byte_1E5DD217550[v10 + 69];
    if ( (_BYTE)v108 != 0xFF )
      v3[v108] = v27;
    v109 = byte_1E5DD217550[v10 + 70];
    if ( (_BYTE)v109 != 0xFF )
      v3[v109] = v139;
    v110 = byte_1E5DD217550[v10 + 71];
    if ( (_BYTE)v110 != 0xFF )
      v3[v110] = HIDWORD(v139);
    v111 = byte_1E5DD217550[v10 + 72];
    if ( (_BYTE)v111 != 0xFF )
      v3[v111] = v42;
    v112 = byte_1E5DD217550[v10 + 73];
    if ( (_BYTE)v112 != 0xFF )
      v3[v112] = v140;
    v113 = byte_1E5DD217550[v10 + 74];
    if ( (_BYTE)v113 != 0xFF )
      v3[v113] = HIDWORD(v140);
    v114 = byte_1E5DD217550[v10 + 75];
    if ( (_BYTE)v114 != 0xFF )
      v3[v114] = v141;
    v115 = byte_1E5DD217550[v10 + 76];
    if ( (_BYTE)v115 != 0xFF )
      v3[v115] = v142;
    v116 = byte_1E5DD217550[v10 + 77];
    if ( (_BYTE)v116 != 0xFF )
      v3[v116] = HIDWORD(v142);
    v117 = byte_1E5DD217550[v10 + 78];
    if ( (_BYTE)v117 != 0xFF )
      v3[v117] = v143;
    v118 = byte_1E5DD217550[v10 + 79];
    if ( (_BYTE)v118 != 0xFF )
      v3[v118] = v144;
  }
  v119 = *v160;
  if ( (_BYTE)v119 != 0xFF )
    v3[v161] = v3[v119];
  v120 = *v162;
  if ( (_BYTE)v120 != 0xFF )
    v3[v163] = v3[v120];
  v121 = *v164;
  if ( (_BYTE)v121 != 0xFF )
    v3[v165] = v3[v121];
  v122 = *v166;
  if ( (_BYTE)v122 != 0xFF )
    v3[v167] = v3[v122];
  v123 = *v168;
  if ( (_BYTE)v123 != 0xFF )
    v3[v169] = v3[v123];
  v124 = *v170;
  if ( (_BYTE)v124 != 0xFF )
    v3[v171] = v3[v124];
  v125 = *v172;
  if ( (_BYTE)v125 != 0xFF )
    v3[v173] = v3[v125];
  v126 = *v174;
  if ( (_BYTE)v126 != 0xFF )
    v3[v175] = v3[v126];
  v127 = *v176;
  if ( (_BYTE)v127 != 0xFF )
    v3[v177] = v3[v127];
  v128 = *v178;
  if ( (_BYTE)v128 != 0xFF )
    v3[v179] = v3[v128];
  v129 = *v180;
  if ( (_BYTE)v129 != 0xFF )
    v3[v181] = v3[v129];
  v130 = *v182;
  if ( (_BYTE)v130 != 0xFF )
    v3[v183] = v3[v130];
  v131 = *v184;
  if ( (_BYTE)v131 != 0xFF )
    v3[v185] = v3[v131];
  v132 = *v186;
  if ( (_BYTE)v132 != 0xFF )
    v3[v187] = v3[v132];
  v133 = *v188;
  if ( (_BYTE)v133 != 0xFF )
    v3[v189] = v3[v133];
  v134 = *v190;
  if ( (_BYTE)v134 != 0xFF )
    v3[v191] = v3[v134];
  v135 = *v192;
  if ( (_BYTE)v135 != 0xFF )
    v3[v193] = v3[v135];
  v136 = *v194;
  if ( (_BYTE)v136 != 0xFF )
    v3[v195] = v3[v136];
  v137 = *v196;
  if ( (_BYTE)v137 != 0xFF )
    v3[v197] = v3[v137];
  v138 = *v198;
  if ( (_BYTE)v138 != 0xFF )
    v3[v199] = v3[v138];
  return 0;
}

