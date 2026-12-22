// RVA 0x2B4820  EA 0x1E5DCEB4820  size 1587
// name sub_1E5DCEB4820
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCEB4820(__int64 a1)
{
  __int64 v1; // rax
  void *v2; // rcx
  int v3; // edi
  void *v4; // rcx
  const char *v5; // rbx
  __int64 v6; // rax
  void *v7; // rcx
  _QWORD *v8; // rcx
  char v9; // di
  void *v10; // rcx
  _WORD *v11; // rax
  __int64 v12; // rax
  void *v13; // rcx
  _QWORD *v14; // rcx
  __int64 result; // rax
  char v16; // di
  void *v17; // rcx
  __int64 v18; // rax
  void *v19; // rcx
  _QWORD v20[2]; // [rsp+40h] [rbp-40h] BYREF
  _BYTE v21[16]; // [rsp+50h] [rbp-30h] BYREF
  __int128 v22; // [rsp+60h] [rbp-20h] BYREF
  __m128i si128; // [rsp+70h] [rbp-10h]
  __int64 v24; // [rsp+90h] [rbp+10h] BYREF
  __int64 v25; // [rsp+98h] [rbp+18h] BYREF

  v24 = a1;
  v20[0] = "line";
  v20[1] = "box";
  v22 = 0;
  *(_QWORD *)&v22 = sub_1E5DCC108E0(0x20u);
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A70);
  strcpy((char *)v22, "esp_other_tracer_visualization");
  v1 = sub_1E5DCC0F9E0(*(unsigned int *)"zation", (__int64)v21, &v22);
  sub_1E5DCE0FA30("visualization", (_QWORD *)(*(_QWORD *)v1 + 48LL), (__int64)v20, 2);
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v2 = (void *)v22;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v2 = *(void **)(v22 - 8);
      if ( (unsigned __int64)(v22 - (_QWORD)v2 - 8) > 0x1F )
      {
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
        __debugbreak();
      }
    }
    sub_1E5DD09C290(v2);
  }
  v22 = 0;
  si128 = 0;
  *(_QWORD *)&v22 = sub_1E5DCC108E0(0x20u);
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839E0);
  strcpy((char *)v22, "esp_other_tracer_time");
  v3 = *(_DWORD *)(*(_QWORD *)sub_1E5DCC10150((__int64)&qword_1E5DD76CA70, (__int64)v21, &v22) + 48LL);
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v4 = (void *)v22;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v4 = *(void **)(v22 - 8);
      if ( (unsigned __int64)(v22 - (_QWORD)v4 - 8) > 0x1F )
      {
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
        __debugbreak();
      }
    }
    sub_1E5DD09C290(v4);
  }
  v5 = "%d seconds";
  if ( v3 == 1 )
    v5 = "%d second";
  v22 = 0;
  si128 = 0;
  *(_QWORD *)&v22 = sub_1E5DCC108E0(0x20u);
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839E0);
  strcpy((char *)v22, "esp_other_tracer_time");
  LODWORD(v24) = 3;
  LODWORD(v25) = 1;
  v6 = sub_1E5DCC10150((__int64)&qword_1E5DD76CA70, (__int64)v21, &v22);
  sub_1E5DCE11570("tracer time", 4, (_BYTE *)(*(_QWORD *)v6 + 48LL), &v25, &v24, v5, 16);
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v7 = (void *)v22;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v7 = *(void **)(v22 - 8);
      if ( (unsigned __int64)(v22 - (_QWORD)v7 - 8) > 0x1F )
      {
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
        __debugbreak();
      }
    }
    sub_1E5DD09C290(v7);
  }
  v22 = 0;
  si128 = 0;
  *(_QWORD *)&v22 = sub_1E5DCC108E0(0x20u);
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A70);
  strcpy((char *)v22, "esp_other_tracer_visualization");
  v8 = (_QWORD *)(*(_QWORD *)sub_1E5DCC0F9E0(*(unsigned int *)"zation", (__int64)v21, &v22) + 48LL);
  LODWORD(v24) = 0;
  v9 = *(_BYTE *)(*(_QWORD *)sub_1E5DCCD1DF0(v8, (__int64)v20, (unsigned __int8 *)&v24) + 20LL);
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v10 = (void *)v22;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v10 = *(void **)(v22 - 8);
      if ( (unsigned __int64)(v22 - (_QWORD)v10 - 8) > 0x1F )
      {
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
        __debugbreak();
      }
    }
    sub_1E5DD09C290(v10);
  }
  if ( v9 )
  {
    v22 = 0;
    si128 = 0;
    v11 = (_WORD *)sub_1E5DCC108E0(0x20u);
    *(_QWORD *)&v22 = v11;
    si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A40);
    qmemcpy(v11, "esp_other_tracer_line_colo", 26);
    v11[13] = (unsigned __int8)aEspOtherTracer_1[26];
    v12 = sub_1E5DCC200C0(*(unsigned __int16 *)"lor", (__int64)v21, &v22);
    sub_1E5DCE954D0("line color", (float *)(*(_QWORD *)v12 + 48LL), 0);
    if ( si128.m128i_i64[1] > 0xFuLL )
    {
      v13 = (void *)v22;
      if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
      {
        v13 = *(void **)(v22 - 8);
        if ( (unsigned __int64)(v22 - (_QWORD)v13 - 8) > 0x1F )
        {
          sub_1E5DD0C2024(0, 0, 0, 0, 0);
          __debugbreak();
        }
      }
      sub_1E5DD09C290(v13);
    }
  }
  v22 = 0;
  si128 = 0;
  *(_QWORD *)&v22 = sub_1E5DCC108E0(0x20u);
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A70);
  strcpy((char *)v22, "esp_other_tracer_visualization");
  v14 = (_QWORD *)(*(_QWORD *)sub_1E5DCC0F9E0(*(unsigned int *)"zation", (__int64)v21, &v22) + 48LL);
  LODWORD(v24) = 1;
  result = sub_1E5DCCD1DF0(v14, (__int64)v20, (unsigned __int8 *)&v24);
  v16 = *(_BYTE *)(*(_QWORD *)result + 20LL);
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v17 = (void *)v22;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v17 = *(void **)(v22 - 8);
      if ( (unsigned __int64)(v22 - (_QWORD)v17 - 8) > 0x1F )
      {
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
        JUMPOUT(0x1E5DCEB4E52LL);
      }
    }
    result = sub_1E5DD09C290(v17);
  }
  if ( v16 )
  {
    v22 = 0;
    si128 = 0;
    *(_QWORD *)&v22 = sub_1E5DCC108E0(0x20u);
    si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A30);
    strcpy((char *)v22, "esp_other_tracer_box_color");
    v18 = sub_1E5DCC200C0(*(unsigned __int16 *)"or", (__int64)v21, &v22);
    result = sub_1E5DCE954D0("box color", (float *)(*(_QWORD *)v18 + 48LL), 0);
    if ( si128.m128i_i64[1] > 0xFuLL )
    {
      v19 = (void *)v22;
      if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
      {
        v19 = *(void **)(v22 - 8);
        if ( (unsigned __int64)(v22 - (_QWORD)v19 - 8) > 0x1F )
        {
          sub_1E5DD0C2024(0, 0, 0, 0, 0);
          __debugbreak();
        }
      }
      return sub_1E5DD09C290(v19);
    }
  }
  return result;
}

