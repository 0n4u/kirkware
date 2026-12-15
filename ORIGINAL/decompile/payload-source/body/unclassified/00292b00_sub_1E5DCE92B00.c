// RVA 0x292b00  size 1525 B  kind function
// class -
// symbol sub_1E5DCE92B00  category unclassified
// body is Hex-Rays output, unmodified: 00292b00.c
// RVA 0x292B00  EA 0x1E5DCE92B00  size 1525
// name sub_1E5DCE92B00
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCE92B00(unsigned __int8 *a1)
{
  __int64 v2; // rdx
  __int64 v3; // rbx
  int v4; // edi
  float v5; // xmm2_4
  unsigned __int8 v6; // r14
  float v7; // xmm6_4
  char v8; // bl
  size_t v9; // r8
  void **v10; // rax
  int v11; // edx
  float v12; // xmm7_4
  void *v13; // rcx
  float v14; // xmm6_4
  __int64 v15; // r10
  unsigned int v16; // eax
  unsigned int v17; // r9d
  unsigned int v18; // ebx
  __int64 v19; // r10
  unsigned int v20; // eax
  __int64 v21; // r10
  float v22; // xmm9_4
  float v23; // xmm8_4
  float v24; // xmm7_4
  float v25; // xmm6_4
  __int64 v26; // rcx
  __int64 v27; // rax
  __int64 v28; // rdi
  float v29; // xmm9_4
  int v30; // ebx
  __int64 *v31; // rax
  __int64 v32; // rcx
  unsigned __int64 v34; // [rsp+48h] [rbp-49h] BYREF
  unsigned __int64 v35; // [rsp+50h] [rbp-41h]
  __m128 v36; // [rsp+58h] [rbp-39h] BYREF
  __int128 v37; // [rsp+68h] [rbp-29h] BYREF
  __m128i si128; // [rsp+78h] [rbp-19h]
  float v39; // [rsp+100h] [rbp+6Fh] BYREF
  float v40; // [rsp+104h] [rbp+73h]
  float v41; // [rsp+108h] [rbp+77h] BYREF
  float v42; // [rsp+10Ch] [rbp+7Bh]

  v2 = qword_1E5DD3EA8C8;
  *(_BYTE *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 184LL) = 1;
  v3 = *(_QWORD *)(v2 + 16456);
  v4 = sub_1E5DCDC9E60(v3, a1);
  v5 = *(float *)(v3 + 260);
  LODWORD(v34) = *(_DWORD *)(v3 + 256);
  *((float *)&v34 + 1) = v5;
  *(float *)&v35 = (float)(*(float *)&dword_1E5DD2FAA50 * 10.0) + *(float *)&v34;
  *((float *)&v35 + 1) = (float)(*(float *)&dword_1E5DD2FAA50 * 10.0) + v5;
  sub_1E5DCDD66B0((__int64)&v34, v4, nullptr, 0);
  v39 = *(float *)&v35 - *(float *)&v34;
  v40 = *((float *)&v35 + 1) - *((float *)&v34 + 1);
  sub_1E5DCDD6540(&v39, -1.0);
  v6 = sub_1E5DCE08A90((float *)&v34, v4, (char *)&v39, (char *)&v41, 0);
  v7 = *(float *)&dword_1E5DD2FABC8;
  v8 = LOBYTE(v39) || LOBYTE(v41);
  v37 = 0;
  si128 = 0;
  v9 = -1;
  do
    ++v9;
  while ( a1[v9] );
  std::string::string(&v37, a1, v9);
  v10 = sub_1E5DCC2A7F0((void **)&v37, "##exit_btn", 0xAu);
  if ( (unsigned __int64)v10[3] > 0xF )
    v10 = (void **)*v10;
  LODWORD(v12) = sub_1E5DCE823F0((unsigned __int8 *)v10, v11, v8, 0.0, 0x3F800000u, v7).m128_u32[0];
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v13 = (void *)v37;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v13 = *(void **)(v37 - 8);
      if ( (unsigned __int64)(v37 - (_QWORD)v13 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v13);
  }
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  LOBYTE(v37) = 0;
  v36 = *(__m128 *)(qword_1E5DD3EA8C8 + 14804);
  v14 = *(float *)(qword_1E5DD3EA8C8 + 14576);
  v36.m128_f32[3] = _mm_shuffle_ps(v36, v36, 255).m128_f32[0] * v14;
  sub_1E5DCDC7170(v36.m128_f32);
  v36 = *(__m128 *)(v15 + 14820);
  v36.m128_f32[3] = _mm_shuffle_ps(v36, v36, 255).m128_f32[0] * v14;
  v16 = sub_1E5DCDC7170(v36.m128_f32);
  v36.m128_f32[0] = (float)((float)((float)((float)(unsigned __int8)v17 * 0.0039215689)
                                  - (float)((float)(unsigned __int8)v16 * 0.0039215689))
                          * v12)
                  + (float)((float)(unsigned __int8)v16 * 0.0039215689);
  v36.m128_f32[1] = (float)((float)((float)((float)BYTE1(v17) * 0.0039215689) - (float)((float)BYTE1(v16) * 0.0039215689))
                          * v12)
                  + (float)((float)BYTE1(v16) * 0.0039215689);
  v36.m128_f32[2] = (float)((float)((float)((float)BYTE2(v17) * 0.0039215689) - (float)((float)BYTE2(v16) * 0.0039215689))
                          * v12)
                  + (float)((float)BYTE2(v16) * 0.0039215689);
  v36.m128_f32[3] = (float)((float)((float)((float)HIBYTE(v17) * 0.0039215689)
                                  - (float)((float)HIBYTE(v16) * 0.0039215689))
                          * v12)
                  + (float)((float)HIBYTE(v16) * 0.0039215689);
  v18 = sub_1E5DCDC7170(v36.m128_f32);
  *(_BYTE *)(*(_QWORD *)(v19 + 16456) + 184LL) = 1;
  v36 = *(__m128 *)(v19 + 14836);
  v36.m128_f32[3] = _mm_shuffle_ps(v36, v36, 255).m128_f32[0]
                  * (float)((float)(v12 * 0.050000001) * *(float *)(v19 + 14576));
  v20 = sub_1E5DCDC7170(v36.m128_f32);
  v36.m128_f32[0] = (float)(unsigned __int8)v20 * 0.0039215689;
  v36.m128_f32[1] = (float)BYTE1(v20) * 0.0039215689;
  v36.m128_f32[2] = (float)BYTE2(v20) * 0.0039215689;
  v36.m128_f32[3] = (float)HIBYTE(v20) * 0.0039215689;
  sub_1E5DCE820B0(
    *(_QWORD *)(*(_QWORD *)(v21 + 16456) + 664LL),
    v34,
    v35,
    v36.m128_f32,
    4.0,
    2.0,
    *(_QWORD *)(*(_QWORD *)(v21 + 16456) + 664LL));
  v22 = *(float *)&dword_1E5DD2FAA50 * 1.05;
  v23 = (float)(*(float *)&v34 + *(float *)&v35) * 0.5;
  v24 = (float)(*((float *)&v34 + 1) + *((float *)&v35 + 1)) * 0.5;
  v36.m128_f32[0] = (float)(unsigned __int8)v18 * 0.0039215689;
  v36.m128_f32[1] = (float)BYTE1(v18) * 0.0039215689;
  v36.m128_f32[2] = (float)BYTE2(v18) * 0.0039215689;
  v36.m128_f32[3] = (float)HIBYTE(v18) * 0.0039215689;
  v25 = (float)(*(float *)&dword_1E5DD2FAA50 * 1.05) / 5.0;
  v26 = qword_1E5DD3EA8C8;
  *(_BYTE *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 184LL) = 1;
  v27 = *(_QWORD *)(v26 + 16456);
  v28 = *(_QWORD *)(v27 + 664);
  *(_BYTE *)(v27 + 184) = 1;
  dword_1E5DD3EA8E8 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v26 + 16456) + 664LL) + 32LL);
  v29 = v22 * 5.0;
  v39 = v23 + 0.0;
  v40 = v29 + v24;
  v41 = v23 - 0.0;
  v42 = v24 - v29;
  v30 = sub_1E5DCDC7170(v36.m128_f32);
  sub_1E5DCDF9D50(v28, &v41, &v39, v30, v25);
  v39 = v29 + v23;
  v40 = v24 + 0.0;
  v41 = v23 - v29;
  v42 = v24 - 0.0;
  sub_1E5DCDF9D50(v28, &v41, &v39, v30, v25);
  v31 = (__int64 *)sub_1E5DCE92170(&v39);
  sub_1E5DCE92310(v32, *v31);
  return v6;
}

