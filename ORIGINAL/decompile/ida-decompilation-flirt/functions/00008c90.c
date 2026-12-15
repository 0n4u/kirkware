// RVA 0x8C90  EA 0x1E5DCC08C90  size 652
// name sub_1E5DCC08C90
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

bool __fastcall sub_1E5DCC08C90(__int64 a1)
{
  float v2; // xmm7_4
  void *v3; // rcx
  float v4; // xmm0_4
  float v5; // xmm8_4
  float v6; // xmm10_4
  float v7; // xmm9_4
  float v8; // xmm3_4
  float v9; // xmm2_4
  double v10; // xmm6_8
  float v11; // xmm2_4
  int v13; // [rsp+40h] [rbp-98h] BYREF
  _BYTE v14[16]; // [rsp+48h] [rbp-90h] BYREF
  __int128 v15; // [rsp+58h] [rbp-80h] BYREF
  __m128i si128; // [rsp+68h] [rbp-70h]
  int v17; // [rsp+E8h] [rbp+10h] BYREF
  int v18; // [rsp+F0h] [rbp+18h] BYREF
  int v19; // [rsp+F8h] [rbp+20h] BYREF

  v15 = 0;
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283920);
  strcpy((char *)&v15, "legit_fov");
  v2 = *(float *)(*(_QWORD *)sub_1E5DCC0FC90(&unk_1E5DD76CAF0, v14, &v15) + 48LL);
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v3 = (void *)v15;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v3 = *(void **)(v15 - 8);
      if ( (unsigned __int64)(v15 - (_QWORD)v3 - 8) > 0x1F )
        invoke_watson(nullptr, nullptr, nullptr, 0, 0);
    }
    j_j_j__free_base(v3);
  }
  v4 = tanf(v2 * 0.017453292);
  v5 = (float)(v4 / tanf((float)(*(float *)&qword_1E5DD769300 * 0.017453292) * 0.5))
     * (float)(*((float *)&qword_1E5DD769300 + 1) * 0.5);
  if ( v5 > 0.0 )
  {
    if ( !sub_1E5DCC07EB0(a1, &v18, &v13, &v17, &v19, 0, 0, 0) )
      return 0;
    v6 = (float)(v17 / 2);
    v7 = fabs((float)((float)(dword_1E5DD3D4A5C / 2) - (float)v18) - v6);
    v8 = (float)(v19 / 2);
    v9 = fabs((float)((float)(dword_1E5DD3D4A60 / 2) - (float)v13) - v8);
    if ( v7 > (float)(v6 + v5) || v9 > (float)(v8 + v5) )
      return 0;
    if ( v6 < v7 && v8 < v9 )
    {
      v10 = sub_1E5DD0D7CA0();
      v11 = v10 + sub_1E5DD0D7CA0();
      return sub_1E5DD0D7CA0() >= v11;
    }
  }
  return 1;
}

