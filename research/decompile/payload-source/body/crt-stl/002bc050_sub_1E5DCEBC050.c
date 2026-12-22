// RVA 0x2bc050  size 578 B  kind function
// class -
// symbol sub_1E5DCEBC050  category crt-stl
// body is Hex-Rays output, unmodified: 002bc050.c
// RVA 0x2BC050  EA 0x1E5DCEBC050  size 578
// name sub_1E5DCEBC050
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCEBC050(__int64 a1)
{
  __int64 v1; // rax
  __int64 v2; // r8
  void *v3; // rcx
  __int64 v4; // rax
  __int64 result; // rax
  void *v6; // rcx
  int v7; // [rsp+30h] [rbp-58h]
  _QWORD v8[2]; // [rsp+40h] [rbp-48h] BYREF
  _BYTE v9[16]; // [rsp+50h] [rbp-38h] BYREF
  __int128 v10; // [rsp+60h] [rbp-28h] BYREF
  __m128i si128; // [rsp+70h] [rbp-18h]
  __int64 v12; // [rsp+90h] [rbp+8h] BYREF
  __int64 v13; // [rsp+98h] [rbp+10h] BYREF

  v12 = a1;
  v8[0] = "default";
  v8[1] = "backup";
  v10 = 0;
  *(_QWORD *)&v10 = operator_new(0x20u);
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A70);
  strcpy((char *)v10, "exploits_server_crasher_method");
  v1 = sub_1E5DCC10150((__int64)&qword_1E5DD76CA70, (__int64)v9, &v10);
  sub_1E5DCE0F870("method", (int *)(*(_QWORD *)v1 + 48LL), v2, (__int64)v8, 2, -1);
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v3 = (void *)v10;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v3 = *(void **)(v10 - 8);
      if ( (unsigned __int64)(v10 - (_QWORD)v3 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v3);
  }
  v10 = 0;
  si128 = 0;
  *(_QWORD *)&v10 = operator_new(0x20u);
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A60);
  strcpy((char *)v10, "exploits_server_crasher_ticks");
  LODWORD(v12) = 1000;
  LODWORD(v13) = 1;
  v4 = sub_1E5DCC10150((__int64)&qword_1E5DD76CA70, (__int64)v9, &v10);
  v7 = 16;
  result = sub_1E5DCE11570("crasher ticks", 4, (_BYTE *)(*(_QWORD *)v4 + 48LL), &v13, &v12, "%d ticks", v7);
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v6 = (void *)v10;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v6 = *(void **)(v10 - 8);
      if ( (unsigned __int64)(v10 - (_QWORD)v6 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    return operator_delete(v6);
  }
  return result;
}

