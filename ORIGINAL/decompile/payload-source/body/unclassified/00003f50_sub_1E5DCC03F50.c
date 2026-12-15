// RVA 0x3f50  size 553 B  kind function
// class -
// symbol sub_1E5DCC03F50  category unclassified
// body is Hex-Rays output, unmodified: 00003f50.c
// RVA 0x3F50  EA 0x1E5DCC03F50  size 553
// name sub_1E5DCC03F50
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 sub_1E5DCC03F50()
{
  __int64 v0; // rdi
  __int128 *v1; // rbx
  __int64 v3; // [rsp+20h] [rbp-E0h]
  __int128 v4; // [rsp+40h] [rbp-C0h] BYREF
  __m128i si128; // [rsp+50h] [rbp-B0h]
  _OWORD v6[2]; // [rsp+60h] [rbp-A0h] BYREF
  char v7[14]; // [rsp+80h] [rbp-80h] BYREF
  __int16 v8; // [rsp+8Eh] [rbp-72h]
  __m128i v9; // [rsp+90h] [rbp-70h]
  _OWORD v10[2]; // [rsp+A0h] [rbp-60h] BYREF
  _OWORD v11[2]; // [rsp+C0h] [rbp-40h] BYREF
  _OWORD v12[4]; // [rsp+E0h] [rbp-20h] BYREF
  char v13[14]; // [rsp+120h] [rbp+20h] BYREF
  __int16 v14; // [rsp+12Eh] [rbp+2Eh]
  __m128i v15; // [rsp+130h] [rbp+30h]
  __int128 v16; // [rsp+140h] [rbp+40h]
  __m128i v17; // [rsp+150h] [rbp+50h]
  _OWORD v18[2]; // [rsp+160h] [rbp+60h] BYREF
  char vars0; // [rsp+180h] [rbp+80h] BYREF

  v4 = 0;
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2838D0);
  strcpy((char *)&v4, "help");
  v6[0] = 0;
  v6[1] = _mm_load_si128((const __m128i *)&xmmword_1E5DD2838E0);
  strcpy((char *)v6, "clear");
  v9 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283950);
  strcpy(v7, "compile_date");
  v7[13] = 0;
  v8 = 0;
  v10[0] = 0;
  v10[1] = si128;
  strcpy((char *)v10, "info");
  v11[0] = 0;
  v11[1] = si128;
  strcpy((char *)v11, "echo");
  v12[0] = 0;
  v12[1] = si128;
  strcpy((char *)v12, "time");
  v12[3] = _mm_load_si128((const __m128i *)&xmmword_1E5DD283900);
  v12[2] = 0x69646962696B73uLL;
  v15 = v9;
  strcpy(v13, "refreshteams");
  v13[13] = 0;
  v14 = 0;
  v17 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283910);
  v16 = 0x64616F6C74736166uLL;
  v18[0] = 0;
  v18[1] = _mm_load_si128((const __m128i *)&xmmword_1E5DD2838F0);
  strcpy((char *)v18, "plinko");
  v0 = operator_new(320);
  qword_1E5DD769D48 = v0;
  qword_1E5DD769D50 = v0;
  qword_1E5DD769D58 = v0 + 320;
  v1 = &v4;
  v3 = v0;
  do
  {
    sub_1E5DCC0F400(v0, v1);
    v0 += 32;
    v1 += 2;
  }
  while ( v1 != (__int128 *)&vars0 );
  qword_1E5DD769D50 = v0;
  sub_1E5DD09C2C4(&v4, 32, 10, std::string::_string, v3, v0, &qword_1E5DD769D48);
  return sub_1E5DD09C278(sub_1E5DD18C2D0);
}

