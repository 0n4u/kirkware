// RVA 0x1c8950  size 423 B  kind function
// class -
// symbol sub_1E5DCDC8950  category unknown
// body is Hex-Rays output, unmodified: 001c8950.c
// RVA 0x1C8950  EA 0x1E5DCDC8950  size 423
// name sub_1E5DCDC8950
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCDC8950(__int64 a1, __int64 a2, int a3, char a4, int a5)
{
  __int64 v5; // rdi
  __int64 v7; // rsi
  float v8; // xmm6_4
  float v9; // xmm0_4
  int v10; // eax
  int v11; // eax
  __int64 v12; // [rsp+40h] [rbp-58h] BYREF
  __int64 v13; // [rsp+48h] [rbp-50h] BYREF
  float v14[2]; // [rsp+50h] [rbp-48h] BYREF
  float v15[2]; // [rsp+58h] [rbp-40h] BYREF
  __m128 v16; // [rsp+60h] [rbp-38h] BYREF

  v5 = qword_1E5DD3EA8C8;
  v7 = *(_QWORD *)(qword_1E5DD3EA8C8 + 16456);
  v12 = a2;
  v13 = a1;
  sub_1E5DCDF9FB0(*(_QWORD *)(v7 + 664), (unsigned int)&v13, (unsigned int)&v12, a3, a5, 0);
  if ( a4 )
  {
    v8 = *(float *)(v5 + 14648);
    if ( v8 > 0.0 )
    {
      v16 = *(__m128 *)(qword_1E5DD3EA8C8 + 14964);
      v9 = _mm_shuffle_ps(v16, v16, 255).m128_f32[0] * *(float *)(qword_1E5DD3EA8C8 + 14576);
      v15[0] = *(float *)&v13 + 1.0;
      v16.m128_f32[3] = v9;
      v14[0] = *(float *)&v12 + 1.0;
      v14[1] = *((float *)&v12 + 1) + 1.0;
      v15[1] = *((float *)&v13 + 1) + 1.0;
      v10 = sub_1E5DCDC7170(v16.m128_f32);
      sub_1E5DCDF9EB0(*(_QWORD *)(v7 + 664), (unsigned int)v15, (unsigned int)v14, v10, a5, 0, LODWORD(v8));
      v16 = *(__m128 *)(qword_1E5DD3EA8C8 + 14948);
      v16.m128_f32[3] = _mm_shuffle_ps(v16, v16, 255).m128_f32[0] * *(float *)(qword_1E5DD3EA8C8 + 14576);
      v11 = sub_1E5DCDC7170(v16.m128_f32);
      sub_1E5DCDF9EB0(*(_QWORD *)(v7 + 664), (unsigned int)&v13, (unsigned int)&v12, v11, a5, 0, LODWORD(v8));
    }
  }
}

