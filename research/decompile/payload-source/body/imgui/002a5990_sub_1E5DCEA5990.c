// RVA 0x2a5990  size 622 B  kind function
// class -
// symbol sub_1E5DCEA5990  category imgui
// body is Hex-Rays output, unmodified: 002a5990.c
// RVA 0x2A5990  EA 0x1E5DCEA5990  size 622
// name sub_1E5DCEA5990
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCEA5990(unsigned __int8 *a1, _BYTE *a2, float a3)
{
  float v4; // xmm8_4
  __int64 v5; // rdi
  float v6; // xmm6_4
  __int64 v7; // rcx
  float v8; // xmm9_4
  float v9; // xmm10_4
  void (__fastcall *v10)(_QWORD, _BYTE *); // rax
  bool v11; // al
  float v12; // xmm1_4
  float v13; // xmm1_4
  __int64 v14; // r8
  int v15; // r9d
  __int64 v16; // rcx
  __int64 v17; // rdx
  __m128 v18; // [rsp+50h] [rbp-68h] BYREF
  unsigned __int64 v19; // [rsp+C8h] [rbp+10h] BYREF

  if ( a2 && *a2 )
  {
    v4 = a3 * 3.0;
    v5 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 56) + 96LL) + 8LL);
    v6 = *(float *)(v5 + 20) * 0.77999997;
    *(float *)&v19 = (float)(v4 + v4) + v6;
    *((float *)&v19 + 1) = *(float *)&v19;
    sub_1E5DCDD3A50(a1);
    v7 = *(_QWORD *)(qword_1E5DD3EA8C8 + 16456);
    v8 = *(float *)(v7 + 256);
    v9 = *(float *)(v7 + 260);
    if ( sub_1E5DCE095E0("##cpy", &v19) )
    {
      v10 = *(void (__fastcall **)(_QWORD, _BYTE *))(qword_1E5DD3EA8C8 + 176);
      if ( v10 )
        v10(*(_QWORD *)(qword_1E5DD3EA8C8 + 184), a2);
      sub_1E5DCE826E0("copied to clipboard!", 0);
    }
    v11 = sub_1E5DCDCA450(0);
    if ( v11 )
      v12 = 1.0;
    else
      v12 = 0.51999998;
    v13 = v12 * *(float *)(qword_1E5DD3EA8C8 + 14576);
    v18 = *(__m128 *)(32 * !v11 + qword_1E5DD3EA8C8 + 14804);
    v18.m128_f32[3] = _mm_shuffle_ps(v18, v18, 255).m128_f32[0] * v13;
    v15 = sub_1E5DCDC7170(v18.m128_f32);
    *(_BYTE *)(*(_QWORD *)(v14 + 16456) + 184LL) = 1;
    v16 = *(_QWORD *)(v14 + 16456);
    *(float *)&v19 = v8 + v4;
    v17 = *(_QWORD *)(v16 + 664);
    *((float *)&v19 + 1) = (float)((float)((float)((float)(v4 + v4) + v6) - v6) * 0.5) + v9;
    if ( (v15 & 0xFF000000) != 0 )
    {
      if ( v6 == 0.0 )
        v6 = *(float *)(*(_QWORD *)(v17 + 56) + 16LL);
      v18 = *(__m128 *)(v17 + 136);
      sub_1E5DCDFF2D0(
        v5,
        (int *)v17,
        v6,
        (float *)&v19,
        v15,
        v18.m128_f32,
        byte_1E5DD27AB54,
        (unsigned __int64)&unk_1E5DD27AB57,
        0.0,
        0);
    }
    if ( sub_1E5DCDCA450(0x8000) )
      sub_1E5DCDD7D20("copy");
    --*(_DWORD *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 240LL);
  }
}

