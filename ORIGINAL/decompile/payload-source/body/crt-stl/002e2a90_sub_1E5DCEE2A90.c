// RVA 0x2e2a90  size 1911 B  kind function
// class -
// symbol sub_1E5DCEE2A90  category crt-stl
// body is Hex-Rays output, unmodified: 002e2a90.c
// RVA 0x2E2A90  EA 0x1E5DCEE2A90  size 1911
// name sub_1E5DCEE2A90
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

float *__fastcall sub_1E5DCEE2A90(unsigned __int64 a1)
{
  int v1; // esi
  __int64 v2; // rcx
  __int64 v3; // rax
  float v4; // xmm1_4
  __int64 v5; // rax
  __m128 v6; // xmm2
  int v7; // ecx
  __m128 v8; // xmm1
  __int64 v9; // rbx
  __int64 i; // r14
  float *v11; // rdi
  unsigned __int8 *v12; // rcx
  __m128 v13; // xmm3
  __m128 v14; // xmm3
  __m128 v15; // xmm3
  __int64 v16; // rcx
  __int64 v17; // rdx
  __int64 v18; // r14
  __int64 v19; // rdi
  __int64 v20; // rbx
  _DWORD *v21; // rcx
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // r8
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // r8
  __int128 v29; // xmm0
  _QWORD v30[2]; // [rsp+20h] [rbp-E0h] BYREF
  __int128 v31; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v32; // [rsp+40h] [rbp-C0h]
  __int64 v33; // [rsp+48h] [rbp-B8h]
  __int128 v34; // [rsp+50h] [rbp-B0h] BYREF
  __m128i si128; // [rsp+60h] [rbp-A0h]
  int v36; // [rsp+70h] [rbp-90h]
  __int128 v37; // [rsp+78h] [rbp-88h] BYREF
  __int64 v38; // [rsp+88h] [rbp-78h]
  __int64 v39; // [rsp+90h] [rbp-70h]
  int v40; // [rsp+98h] [rbp-68h]
  __int64 v41; // [rsp+A0h] [rbp-60h]
  __int64 v42; // [rsp+A8h] [rbp-58h]
  __m128i v43; // [rsp+B0h] [rbp-50h]
  int v44; // [rsp+C0h] [rbp-40h]
  __int128 v45; // [rsp+C8h] [rbp-38h]
  __int64 v46; // [rsp+D8h] [rbp-28h]
  __int64 v47; // [rsp+E0h] [rbp-20h]
  int v48; // [rsp+E8h] [rbp-18h]
  __int128 v49; // [rsp+F0h] [rbp-10h]
  __m128i v50; // [rsp+100h] [rbp+0h]
  int v51; // [rsp+110h] [rbp+10h]
  _BYTE v52[6]; // [rsp+118h] [rbp+18h] BYREF
  __int64 v53; // [rsp+11Eh] [rbp+1Eh]
  __int16 v54; // [rsp+126h] [rbp+26h]
  __int64 v55; // [rsp+128h] [rbp+28h]
  __int64 v56; // [rsp+130h] [rbp+30h]
  int v57; // [rsp+138h] [rbp+38h]
  _BYTE v58[12]; // [rsp+140h] [rbp+40h] BYREF
  int v59; // [rsp+14Ch] [rbp+4Ch]
  __m128i v60; // [rsp+150h] [rbp+50h]
  int v61; // [rsp+160h] [rbp+60h]
  _BYTE v62[12]; // [rsp+168h] [rbp+68h] BYREF
  int v63; // [rsp+174h] [rbp+74h]
  __int64 v64; // [rsp+178h] [rbp+78h]
  __int64 v65; // [rsp+180h] [rbp+80h]
  int v66; // [rsp+188h] [rbp+88h]
  _BYTE v67[6]; // [rsp+190h] [rbp+90h] BYREF
  __int64 v68; // [rsp+196h] [rbp+96h]
  __int16 v69; // [rsp+19Eh] [rbp+9Eh]
  __m128i v70; // [rsp+1A0h] [rbp+A0h]
  int v71; // [rsp+1B0h] [rbp+B0h]
  __int128 v72; // [rsp+1B8h] [rbp+B8h]
  __int64 v73; // [rsp+1C8h] [rbp+C8h]
  __int64 v74; // [rsp+1D0h] [rbp+D0h]
  int v75; // [rsp+1D8h] [rbp+D8h]
  __int128 v76; // [rsp+1E0h] [rbp+E0h]
  __m128i v77; // [rsp+1F0h] [rbp+F0h]
  int v78; // [rsp+200h] [rbp+100h]
  _BYTE v79[6]; // [rsp+208h] [rbp+108h] BYREF
  __int64 v80; // [rsp+20Eh] [rbp+10Eh]
  __int16 v81; // [rsp+216h] [rbp+116h]
  __int64 v82; // [rsp+218h] [rbp+118h]
  __int64 v83; // [rsp+220h] [rbp+120h]
  int v84; // [rsp+228h] [rbp+128h]
  _OWORD v85[2]; // [rsp+230h] [rbp+130h] BYREF
  int v86; // [rsp+250h] [rbp+150h]
  _BYTE v87[12]; // [rsp+258h] [rbp+158h] BYREF
  int v88; // [rsp+264h] [rbp+164h]
  __int64 v89; // [rsp+268h] [rbp+168h]
  __int64 v90; // [rsp+270h] [rbp+170h]
  int v91; // [rsp+278h] [rbp+178h]
  __int64 v92; // [rsp+280h] [rbp+180h]
  __int64 v93; // [rsp+288h] [rbp+188h]
  __m128i v94; // [rsp+290h] [rbp+190h]
  int v95; // [rsp+2A0h] [rbp+1A0h]
  __int128 v96; // [rsp+2A8h] [rbp+1A8h] BYREF
  __int64 v97; // [rsp+2B8h] [rbp+1B8h]
  __int64 v98; // [rsp+2C0h] [rbp+1C0h]
  int v99; // [rsp+2C8h] [rbp+1C8h]
  __int64 v100; // [rsp+2D0h] [rbp+1D0h]
  __int64 v101; // [rsp+2D8h] [rbp+1D8h]
  __m128i v102; // [rsp+2E0h] [rbp+1E0h]
  int v103; // [rsp+2F0h] [rbp+1F0h]
  char v104; // [rsp+2F8h] [rbp+1F8h] BYREF
  unsigned __int64 v105; // [rsp+320h] [rbp+220h] BYREF

  v105 = a1;
  v1 = 0;
  if ( dword_1E5DD76F054 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)TlsIndex)
                                     + 16LL) )
  {
    sub_1E5DD09BE68(&dword_1E5DD76F054);
    if ( dword_1E5DD76F054 == -1 )
    {
      v34 = 0;
      si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2838F0);
      strcpy((char *)&v34, "Scheme");
      v36 = 0;
      v37 = 0;
      v38 = 4;
      v39 = 15;
      strcpy((char *)&v37, "Text");
      v40 = 1;
      v43 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283950);
      v41 = *(_QWORD *)"TextDisabled";
      v42 = *(unsigned int *)"bled";
      v44 = 2;
      v29 = 0;
      v46 = 10;
      v47 = 15;
      *(_QWORD *)&v29 = 0x61736E5574786554LL;
      v45 = v29;
      WORD4(v45) = 25958;
      BYTE10(v45) = 0;
      v48 = 3;
      v50 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283910);
      v49 = 0x6742776F646E6957uLL;
      v51 = 4;
      v54 = 0;
      v55 = 7;
      v56 = 15;
      qmemcpy(v52, "FrameB", sizeof(v52));
      v53 = (unsigned __int8)aFramebg[6];
      v57 = 11;
      v60 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283970);
      qmemcpy(v58, "FrameBgHover", sizeof(v58));
      v59 = *(unsigned __int16 *)"ed";
      v61 = 12;
      v64 = 13;
      v65 = 15;
      qmemcpy(v62, "FrameBgActiv", sizeof(v62));
      v63 = (unsigned __int8)aFramebgactive[12];
      v66 = 13;
      v69 = 0;
      v70 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283900);
      qmemcpy(v67, "ChildB", sizeof(v67));
      v68 = (unsigned __int8)aChildbg[6];
      v71 = 5;
      v73 = 8;
      v74 = 15;
      v72 = 0x326742646C696843uLL;
      v75 = 6;
      v77 = v50;
      v76 = 0x6742726F74696445uLL;
      v78 = 7;
      v81 = 0;
      v82 = 7;
      v83 = 15;
      qmemcpy(v79, "PopupB", sizeof(v79));
      v80 = (unsigned __int8)aPopupbg[6];
      v84 = 8;
      v85[0] = 0;
      v85[1] = si128;
      strcpy((char *)v85, "Button");
      v86 = 25;
      v89 = 13;
      v90 = 15;
      qmemcpy(v87, "ButtonHovere", sizeof(v87));
      v88 = (unsigned __int8)aButtonhovered[12];
      v91 = 26;
      v94 = v43;
      v92 = *(_QWORD *)"ButtonActive";
      v93 = *(unsigned int *)"tive";
      v95 = 27;
      v96 = 0;
      v97 = 6;
      v98 = 15;
      strcpy((char *)&v96, "Border");
      v99 = 9;
      v102 = v43;
      v100 = *(_QWORD *)"BorderShadow";
      v101 = *(unsigned int *)"adow";
      v103 = 10;
      v30[0] = &v34;
      v30[1] = &v104;
      sub_1E5DCEE3300(&qword_1E5DD76F078, v30);
      sub_1E5DD09C2C4(&v34, 40, 17, std::string::_string);
      sub_1E5DD09C278(sub_1E5DD18C9B0);
      sub_1E5DD09BDFC(&dword_1E5DD76F054);
    }
  }
  v31 = 0;
  v32 = 4;
  v33 = 15;
  strcpy((char *)&v31, "none");
  v2 = qword_1E5DD3EA8C8;
  *(_BYTE *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 184LL) = 1;
  v3 = *(_QWORD *)(v2 + 16456);
  v4 = *(float *)(v3 + 60);
  *(_BYTE *)(v3 + 184) = 1;
  v5 = *(_QWORD *)(v2 + 16456);
  v6 = (__m128)*(unsigned int *)(v5 + 40);
  v6.m128_f32[0] = v6.m128_f32[0] - (float)(*(float *)(v2 + 14584) + *(float *)(v2 + 14584));
  v7 = 0;
  if ( v4 > *(float *)(v5 + 44) )
    v7 = 4;
  v6.m128_f32[0] = v6.m128_f32[0] - (float)v7;
  v8 = (__m128)(unsigned int)dword_1E5DD2FAA50;
  v8.m128_f32[0] = *(float *)&dword_1E5DD2FAA50 * 410.0;
  sub_1E5DCE93ED0("theme", _mm_unpacklo_ps(v6, v8).m128_i64[0], 0, (const void **)&v31);
  v9 = qword_1E5DD76F078;
  for ( i = qword_1E5DD76F080; v9 != i; v9 += 40 )
  {
    v11 = *(float **)sub_1E5DCCD2020(&dword_1E5DD3CE860, (__int64)&v31, (size_t *)v9);
    v12 = (unsigned __int8 *)v9;
    if ( *(_QWORD *)(v9 + 24) > 0xFu )
      v12 = *(unsigned __int8 **)v9;
    sub_1E5DCE954D0(v12, v11 + 12, 1);
    v13 = _mm_shuffle_ps((__m128)*((unsigned int *)v11 + 12), (__m128)*((unsigned int *)v11 + 12), 225);
    v13.m128_f32[0] = v11[13];
    v14 = _mm_shuffle_ps(v13, v13, 198);
    v14.m128_f32[0] = v11[14];
    v15 = _mm_shuffle_ps(v14, v14, 39);
    v15.m128_f32[0] = v11[15];
    *(__m128 *)(qword_1E5DD3EA8C8 + 16LL * *(int *)(v9 + 32) + 14804) = _mm_shuffle_ps(v15, v15, 57);
  }
  *(float *)&v105 = sub_1E5DCDD6D20() * 0.5;
  *((float *)&v105 + 1) = *(float *)&dword_1E5DD2FAA50 * 25.0;
  if ( sub_1E5DCE09160("reset", &v105, 0) )
  {
    v16 = qword_1E5DD76F078;
    if ( 0xCCCCCCCCCCCCCCCDuLL * ((qword_1E5DD76F080 - qword_1E5DD76F078) >> 3) )
    {
      v17 = 0;
      v18 = 0;
      v19 = 0;
      do
      {
        v20 = qword_1E5DD76BA10;
        *(_OWORD *)(qword_1E5DD3EA8C8 + 16LL * *(int *)(v18 + v16 + 32) + 14804) = *(_OWORD *)(qword_1E5DD76BA10
                                                                                             + v19
                                                                                             + 4);
        v21 = *(_DWORD **)sub_1E5DCCD2020(&dword_1E5DD3CE860, (__int64)&v31, (size_t *)(v16 + 40 * v17));
        v21[12] = *(_DWORD *)(v20 + v19 + 4);
        v21[13] = *(_DWORD *)(v20 + v19 + 8);
        v21[14] = *(_DWORD *)(v20 + v19 + 12);
        v21[15] = *(_DWORD *)(v20 + v19 + 16);
        ++v1;
        v19 += 20;
        v18 += 40;
        v17 = v1;
        v16 = qword_1E5DD76F078;
      }
      while ( v1 < 0xCCCCCCCCCCCCCCCDuLL * ((qword_1E5DD76F080 - qword_1E5DD76F078) >> 3) );
    }
  }
  sub_1E5DCDC7B50(2);
  sub_1E5DCDCDC50(v23, v22, v24);
  return sub_1E5DCDCDC50(v26, v25, v27);
}

