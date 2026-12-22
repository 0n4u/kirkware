// RVA 0x2920  size 448 B  kind function
// class -
// symbol sub_1E5DCC02920  category unclassified
// body is Hex-Rays output, unmodified: 00002920.c
// RVA 0x2920  EA 0x1E5DCC02920  size 448
// name sub_1E5DCC02920
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 sub_1E5DCC02920()
{
  __int128 *v1; // [rsp+20h] [rbp-E0h] BYREF
  char *v2; // [rsp+28h] [rbp-D8h]
  __int128 v3; // [rsp+30h] [rbp-D0h] BYREF
  __m128i si128; // [rsp+40h] [rbp-C0h]
  _OWORD v5[2]; // [rsp+50h] [rbp-B0h] BYREF
  _OWORD v6[2]; // [rsp+70h] [rbp-90h] BYREF
  _OWORD v7[2]; // [rsp+90h] [rbp-70h] BYREF
  _OWORD v8[2]; // [rsp+B0h] [rbp-50h] BYREF
  _OWORD v9[2]; // [rsp+D0h] [rbp-30h] BYREF
  __int128 v10; // [rsp+F0h] [rbp-10h]
  __m128i v11; // [rsp+100h] [rbp+0h]
  _OWORD v12[2]; // [rsp+110h] [rbp+10h] BYREF
  _OWORD v13[2]; // [rsp+130h] [rbp+30h] BYREF
  __int128 v14; // [rsp+150h] [rbp+50h]
  __m128i v15; // [rsp+160h] [rbp+60h]
  _OWORD v16[2]; // [rsp+170h] [rbp+70h] BYREF
  _OWORD v17[2]; // [rsp+190h] [rbp+90h] BYREF
  _OWORD v18[2]; // [rsp+1B0h] [rbp+B0h] BYREF
  char vars0; // [rsp+1D0h] [rbp+D0h] BYREF

  v3 = 0;
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2838D0);
  strcpy((char *)&v3, ".exe");
  v5[0] = 0;
  v5[1] = si128;
  strcpy((char *)v5, ".scr");
  v6[0] = 0;
  v6[1] = si128;
  strcpy((char *)v6, ".bat");
  v7[0] = 0;
  v7[1] = si128;
  strcpy((char *)v7, ".com");
  v8[0] = 0;
  v8[1] = si128;
  strcpy((char *)v8, ".csh");
  v9[0] = 0;
  v9[1] = si128;
  strcpy((char *)v9, ".msi");
  v10 = 0;
  v11 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2838C0);
  LODWORD(v10) = 6452782;
  v12[0] = 0;
  v12[1] = si128;
  strcpy((char *)v12, ".vbs");
  v13[0] = 0;
  v13[1] = si128;
  strcpy((char *)v13, ".vbe");
  v14 = 0;
  v15 = v11;
  LODWORD(v14) = 7567150;
  v16[0] = 0;
  v16[1] = si128;
  strcpy((char *)v16, ".wsf");
  v17[0] = 0;
  v17[1] = si128;
  strcpy((char *)v17, ".wsh");
  v18[0] = 0;
  v18[1] = si128;
  strcpy((char *)v18, ".ps1");
  v1 = &v3;
  v2 = &vars0;
  sub_1E5DCC7E590(&qword_1E5DD7695A0, &v1);
  ((void (__fastcall *)(__int128 *, __int64, __int64, __int64 (__fastcall *)(), __int128 *, char *))sub_1E5DD09C2C4)(
    &v3,
    32,
    13,
    std::string::_string,
    v1,
    v2);
  return sub_1E5DD09C278(sub_1E5DD18A9E0);
}

