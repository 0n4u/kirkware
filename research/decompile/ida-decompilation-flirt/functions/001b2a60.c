// RVA 0x1B2A60  EA 0x1E5DCDB2A60  size 697
// name sub_1E5DCDB2A60
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

bool __fastcall sub_1E5DCDB2A60(__int64 a1, __int64 a2)
{
  float v4; // xmm7_4
  void *v5; // rcx
  float v6; // xmm0_4
  float v7; // xmm8_4
  char v8; // al
  float v9; // xmm10_4
  float v10; // xmm9_4
  float v11; // xmm3_4
  float v12; // xmm2_4
  double v13; // xmm6_8
  float v14; // xmm2_4
  int v16; // [rsp+40h] [rbp-98h] BYREF
  int v17; // [rsp+44h] [rbp-94h] BYREF
  _BYTE v18[16]; // [rsp+48h] [rbp-90h] BYREF
  __int128 v19; // [rsp+58h] [rbp-80h] BYREF
  __m128i si128; // [rsp+68h] [rbp-70h]
  int v21; // [rsp+F0h] [rbp+18h] BYREF
  int v22; // [rsp+F8h] [rbp+20h] BYREF

  v19 = 0;
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283910);
  strcpy((char *)&v19, "rage_fov");
  v4 = *(float *)(*(_QWORD *)sub_1E5DCC0FC90((__int64)&qword_1E5DD76CAF0, (__int64)v18, &v19) + 48LL);
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v5 = (void *)v19;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v5 = *(void **)(v19 - 8);
      if ( (unsigned __int64)(v19 - (_QWORD)v5 - 8) > 0x1F )
        invoke_watson(nullptr, nullptr, nullptr, 0, 0);
    }
    j_j_j__free_base(v5);
  }
  v6 = tanf(v4 * 0.017453292);
  v7 = (float)(v6 / tanf((float)(*(float *)&qword_1E5DD769300 * 0.017453292) * 0.5))
     * (float)(*((float *)&qword_1E5DD769300 + 1) * 0.5);
  if ( v7 > 0.0 )
  {
    if ( a2 )
      v8 = sub_1E5DCDB2690(a2, a1, &v22, &v17, &v21, &v16);
    else
      v8 = sub_1E5DCC07EB0(a1, &v22, &v17, &v21, &v16, 0, 0, 0);
    if ( !v8 )
      return 0;
    v9 = (float)(v21 / 2);
    v10 = fabs((float)((float)(dword_1E5DD3D4A5C / 2) - (float)v22) - v9);
    v11 = (float)(v16 / 2);
    v12 = fabs((float)((float)(dword_1E5DD3D4A60 / 2) - (float)v17) - v11);
    if ( v10 > (float)(v9 + v7) || v12 > (float)(v11 + v7) )
      return 0;
    if ( v9 < v10 && v11 < v12 )
    {
      v13 = sub_1E5DD0D7CA0();
      v14 = v13 + sub_1E5DD0D7CA0();
      return sub_1E5DD0D7CA0() >= v14;
    }
  }
  return 1;
}

