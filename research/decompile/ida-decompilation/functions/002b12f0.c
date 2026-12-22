// RVA 0x2B12F0  EA 0x1E5DCEB12F0  size 1058
// name sub_1E5DCEB12F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 sub_1E5DCEB12F0()
{
  __int64 v0; // rax
  void *v1; // rcx
  __int64 v2; // rax
  void *v3; // rcx
  __int64 v4; // rax
  void *v5; // rcx
  __int64 v6; // rbx
  void *v7; // rcx
  const char *v8; // rax
  __int64 v10; // [rsp+30h] [rbp-39h]
  _BYTE v11[16]; // [rsp+40h] [rbp-29h] BYREF
  __int128 v12; // [rsp+50h] [rbp-19h] BYREF
  __m128i si128; // [rsp+60h] [rbp-9h]
  _BYTE v14[56]; // [rsp+78h] [rbp+Fh] BYREF
  __int64 v15; // [rsp+B0h] [rbp+47h]
  _BYTE *v16; // [rsp+D0h] [rbp+67h] BYREF
  __int64 v17; // [rsp+D8h] [rbp+6Fh] BYREF

  v16 = v14;
  v15 = 0;
  v12 = 0;
  si128 = 0;
  *(_QWORD *)&v12 = sub_1E5DCC108E0(0x20u);
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A80);
  strcpy((char *)v12, "esp_player_dormant_show_friends");
  v0 = sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)v11, &v12);
  sub_1E5DCE0A810("ignore friends", (bool *)(*(_QWORD *)v0 + 48LL), 0, 0, (__int64)v14, 0, 0);
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v1 = (void *)v12;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v1 = *(void **)(v12 - 8);
      if ( (unsigned __int64)(v12 - (_QWORD)v1 - 8) > 0x1F )
      {
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
        __debugbreak();
      }
    }
    sub_1E5DD09C290(v1);
  }
  v16 = v14;
  v15 = 0;
  v12 = 0;
  si128 = 0;
  *(_QWORD *)&v12 = sub_1E5DCC108E0(0x30u);
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A90);
  strcpy((char *)v12, "esp_player_dormant_show_priority");
  v2 = sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)v11, &v12);
  sub_1E5DCE0A810("ignore priority", (bool *)(*(_QWORD *)v2 + 48LL), 0, 0, (__int64)v14, 0, 0);
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v3 = (void *)v12;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v3 = *(void **)(v12 - 8);
      if ( (unsigned __int64)(v12 - (_QWORD)v3 - 8) > 0x1F )
      {
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
        __debugbreak();
      }
    }
    sub_1E5DD09C290(v3);
  }
  v16 = v14;
  v15 = 0;
  v12 = 0;
  si128 = 0;
  *(_QWORD *)&v12 = sub_1E5DCC108E0(0x20u);
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A70);
  strcpy((char *)v12, "esp_player_dormant_show_secret");
  v4 = sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)v11, &v12);
  sub_1E5DCE0A810("ignore secretservice user", (bool *)(*(_QWORD *)v4 + 48LL), 0, 0, (__int64)v14, 0, 0);
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v5 = (void *)v12;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v5 = *(void **)(v12 - 8);
      if ( (unsigned __int64)(v12 - (_QWORD)v5 - 8) > 0x1F )
      {
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
        JUMPOUT(0x1E5DCEB1711LL);
      }
    }
    sub_1E5DD09C290(v5);
  }
  v12 = 0;
  si128 = 0;
  *(_QWORD *)&v12 = sub_1E5DCC108E0(0x30u);
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283AB0);
  strcpy((char *)v12, "esp_player_dormant_render_distance");
  v6 = *(_QWORD *)sub_1E5DCC10150((__int64)&qword_1E5DD76CA70, (__int64)v11, &v12);
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v7 = (void *)v12;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v7 = *(void **)(v12 - 8);
      if ( (unsigned __int64)(v12 - (_QWORD)v7 - 8) > 0x1F )
      {
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
        __debugbreak();
      }
    }
    sub_1E5DD09C290(v7);
  }
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  LOBYTE(v12) = 0;
  LODWORD(v16) = 50000;
  LODWORD(v17) = 0;
  v8 = "%d units";
  if ( !*(_DWORD *)(v6 + 48) )
    v8 = "0 - unlimited";
  LODWORD(v10) = 16;
  return sub_1E5DCE11570("render distance ##dormant", 4, (_BYTE *)(v6 + 48), &v17, (__int64 *)&v16, v8, v10);
}

