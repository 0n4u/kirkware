// RVA 0x2B4E60  EA 0x1E5DCEB4E60  size 3376
// name sub_1E5DCEB4E60
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCEB4E60(__int64 a1)
{
  _WORD *v1; // rax
  __int64 v2; // rax
  void *v3; // rcx
  _WORD *v4; // rax
  __int64 v5; // rax
  void *v6; // rcx
  __int64 v7; // rax
  __int64 v8; // r8
  void *v9; // rcx
  __int64 v10; // rax
  void *v11; // rcx
  __int64 result; // rax
  int v13; // edi
  void *v14; // rcx
  int v15; // edi
  __int64 v16; // rax
  _WORD *v17; // rax
  __int64 v18; // rax
  _WORD *v19; // rax
  __int64 v20; // rax
  void *v21; // rcx
  __int64 v22; // rax
  void *v23; // rcx
  __int64 v24; // rax
  __int64 v25; // rax
  void *v26; // rcx
  _WORD *v27; // rax
  __int64 v28; // rax
  void *v29; // rcx
  __int64 v30; // rax
  void *v31; // rcx
  __int64 v32; // rax
  void *v33; // rcx
  __int64 v34; // [rsp+30h] [rbp-D0h]
  __int64 v35; // [rsp+30h] [rbp-D0h]
  __int64 v36; // [rsp+30h] [rbp-D0h]
  __int64 v37; // [rsp+30h] [rbp-D0h]
  __int64 v38; // [rsp+30h] [rbp-D0h]
  __int64 v39; // [rsp+30h] [rbp-D0h]
  __int64 v40; // [rsp+30h] [rbp-D0h]
  __int128 v41; // [rsp+40h] [rbp-C0h] BYREF
  __m128i si128; // [rsp+50h] [rbp-B0h]
  _BYTE v43[16]; // [rsp+68h] [rbp-98h] BYREF
  __int128 v44; // [rsp+78h] [rbp-88h] BYREF
  __m128i v45; // [rsp+88h] [rbp-78h]
  __int64 v46; // [rsp+B0h] [rbp-50h]
  _QWORD v47[3]; // [rsp+B8h] [rbp-48h] BYREF
  _BYTE v48[56]; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v49; // [rsp+108h] [rbp+8h]
  __int128 *v50; // [rsp+120h] [rbp+20h] BYREF
  __int64 v51; // [rsp+128h] [rbp+28h] BYREF

  v50 = (__int128 *)a1;
  v41 = 0;
  v1 = (_WORD *)sub_1E5DCC108E0(0x20u);
  *(_QWORD *)&v41 = v1;
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A20);
  qmemcpy(v1, "esp_other_crosshair_colo", 24);
  v1[12] = (unsigned __int8)aEspOtherCrossh_2[24];
  v2 = sub_1E5DCC200C0((unsigned __int8)aEspOtherCrossh_2[24], (__int64)v43, &v41);
  sub_1E5DCE954D0("fill color", (float *)(*(_QWORD *)v2 + 48LL), 1);
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v3 = (void *)v41;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v3 = *(void **)(v41 - 8);
      if ( (unsigned __int64)(v41 - (_QWORD)v3 - 8) > 0x1F )
      {
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
        __debugbreak();
      }
    }
    sub_1E5DD09C290(v3);
  }
  v41 = 0;
  si128 = 0;
  v4 = (_WORD *)sub_1E5DCC108E0(0x30u);
  *(_QWORD *)&v41 = v4;
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283AA0);
  qmemcpy(v4, "esp_other_crosshair_outline_colo", 32);
  v4[16] = (unsigned __int8)aEspOtherCrossh_3[32];
  v5 = sub_1E5DCC200C0((unsigned __int8)aEspOtherCrossh_3[32], (__int64)v43, &v41);
  sub_1E5DCE954D0("outline color", (float *)(*(_QWORD *)v5 + 48LL), 1);
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v6 = (void *)v41;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v6 = *(void **)(v41 - 8);
      if ( (unsigned __int64)(v41 - (_QWORD)v6 - 8) > 0x1F )
      {
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
        __debugbreak();
      }
    }
    sub_1E5DD09C290(v6);
  }
  v47[0] = "default";
  v47[1] = "swastika";
  v47[2] = "icosahedron";
  v41 = 0;
  si128 = 0;
  *(_QWORD *)&v41 = sub_1E5DCC108E0(0x20u);
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A20);
  strcpy((char *)v41, "esp_other_crosshair_style");
  v7 = sub_1E5DCC10150((__int64)&qword_1E5DD76CA70, (__int64)v43, &v41);
  sub_1E5DCE0F870("style", (int *)(*(_QWORD *)v7 + 48LL), v8, (__int64)v47, 3, -1);
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v9 = (void *)v41;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v9 = *(void **)(v41 - 8);
      if ( (unsigned __int64)(v41 - (_QWORD)v9 - 8) > 0x1F )
      {
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
        __debugbreak();
      }
    }
    sub_1E5DD09C290(v9);
  }
  v50 = &v44;
  v46 = 0;
  v41 = 0;
  si128 = 0;
  *(_QWORD *)&v41 = sub_1E5DCC108E0(0x20u);
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A40);
  strcpy((char *)v41, "esp_other_crosshair_rainbow");
  v10 = sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)v43, &v41);
  sub_1E5DCE0A810("rainbow", (bool *)(*(_QWORD *)v10 + 48LL), 0, 0, (__int64)&v44, 0, 0);
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v11 = (void *)v41;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v11 = *(void **)(v41 - 8);
      if ( (unsigned __int64)(v41 - (_QWORD)v11 - 8) > 0x1F )
      {
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
        __debugbreak();
      }
    }
    sub_1E5DD09C290(v11);
  }
  v44 = 0;
  v45 = 0;
  *(_QWORD *)&v44 = sub_1E5DCC108E0(0x20u);
  v45 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A20);
  strcpy((char *)v44, "esp_other_crosshair_style");
  result = sub_1E5DCC10150((__int64)&qword_1E5DD76CA70, (__int64)v43, &v44);
  v13 = *(_DWORD *)(*(_QWORD *)result + 48LL);
  if ( v45.m128i_i64[1] > 0xFuLL )
  {
    v14 = (void *)v44;
    if ( (unsigned __int64)(v45.m128i_i64[1] + 1) >= 0x1000 )
    {
      v14 = *(void **)(v44 - 8);
      if ( (unsigned __int64)(v44 - (_QWORD)v14 - 8) > 0x1F )
      {
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
        __debugbreak();
      }
    }
    result = sub_1E5DD09C290(v14);
  }
  v45 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  LOBYTE(v44) = 0;
  if ( v13 )
  {
    v15 = v13 - 1;
    if ( v15 )
    {
      if ( v15 != 1 )
        return result;
      v41 = 0;
      si128 = 0;
      *(_QWORD *)&v41 = sub_1E5DCC108E0(0x20u);
      si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A30);
      strcpy((char *)v41, "esp_other_crosshair_size_i");
      LODWORD(v50) = 10;
      LODWORD(v51) = 1;
      v16 = sub_1E5DCC10150((__int64)&qword_1E5DD76CA70, (__int64)v43, &v41);
      LODWORD(v34) = 16;
      sub_1E5DCE11570("size", 4, (_BYTE *)(*(_QWORD *)v16 + 48LL), &v51, (__int64 *)&v50, "%d", v34);
      if ( si128.m128i_i64[1] > 0xFuLL )
        sub_1E5DCC11830((__int64)&v41, (void *)v41, si128.m128i_i64[1]);
      v41 = 0;
      si128 = 0;
      v17 = (_WORD *)sub_1E5DCC108E0(0x20u);
      *(_QWORD *)&v41 = v17;
      si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A40);
      qmemcpy(v17, "esp_other_crosshair_speed_", 26);
      v17[13] = (unsigned __int8)aEspOtherCrossh_7[26];
      LODWORD(v50) = 1065353216;
      LODWORD(v51) = 1036831949;
      v18 = sub_1E5DCC0FC90((__int64)&qword_1E5DD76CAF0, (__int64)v43, &v41);
      LODWORD(v35) = 16;
      result = sub_1E5DCE11570("speed", 8, (_BYTE *)(*(_QWORD *)v18 + 48LL), &v51, (__int64 *)&v50, "%.2f", v35);
    }
    else
    {
      v41 = 0;
      si128 = 0;
      v19 = (_WORD *)sub_1E5DCC108E0(0x20u);
      *(_QWORD *)&v41 = v19;
      si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A80);
      qmemcpy(v19, "esp_other_crosshair_thickness_", 30);
      v19[15] = (unsigned __int8)aEspOtherCrossh_10[30];
      LODWORD(v50) = 5;
      LODWORD(v51) = 1;
      v20 = sub_1E5DCC10150((__int64)&qword_1E5DD76CA70, (__int64)v43, &v41);
      LODWORD(v34) = 16;
      sub_1E5DCE11570("thickness", 4, (_BYTE *)(*(_QWORD *)v20 + 48LL), &v51, (__int64 *)&v50, "%d", v34);
      if ( si128.m128i_i64[1] > 0xFuLL )
      {
        v21 = (void *)v41;
        if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
        {
          v21 = *(void **)(v41 - 8);
          if ( (unsigned __int64)(v41 - (_QWORD)v21 - 8) > 0x1F )
          {
            sub_1E5DD0C2024(0, 0, 0, 0, 0);
            __debugbreak();
          }
        }
        sub_1E5DD09C290(v21);
      }
      v41 = 0;
      si128 = 0;
      *(_QWORD *)&v41 = sub_1E5DCC108E0(0x20u);
      si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A30);
      strcpy((char *)v41, "esp_other_crosshair_size_s");
      LODWORD(v50) = 100;
      LODWORD(v51) = 1;
      v22 = sub_1E5DCC10150((__int64)&qword_1E5DD76CA70, (__int64)v43, &v41);
      LODWORD(v36) = 16;
      sub_1E5DCE11570("size", 4, (_BYTE *)(*(_QWORD *)v22 + 48LL), &v51, (__int64 *)&v50, "%d", v36);
      if ( si128.m128i_i64[1] > 0xFuLL )
      {
        v23 = (void *)v41;
        if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
        {
          v23 = *(void **)(v41 - 8);
          if ( (unsigned __int64)(v41 - (_QWORD)v23 - 8) > 0x1F )
          {
            sub_1E5DD0C2024(0, 0, 0, 0, 0);
            __debugbreak();
          }
        }
        sub_1E5DD09C290(v23);
      }
      v41 = 0;
      si128 = 0;
      *(_QWORD *)&v41 = sub_1E5DCC108E0(0x20u);
      si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A20);
      strcpy((char *)v41, "esp_other_crosshair_speed");
      LODWORD(v50) = 0x40000000;
      LODWORD(v51) = 1036831949;
      v24 = sub_1E5DCC0FC90((__int64)&qword_1E5DD76CAF0, (__int64)v43, &v41);
      LODWORD(v37) = 16;
      result = sub_1E5DCE11570("speed", 8, (_BYTE *)(*(_QWORD *)v24 + 48LL), &v51, (__int64 *)&v50, "%.2f", v37);
    }
    if ( si128.m128i_i64[1] > 0xFuLL )
      return sub_1E5DCC11830((__int64)&v41, (void *)v41, si128.m128i_i64[1]);
  }
  else
  {
    v50 = (__int128 *)v48;
    v49 = 0;
    v41 = 0;
    si128 = 0;
    *(_QWORD *)&v41 = sub_1E5DCC108E0(0x20u);
    si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A40);
    strcpy((char *)v41, "esp_other_crosshair_outline");
    v25 = sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)v43, &v41);
    sub_1E5DCE0A810("outline", (bool *)(*(_QWORD *)v25 + 48LL), 0, 0, (__int64)v48, 0, 0);
    if ( si128.m128i_i64[1] > 0xFuLL )
    {
      v26 = (void *)v41;
      if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
      {
        v26 = *(void **)(v41 - 8);
        if ( (unsigned __int64)(v41 - (_QWORD)v26 - 8) > 0x1F )
        {
          sub_1E5DD0C2024(0, 0, 0, 0, 0);
          __debugbreak();
        }
      }
      sub_1E5DD09C290(v26);
    }
    v41 = 0;
    si128 = 0;
    v27 = (_WORD *)sub_1E5DCC108E0(0x20u);
    *(_QWORD *)&v41 = v27;
    si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A60);
    qmemcpy(v27, "esp_other_crosshair_thicknes", 28);
    v27[14] = (unsigned __int8)aEspOtherCrossh_1[28];
    LODWORD(v50) = 50;
    LODWORD(v51) = 1;
    v28 = sub_1E5DCC10150((__int64)&qword_1E5DD76CA70, (__int64)v43, &v41);
    LODWORD(v38) = 16;
    sub_1E5DCE11570("thickness", 4, (_BYTE *)(*(_QWORD *)v28 + 48LL), &v51, (__int64 *)&v50, "%d", v38);
    if ( si128.m128i_i64[1] > 0xFuLL )
    {
      v29 = (void *)v41;
      if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
      {
        v29 = *(void **)(v41 - 8);
        if ( (unsigned __int64)(v41 - (_QWORD)v29 - 8) > 0x1F )
        {
          sub_1E5DD0C2024(0, 0, 0, 0, 0);
          __debugbreak();
        }
      }
      sub_1E5DD09C290(v29);
    }
    v41 = 0;
    si128 = 0;
    *(_QWORD *)&v41 = sub_1E5DCC108E0(0x20u);
    si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A10);
    strcpy((char *)v41, "esp_other_crosshair_size");
    LODWORD(v50) = 100;
    LODWORD(v51) = 1;
    v30 = sub_1E5DCC10150((__int64)&qword_1E5DD76CA70, (__int64)v43, &v41);
    LODWORD(v39) = 16;
    sub_1E5DCE11570("size", 4, (_BYTE *)(*(_QWORD *)v30 + 48LL), &v51, (__int64 *)&v50, "%d", v39);
    if ( si128.m128i_i64[1] > 0xFuLL )
    {
      v31 = (void *)v41;
      if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
      {
        v31 = *(void **)(v41 - 8);
        if ( (unsigned __int64)(v41 - (_QWORD)v31 - 8) > 0x1F )
        {
          sub_1E5DD0C2024(0, 0, 0, 0, 0);
          __debugbreak();
        }
      }
      sub_1E5DD09C290(v31);
    }
    v41 = 0;
    si128 = 0;
    *(_QWORD *)&v41 = sub_1E5DCC108E0(0x20u);
    si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A50);
    strcpy((char *)v41, "esp_other_crosshair_rotation");
    LODWORD(v50) = 180;
    LODWORD(v51) = -180;
    v32 = sub_1E5DCC10150((__int64)&qword_1E5DD76CA70, (__int64)v43, &v41);
    LODWORD(v40) = 16;
    result = sub_1E5DCE11570("rotation", 4, (_BYTE *)(*(_QWORD *)v32 + 48LL), &v51, (__int64 *)&v50, "%d", v40);
    if ( si128.m128i_i64[1] > 0xFuLL )
    {
      v33 = (void *)v41;
      if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
      {
        v33 = *(void **)(v41 - 8);
        if ( (unsigned __int64)(v41 - (_QWORD)v33 - 8) > 0x1F )
        {
          sub_1E5DD0C2024(0, 0, 0, 0, 0);
          __debugbreak();
        }
      }
      return sub_1E5DD09C290(v33);
    }
  }
  return result;
}

