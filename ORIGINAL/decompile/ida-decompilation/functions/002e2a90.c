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
  __int128 *v30; // [rsp+20h] [rbp-E0h] BYREF
  char *v31; // [rsp+28h] [rbp-D8h]
  __int128 v32; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v33; // [rsp+40h] [rbp-C0h]
  __int64 v34; // [rsp+48h] [rbp-B8h]
  __int128 v35; // [rsp+50h] [rbp-B0h] BYREF
  __m128i si128; // [rsp+60h] [rbp-A0h]
  int v37; // [rsp+70h] [rbp-90h]
  __int128 v38; // [rsp+78h] [rbp-88h] BYREF
  __int64 v39; // [rsp+88h] [rbp-78h]
  __int64 v40; // [rsp+90h] [rbp-70h]
  int v41; // [rsp+98h] [rbp-68h]
  __int64 v42; // [rsp+A0h] [rbp-60h]
  __int64 v43; // [rsp+A8h] [rbp-58h]
  __m128i v44; // [rsp+B0h] [rbp-50h]
  int v45; // [rsp+C0h] [rbp-40h]
  __int128 v46; // [rsp+C8h] [rbp-38h]
  __int64 v47; // [rsp+D8h] [rbp-28h]
  __int64 v48; // [rsp+E0h] [rbp-20h]
  int v49; // [rsp+E8h] [rbp-18h]
  __int128 v50; // [rsp+F0h] [rbp-10h]
  __m128i v51; // [rsp+100h] [rbp+0h]
  int v52; // [rsp+110h] [rbp+10h]
  _BYTE v53[6]; // [rsp+118h] [rbp+18h] BYREF
  __int64 v54; // [rsp+11Eh] [rbp+1Eh]
  __int16 v55; // [rsp+126h] [rbp+26h]
  __int64 v56; // [rsp+128h] [rbp+28h]
  __int64 v57; // [rsp+130h] [rbp+30h]
  int v58; // [rsp+138h] [rbp+38h]
  _BYTE v59[12]; // [rsp+140h] [rbp+40h] BYREF
  int v60; // [rsp+14Ch] [rbp+4Ch]
  __m128i v61; // [rsp+150h] [rbp+50h]
  int v62; // [rsp+160h] [rbp+60h]
  _BYTE v63[12]; // [rsp+168h] [rbp+68h] BYREF
  int v64; // [rsp+174h] [rbp+74h]
  __int64 v65; // [rsp+178h] [rbp+78h]
  __int64 v66; // [rsp+180h] [rbp+80h]
  int v67; // [rsp+188h] [rbp+88h]
  _BYTE v68[6]; // [rsp+190h] [rbp+90h] BYREF
  __int64 v69; // [rsp+196h] [rbp+96h]
  __int16 v70; // [rsp+19Eh] [rbp+9Eh]
  __m128i v71; // [rsp+1A0h] [rbp+A0h]
  int v72; // [rsp+1B0h] [rbp+B0h]
  __int128 v73; // [rsp+1B8h] [rbp+B8h]
  __int64 v74; // [rsp+1C8h] [rbp+C8h]
  __int64 v75; // [rsp+1D0h] [rbp+D0h]
  int v76; // [rsp+1D8h] [rbp+D8h]
  __int128 v77; // [rsp+1E0h] [rbp+E0h]
  __m128i v78; // [rsp+1F0h] [rbp+F0h]
  int v79; // [rsp+200h] [rbp+100h]
  _BYTE v80[6]; // [rsp+208h] [rbp+108h] BYREF
  __int64 v81; // [rsp+20Eh] [rbp+10Eh]
  __int16 v82; // [rsp+216h] [rbp+116h]
  __int64 v83; // [rsp+218h] [rbp+118h]
  __int64 v84; // [rsp+220h] [rbp+120h]
  int v85; // [rsp+228h] [rbp+128h]
  _OWORD v86[2]; // [rsp+230h] [rbp+130h] BYREF
  int v87; // [rsp+250h] [rbp+150h]
  _BYTE v88[12]; // [rsp+258h] [rbp+158h] BYREF
  int v89; // [rsp+264h] [rbp+164h]
  __int64 v90; // [rsp+268h] [rbp+168h]
  __int64 v91; // [rsp+270h] [rbp+170h]
  int v92; // [rsp+278h] [rbp+178h]
  __int64 v93; // [rsp+280h] [rbp+180h]
  __int64 v94; // [rsp+288h] [rbp+188h]
  __m128i v95; // [rsp+290h] [rbp+190h]
  int v96; // [rsp+2A0h] [rbp+1A0h]
  __int128 v97; // [rsp+2A8h] [rbp+1A8h] BYREF
  __int64 v98; // [rsp+2B8h] [rbp+1B8h]
  __int64 v99; // [rsp+2C0h] [rbp+1C0h]
  int v100; // [rsp+2C8h] [rbp+1C8h]
  __int64 v101; // [rsp+2D0h] [rbp+1D0h]
  __int64 v102; // [rsp+2D8h] [rbp+1D8h]
  __m128i v103; // [rsp+2E0h] [rbp+1E0h]
  int v104; // [rsp+2F0h] [rbp+1F0h]
  char v105; // [rsp+2F8h] [rbp+1F8h] BYREF
  unsigned __int64 v106; // [rsp+320h] [rbp+220h] BYREF

  v106 = a1;
  v1 = 0;
  if ( dword_1E5DD76F054 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)TlsIndex)
                                     + 16LL) )
  {
    sub_1E5DD09BE68(&dword_1E5DD76F054);
    if ( dword_1E5DD76F054 == -1 )
    {
      v35 = 0;
      si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2838F0);
      strcpy((char *)&v35, "Scheme");
      v37 = 0;
      v38 = 0;
      v39 = 4;
      v40 = 15;
      strcpy((char *)&v38, "Text");
      v41 = 1;
      v44 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283950);
      v42 = *(_QWORD *)"TextDisabled";
      v43 = *(unsigned int *)"bled";
      v45 = 2;
      v29 = 0;
      v47 = 10;
      v48 = 15;
      *(_QWORD *)&v29 = 0x61736E5574786554LL;
      v46 = v29;
      WORD4(v46) = 25958;
      BYTE10(v46) = 0;
      v49 = 3;
      v51 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283910);
      v50 = 0x6742776F646E6957uLL;
      v52 = 4;
      v55 = 0;
      v56 = 7;
      v57 = 15;
      qmemcpy(v53, "FrameB", sizeof(v53));
      v54 = (unsigned __int8)aFramebg[6];
      v58 = 11;
      v61 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283970);
      qmemcpy(v59, "FrameBgHover", sizeof(v59));
      v60 = *(unsigned __int16 *)"ed";
      v62 = 12;
      v65 = 13;
      v66 = 15;
      qmemcpy(v63, "FrameBgActiv", sizeof(v63));
      v64 = (unsigned __int8)aFramebgactive[12];
      v67 = 13;
      v70 = 0;
      v71 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283900);
      qmemcpy(v68, "ChildB", sizeof(v68));
      v69 = (unsigned __int8)aChildbg[6];
      v72 = 5;
      v74 = 8;
      v75 = 15;
      v73 = 0x326742646C696843uLL;
      v76 = 6;
      v78 = v51;
      v77 = 0x6742726F74696445uLL;
      v79 = 7;
      v82 = 0;
      v83 = 7;
      v84 = 15;
      qmemcpy(v80, "PopupB", sizeof(v80));
      v81 = (unsigned __int8)aPopupbg[6];
      v85 = 8;
      v86[0] = 0;
      v86[1] = si128;
      strcpy((char *)v86, "Button");
      v87 = 25;
      v90 = 13;
      v91 = 15;
      qmemcpy(v88, "ButtonHovere", sizeof(v88));
      v89 = (unsigned __int8)aButtonhovered[12];
      v92 = 26;
      v95 = v44;
      v93 = *(_QWORD *)"ButtonActive";
      v94 = *(unsigned int *)"tive";
      v96 = 27;
      v97 = 0;
      v98 = 6;
      v99 = 15;
      strcpy((char *)&v97, "Border");
      v100 = 9;
      v103 = v44;
      v101 = *(_QWORD *)"BorderShadow";
      v102 = *(unsigned int *)"adow";
      v104 = 10;
      v30 = &v35;
      v31 = &v105;
      sub_1E5DCEE3300(&qword_1E5DD76F078, &v30);
      sub_1E5DD09C2C4(&v35, 40, 17, sub_1E5DCC06530, v30, v31);
      sub_1E5DD09C278(sub_1E5DD18C9B0);
      sub_1E5DD09BDFC(&dword_1E5DD76F054);
    }
  }
  v32 = 0;
  v33 = 4;
  v34 = 15;
  strcpy((char *)&v32, "none");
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
  sub_1E5DCE93ED0("theme", _mm_unpacklo_ps(v6, v8).m128_i64[0], 0, (__int64 *)&v32);
  v9 = qword_1E5DD76F078;
  for ( i = qword_1E5DD76F080; v9 != i; v9 += 40 )
  {
    v11 = *(float **)sub_1E5DCCD2020(&dword_1E5DD3CE860, (__int64)&v32, (_QWORD *)v9);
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
  *(float *)&v106 = sub_1E5DCDD6D20() * 0.5;
  *((float *)&v106 + 1) = *(float *)&dword_1E5DD2FAA50 * 25.0;
  if ( sub_1E5DCE09160("reset", &v106, 0) )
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
        v21 = *(_DWORD **)sub_1E5DCCD2020(&dword_1E5DD3CE860, (__int64)&v32, (_QWORD *)(v16 + 40 * v17));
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

