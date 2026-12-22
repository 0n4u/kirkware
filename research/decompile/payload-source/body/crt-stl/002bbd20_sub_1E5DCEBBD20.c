// RVA 0x2bbd20  size 816 B  kind function
// class -
// symbol sub_1E5DCEBBD20  category crt-stl
// body is Hex-Rays output, unmodified: 002bbd20.c
// RVA 0x2BBD20  EA 0x1E5DCEBBD20  size 816
// name sub_1E5DCEBBD20
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCEBBD20(__int64 a1)
{
  __int64 v1; // rax
  void *v2; // rcx
  __int64 v3; // rax
  void *v4; // rcx
  __int64 v5; // rax
  void *v6; // rcx
  int v8; // [rsp+30h] [rbp-39h]
  __int64 v9; // [rsp+30h] [rbp-39h]
  _BYTE v10[16]; // [rsp+40h] [rbp-29h] BYREF
  __int128 v11; // [rsp+50h] [rbp-19h] BYREF
  __m128i si128; // [rsp+60h] [rbp-9h]
  _BYTE v13[56]; // [rsp+78h] [rbp+Fh] BYREF
  __int64 v14; // [rsp+B0h] [rbp+47h]
  _BYTE *v15; // [rsp+D0h] [rbp+67h] BYREF
  __int64 v16; // [rsp+D8h] [rbp+6Fh] BYREF

  v15 = (_BYTE *)a1;
  v11 = 0;
  si128 = 0;
  *(_QWORD *)&v11 = operator_new(0x20u);
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A60);
  strcpy((char *)v11, "exploits_freeze_players_delay");
  LODWORD(v15) = 200;
  LODWORD(v16) = 5;
  v1 = sub_1E5DCC10150((__int64)&qword_1E5DD76CA70, (__int64)v10, &v11);
  v8 = 16;
  sub_1E5DCE11570("send delay", 4, (_BYTE *)(*(_QWORD *)v1 + 48LL), &v16, (__int64 *)&v15, "%d ms", v8);
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v2 = (void *)v11;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v2 = *(void **)(v11 - 8);
      if ( (unsigned __int64)(v11 - (_QWORD)v2 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v2);
  }
  v11 = 0;
  si128 = 0;
  *(_QWORD *)&v11 = operator_new(0x20u);
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A70);
  strcpy((char *)v11, "exploits_freeze_players_amount");
  LODWORD(v15) = 50;
  LODWORD(v16) = 1;
  v3 = sub_1E5DCC10150((__int64)&qword_1E5DD76CA70, (__int64)v10, &v11);
  LODWORD(v9) = 16;
  sub_1E5DCE11570("send amount", 4, (_BYTE *)(*(_QWORD *)v3 + 48LL), &v16, (__int64 *)&v15, "%d packets", v9);
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v4 = (void *)v11;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v4 = *(void **)(v11 - 8);
      if ( (unsigned __int64)(v11 - (_QWORD)v4 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v4);
  }
  v15 = v13;
  v14 = 0;
  v11 = 0;
  si128 = 0;
  *(_QWORD *)&v11 = operator_new(0x30u);
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283AD0);
  strcpy((char *)v11, "exploits_freeze_players_small_buffer");
  v5 = sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)v10, &v11);
  sub_1E5DCE0A810("small buffer", (bool *)(*(_QWORD *)v5 + 48LL), 0, 0, (__int64)v13, 0, 0);
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v6 = (void *)v11;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v6 = *(void **)(v11 - 8);
      if ( (unsigned __int64)(v11 - (_QWORD)v6 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v6);
  }
  return sub_1E5DCE08980("changing values too much may kick you.");
}

