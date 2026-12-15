// RVA 0x289950  EA 0x1E5DCE89950  size 1192
// name sub_1E5DCE89950
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

unsigned int *__fastcall sub_1E5DCE89950(
        char a1,
        char a2,
        char a3,
        char a4,
        char a5,
        char a6,
        _DWORD *a7,
        unsigned int *a8)
{
  char v9; // bl
  unsigned int *result; // rax
  __int64 v11; // rax
  void *v12; // rcx
  bool v13; // di
  void *v14; // rcx
  __int64 v15; // rcx
  __int64 v16; // rax
  __int64 v17; // rax
  __int64 v18; // rax
  _BYTE v19[16]; // [rsp+30h] [rbp-30h] BYREF
  __int128 v20; // [rsp+40h] [rbp-20h] BYREF
  __m128i si128; // [rsp+50h] [rbp-10h]

  v9 = 0;
  if ( a1 )
  {
    *a7 = 819102263;
    *a8 = -11616;
    return a8;
  }
  if ( a6 )
  {
    *a7 = 640519308;
    *a8 = -6237486;
    return a8;
  }
  if ( a2 )
  {
    v20 = 0;
    *(_QWORD *)&v20 = sub_1E5DCC108E0(0x20u);
    si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A70);
    strcpy((char *)v20, "playerlist_secretservice_color");
    v11 = sub_1E5DCC200C0(*(unsigned int *)"_color", (__int64)v19, &v20);
    result = (unsigned int *)sub_1E5DCE898B0((float *)(*(_QWORD *)v11 + 48LL), 0x2Au, a7, a8);
    if ( si128.m128i_i64[1] > 0xFuLL )
    {
      v12 = (void *)v20;
      if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
      {
        v12 = *(void **)(v20 - 8);
        if ( (unsigned __int64)(v20 - (_QWORD)v12 - 8) > 0x1F )
        {
          sub_1E5DD0C2024(0, 0, 0, 0, 0);
          JUMPOUT(0x1E5DCE89DF7LL);
        }
      }
      return (unsigned int *)sub_1E5DD09C290(v12);
    }
  }
  else
  {
    v13 = false;
    if ( a3 )
    {
      v20 = 0;
      *(_QWORD *)&v20 = sub_1E5DCC108E0(0x20u);
      si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A30);
      strcpy((char *)v20, "playerlist_highlight_staff");
      v9 = 1;
      if ( *(_BYTE *)(*(_QWORD *)sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)v19, &v20) + 48LL) )
        v13 = true;
    }
    if ( (v9 & 1) != 0 && si128.m128i_i64[1] > 0xFuLL )
    {
      v14 = (void *)v20;
      if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
      {
        v14 = *(void **)(v20 - 8);
        if ( (unsigned __int64)(v20 - (_QWORD)v14 - 8) > 0x1F )
        {
          sub_1E5DD0C2024(0, 0, 0, 0, 0);
          __debugbreak();
        }
      }
      sub_1E5DD09C290(v14);
    }
    if ( v13 )
    {
      v20 = 0;
      si128 = 0;
      *(_QWORD *)&v20 = sub_1E5DCC108E0(0x30u);
      si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A90);
      strcpy((char *)v20, "playerlist_highlight_staff_color");
      v16 = sub_1E5DCC200C0(v15, (__int64)v19, &v20);
      result = (unsigned int *)sub_1E5DCE898B0((float *)(*(_QWORD *)v16 + 48LL), 0x22u, a7, a8);
      if ( si128.m128i_i64[1] > 0xFuLL )
      {
        v12 = (void *)v20;
        if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
        {
          v12 = *(void **)(v20 - 8);
          if ( (unsigned __int64)(v20 - (_QWORD)v12 - 8) > 0x1F )
          {
            sub_1E5DD0C2024(0, 0, 0, 0, 0);
            __debugbreak();
          }
        }
        return (unsigned int *)sub_1E5DD09C290(v12);
      }
    }
    else if ( a4 )
    {
      v20 = 0;
      si128 = 0;
      *(_QWORD *)&v20 = sub_1E5DCC108E0(0x20u);
      si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A00);
      strcpy((char *)v20, "esp_player_friend_color");
      v17 = sub_1E5DCC200C0(28524, (__int64)v19, &v20);
      result = (unsigned int *)sub_1E5DCE898B0((float *)(*(_QWORD *)v17 + 48LL), 0x22u, a7, a8);
      if ( si128.m128i_i64[1] > 0xFuLL )
      {
        v12 = (void *)v20;
        if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
        {
          v12 = *(void **)(v20 - 8);
          if ( (unsigned __int64)(v20 - (_QWORD)v12 - 8) > 0x1F )
          {
            sub_1E5DD0C2024(0, 0, 0, 0, 0);
            __debugbreak();
          }
        }
        return (unsigned int *)sub_1E5DD09C290(v12);
      }
    }
    else if ( a5 )
    {
      v20 = 0;
      si128 = 0;
      *(_QWORD *)&v20 = sub_1E5DCC108E0(0x20u);
      si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A20);
      strcpy((char *)v20, "esp_player_priority_color");
      v18 = sub_1E5DCC200C0(114, (__int64)v19, &v20);
      result = (unsigned int *)sub_1E5DCE898B0((float *)(*(_QWORD *)v18 + 48LL), 0x20u, a7, a8);
      if ( si128.m128i_i64[1] > 0xFuLL )
      {
        v12 = (void *)v20;
        if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
        {
          v12 = *(void **)(v20 - 8);
          if ( (unsigned __int64)(v20 - (_QWORD)v12 - 8) > 0x1F )
          {
            sub_1E5DD0C2024(0, 0, 0, 0, 0);
            __debugbreak();
          }
        }
        return (unsigned int *)sub_1E5DD09C290(v12);
      }
    }
    else
    {
      *a7 = 475155528;
      result = a8;
      *a8 = -4278606;
    }
  }
  return result;
}

