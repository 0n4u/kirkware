// RVA 0x1e0110  size 2946 B  kind function
// class -
// symbol sub_1E5DCDE0110  category unclassified
// body is Hex-Rays output, unmodified: 001e0110.c
// RVA 0x1E0110  EA 0x1E5DCDE0110  size 2946
// name sub_1E5DCDE0110
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_UNKNOWN **__fastcall sub_1E5DCDE0110(__int64 a1, __int64 a2, int a3, int a4, char a5, char a6)
{
  _UNKNOWN **result; // rax
  int v10; // esi
  bool v11; // bl
  void *v12; // rcx
  char v13; // bl
  __int64 v14; // rcx
  int v15; // esi
  size_t *v16; // r8
  __int64 v17; // rax
  int v18; // edi
  __m128i v19; // xmm7
  void *v20; // rcx
  void *v21; // rcx
  void *v22; // rcx
  __int64 v23; // rcx
  int v24; // esi
  size_t *v25; // r8
  __int64 v26; // rax
  unsigned __int8 v27; // bl
  void *v28; // rcx
  __m128i v29; // xmm0
  void *v30; // rcx
  void *v31; // rcx
  int v32; // esi
  void *v33; // rcx
  float v34; // xmm8_4
  void *v35; // rcx
  unsigned __int64 v36; // xmm2_8
  double v37; // xmm0_8
  float v38; // xmm9_4
  float v39; // xmm12_4
  __int64 v40; // rcx
  double v41; // xmm0_8
  float v42; // xmm3_4
  float v43; // xmm3_4
  float v44; // xmm5_4
  float v45; // xmm12_4
  float v46; // xmm10_4
  float v47; // xmm1_4
  float v48; // xmm5_4
  float v49; // xmm8_4
  unsigned int v50; // xmm7_4
  float v51; // xmm5_4
  unsigned int v52; // xmm11_4
  float v53; // xmm12_4
  float v54; // xmm3_4
  unsigned int v55; // xmm6_4
  unsigned int v56; // xmm12_4
  float v57; // xmm10_4
  int v58; // xmm8_4
  float v59; // xmm10_4
  int v60; // edx
  int v61; // ecx
  int v62; // r8d
  int v63; // r9d
  int v64; // eax
  __int64 v65; // r8
  float v66[4]; // [rsp+48h] [rbp-C0h] BYREF
  __int128 v67; // [rsp+58h] [rbp-B0h] BYREF
  __m128i v68; // [rsp+68h] [rbp-A0h]
  __int128 v69; // [rsp+80h] [rbp-88h] BYREF
  __m128i si128; // [rsp+90h] [rbp-78h]
  unsigned __int64 v71; // [rsp+A0h] [rbp-68h] BYREF
  int v72; // [rsp+A8h] [rbp-60h]
  __int128 v73; // [rsp+B0h] [rbp-58h] BYREF
  __m128i v74; // [rsp+C0h] [rbp-48h]
  unsigned __int64 v75; // [rsp+D8h] [rbp-30h] BYREF
  int v76; // [rsp+E0h] [rbp-28h]
  _UNKNOWN *retaddr; // [rsp+180h] [rbp+78h] BYREF
  int v78; // [rsp+188h] [rbp+80h] BYREF
  float v79; // [rsp+18Ch] [rbp+84h]

  result = &retaddr;
  v10 = 0;
  v78 = 0;
  v11 = true;
  if ( a1 )
  {
    result = (_UNKNOWN **)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 1048LL))(a1);
    if ( (_BYTE)result )
    {
      HIBYTE(v69) = 0;
      si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283970);
      strcpy((char *)&v69, "esp_player_oof");
      v10 = 1;
      v78 = 1;
      result = (_UNKNOWN **)sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)v66, &v69);
      if ( *((_BYTE *)*result + 48) )
        v11 = false;
    }
  }
  if ( (v10 & 1) != 0 )
  {
    v10 &= ~1u;
    v78 = v10;
    if ( si128.m128i_i64[1] > 0xFuLL )
    {
      v12 = (void *)v69;
      if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
      {
        v12 = *(void **)(v69 - 8);
        if ( (unsigned __int64)(v69 - (_QWORD)v12 - 8) > 0x1F )
          invalid_parameter_noinfo_noreturn();
      }
      result = (_UNKNOWN **)operator_delete(v12);
    }
  }
  if ( !v11 )
  {
    v13 = a5;
    if ( a6 )
    {
      v67 = 0;
      v68 = 0;
      *(_QWORD *)&v67 = operator_new(0x20u);
      v68 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A20);
      strcpy((char *)v67, "esp_player_priority_color");
      v14 = 114;
      v15 = v10 | 2;
      v16 = (size_t *)&v67;
    }
    else if ( a5 )
    {
      v73 = 0;
      v74 = 0;
      *(_QWORD *)&v73 = operator_new(0x20u);
      v74 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A00);
      strcpy((char *)v73, "esp_player_friend_color");
      v14 = 28524;
      v15 = v10 | 4;
      v16 = (size_t *)&v73;
    }
    else
    {
      v69 = 0;
      si128 = 0;
      *(_QWORD *)&v69 = operator_new(0x20u);
      si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839D0);
      strcpy((char *)v69, "esp_player_oof_color");
      v14 = 1919904879;
      v15 = v10 | 8;
      v16 = (size_t *)&v69;
    }
    v78 = v15;
    v17 = sub_1E5DCC200C0(v14, (__int64)v66, v16);
    v18 = (unsigned __int8)(int)(float)(*(float *)(*(_QWORD *)v17 + 48LL) * 255.0)
        | (((unsigned __int8)(int)(float)(*(float *)(*(_QWORD *)v17 + 52LL) * 255.0)
          | (((unsigned __int8)(int)(float)(*(float *)(*(_QWORD *)v17 + 56LL) * 255.0)
            | ((unsigned __int8)(int)(float)(*(float *)(*(_QWORD *)v17 + 60LL) * 255.0) << 8)) << 8)) << 8);
    v19 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
    if ( (v15 & 8) != 0 )
    {
      v15 &= ~8u;
      v78 = v15;
      if ( si128.m128i_i64[1] > 0xFuLL )
      {
        v20 = (void *)v69;
        if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
        {
          v20 = *(void **)(v69 - 8);
          if ( (unsigned __int64)(v69 - (_QWORD)v20 - 8) > 0x1F )
            invalid_parameter_noinfo_noreturn();
        }
        operator_delete(v20);
      }
      si128 = v19;
      LOBYTE(v69) = 0;
    }
    if ( (v15 & 4) != 0 )
    {
      v15 &= ~4u;
      v78 = v15;
      if ( v74.m128i_i64[1] > 0xFuLL )
      {
        v21 = (void *)v73;
        if ( (unsigned __int64)(v74.m128i_i64[1] + 1) >= 0x1000 )
        {
          v21 = *(void **)(v73 - 8);
          if ( (unsigned __int64)(v73 - (_QWORD)v21 - 8) > 0x1F )
            invalid_parameter_noinfo_noreturn();
        }
        operator_delete(v21);
        v19 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
      }
      v74 = v19;
      LOBYTE(v73) = 0;
    }
    if ( (v15 & 2) != 0 )
    {
      v15 &= ~2u;
      v78 = v15;
      if ( v68.m128i_i64[1] > 0xFuLL )
      {
        v22 = (void *)v67;
        if ( (unsigned __int64)(v68.m128i_i64[1] + 1) >= 0x1000 )
        {
          v22 = *(void **)(v67 - 8);
          if ( (unsigned __int64)(v67 - (_QWORD)v22 - 8) > 0x1F )
            invalid_parameter_noinfo_noreturn();
        }
        operator_delete(v22);
      }
    }
    if ( a6 )
    {
      v67 = 0;
      v68 = 0;
      *(_QWORD *)&v67 = operator_new(0x30u);
      v68 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283AA0);
      strcpy((char *)v67, "esp_player_priority_color_outline");
      v23 = 101;
      v24 = v15 | 0x10;
      v25 = (size_t *)&v67;
    }
    else if ( v13 )
    {
      v69 = 0;
      si128 = 0;
      *(_QWORD *)&v69 = operator_new(0x20u);
      si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A00);
      strcpy((char *)v69, "esp_player_friend_color");
      v23 = 28524;
      v24 = v15 | 0x20;
      v25 = (size_t *)&v69;
    }
    else
    {
      v73 = 0;
      v74 = 0;
      *(_QWORD *)&v73 = operator_new(0x20u);
      v74 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A50);
      strcpy((char *)v73, "esp_player_oof_color_outline");
      v23 = 1701734764;
      v24 = v15 | 0x40;
      v25 = (size_t *)&v73;
    }
    v78 = v24;
    v26 = sub_1E5DCC200C0(v23, (__int64)v66, v25);
    v27 = (int)(float)(*(float *)(*(_QWORD *)v26 + 48LL) * 255.0);
    v78 = v27
        | (((unsigned __int8)(int)(float)(*(float *)(*(_QWORD *)v26 + 52LL) * 255.0)
          | (((unsigned __int8)(int)(float)(*(float *)(*(_QWORD *)v26 + 56LL) * 255.0)
            | ((unsigned __int8)(int)(float)(*(float *)(*(_QWORD *)v26 + 60LL) * 255.0) << 8)) << 8)) << 8);
    if ( (v24 & 0x40) != 0 )
    {
      LOBYTE(v24) = v24 & 0xBF;
      if ( v74.m128i_i64[1] > 0xFuLL )
      {
        v28 = (void *)v73;
        if ( (unsigned __int64)(v74.m128i_i64[1] + 1) >= 0x1000 )
        {
          v28 = *(void **)(v73 - 8);
          if ( (unsigned __int64)(v73 - (_QWORD)v28 - 8) > 0x1F )
            invalid_parameter_noinfo_noreturn();
        }
        operator_delete(v28);
      }
      v29 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
      v74 = v29;
      LOBYTE(v73) = 0;
    }
    else
    {
      v29 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
    }
    if ( (v24 & 0x20) != 0 )
    {
      LOBYTE(v24) = v24 & 0xDF;
      if ( si128.m128i_i64[1] > 0xFuLL )
      {
        v30 = (void *)v69;
        if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
        {
          v30 = *(void **)(v69 - 8);
          if ( (unsigned __int64)(v69 - (_QWORD)v30 - 8) > 0x1F )
            invalid_parameter_noinfo_noreturn();
        }
        operator_delete(v30);
        v29 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
      }
      si128 = v29;
      LOBYTE(v69) = 0;
    }
    if ( (v24 & 0x10) != 0 && v68.m128i_i64[1] > 0xFuLL )
    {
      v31 = (void *)v67;
      if ( (unsigned __int64)(v68.m128i_i64[1] + 1) >= 0x1000 )
      {
        v31 = *(void **)(v67 - 8);
        if ( (unsigned __int64)(v67 - (_QWORD)v31 - 8) > 0x1F )
          invalid_parameter_noinfo_noreturn();
      }
      operator_delete(v31);
    }
    v71 = qword_1E5DD3D4A44;
    v72 = dword_1E5DD3D4A4C;
    v67 = 0;
    v68 = 0;
    *(_QWORD *)&v67 = operator_new(0x20u);
    v68 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839C0);
    strcpy((char *)v67, "esp_player_oof_size");
    v32 = (int)(float)((float)*(int *)(*(_QWORD *)sub_1E5DCC10150((__int64)&qword_1E5DD76CA70, (__int64)v66, &v67) + 48LL)
                     + 5.0);
    if ( v68.m128i_i64[1] > 0xFuLL )
    {
      v33 = (void *)v67;
      if ( (unsigned __int64)(v68.m128i_i64[1] + 1) >= 0x1000 )
      {
        v33 = *(void **)(v67 - 8);
        if ( (unsigned __int64)(v67 - (_QWORD)v33 - 8) > 0x1F )
          invalid_parameter_noinfo_noreturn();
      }
      operator_delete(v33);
    }
    v67 = 0;
    v68 = 0;
    *(_QWORD *)&v67 = operator_new(0x20u);
    v68 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A00);
    strcpy((char *)v67, "esp_player_oof_distance");
    v34 = (float)*(int *)(*(_QWORD *)sub_1E5DCC10150((__int64)&qword_1E5DD76CA70, (__int64)v66, &v67) + 48LL) + 10.0;
    if ( v68.m128i_i64[1] > 0xFuLL )
    {
      v35 = (void *)v67;
      if ( (unsigned __int64)(v68.m128i_i64[1] + 1) >= 0x1000 )
      {
        v35 = *(void **)(v67 - 8);
        if ( (unsigned __int64)(v67 - (_QWORD)v35 - 8) > 0x1F )
          invalid_parameter_noinfo_noreturn();
      }
      operator_delete(v35);
    }
    v36 = *(_QWORD *)(a2 + 228);
    v76 = *(_DWORD *)(a2 + 236);
    v75 = v36;
    sub_1E5DD166A30();
    v37 = sub_1E5DD166ED0();
    v38 = *(float *)&v37;
    v39 = (float)((double)a3 * 0.5) + (float)(*(float *)&v37 * v34);
    v41 = sub_1E5DD169290(v40);
    v42 = (double)a4 * 0.5;
    v43 = v42 + (float)(*(float *)&v41 * v34);
    v44 = v39 - (float)v32;
    v45 = v39 + (float)v32;
    v46 = v43 + (float)v32;
    *(float *)&v36 = (float)((float)(v45 + v44) + v44) / 3.0;
    v47 = (float)((float)((float)(v43 - (float)v32) + v43) + v46) / 3.0;
    v48 = v44 - *(float *)&v36;
    v49 = v48 * v38;
    *(float *)&v50 = (float)((float)(v48 * v38) - (float)((float)((float)(v43 - (float)v32) - v47) * *(float *)&v41))
                   + *(float *)&v36;
    v51 = v48 * *(float *)&v41;
    *(float *)&v52 = (float)((float)((float)((float)(v43 - (float)v32) - v47) * v38) + v51) + v47;
    v53 = v45 - *(float *)&v36;
    v54 = v43 - v47;
    *(float *)&v55 = (float)((float)(v53 * v38) - (float)(v54 * *(float *)&v41)) + *(float *)&v36;
    *(float *)&v56 = (float)((float)(v53 * *(float *)&v41) + (float)(v54 * v38)) + v47;
    v57 = v46 - v47;
    *(float *)&v58 = (float)(v49 - (float)(v57 * *(float *)&v41)) + *(float *)&v36;
    v59 = (float)((float)(v57 * v38) + v51) + v47;
    sub_1E5DCDEE200(v61, v60, v62, v63, v56, v58, LODWORD(v59), v18);
    *(_BYTE *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 184LL) = 1;
    v66[0] = (float)v27 * 0.0039215689;
    v66[1] = (float)BYTE1(v78) * 0.0039215689;
    v66[2] = (float)BYTE2(v78) * 0.0039215689;
    v66[3] = (float)HIBYTE(v78) * 0.0039215689;
    v78 = v58;
    v79 = v59;
    v75 = __PAIR64__(v56, v55);
    v71 = __PAIR64__(v52, v50);
    v64 = sub_1E5DCDC7170(v66);
    return (_UNKNOWN **)sub_1E5DCDFB830(
                          *(_QWORD *)(*(_QWORD *)(v65 + 16456) + 664LL),
                          (unsigned int)&v71,
                          (unsigned int)&v75,
                          (unsigned int)&v78,
                          v64,
                          1065353216);
  }
  return result;
}

