// RVA 0x2BF280  EA 0x1E5DCEBF280  size 2023
// name sub_1E5DCEBF280
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCEBF280(__int64 a1)
{
  int v1; // ebx
  void *v2; // rcx
  __int64 v3; // rax
  void *v4; // rcx
  __int64 v5; // rax
  void *v6; // rcx
  char v7; // di
  void *v8; // rcx
  __int64 v9; // rax
  void *v10; // rcx
  __int64 v11; // rax
  void *v12; // rcx
  char v13; // di
  void *v14; // rcx
  __int64 v15; // rax
  __int64 v16; // rax
  __int64 v17; // r8
  __int64 result; // rax
  void *v19; // rcx
  __int64 v20; // [rsp+30h] [rbp-49h]
  __int64 v21; // [rsp+30h] [rbp-49h]
  _QWORD v22[2]; // [rsp+40h] [rbp-39h] BYREF
  _BYTE v23[16]; // [rsp+50h] [rbp-29h] BYREF
  __int128 v24; // [rsp+60h] [rbp-19h] BYREF
  __m128i si128; // [rsp+70h] [rbp-9h]
  _BYTE v26[56]; // [rsp+80h] [rbp+7h] BYREF
  __int64 v27; // [rsp+B8h] [rbp+3Fh]
  _BYTE *v28; // [rsp+E0h] [rbp+67h] BYREF
  __int64 v29; // [rsp+E8h] [rbp+6Fh] BYREF

  v28 = (_BYTE *)a1;
  v22[0] = "safe";
  v22[1] = "normal";
  v24 = 0;
  si128 = 0;
  *(_QWORD *)&v24 = sub_1E5DCC108E0(0x20u);
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839B0);
  strcpy((char *)v24, "misc_bunnyhop_mode");
  v1 = *(_DWORD *)(*(_QWORD *)sub_1E5DCC10150((__int64)&qword_1E5DD76CA70, (__int64)v23, &v24) + 48LL);
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v2 = (void *)v24;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v2 = *(void **)(v24 - 8);
      if ( (unsigned __int64)(v24 - (_QWORD)v2 - 8) > 0x1F )
      {
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
        __debugbreak();
      }
    }
    sub_1E5DD09C290(v2);
  }
  if ( !v1 )
  {
    v24 = 0;
    si128 = 0;
    *(_QWORD *)&v24 = sub_1E5DCC108E0(0x20u);
    si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839D0);
    strcpy((char *)v24, "misc_bunnyhop_chance");
    LODWORD(v28) = 100;
    LODWORD(v29) = 0;
    v3 = sub_1E5DCC10150((__int64)&qword_1E5DD76CA70, (__int64)v23, &v24);
    sub_1E5DCE11570("bunnyhop chance", 4, (_BYTE *)(*(_QWORD *)v3 + 48LL), &v29, (__int64 *)&v28, "%d %%", 16);
    if ( si128.m128i_i64[1] <= 0xFuLL )
      goto LABEL_36;
    v4 = (void *)v24;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v4 = *(void **)(v24 - 8);
      if ( (unsigned __int64)(v24 - (_QWORD)v4 - 8) > 0x1F )
      {
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
        __debugbreak();
      }
    }
    goto LABEL_35;
  }
  v28 = v26;
  v27 = 0;
  v24 = 0;
  si128 = 0;
  *(_QWORD *)&v24 = sub_1E5DCC108E0(0x20u);
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839B0);
  strcpy((char *)v24, "misc_bunnyhop_skip");
  v5 = sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)v23, &v24);
  sub_1E5DCE0A810("hop skip pattern", (bool *)(*(_QWORD *)v5 + 48LL), 0, 0, (__int64)v26, 0, 0);
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v6 = (void *)v24;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v6 = *(void **)(v24 - 8);
      if ( (unsigned __int64)(v24 - (_QWORD)v6 - 8) > 0x1F )
      {
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
        __debugbreak();
      }
    }
    sub_1E5DD09C290(v6);
  }
  v24 = 0;
  si128 = 0;
  *(_QWORD *)&v24 = sub_1E5DCC108E0(0x20u);
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839B0);
  strcpy((char *)v24, "misc_bunnyhop_skip");
  v7 = *(_BYTE *)(*(_QWORD *)sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)v23, &v24) + 48LL);
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v8 = (void *)v24;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v8 = *(void **)(v24 - 8);
      if ( (unsigned __int64)(v24 - (_QWORD)v8 - 8) > 0x1F )
      {
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
        __debugbreak();
      }
    }
    sub_1E5DD09C290(v8);
  }
  if ( v7 )
  {
    v24 = 0;
    si128 = 0;
    *(_QWORD *)&v24 = sub_1E5DCC108E0(0x20u);
    si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A10);
    strcpy((char *)v24, "misc_bunnyhop_skip_ticks");
    LODWORD(v28) = 15;
    LODWORD(v29) = 2;
    v9 = sub_1E5DCC10150((__int64)&qword_1E5DD76CA70, (__int64)v23, &v24);
    LODWORD(v20) = 16;
    sub_1E5DCE11570("skip every N jumps", 4, (_BYTE *)(*(_QWORD *)v9 + 48LL), &v29, (__int64 *)&v28, "%d", v20);
    if ( si128.m128i_i64[1] > 0xFuLL )
    {
      v10 = (void *)v24;
      if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
      {
        v10 = *(void **)(v24 - 8);
        if ( (unsigned __int64)(v24 - (_QWORD)v10 - 8) > 0x1F )
        {
          sub_1E5DD0C2024(0, 0, 0, 0, 0);
          __debugbreak();
        }
      }
      sub_1E5DD09C290(v10);
    }
  }
  v28 = v26;
  v27 = 0;
  v24 = 0;
  si128 = 0;
  *(_QWORD *)&v24 = sub_1E5DCC108E0(0x20u);
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839E0);
  strcpy((char *)v24, "misc_bunnyhop_airheld");
  v11 = sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)v23, &v24);
  sub_1E5DCE0A810("air hold jump", (bool *)(*(_QWORD *)v11 + 48LL), 0, 0, (__int64)v26, 0, 0);
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v12 = (void *)v24;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v12 = *(void **)(v24 - 8);
      if ( (unsigned __int64)(v24 - (_QWORD)v12 - 8) > 0x1F )
      {
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
        __debugbreak();
      }
    }
    sub_1E5DD09C290(v12);
  }
  v24 = 0;
  si128 = 0;
  *(_QWORD *)&v24 = sub_1E5DCC108E0(0x20u);
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839E0);
  strcpy((char *)v24, "misc_bunnyhop_airheld");
  v13 = *(_BYTE *)(*(_QWORD *)sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)v23, &v24) + 48LL);
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v14 = (void *)v24;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v14 = *(void **)(v24 - 8);
      if ( (unsigned __int64)(v24 - (_QWORD)v14 - 8) > 0x1F )
      {
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
        __debugbreak();
      }
    }
    sub_1E5DD09C290(v14);
  }
  if ( v13 )
  {
    v24 = 0;
    si128 = 0;
    *(_QWORD *)&v24 = sub_1E5DCC108E0(0x20u);
    si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A40);
    strcpy((char *)v24, "misc_bunnyhop_airheld_ticks");
    LODWORD(v28) = 10;
    LODWORD(v29) = 1;
    v15 = sub_1E5DCC10150((__int64)&qword_1E5DD76CA70, (__int64)v23, &v24);
    LODWORD(v21) = 16;
    sub_1E5DCE11570("air hold ticks", 4, (_BYTE *)(*(_QWORD *)v15 + 48LL), &v29, (__int64 *)&v28, "%d", v21);
    if ( si128.m128i_i64[1] > 0xFuLL )
    {
      v4 = (void *)v24;
      if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
      {
        v4 = *(void **)(v24 - 8);
        if ( (unsigned __int64)(v24 - (_QWORD)v4 - 8) > 0x1F )
        {
          sub_1E5DD0C2024(0, 0, 0, 0, 0);
          JUMPOUT(0x1E5DCEBFA66LL);
        }
      }
LABEL_35:
      sub_1E5DD09C290(v4);
    }
  }
LABEL_36:
  v24 = 0;
  si128 = 0;
  *(_QWORD *)&v24 = sub_1E5DCC108E0(0x20u);
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839B0);
  strcpy((char *)v24, "misc_bunnyhop_mode");
  v16 = sub_1E5DCC10150((__int64)&qword_1E5DD76CA70, (__int64)v23, &v24);
  result = sub_1E5DCE0F870("bunnyhop mode", (int *)(*(_QWORD *)v16 + 48LL), v17, (__int64)v22, 2, -1);
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v19 = (void *)v24;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v19 = *(void **)(v24 - 8);
      if ( (unsigned __int64)(v24 - (_QWORD)v19 - 8) > 0x1F )
      {
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
        __debugbreak();
      }
    }
    return sub_1E5DD09C290(v19);
  }
  return result;
}

