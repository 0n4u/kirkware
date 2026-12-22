// RVA 0x2ACEE0  EA 0x1E5DCEACEE0  size 990
// name sub_1E5DCEACEE0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 sub_1E5DCEACEE0()
{
  __int64 v0; // rax
  void *v1; // rcx
  __int64 v2; // rax
  void *v3; // rcx
  __int64 v4; // rax
  void *v5; // rcx
  __int64 v6; // rax
  void *v7; // rcx
  __int64 v9; // [rsp+30h] [rbp-29h]
  _BYTE v10[16]; // [rsp+40h] [rbp-19h] BYREF
  __int128 v11; // [rsp+50h] [rbp-9h] BYREF
  __m128i si128; // [rsp+60h] [rbp+7h]
  _BYTE v13[56]; // [rsp+70h] [rbp+17h] BYREF
  __int64 v14; // [rsp+A8h] [rbp+4Fh]
  _BYTE *v15; // [rsp+C0h] [rbp+67h] BYREF
  __int64 v16; // [rsp+C8h] [rbp+6Fh] BYREF

  v15 = v13;
  v14 = 0;
  v11 = 0;
  si128 = 0;
  *(_QWORD *)&v11 = sub_1E5DCC108E0(0x20u);
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A10);
  strcpy((char *)v11, "rage_norecoil_standalone");
  v0 = sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)v10, &v11);
  sub_1E5DCE0A810("standalone norecoil", (bool *)(*(_QWORD *)v0 + 48LL), 0, 0, (__int64)v13, 0, 0);
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v1 = (void *)v11;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v1 = *(void **)(v11 - 8);
      if ( (unsigned __int64)(v11 - (_QWORD)v1 - 8) > 0x1F )
      {
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
        __debugbreak();
      }
    }
    sub_1E5DD09C290(v1);
  }
  v11 = 0;
  si128 = 0;
  *(_QWORD *)&v11 = sub_1E5DCC108E0(0x20u);
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839F0);
  strcpy((char *)v11, "rage_norecoil_strength");
  LODWORD(v15) = 1065353216;
  LODWORD(v16) = 0;
  v2 = sub_1E5DCC0FC90((__int64)&qword_1E5DD76CAF0, (__int64)v10, &v11);
  LODWORD(v9) = 1;
  sub_1E5DCE11570("strength ##recoil", 8, (_BYTE *)(*(_QWORD *)v2 + 48LL), &v16, (__int64 *)&v15, "%.2f", v9);
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v3 = (void *)v11;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v3 = *(void **)(v11 - 8);
      if ( (unsigned __int64)(v11 - (_QWORD)v3 - 8) > 0x1F )
      {
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
        __debugbreak();
      }
    }
    sub_1E5DD09C290(v3);
  }
  v15 = v13;
  v14 = 0;
  v11 = 0;
  si128 = 0;
  *(_QWORD *)&v11 = sub_1E5DCC108E0(0x20u);
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839F0);
  strcpy((char *)v11, "rage_norecoil_absolute");
  v4 = sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)v10, &v11);
  sub_1E5DCE0A810(
    "absolute norecoil",
    (bool *)(*(_QWORD *)v4 + 48LL),
    0,
    0,
    (__int64)v13,
    (__int64)"if enabled, will affect the bullets aspect of norecoil",
    0);
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v5 = (void *)v11;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v5 = *(void **)(v11 - 8);
      if ( (unsigned __int64)(v11 - (_QWORD)v5 - 8) > 0x1F )
      {
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
        JUMPOUT(0x1E5DCEAD2BDLL);
      }
    }
    sub_1E5DD09C290(v5);
  }
  v15 = v13;
  v14 = 0;
  v11 = 0;
  si128 = 0;
  *(_QWORD *)&v11 = sub_1E5DCC108E0(0x20u);
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839D0);
  strcpy((char *)v11, "rage_norecoil_visual");
  v6 = sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)v10, &v11);
  sub_1E5DCE0A810(
    "visual norecoil",
    (bool *)(*(_QWORD *)v6 + 48LL),
    0,
    0,
    (__int64)v13,
    (__int64)"if enabled, will affect your visual aspect of norecoil",
    0);
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v7 = (void *)v11;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v7 = *(void **)(v11 - 8);
      if ( (unsigned __int64)(v11 - (_QWORD)v7 - 8) > 0x1F )
      {
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
        __debugbreak();
      }
    }
    sub_1E5DD09C290(v7);
  }
  return sub_1E5DCE08980("type is inherited by nospread type.");
}

