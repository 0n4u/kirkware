// RVA 0x1b2a60  size 697 B  kind function
// class -
// symbol sub_1E5DCDB2A60  category cheat
// body is Hex-Rays output, unmodified: 001b2a60.c
// RVA 0x1B2A60  EA 0x1E5DCDB2A60  size 697
// name sub_1E5DCDB2A60
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

bool __fastcall sub_1E5DCDB2A60(__int64 a1, __int64 a2)
{
  void *v4; // rcx
  double v5; // xmm0_8
  float v6; // xmm8_4
  char v7; // al
  float v8; // xmm10_4
  float v9; // xmm9_4
  float v10; // xmm3_4
  float v11; // xmm2_4
  double v12; // xmm6_8
  float v13; // xmm2_4
  int v15; // [rsp+40h] [rbp-98h] BYREF
  int v16; // [rsp+44h] [rbp-94h] BYREF
  _BYTE v17[16]; // [rsp+48h] [rbp-90h] BYREF
  __int128 v18; // [rsp+58h] [rbp-80h] BYREF
  __m128i si128; // [rsp+68h] [rbp-70h]
  int v20; // [rsp+F0h] [rbp+18h] BYREF
  int v21; // [rsp+F8h] [rbp+20h] BYREF

  v18 = 0;
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283910);
  strcpy((char *)&v18, "rage_fov");
  sub_1E5DCC0FC90((__int64)&qword_1E5DD76CAF0, (__int64)v17, &v18);
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v4 = (void *)v18;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v4 = *(void **)(v18 - 8);
      if ( (unsigned __int64)(v18 - (_QWORD)v4 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v4);
  }
  v5 = ((double (*)(void))sub_1E5DD1699A0)();
  v6 = (float)(*(float *)&v5 / sub_1E5DD1699A0()) * (float)(*((float *)&qword_1E5DD769300 + 1) * 0.5);
  if ( v6 > 0.0 )
  {
    if ( a2 )
      v7 = sub_1E5DCDB2690(a2, a1, &v21, &v16, &v20, &v15);
    else
      v7 = sub_1E5DCC07EB0(a1, &v21, &v16, &v20, &v15, 0, 0, 0);
    if ( !v7 )
      return 0;
    v8 = (float)(v20 / 2);
    v9 = fabs((float)((float)(dword_1E5DD3D4A5C / 2) - (float)v21) - v8);
    v10 = (float)(v15 / 2);
    v11 = fabs((float)((float)(dword_1E5DD3D4A60 / 2) - (float)v16) - v10);
    if ( v9 > (float)(v8 + v6) || v11 > (float)(v10 + v6) )
      return 0;
    if ( v8 < v9 && v10 < v11 )
    {
      v12 = sub_1E5DD0D7CA0();
      v13 = v12 + sub_1E5DD0D7CA0();
      return sub_1E5DD0D7CA0() >= v13;
    }
  }
  return 1;
}

