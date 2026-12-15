// RVA 0x8c90  size 652 B  kind function
// class -
// symbol sub_1E5DCC08C90  category cheat
// body is Hex-Rays output, unmodified: 00008c90.c
// RVA 0x8C90  EA 0x1E5DCC08C90  size 652
// name sub_1E5DCC08C90
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

bool __fastcall sub_1E5DCC08C90(__int64 a1)
{
  void *v2; // rcx
  double v3; // xmm0_8
  float v4; // xmm8_4
  float v5; // xmm10_4
  float v6; // xmm9_4
  float v7; // xmm3_4
  float v8; // xmm2_4
  double v9; // xmm6_8
  float v10; // xmm2_4
  int v12; // [rsp+40h] [rbp-98h] BYREF
  _BYTE v13[16]; // [rsp+48h] [rbp-90h] BYREF
  __int128 v14; // [rsp+58h] [rbp-80h] BYREF
  __m128i si128; // [rsp+68h] [rbp-70h]
  int v16; // [rsp+E8h] [rbp+10h] BYREF
  int v17; // [rsp+F0h] [rbp+18h] BYREF
  int v18; // [rsp+F8h] [rbp+20h] BYREF

  v14 = 0;
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283920);
  strcpy((char *)&v14, "legit_fov");
  sub_1E5DCC0FC90(&unk_1E5DD76CAF0, v13, &v14);
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v2 = (void *)v14;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v2 = *(void **)(v14 - 8);
      if ( (unsigned __int64)(v14 - (_QWORD)v2 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v2);
  }
  v3 = ((double (*)(void))sub_1E5DD1699A0)();
  v4 = (float)(*(float *)&v3 / sub_1E5DD1699A0()) * (float)(*((float *)&qword_1E5DD769300 + 1) * 0.5);
  if ( v4 > 0.0 )
  {
    if ( !sub_1E5DCC07EB0(a1, &v17, &v12, &v16, &v18, 0, 0, 0) )
      return 0;
    v5 = (float)(v16 / 2);
    v6 = fabs((float)((float)(dword_1E5DD3D4A5C / 2) - (float)v17) - v5);
    v7 = (float)(v18 / 2);
    v8 = fabs((float)((float)(dword_1E5DD3D4A60 / 2) - (float)v12) - v7);
    if ( v6 > (float)(v5 + v4) || v8 > (float)(v7 + v4) )
      return 0;
    if ( v5 < v6 && v7 < v8 )
    {
      v9 = sub_1E5DD0D7CA0();
      v10 = v9 + sub_1E5DD0D7CA0();
      return sub_1E5DD0D7CA0() >= v10;
    }
  }
  return 1;
}

