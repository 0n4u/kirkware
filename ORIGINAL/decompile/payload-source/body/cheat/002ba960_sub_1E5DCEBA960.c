// RVA 0x2ba960  size 756 B  kind function
// class -
// symbol sub_1E5DCEBA960  category cheat
// body is Hex-Rays output, unmodified: 002ba960.c
// RVA 0x2BA960  EA 0x1E5DCEBA960  size 756
// name sub_1E5DCEBA960
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCEBA960(__int64 a1)
{
  __int64 v1; // rax
  void *v2; // rcx
  __int64 v3; // rax
  void *v4; // rcx
  __int64 v5; // rax
  __int64 result; // rax
  void *v7; // rcx
  int v8; // [rsp+30h] [rbp-29h]
  __int64 v9; // [rsp+30h] [rbp-29h]
  _BYTE v10[16]; // [rsp+40h] [rbp-19h] BYREF
  __int128 v11; // [rsp+50h] [rbp-9h] BYREF
  __m128i si128; // [rsp+60h] [rbp+7h]
  _BYTE v13[56]; // [rsp+70h] [rbp+17h] BYREF
  __int64 v14; // [rsp+A8h] [rbp+4Fh]
  _BYTE *v15; // [rsp+C0h] [rbp+67h] BYREF
  __int64 v16; // [rsp+C8h] [rbp+6Fh] BYREF

  v15 = (_BYTE *)a1;
  v11 = 0;
  si128 = 0;
  *(_QWORD *)&v11 = operator_new(0x20u);
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839B0);
  strcpy((char *)v11, "misc_fakelag_ticks");
  LODWORD(v15) = 23;
  LODWORD(v16) = 1;
  v1 = sub_1E5DCC10150((__int64)&qword_1E5DD76CA70, (__int64)v10, &v11);
  v8 = 16;
  sub_1E5DCE11570("fakelag ticks", 4, (_BYTE *)(*(_QWORD *)v1 + 48LL), &v16, (__int64 *)&v15, "%d ticks", v8);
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
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839E0);
  strcpy((char *)v11, "misc_fakelag_variance");
  LODWORD(v15) = 100;
  LODWORD(v16) = 0;
  v3 = sub_1E5DCC10150((__int64)&qword_1E5DD76CA70, (__int64)v10, &v11);
  LODWORD(v9) = 16;
  sub_1E5DCE11570("fakelag variance", 4, (_BYTE *)(*(_QWORD *)v3 + 48LL), &v16, (__int64 *)&v15, "%d %%", v9);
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
  *(_QWORD *)&v11 = operator_new(0x20u);
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839C0);
  strcpy((char *)v11, "misc_fakelag_onshot");
  v5 = sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)v10, &v11);
  result = sub_1E5DCE0A810("fakelag on-shot", (bool *)(*(_QWORD *)v5 + 48LL), 0, 0, (__int64)v13, 0, 0);
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v7 = (void *)v11;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v7 = *(void **)(v11 - 8);
      if ( (unsigned __int64)(v11 - (_QWORD)v7 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    return operator_delete(v7);
  }
  return result;
}

