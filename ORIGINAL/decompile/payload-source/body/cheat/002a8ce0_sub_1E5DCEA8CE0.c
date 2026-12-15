// RVA 0x2a8ce0  size 509 B  kind function
// class -
// symbol sub_1E5DCEA8CE0  category cheat
// body is Hex-Rays output, unmodified: 002a8ce0.c
// RVA 0x2A8CE0  EA 0x1E5DCEA8CE0  size 509
// name sub_1E5DCEA8CE0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 sub_1E5DCEA8CE0()
{
  __int64 v0; // rax
  void *v1; // rcx
  __int64 v2; // rax
  __int64 result; // rax
  void *v4; // rcx
  __int64 v5; // [rsp+30h] [rbp-29h]
  _BYTE v6[16]; // [rsp+40h] [rbp-19h] BYREF
  __int128 v7; // [rsp+50h] [rbp-9h] BYREF
  __m128i si128; // [rsp+60h] [rbp+7h]
  _BYTE v9[56]; // [rsp+70h] [rbp+17h] BYREF
  __int64 v10; // [rsp+A8h] [rbp+4Fh]
  _BYTE *v11; // [rsp+C0h] [rbp+67h] BYREF
  __int64 v12; // [rsp+C8h] [rbp+6Fh] BYREF

  v11 = v9;
  v10 = 0;
  v7 = 0;
  si128 = 0;
  *(_QWORD *)&v7 = operator_new(0x20u);
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A10);
  strcpy((char *)v7, "legit_bound_optimization");
  v0 = sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)v6, &v7);
  sub_1E5DCE0A810("bound optimization", (bool *)(*(_QWORD *)v0 + 48LL), 0, 0, (__int64)v9, 0, 0);
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v1 = (void *)v7;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v1 = *(void **)(v7 - 8);
      if ( (unsigned __int64)(v7 - (_QWORD)v1 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v1);
  }
  sub_1E5DCDD6870(0.0, -1.0);
  sub_1E5DCEA1A00("reduces expensive traceray checks by checking if the FOV is within the bounding boxes of players.");
  *((_QWORD *)&v7 + 1) = 116;
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283920);
  *(_QWORD *)&v7 = 0x70745F746967656CLL;
  LODWORD(v11) = 128;
  LODWORD(v12) = 1;
  v2 = sub_1E5DCC10150((__int64)&qword_1E5DD76CA70, (__int64)v6, &v7);
  LODWORD(v5) = 16;
  result = sub_1E5DCE11570(
             "targets per tick",
             4,
             (_BYTE *)(*(_QWORD *)v2 + 48LL),
             &v12,
             (__int64 *)&v11,
             "%d players",
             v5);
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v4 = (void *)v7;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v4 = *(void **)(v7 - 8);
      if ( (unsigned __int64)(v7 - (_QWORD)v4 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    return operator_delete(v4);
  }
  return result;
}

