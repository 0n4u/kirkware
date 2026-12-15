// RVA 0x2B42B0  EA 0x1E5DCEB42B0  size 1377
// name sub_1E5DCEB42B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCEB42B0(__int64 a1)
{
  __int64 v1; // rax
  unsigned __int64 v2; // rbx
  __int64 v3; // r8
  void *v4; // rcx
  int v5; // esi
  void *v6; // rcx
  __int64 v7; // rsi
  void *v8; // rcx
  void *v9; // rcx
  __int64 v10; // rcx
  void *v11; // rcx
  __int64 v12; // rax
  __int64 result; // rax
  void *v14; // rcx
  __int64 v15; // [rsp+30h] [rbp-50h]
  _QWORD v16[2]; // [rsp+40h] [rbp-40h] BYREF
  _BYTE v17[16]; // [rsp+50h] [rbp-30h] BYREF
  __int128 v18; // [rsp+60h] [rbp-20h] BYREF
  __m128i si128; // [rsp+70h] [rbp-10h]
  __int64 v20; // [rsp+A0h] [rbp+20h] BYREF
  __int64 v21; // [rsp+A8h] [rbp+28h] BYREF

  v20 = a1;
  v16[0] = "default";
  v16[1] = "custom";
  v18 = 0;
  *(_QWORD *)&v18 = sub_1E5DCC108E0(0x20u);
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A10);
  strcpy((char *)v18, "esp_player_hitsound_type");
  v1 = sub_1E5DCC10150((__int64)&qword_1E5DD76CA70, (__int64)v17, &v18);
  v2 = -1;
  sub_1E5DCE0F870("type", (int *)(*(_QWORD *)v1 + 48LL), v3, (__int64)v16, 2, -1);
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v4 = (void *)v18;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v4 = *(void **)(v18 - 8);
      if ( (unsigned __int64)(v18 - (_QWORD)v4 - 8) > 0x1F )
      {
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
        __debugbreak();
      }
    }
    sub_1E5DD09C290(v4);
  }
  v18 = 0;
  si128 = 0;
  *(_QWORD *)&v18 = sub_1E5DCC108E0(0x20u);
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A10);
  strcpy((char *)v18, "esp_player_hitsound_type");
  v5 = *(_DWORD *)(*(_QWORD *)sub_1E5DCC10150((__int64)&qword_1E5DD76CA70, (__int64)v17, &v18) + 48LL);
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v6 = (void *)v18;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v6 = *(void **)(v18 - 8);
      if ( (unsigned __int64)(v18 - (_QWORD)v6 - 8) > 0x1F )
      {
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
        __debugbreak();
      }
    }
    sub_1E5DD09C290(v6);
  }
  if ( v5 == 1 )
  {
    v18 = 0;
    si128 = 0;
    *(_QWORD *)&v18 = sub_1E5DCC108E0(0x20u);
    si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A10);
    strcpy((char *)v18, "esp_player_hitsound_name");
    v7 = *(_QWORD *)(*(_QWORD *)sub_1E5DCCD1920(&qword_1E5DD76E260, (__int64)v17, &v18) + 64LL);
    if ( si128.m128i_i64[1] > 0xFuLL )
    {
      v8 = (void *)v18;
      if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
      {
        v8 = *(void **)(v18 - 8);
        if ( (unsigned __int64)(v18 - (_QWORD)v8 - 8) > 0x1F )
        {
          sub_1E5DD0C2024(0, 0, 0, 0, 0);
          __debugbreak();
        }
      }
      sub_1E5DD09C290(v8);
    }
    if ( v7 )
    {
      v18 = 0;
      si128 = 0;
      *(_QWORD *)&v18 = sub_1E5DCC108E0(0x20u);
      si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A10);
      strcpy((char *)v18, "esp_player_hitsound_name");
      sub_1E5DCCD1920(&qword_1E5DD76E260, (__int64)v17, &v18);
      sub_1E5DD0D2DD0(byte_1E5DD76C1C0, 64);
      if ( si128.m128i_i64[1] > 0xFuLL )
      {
        v9 = (void *)v18;
        if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
        {
          v9 = *(void **)(v18 - 8);
          if ( (unsigned __int64)(v18 - (_QWORD)v9 - 8) > 0x1F )
          {
            sub_1E5DD0C2024(0, 0, 0, 0, 0);
            __debugbreak();
          }
        }
        sub_1E5DD09C290(v9);
      }
    }
    v20 = 0;
    if ( sub_1E5DCE150E0("path", nullptr, byte_1E5DD76C1C0, 64, (unsigned __int64 *)&v20, 0, nullptr, 0) )
    {
      v18 = 0;
      si128 = 0;
      *(_QWORD *)&v18 = sub_1E5DCC108E0(0x20u);
      si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A10);
      strcpy((char *)v18, "esp_player_hitsound_name");
      v10 = *(_QWORD *)sub_1E5DCCD1920(&qword_1E5DD76E260, (__int64)v17, &v18) + 48LL;
      do
        ++v2;
      while ( byte_1E5DD76C1C0[v2] );
      sub_1E5DCC2A700(v10, (__int64)byte_1E5DD76C1C0, v2);
      if ( si128.m128i_i64[1] > 0xFuLL )
      {
        v11 = (void *)v18;
        if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
        {
          v11 = *(void **)(v18 - 8);
          if ( (unsigned __int64)(v18 - (_QWORD)v11 - 8) > 0x1F )
          {
            sub_1E5DD0C2024(0, 0, 0, 0, 0);
            JUMPOUT(0x1E5DCEB4810LL);
          }
        }
        sub_1E5DD09C290(v11);
      }
    }
  }
  v18 = 0;
  si128 = 0;
  *(_QWORD *)&v18 = sub_1E5DCC108E0(0x20u);
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A30);
  strcpy((char *)v18, "esp_player_hitsound_volume");
  LODWORD(v20) = 1120403456;
  LODWORD(v21) = 1065353216;
  v12 = sub_1E5DCC0FC90((__int64)&qword_1E5DD76CAF0, (__int64)v17, &v18);
  LODWORD(v15) = 16;
  result = sub_1E5DCE11570("hitsound volume", 8, (_BYTE *)(*(_QWORD *)v12 + 48LL), &v21, &v20, "%.f%%", v15);
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v14 = (void *)v18;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v14 = *(void **)(v18 - 8);
      if ( (unsigned __int64)(v18 - (_QWORD)v14 - 8) > 0x1F )
      {
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
        __debugbreak();
      }
    }
    return sub_1E5DD09C290(v14);
  }
  return result;
}

