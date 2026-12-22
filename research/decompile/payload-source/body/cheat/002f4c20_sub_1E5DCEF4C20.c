// RVA 0x2f4c20  size 685 B  kind function
// class -
// symbol sub_1E5DCEF4C20  category cheat
// body is Hex-Rays output, unmodified: 002f4c20.c
// RVA 0x2F4C20  EA 0x1E5DCEF4C20  size 685
// name sub_1E5DCEF4C20
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCEF4C20(__int64 a1, __int64 a2)
{
  char v4; // si
  void *v5; // rcx
  __int64 v6; // rax
  __int64 v7; // rax
  __int64 v8; // rcx
  float v9; // xmm10_4
  float v10; // xmm11_4
  float v11; // xmm9_4
  float v12; // xmm6_4
  float v13; // xmm1_4
  float v14; // xmm12_4
  double v15; // xmm0_8
  float v16; // xmm1_4
  float v17; // xmm0_4
  __int64 v18; // [rsp+30h] [rbp-B8h] BYREF
  int v19; // [rsp+38h] [rbp-B0h]
  __int64 v20; // [rsp+40h] [rbp-A8h] BYREF
  int v21; // [rsp+48h] [rbp-A0h]
  char v22[14]; // [rsp+50h] [rbp-98h] BYREF
  __int16 v23; // [rsp+5Eh] [rbp-8Ah]
  __m128i si128; // [rsp+60h] [rbp-88h]

  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283960);
  strcpy(v22, "misc_faststop");
  v23 = 0;
  v4 = *(_BYTE *)(*(_QWORD *)sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)&v20, v22) + 48LL);
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v5 = *(void **)v22;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v5 = *(void **)(*(_QWORD *)v22 - 8LL);
      if ( (unsigned __int64)(*(_QWORD *)v22 - (_QWORD)v5 - 8LL) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v5);
  }
  if ( v4 )
  {
    v6 = LookupNetvarOffset(a2, (__int64)"m_fFlags");
    if ( v6 )
    {
      if ( (*(_BYTE *)(v6 + a2) & 1) != 0 && (*(_DWORD *)(a1 + 32) & 0x61A) == 0 )
      {
        v7 = LookupNetvarOffset(a2, (__int64)"m_vecVelocity[0]");
        if ( v7 )
        {
          v11 = *(float *)(v7 + a2 + 8);
          v10 = _mm_shuffle_ps((__m128)*(unsigned __int64 *)(v7 + a2), (__m128)*(unsigned __int64 *)(v7 + a2), 85).m128_f32[0];
          v20 = *(_QWORD *)(v7 + a2);
          v9 = *(float *)&v20;
        }
        else
        {
          v9 = 0.0;
          v10 = 0.0;
          v11 = 0.0;
        }
        v12 = (float)(v10 * v10) + (float)(v9 * v9);
        v13 = (float)(v11 * v11) + v12;
        if ( v13 < 0.0 )
        {
          v15 = sub_1E5DD1695E0(v8);
          v14 = *(float *)&v15;
        }
        else
        {
          v14 = fsqrt(v13);
        }
        if ( v14 >= 5.0 )
        {
          v21 = 0;
          if ( v12 < 0.0 )
            sub_1E5DD1695E0(v8);
          *(float *)&v20 = sub_1E5DD166610() * 57.295776;
          *((float *)&v20 + 1) = *(float *)&dword_1E5DD3CE984 - (float)(sub_1E5DD166610() * 57.295776);
          v18 = 0;
          v19 = 0;
          sub_1E5DCC05F00((__int64)&v20, (float *)&v18);
          v16 = (float)-v14 * *((float *)&v18 + 1);
          v17 = (float)-v14 * *(float *)&v18;
          if ( v14 <= 13.0 )
          {
            v16 = 0.0;
            v17 = 0.0;
          }
          *(float *)(a1 + 20) = v17;
          *(float *)(a1 + 24) = v16;
        }
      }
    }
  }
}

