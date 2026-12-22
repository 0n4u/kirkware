// RVA 0x2920  EA 0x1E5DCC02920  size 448
// name sub_1E5DCC02920
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

int sub_1E5DCC02920()
{
  _QWORD v1[2]; // [rsp+20h] [rbp-E0h] BYREF
  __int128 v2; // [rsp+30h] [rbp-D0h] BYREF
  __m128i si128; // [rsp+40h] [rbp-C0h]
  _OWORD v4[2]; // [rsp+50h] [rbp-B0h] BYREF
  _OWORD v5[2]; // [rsp+70h] [rbp-90h] BYREF
  _OWORD v6[2]; // [rsp+90h] [rbp-70h] BYREF
  _OWORD v7[2]; // [rsp+B0h] [rbp-50h] BYREF
  _OWORD v8[2]; // [rsp+D0h] [rbp-30h] BYREF
  __int128 v9; // [rsp+F0h] [rbp-10h]
  __m128i v10; // [rsp+100h] [rbp+0h]
  _OWORD v11[2]; // [rsp+110h] [rbp+10h] BYREF
  _OWORD v12[2]; // [rsp+130h] [rbp+30h] BYREF
  __int128 v13; // [rsp+150h] [rbp+50h]
  __m128i v14; // [rsp+160h] [rbp+60h]
  _OWORD v15[2]; // [rsp+170h] [rbp+70h] BYREF
  _OWORD v16[2]; // [rsp+190h] [rbp+90h] BYREF
  _OWORD v17[2]; // [rsp+1B0h] [rbp+B0h] BYREF
  char vars0; // [rsp+1D0h] [rbp+D0h] BYREF

  v2 = 0;
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2838D0);
  strcpy((char *)&v2, ".exe");
  v4[0] = 0;
  v4[1] = si128;
  strcpy((char *)v4, ".scr");
  v5[0] = 0;
  v5[1] = si128;
  strcpy((char *)v5, ".bat");
  v6[0] = 0;
  v6[1] = si128;
  strcpy((char *)v6, ".com");
  v7[0] = 0;
  v7[1] = si128;
  strcpy((char *)v7, ".csh");
  v8[0] = 0;
  v8[1] = si128;
  strcpy((char *)v8, ".msi");
  v9 = 0;
  v10 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2838C0);
  LODWORD(v9) = 6452782;
  v11[0] = 0;
  v11[1] = si128;
  strcpy((char *)v11, ".vbs");
  v12[0] = 0;
  v12[1] = si128;
  strcpy((char *)v12, ".vbe");
  v13 = 0;
  v14 = v10;
  LODWORD(v13) = 7567150;
  v15[0] = 0;
  v15[1] = si128;
  strcpy((char *)v15, ".wsf");
  v16[0] = 0;
  v16[1] = si128;
  strcpy((char *)v16, ".wsh");
  v17[0] = 0;
  v17[1] = si128;
  strcpy((char *)v17, ".ps1");
  v1[0] = &v2;
  v1[1] = &vars0;
  sub_1E5DCC7E590(&qword_1E5DD7695A0, v1);
  `eh vector destructor iterator'(&v2, 0x20u, 0xDu, (void (*)(void *))sub_1E5DCC06530);
  return atexit(__scrt_uninitialize_type_info);
}

