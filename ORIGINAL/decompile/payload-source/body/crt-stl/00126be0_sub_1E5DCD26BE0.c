// RVA 0x126be0  size 570 B  kind function
// class -
// symbol sub_1E5DCD26BE0  category crt-stl
// body is Hex-Rays output, unmodified: 00126be0.c
// RVA 0x126BE0  EA 0x1E5DCD26BE0  size 570
// name sub_1E5DCD26BE0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCD26BE0(__int64 a1)
{
  __int64 *v2; // rdx
  _QWORD *v3; // r9
  _BYTE *v4; // r9
  _BYTE *v5; // rax
  _QWORD *v6; // rax
  _QWORD *v7; // rax
  void *v8; // rcx
  __m128i v9; // xmm0
  void *v10; // rcx
  void *v11; // rcx
  _QWORD v12[2]; // [rsp+30h] [rbp-29h] BYREF
  __m128i v13; // [rsp+40h] [rbp-19h]
  __int128 v14; // [rsp+50h] [rbp-9h] BYREF
  __m128i si128; // [rsp+60h] [rbp+7h]
  _QWORD v16[2]; // [rsp+70h] [rbp+17h] BYREF
  __m128i v17; // [rsp+80h] [rbp+27h]
  _BYTE v18[32]; // [rsp+90h] [rbp+37h] BYREF

  v14 = 0;
  *(_QWORD *)&v14 = operator_new(0x20u);
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839F0);
  strcpy((char *)v14, "C:\\secretservice\\dumps");
  v2 = &qword_1E5DD2FA670;
  if ( *(_QWORD *)(a1 + 16) )
    v2 = (__int64 *)a1;
  sub_1E5DCC0F400((__int64)v12, (__int64)v2);
  v3 = v12;
  if ( v13.m128i_i64[1] > 0xFuLL )
    v3 = (_QWORD *)v12[0];
  v4 = (char *)v3 + v13.m128i_i64[0];
  v5 = v12;
  if ( v13.m128i_i64[1] > 0xFuLL )
    v5 = (_BYTE *)v12[0];
  for ( ; v5 != v4; ++v5 )
  {
    if ( *v5 == 58 )
      *v5 = 95;
  }
  sub_1E5DCD2BAB0(v16, &v14, v12);
  v6 = (_QWORD *)sub_1E5DCC0F400((__int64)v18, (__int64)v16);
  if ( sub_1E5DCC82220(v6) )
  {
    v7 = (_QWORD *)sub_1E5DCC0F400((__int64)v18, (__int64)v16);
    sub_1E5DCC83140(v7);
  }
  if ( v17.m128i_i64[1] > 0xFuLL )
  {
    v8 = (void *)v16[0];
    if ( (unsigned __int64)(v17.m128i_i64[1] + 1) >= 0x1000 )
    {
      v8 = *(void **)(v16[0] - 8LL);
      if ( (unsigned __int64)(v16[0] - (_QWORD)v8 - 8LL) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v8);
  }
  v9 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  v17 = v9;
  LOBYTE(v16[0]) = 0;
  if ( v13.m128i_i64[1] > 0xFuLL )
  {
    v10 = (void *)v12[0];
    if ( (unsigned __int64)(v13.m128i_i64[1] + 1) >= 0x1000 )
    {
      v10 = *(void **)(v12[0] - 8LL);
      if ( (unsigned __int64)(v12[0] - (_QWORD)v10 - 8LL) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v10);
    v9 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  }
  v13 = v9;
  LOBYTE(v12[0]) = 0;
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v11 = (void *)v14;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v11 = *(void **)(v14 - 8);
      if ( (unsigned __int64)(v14 - (_QWORD)v11 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v11);
    v9 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  }
  si128 = v9;
  LOBYTE(v14) = 0;
  std::string::_Tidy_deallocate(a1);
}

