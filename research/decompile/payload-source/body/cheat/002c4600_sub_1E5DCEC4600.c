// RVA 0x2c4600  size 514 B  kind function
// class -
// symbol sub_1E5DCEC4600  category cheat
// body is Hex-Rays output, unmodified: 002c4600.c
// RVA 0x2C4600  EA 0x1E5DCEC4600  size 514
// name sub_1E5DCEC4600
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCEC4600(__int64 a1)
{
  __int64 v1; // rax
  void *v2; // rcx
  __int64 v3; // rax
  __int64 result; // rax
  void *v5; // rcx
  int v6; // [rsp+30h] [rbp-40h]
  __int64 v7; // [rsp+30h] [rbp-40h]
  _BYTE v8[16]; // [rsp+40h] [rbp-30h] BYREF
  __int128 v9; // [rsp+50h] [rbp-20h] BYREF
  __m128i si128; // [rsp+60h] [rbp-10h]
  __int64 v11; // [rsp+80h] [rbp+10h] BYREF
  __int64 v12; // [rsp+88h] [rbp+18h] BYREF

  v11 = a1;
  v9 = 0;
  *(_QWORD *)&v9 = operator_new(0x20u);
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839D0);
  strcpy((char *)v9, "misc_fov_changer_deg");
  LODWORD(v11) = 1117782016;
  LODWORD(v12) = 1065353216;
  v1 = sub_1E5DCC0FC90((__int64)&qword_1E5DD76CAF0, (__int64)v8, &v9);
  v6 = 16;
  sub_1E5DCE11570("camera", 8, (_BYTE *)(*(_QWORD *)v1 + 48LL), &v12, &v11, "+%.f%", v6);
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v2 = (void *)v9;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v2 = *(void **)(v9 - 8);
      if ( (unsigned __int64)(v9 - (_QWORD)v2 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v2);
  }
  v9 = 0;
  si128 = 0;
  *(_QWORD *)&v9 = operator_new(0x20u);
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839F0);
  strcpy((char *)v9, "misc_fov_viewmodel_deg");
  LODWORD(v11) = 1120403456;
  LODWORD(v12) = 1065353216;
  v3 = sub_1E5DCC0FC90((__int64)&qword_1E5DD76CAF0, (__int64)v8, &v9);
  LODWORD(v7) = 16;
  result = sub_1E5DCE11570("viewmodel", 8, (_BYTE *)(*(_QWORD *)v3 + 48LL), &v12, &v11, "+%.f%", v7);
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v5 = (void *)v9;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v5 = *(void **)(v9 - 8);
      if ( (unsigned __int64)(v9 - (_QWORD)v5 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    return operator_delete(v5);
  }
  return result;
}

