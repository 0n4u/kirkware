// RVA 0x3F50  EA 0x1E5DCC03F50  size 553
// name sub_1E5DCC03F50
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

int sub_1E5DCC03F50()
{
  __int64 v0; // rdi
  __int128 *v1; // rbx
  __int128 v3; // [rsp+40h] [rbp-C0h] BYREF
  __m128i si128; // [rsp+50h] [rbp-B0h]
  _OWORD v5[2]; // [rsp+60h] [rbp-A0h] BYREF
  char v6[14]; // [rsp+80h] [rbp-80h] BYREF
  __int16 v7; // [rsp+8Eh] [rbp-72h]
  __m128i v8; // [rsp+90h] [rbp-70h]
  _OWORD v9[2]; // [rsp+A0h] [rbp-60h] BYREF
  _OWORD v10[2]; // [rsp+C0h] [rbp-40h] BYREF
  _OWORD v11[4]; // [rsp+E0h] [rbp-20h] BYREF
  char v12[14]; // [rsp+120h] [rbp+20h] BYREF
  __int16 v13; // [rsp+12Eh] [rbp+2Eh]
  __m128i v14; // [rsp+130h] [rbp+30h]
  __int128 v15; // [rsp+140h] [rbp+40h]
  __m128i v16; // [rsp+150h] [rbp+50h]
  _OWORD v17[2]; // [rsp+160h] [rbp+60h] BYREF
  char vars0; // [rsp+180h] [rbp+80h] BYREF

  v3 = 0;
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2838D0);
  strcpy((char *)&v3, "help");
  v5[0] = 0;
  v5[1] = _mm_load_si128((const __m128i *)&xmmword_1E5DD2838E0);
  strcpy((char *)v5, "clear");
  v8 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283950);
  strcpy(v6, "compile_date");
  v6[13] = 0;
  v7 = 0;
  v9[0] = 0;
  v9[1] = si128;
  strcpy((char *)v9, "info");
  v10[0] = 0;
  v10[1] = si128;
  strcpy((char *)v10, "echo");
  v11[0] = 0;
  v11[1] = si128;
  strcpy((char *)v11, "time");
  v11[3] = _mm_load_si128((const __m128i *)&xmmword_1E5DD283900);
  v11[2] = 0x69646962696B73uLL;
  v14 = v8;
  strcpy(v12, "refreshteams");
  v12[13] = 0;
  v13 = 0;
  v16 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283910);
  v15 = 0x64616F6C74736166uLL;
  v17[0] = 0;
  v17[1] = _mm_load_si128((const __m128i *)&xmmword_1E5DD2838F0);
  strcpy((char *)v17, "plinko");
  v0 = sub_1E5DCC108E0(320);
  qword_1E5DD769D48 = v0;
  qword_1E5DD769D50 = v0;
  qword_1E5DD769D58 = v0 + 320;
  v1 = &v3;
  do
  {
    sub_1E5DCC0F400(v0, v1);
    v0 += 32;
    v1 += 2;
  }
  while ( v1 != (__int128 *)&vars0 );
  qword_1E5DD769D50 = v0;
  `eh vector destructor iterator'(&v3, 0x20u, 0xAu, (void (*)(void *))sub_1E5DCC06530);
  return atexit(__scrt_uninitialize_type_info);
}

