// RVA 0x19DE0  EA 0x1E5DCC19DE0  size 1736
// name sub_1E5DCC19DE0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_DWORD *__fastcall sub_1E5DCC19DE0(_DWORD *a1, _OWORD *a2, char a3, char a4, char a5, char a6)
{
  int v7; // xmm8_4
  int v8; // xmm7_4
  int v9; // xmm6_4
  void *v10; // rcx
  __m128i v11; // xmm6
  void *v12; // rcx
  void *v13; // rcx
  void *v14; // rcx
  int v15; // xmm8_4
  int v16; // xmm7_4
  int v17; // xmm6_4
  void *v18; // rcx
  __m128i v19; // xmm6
  void *v20; // rcx
  void *v21; // rcx
  __int128 v23; // [rsp+38h] [rbp-79h] BYREF
  __m128i v24; // [rsp+48h] [rbp-69h]
  __int128 v25; // [rsp+58h] [rbp-59h] BYREF
  __m128i v26; // [rsp+68h] [rbp-49h]
  __int128 v27; // [rsp+78h] [rbp-39h] BYREF
  __m128i v28; // [rsp+88h] [rbp-29h]
  _BYTE v29[16]; // [rsp+98h] [rbp-19h] BYREF
  __int128 v30; // [rsp+A8h] [rbp-9h] BYREF
  __m128i si128; // [rsp+B8h] [rbp+7h]

  if ( a4 && a6 )
  {
    v30 = 0;
    si128 = 0;
    *(_QWORD *)&v30 = sub_1E5DCC108E0(0x20u);
    si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A20);
    strcpy((char *)v30, "esp_player_priority_color");
    v7 = *(_DWORD *)(*(_QWORD *)sub_1E5DCC200C0(114, v29, &v30) + 60LL);
    v27 = 0;
    *(_QWORD *)&v27 = sub_1E5DCC108E0(0x20u);
    v28 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A20);
    strcpy((char *)v27, "esp_player_priority_color");
    v8 = *(_DWORD *)(*(_QWORD *)sub_1E5DCC200C0(114, v29, &v27) + 56LL);
    v25 = 0;
    *(_QWORD *)&v25 = sub_1E5DCC108E0(0x20u);
    v26 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A20);
    strcpy((char *)v25, "esp_player_priority_color");
    v9 = *(_DWORD *)(*(_QWORD *)sub_1E5DCC200C0(114, v29, &v25) + 52LL);
    v23 = 0;
    *(_QWORD *)&v23 = sub_1E5DCC108E0(0x20u);
    v24 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A20);
    strcpy((char *)v23, "esp_player_priority_color");
    *a1 = *(_DWORD *)(*(_QWORD *)sub_1E5DCC200C0(114, v29, &v23) + 48LL);
    a1[1] = v9;
    a1[2] = v8;
    a1[3] = v7;
    if ( v24.m128i_i64[1] > 0xFuLL )
    {
      v10 = (void *)v23;
      if ( (unsigned __int64)(v24.m128i_i64[1] + 1) >= 0x1000 )
      {
        v10 = *(void **)(v23 - 8);
        if ( (unsigned __int64)(v23 - (_QWORD)v10 - 8) > 0x1F )
        {
LABEL_41:
          sub_1E5DD0C2024(0, 0, 0, 0, 0);
LABEL_42:
          sub_1E5DD0C2024(0, 0, 0, 0, 0);
LABEL_43:
          sub_1E5DD0C2024(0, 0, 0, 0, 0);
LABEL_44:
          sub_1E5DD0C2024(0, 0, 0, 0, 0);
LABEL_45:
          sub_1E5DD0C2024(0, 0, 0, 0, 0);
          goto LABEL_46;
        }
      }
      sub_1E5DD09C290(v10);
    }
    v11 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
    v24 = v11;
    LOBYTE(v23) = 0;
    if ( v26.m128i_i64[1] > 0xFuLL )
    {
      v12 = (void *)v25;
      if ( (unsigned __int64)(v26.m128i_i64[1] + 1) >= 0x1000 )
      {
        v12 = *(void **)(v25 - 8);
        if ( (unsigned __int64)(v25 - (_QWORD)v12 - 8) > 0x1F )
          goto LABEL_42;
      }
      sub_1E5DD09C290(v12);
    }
    v26 = v11;
    LOBYTE(v25) = 0;
    if ( v28.m128i_i64[1] > 0xFuLL )
    {
      v13 = (void *)v27;
      if ( (unsigned __int64)(v28.m128i_i64[1] + 1) >= 0x1000 )
      {
        v13 = *(void **)(v27 - 8);
        if ( (unsigned __int64)(v27 - (_QWORD)v13 - 8) > 0x1F )
          goto LABEL_43;
      }
      sub_1E5DD09C290(v13);
    }
    v28 = v11;
    LOBYTE(v27) = 0;
    if ( si128.m128i_i64[1] > 0xFuLL )
    {
      v14 = (void *)v30;
      if ( (unsigned __int64)(si128.m128i_i64[1] + 1) < 0x1000
        || (v14 = *(void **)(v30 - 8), (unsigned __int64)(v30 - (_QWORD)v14 - 8) <= 0x1F) )
      {
LABEL_36:
        sub_1E5DD09C290(v14);
        return a1;
      }
      sub_1E5DD0C2024(0, 0, 0, 0, 0);
      goto LABEL_41;
    }
  }
  else
  {
    if ( !a3 || !a5 )
    {
      *(_OWORD *)a1 = *a2;
      return a1;
    }
    v30 = 0;
    si128 = 0;
    *(_QWORD *)&v30 = sub_1E5DCC108E0(0x20u);
    si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A00);
    strcpy((char *)v30, "esp_player_friend_color");
    v15 = *(_DWORD *)(*(_QWORD *)sub_1E5DCC200C0(28524, v29, &v30) + 60LL);
    v23 = 0;
    *(_QWORD *)&v23 = sub_1E5DCC108E0(0x20u);
    v24 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A00);
    strcpy((char *)v23, "esp_player_friend_color");
    v16 = *(_DWORD *)(*(_QWORD *)sub_1E5DCC200C0(28524, v29, &v23) + 56LL);
    v25 = 0;
    v26 = 0;
    *(_QWORD *)&v25 = sub_1E5DCC108E0(0x20u);
    v26 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A00);
    strcpy((char *)v25, "esp_player_friend_color");
    v17 = *(_DWORD *)(*(_QWORD *)sub_1E5DCC200C0(28524, v29, &v25) + 52LL);
    v27 = 0;
    v28 = 0;
    *(_QWORD *)&v27 = sub_1E5DCC108E0(0x20u);
    v28 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A00);
    strcpy((char *)v27, "esp_player_friend_color");
    *a1 = *(_DWORD *)(*(_QWORD *)sub_1E5DCC200C0(28524, v29, &v27) + 48LL);
    a1[1] = v17;
    a1[2] = v16;
    a1[3] = v15;
    if ( v28.m128i_i64[1] > 0xFuLL )
    {
      v18 = (void *)v27;
      if ( (unsigned __int64)(v28.m128i_i64[1] + 1) >= 0x1000 )
      {
        v18 = *(void **)(v27 - 8);
        if ( (unsigned __int64)(v27 - (_QWORD)v18 - 8) > 0x1F )
          goto LABEL_44;
      }
      sub_1E5DD09C290(v18);
    }
    v19 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
    v28 = v19;
    LOBYTE(v27) = 0;
    if ( v26.m128i_i64[1] > 0xFuLL )
    {
      v20 = (void *)v25;
      if ( (unsigned __int64)(v26.m128i_i64[1] + 1) >= 0x1000 )
      {
        v20 = *(void **)(v25 - 8);
        if ( (unsigned __int64)(v25 - (_QWORD)v20 - 8) > 0x1F )
          goto LABEL_45;
      }
      sub_1E5DD09C290(v20);
    }
    v26 = v19;
    LOBYTE(v25) = 0;
    if ( v24.m128i_i64[1] > 0xFuLL )
    {
      v21 = (void *)v23;
      if ( (unsigned __int64)(v24.m128i_i64[1] + 1) >= 0x1000 )
      {
        v21 = *(void **)(v23 - 8);
        if ( (unsigned __int64)(v23 - (_QWORD)v21 - 8) > 0x1F )
        {
LABEL_46:
          sub_1E5DD0C2024(0, 0, 0, 0, 0);
          JUMPOUT(0x1E5DCC1A4A7LL);
        }
      }
      sub_1E5DD09C290(v21);
    }
    v24 = v19;
    LOBYTE(v23) = 0;
    if ( si128.m128i_i64[1] > 0xFuLL )
    {
      v14 = (void *)v30;
      if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
      {
        v14 = *(void **)(v30 - 8);
        if ( (unsigned __int64)(v30 - (_QWORD)v14 - 8) > 0x1F )
        {
          sub_1E5DD0C2024(0, 0, 0, 0, 0);
          __debugbreak();
        }
      }
      goto LABEL_36;
    }
  }
  return a1;
}

