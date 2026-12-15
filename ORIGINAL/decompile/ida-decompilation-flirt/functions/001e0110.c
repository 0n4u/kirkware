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
  float v37; // xmm6_4
  float v38; // xmm0_4
  float v39; // xmm7_4
  float v40; // xmm9_4
  float v41; // xmm12_4
  float v42; // xmm0_4
  float v43; // xmm3_4
  float v44; // xmm3_4
  float v45; // xmm5_4
  float v46; // xmm12_4
  float v47; // xmm10_4
  float v48; // xmm2_4
  float v49; // xmm1_4
  float v50; // xmm5_4
  float v51; // xmm8_4
  unsigned int v52; // xmm7_4
  float v53; // xmm5_4
  unsigned int v54; // xmm11_4
  float v55; // xmm12_4
  float v56; // xmm3_4
  unsigned int v57; // xmm6_4
  unsigned int v58; // xmm12_4
  float v59; // xmm10_4
  int v60; // xmm8_4
  float v61; // xmm10_4
  int v62; // edx
  int v63; // ecx
  int v64; // r8d
  int v65; // r9d
  int v66; // eax
  __int64 v67; // r8
  float v68[4]; // [rsp+48h] [rbp-C0h] BYREF
  __int128 v69; // [rsp+58h] [rbp-B0h] BYREF
  __m128i v70; // [rsp+68h] [rbp-A0h]
  __int128 v71; // [rsp+80h] [rbp-88h] BYREF
  __m128i si128; // [rsp+90h] [rbp-78h]
  unsigned __int64 v73; // [rsp+A0h] [rbp-68h] BYREF
  int v74; // [rsp+A8h] [rbp-60h]
  __int128 v75; // [rsp+B0h] [rbp-58h] BYREF
  __m128i v76; // [rsp+C0h] [rbp-48h]
  unsigned __int64 v77; // [rsp+D8h] [rbp-30h] BYREF
  int v78; // [rsp+E0h] [rbp-28h]
  _UNKNOWN *retaddr; // [rsp+180h] [rbp+78h] BYREF
  int v80; // [rsp+188h] [rbp+80h] BYREF
  float v81; // [rsp+18Ch] [rbp+84h]

  result = &retaddr;
  v10 = 0;
  v80 = 0;
  v11 = true;
  if ( a1 )
  {
    result = (_UNKNOWN **)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 1048LL))(a1);
    if ( (_BYTE)result )
    {
      HIBYTE(v71) = 0;
      si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283970);
      strcpy((char *)&v71, "esp_player_oof");
      v10 = 1;
      v80 = 1;
      result = (_UNKNOWN **)sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)v68, &v71);
      if ( *((_BYTE *)*result + 48) )
        v11 = false;
    }
  }
  if ( (v10 & 1) != 0 )
  {
    v10 &= ~1u;
    v80 = v10;
    if ( si128.m128i_i64[1] > 0xFuLL )
    {
      v12 = (void *)v71;
      if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
      {
        v12 = *(void **)(v71 - 8);
        if ( (unsigned __int64)(v71 - (_QWORD)v12 - 8) > 0x1F )
          invoke_watson(nullptr, nullptr, nullptr, 0, 0);
      }
      result = (_UNKNOWN **)j_j_j__free_base(v12);
    }
  }
  if ( !v11 )
  {
    v13 = a5;
    if ( a6 )
    {
      v69 = 0;
      v70 = 0;
      *(_QWORD *)&v69 = sub_1E5DCC108E0(0x20u);
      v70 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A20);
      strcpy((char *)v69, "esp_player_priority_color");
      v14 = 114;
      v15 = v10 | 2;
      v16 = (size_t *)&v69;
    }
    else if ( a5 )
    {
      v75 = 0;
      v76 = 0;
      *(_QWORD *)&v75 = sub_1E5DCC108E0(0x20u);
      v76 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A00);
      strcpy((char *)v75, "esp_player_friend_color");
      v14 = 28524;
      v15 = v10 | 4;
      v16 = (size_t *)&v75;
    }
    else
    {
      v71 = 0;
      si128 = 0;
      *(_QWORD *)&v71 = sub_1E5DCC108E0(0x20u);
      si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839D0);
      strcpy((char *)v71, "esp_player_oof_color");
      v14 = 1919904879;
      v15 = v10 | 8;
      v16 = (size_t *)&v71;
    }
    v80 = v15;
    v17 = sub_1E5DCC200C0(v14, (__int64)v68, v16);
    v18 = (unsigned __int8)(int)(float)(*(float *)(*(_QWORD *)v17 + 48LL) * 255.0)
        | (((unsigned __int8)(int)(float)(*(float *)(*(_QWORD *)v17 + 52LL) * 255.0)
          | (((unsigned __int8)(int)(float)(*(float *)(*(_QWORD *)v17 + 56LL) * 255.0)
            | ((unsigned __int8)(int)(float)(*(float *)(*(_QWORD *)v17 + 60LL) * 255.0) << 8)) << 8)) << 8);
    v19 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
    if ( (v15 & 8) != 0 )
    {
      v15 &= ~8u;
      v80 = v15;
      if ( si128.m128i_i64[1] > 0xFuLL )
      {
        v20 = (void *)v71;
        if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
        {
          v20 = *(void **)(v71 - 8);
          if ( (unsigned __int64)(v71 - (_QWORD)v20 - 8) > 0x1F )
            invoke_watson(nullptr, nullptr, nullptr, 0, 0);
        }
        j_j_j__free_base(v20);
      }
      si128 = v19;
      LOBYTE(v71) = 0;
    }
    if ( (v15 & 4) != 0 )
    {
      v15 &= ~4u;
      v80 = v15;
      if ( v76.m128i_i64[1] > 0xFuLL )
      {
        v21 = (void *)v75;
        if ( (unsigned __int64)(v76.m128i_i64[1] + 1) >= 0x1000 )
        {
          v21 = *(void **)(v75 - 8);
          if ( (unsigned __int64)(v75 - (_QWORD)v21 - 8) > 0x1F )
            invoke_watson(nullptr, nullptr, nullptr, 0, 0);
        }
        j_j_j__free_base(v21);
        v19 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
      }
      v76 = v19;
      LOBYTE(v75) = 0;
    }
    if ( (v15 & 2) != 0 )
    {
      v15 &= ~2u;
      v80 = v15;
      if ( v70.m128i_i64[1] > 0xFuLL )
      {
        v22 = (void *)v69;
        if ( (unsigned __int64)(v70.m128i_i64[1] + 1) >= 0x1000 )
        {
          v22 = *(void **)(v69 - 8);
          if ( (unsigned __int64)(v69 - (_QWORD)v22 - 8) > 0x1F )
            invoke_watson(nullptr, nullptr, nullptr, 0, 0);
        }
        j_j_j__free_base(v22);
      }
    }
    if ( a6 )
    {
      v69 = 0;
      v70 = 0;
      *(_QWORD *)&v69 = sub_1E5DCC108E0(0x30u);
      v70 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283AA0);
      strcpy((char *)v69, "esp_player_priority_color_outline");
      v23 = 101;
      v24 = v15 | 0x10;
      v25 = (size_t *)&v69;
    }
    else if ( v13 )
    {
      v71 = 0;
      si128 = 0;
      *(_QWORD *)&v71 = sub_1E5DCC108E0(0x20u);
      si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A00);
      strcpy((char *)v71, "esp_player_friend_color");
      v23 = 28524;
      v24 = v15 | 0x20;
      v25 = (size_t *)&v71;
    }
    else
    {
      v75 = 0;
      v76 = 0;
      *(_QWORD *)&v75 = sub_1E5DCC108E0(0x20u);
      v76 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A50);
      strcpy((char *)v75, "esp_player_oof_color_outline");
      v23 = 1701734764;
      v24 = v15 | 0x40;
      v25 = (size_t *)&v75;
    }
    v80 = v24;
    v26 = sub_1E5DCC200C0(v23, (__int64)v68, v25);
    v27 = (int)(float)(*(float *)(*(_QWORD *)v26 + 48LL) * 255.0);
    v80 = v27
        | (((unsigned __int8)(int)(float)(*(float *)(*(_QWORD *)v26 + 52LL) * 255.0)
          | (((unsigned __int8)(int)(float)(*(float *)(*(_QWORD *)v26 + 56LL) * 255.0)
            | ((unsigned __int8)(int)(float)(*(float *)(*(_QWORD *)v26 + 60LL) * 255.0) << 8)) << 8)) << 8);
    if ( (v24 & 0x40) != 0 )
    {
      LOBYTE(v24) = v24 & 0xBF;
      if ( v76.m128i_i64[1] > 0xFuLL )
      {
        v28 = (void *)v75;
        if ( (unsigned __int64)(v76.m128i_i64[1] + 1) >= 0x1000 )
        {
          v28 = *(void **)(v75 - 8);
          if ( (unsigned __int64)(v75 - (_QWORD)v28 - 8) > 0x1F )
            invoke_watson(nullptr, nullptr, nullptr, 0, 0);
        }
        j_j_j__free_base(v28);
      }
      v29 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
      v76 = v29;
      LOBYTE(v75) = 0;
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
        v30 = (void *)v71;
        if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
        {
          v30 = *(void **)(v71 - 8);
          if ( (unsigned __int64)(v71 - (_QWORD)v30 - 8) > 0x1F )
            invoke_watson(nullptr, nullptr, nullptr, 0, 0);
        }
        j_j_j__free_base(v30);
        v29 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
      }
      si128 = v29;
      LOBYTE(v71) = 0;
    }
    if ( (v24 & 0x10) != 0 && v70.m128i_i64[1] > 0xFuLL )
    {
      v31 = (void *)v69;
      if ( (unsigned __int64)(v70.m128i_i64[1] + 1) >= 0x1000 )
      {
        v31 = *(void **)(v69 - 8);
        if ( (unsigned __int64)(v69 - (_QWORD)v31 - 8) > 0x1F )
          invoke_watson(nullptr, nullptr, nullptr, 0, 0);
      }
      j_j_j__free_base(v31);
    }
    v73 = qword_1E5DD3D4A44;
    v74 = dword_1E5DD3D4A4C;
    v69 = 0;
    v70 = 0;
    *(_QWORD *)&v69 = sub_1E5DCC108E0(0x20u);
    v70 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839C0);
    strcpy((char *)v69, "esp_player_oof_size");
    v32 = (int)(float)((float)*(int *)(*(_QWORD *)sub_1E5DCC10150((__int64)&qword_1E5DD76CA70, (__int64)v68, &v69) + 48LL)
                     + 5.0);
    if ( v70.m128i_i64[1] > 0xFuLL )
    {
      v33 = (void *)v69;
      if ( (unsigned __int64)(v70.m128i_i64[1] + 1) >= 0x1000 )
      {
        v33 = *(void **)(v69 - 8);
        if ( (unsigned __int64)(v69 - (_QWORD)v33 - 8) > 0x1F )
          invoke_watson(nullptr, nullptr, nullptr, 0, 0);
      }
      j_j_j__free_base(v33);
    }
    v69 = 0;
    v70 = 0;
    *(_QWORD *)&v69 = sub_1E5DCC108E0(0x20u);
    v70 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A00);
    strcpy((char *)v69, "esp_player_oof_distance");
    v34 = (float)*(int *)(*(_QWORD *)sub_1E5DCC10150((__int64)&qword_1E5DD76CA70, (__int64)v68, &v69) + 48LL) + 10.0;
    if ( v70.m128i_i64[1] > 0xFuLL )
    {
      v35 = (void *)v69;
      if ( (unsigned __int64)(v70.m128i_i64[1] + 1) >= 0x1000 )
      {
        v35 = *(void **)(v69 - 8);
        if ( (unsigned __int64)(v69 - (_QWORD)v35 - 8) > 0x1F )
          invoke_watson(nullptr, nullptr, nullptr, 0, 0);
      }
      j_j_j__free_base(v35);
    }
    v36 = *(_QWORD *)(a2 + 228);
    v78 = *(_DWORD *)(a2 + 236);
    v37 = *(float *)&v73 - *(float *)&v36;
    v77 = v36;
    v38 = sub_1E5DD166A30() * 57.29578;
    if ( v37 >= 0.0 )
      v38 = v38 + 180.0;
    v39 = (float)((float)(*((float *)&qword_1E5DD3D4A50 + 1) - v38) - 90.0) * 0.017453292;
    v40 = cosf(v39);
    v41 = (float)((double)a3 * 0.5) + (float)(v40 * v34);
    v42 = sinf(v39);
    v43 = (double)a4 * 0.5;
    v44 = v43 + (float)(v42 * v34);
    v45 = v41 - (float)v32;
    v46 = v41 + (float)v32;
    v47 = v44 + (float)v32;
    v48 = (float)((float)(v46 + v45) + v45) / 3.0;
    v49 = (float)((float)((float)(v44 - (float)v32) + v44) + v47) / 3.0;
    v50 = v45 - v48;
    v51 = v50 * v40;
    *(float *)&v52 = (float)((float)(v50 * v40) - (float)((float)((float)(v44 - (float)v32) - v49) * v42)) + v48;
    v53 = v50 * v42;
    *(float *)&v54 = (float)((float)((float)((float)(v44 - (float)v32) - v49) * v40) + v53) + v49;
    v55 = v46 - v48;
    v56 = v44 - v49;
    *(float *)&v57 = (float)((float)(v55 * v40) - (float)(v56 * v42)) + v48;
    *(float *)&v58 = (float)((float)(v55 * v42) + (float)(v56 * v40)) + v49;
    v59 = v47 - v49;
    *(float *)&v60 = (float)(v51 - (float)(v59 * v42)) + v48;
    v61 = (float)((float)(v59 * v40) + v53) + v49;
    sub_1E5DCDEE200(v63, v62, v64, v65, v58, v60, LODWORD(v61), v18);
    *(_BYTE *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 184LL) = 1;
    v68[0] = (float)v27 * 0.0039215689;
    v68[1] = (float)BYTE1(v80) * 0.0039215689;
    v68[2] = (float)BYTE2(v80) * 0.0039215689;
    v68[3] = (float)HIBYTE(v80) * 0.0039215689;
    v80 = v60;
    v81 = v61;
    v77 = __PAIR64__(v58, v57);
    v73 = __PAIR64__(v54, v52);
    v66 = sub_1E5DCDC7170(v68);
    return (_UNKNOWN **)sub_1E5DCDFB830(
                          *(_QWORD *)(*(_QWORD *)(v67 + 16456) + 664LL),
                          (unsigned int)&v73,
                          (unsigned int)&v77,
                          (unsigned int)&v80,
                          v66,
                          1065353216);
  }
  return result;
}

