// RVA 0x2B0CB0  EA 0x1E5DCEB0CB0  size 1590
// name sub_1E5DCEB0CB0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 sub_1E5DCEB0CB0()
{
  __int64 v0; // rax
  void *v1; // rcx
  __m128i v2; // xmm6
  __int64 v3; // rax
  __int64 v4; // r8
  void *v5; // rcx
  int v6; // ebx
  void *v7; // rcx
  __m128i v8; // xmm6
  __int64 v9; // rbx
  void *v10; // rcx
  void *v11; // rcx
  __int64 v12; // rcx
  unsigned __int64 v13; // r8
  void *v14; // rcx
  __int64 v15; // rax
  __int64 v16; // r8
  __int64 result; // rax
  void *v18; // rcx
  __int128 v19; // [rsp+48h] [rbp-79h] BYREF
  __m128i si128; // [rsp+58h] [rbp-69h]
  _BYTE v21[16]; // [rsp+68h] [rbp-59h] BYREF
  _QWORD v22[2]; // [rsp+78h] [rbp-49h] BYREF
  _QWORD v23[5]; // [rsp+88h] [rbp-39h] BYREF
  _BYTE v24[56]; // [rsp+B0h] [rbp-11h] BYREF
  __int64 v25; // [rsp+E8h] [rbp+27h]
  _BYTE *v26; // [rsp+128h] [rbp+67h] BYREF

  v26 = v24;
  v25 = 0;
  v19 = 0;
  *(_QWORD *)&v19 = sub_1E5DCC108E0(0x20u);
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A20);
  strcpy((char *)v19, "esp_player_hardcoded_bbox");
  v0 = sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)v21, &v19);
  sub_1E5DCE0A810("use hardcoded bbox size", (bool *)(*(_QWORD *)v0 + 48LL), 0, 0, (__int64)v24, 0, 0);
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v1 = (void *)v19;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v1 = *(void **)(v19 - 8);
      if ( (unsigned __int64)(v19 - (_QWORD)v1 - 8) > 0x1F )
      {
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
        __debugbreak();
      }
    }
    sub_1E5DD09C290(v1);
  }
  sub_1E5DCDD6870(0.0, -1.0);
  sub_1E5DCEA1A00("some servers may set unusual sizes for entity bounding boxes, causing visual issues with ESP. enabling"
                  " this will fix these issues.");
  v22[0] = "default";
  v22[1] = "custom";
  v2 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283910);
  si128 = v2;
  v19 = 0x746E6F665F707365uLL;
  v3 = sub_1E5DCC10150((__int64)&qword_1E5DD76CA70, (__int64)v21, &v19);
  sub_1E5DCE0F870("font", (int *)(*(_QWORD *)v3 + 48LL), v4, (__int64)v22, 2, -1);
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v5 = (void *)v19;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v5 = *(void **)(v19 - 8);
      if ( (unsigned __int64)(v19 - (_QWORD)v5 - 8) > 0x1F )
      {
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
        __debugbreak();
      }
    }
    sub_1E5DD09C290(v5);
    v2 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283910);
  }
  si128 = v2;
  v19 = 0x746E6F665F707365uLL;
  v6 = *(_DWORD *)(*(_QWORD *)sub_1E5DCC10150((__int64)&qword_1E5DD76CA70, (__int64)v21, &v19) + 48LL);
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v7 = (void *)v19;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v7 = *(void **)(v19 - 8);
      if ( (unsigned __int64)(v19 - (_QWORD)v7 - 8) > 0x1F )
      {
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
        __debugbreak();
      }
    }
    sub_1E5DD09C290(v7);
  }
  if ( v6 == 1 )
  {
    v8 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283960);
    si128 = v8;
    strcpy((char *)&v19, "esp_font_path");
    HIWORD(v19) = 0;
    v9 = *(_QWORD *)(*(_QWORD *)sub_1E5DCCD1920(&qword_1E5DD76E260, (__int64)v21, &v19) + 64LL);
    if ( si128.m128i_i64[1] > 0xFuLL )
    {
      v10 = (void *)v19;
      if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
      {
        v10 = *(void **)(v19 - 8);
        if ( (unsigned __int64)(v19 - (_QWORD)v10 - 8) > 0x1F )
        {
          sub_1E5DD0C2024(0, 0, 0, 0, 0);
          __debugbreak();
        }
      }
      sub_1E5DD09C290(v10);
      v8 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283960);
    }
    if ( v9 )
    {
      si128 = v8;
      strcpy((char *)&v19, "esp_font_path");
      HIWORD(v19) = 0;
      sub_1E5DCCD1920(&qword_1E5DD76E260, (__int64)v21, &v19);
      sub_1E5DD0D2DD0(byte_1E5DD76C140, 64);
      if ( si128.m128i_i64[1] > 0xFuLL )
      {
        v11 = (void *)v19;
        if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
        {
          v11 = *(void **)(v19 - 8);
          if ( (unsigned __int64)(v19 - (_QWORD)v11 - 8) > 0x1F )
          {
            sub_1E5DD0C2024(0, 0, 0, 0, 0);
            __debugbreak();
          }
        }
        sub_1E5DD09C290(v11);
      }
    }
    v26 = nullptr;
    if ( sub_1E5DCE150E0("##font path", nullptr, byte_1E5DD76C140, 64, (unsigned __int64 *)&v26, 0, nullptr, 0) )
    {
      si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283960);
      strcpy((char *)&v19, "esp_font_path");
      HIWORD(v19) = 0;
      v12 = *(_QWORD *)sub_1E5DCCD1920(&qword_1E5DD76E260, (__int64)v21, &v19) + 48LL;
      v13 = -1;
      do
        ++v13;
      while ( byte_1E5DD76C140[v13] );
      sub_1E5DCC2A700(v12, (__int64)byte_1E5DD76C140, v13);
      if ( si128.m128i_i64[1] > 0xFuLL )
      {
        v14 = (void *)v19;
        if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
        {
          v14 = *(void **)(v19 - 8);
          if ( (unsigned __int64)(v19 - (_QWORD)v14 - 8) > 0x1F )
          {
            sub_1E5DD0C2024(0, 0, 0, 0, 0);
            JUMPOUT(0x1E5DCEB12E5LL);
          }
        }
        sub_1E5DD09C290(v14);
      }
    }
    LODWORD(v26) = sub_1E5DCDD6D20();
    *((float *)&v26 + 1) = *(float *)&dword_1E5DD2FAA50 * 25.0;
    if ( sub_1E5DCE09160("apply font", (unsigned __int64 *)&v26, 0) )
      byte_1E5DD76C841 = 1;
  }
  v23[0] = "0.80x";
  v23[1] = "0.90x";
  v23[2] = "default";
  v23[3] = "1.10x";
  v23[4] = "1.25x";
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283960);
  strcpy((char *)&v19, "esp_font_size");
  HIWORD(v19) = 0;
  v15 = sub_1E5DCC10150((__int64)&qword_1E5DD76CA70, (__int64)v21, &v19);
  result = sub_1E5DCE0F870("font size", (int *)(*(_QWORD *)v15 + 48LL), v16, (__int64)v23, 5, -1);
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v18 = (void *)v19;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v18 = *(void **)(v19 - 8);
      if ( (unsigned __int64)(v19 - (_QWORD)v18 - 8) > 0x1F )
      {
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
        __debugbreak();
      }
    }
    return sub_1E5DD09C290(v18);
  }
  return result;
}

