// RVA 0x2ac780  size 801 B  kind function
// class -
// symbol sub_1E5DCEAC780  category cheat
// body is Hex-Rays output, unmodified: 002ac780.c
// RVA 0x2AC780  EA 0x1E5DCEAC780  size 801
// name sub_1E5DCEAC780
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 sub_1E5DCEAC780()
{
  __int64 v0; // rax
  void *v1; // rcx
  __int64 v2; // rax
  void *v3; // rcx
  __int64 v4; // rax
  __int64 result; // rax
  void *v6; // rcx
  __int64 v7; // [rsp+30h] [rbp-29h]
  _BYTE v8[16]; // [rsp+40h] [rbp-19h] BYREF
  __int128 v9; // [rsp+50h] [rbp-9h] BYREF
  __m128i si128; // [rsp+60h] [rbp+7h]
  _BYTE v11[56]; // [rsp+70h] [rbp+17h] BYREF
  __int64 v12; // [rsp+A8h] [rbp+4Fh]
  _BYTE *v13; // [rsp+C0h] [rbp+67h] BYREF
  __int64 v14; // [rsp+C8h] [rbp+6Fh] BYREF

  v13 = v11;
  v12 = 0;
  v9 = 0;
  si128 = 0;
  *(_QWORD *)&v9 = operator_new(0x20u);
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839B0);
  strcpy((char *)v9, "rage_autofire_ammo");
  v0 = sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)v8, &v9);
  sub_1E5DCE0A810("ammo check", (bool *)(*(_QWORD *)v0 + 48LL), 0, 0, (__int64)v11, 0, 0);
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v1 = (void *)v9;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v1 = *(void **)(v9 - 8);
      if ( (unsigned __int64)(v9 - (_QWORD)v1 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v1);
  }
  sub_1E5DCDD6870(0.0, -1.0);
  sub_1E5DCEA1A00("only autofire if the weapon reports ammo, disable for custom sweps/no-clip guns.");
  v13 = v11;
  v12 = 0;
  v9 = 0;
  si128 = 0;
  *(_QWORD *)&v9 = operator_new(0x20u);
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839C0);
  strcpy((char *)v9, "rage_autofire_rapid");
  v2 = sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)v8, &v9);
  sub_1E5DCE0A810("rapid attack", (bool *)(*(_QWORD *)v2 + 48LL), 0, 0, (__int64)v11, 0, 0);
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v3 = (void *)v9;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v3 = *(void **)(v9 - 8);
      if ( (unsigned __int64)(v9 - (_QWORD)v3 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v3);
  }
  sub_1E5DCDD6870(0.0, -1.0);
  sub_1E5DCEA1A00("the cheat will turn on and off in_attack rapidly, mostly used for custom weapon packs.");
  v9 = 0;
  si128 = 0;
  *(_QWORD *)&v9 = operator_new(0x20u);
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A20);
  strcpy((char *)v9, "rage_autofire_rapid_delay");
  LODWORD(v13) = 1063675494;
  LODWORD(v14) = 0;
  v4 = sub_1E5DCC0FC90((__int64)&qword_1E5DD76CAF0, (__int64)v8, &v9);
  LODWORD(v7) = 16;
  result = sub_1E5DCE11570(
             "rapid attack delay",
             8,
             (_BYTE *)(*(_QWORD *)v4 + 48LL),
             &v14,
             (__int64 *)&v13,
             "%.1f ms",
             v7);
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v6 = (void *)v9;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v6 = *(void **)(v9 - 8);
      if ( (unsigned __int64)(v9 - (_QWORD)v6 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    return operator_delete(v6);
  }
  return result;
}

