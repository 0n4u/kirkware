// RVA 0x28af10  size 1485 B  kind function
// class -
// symbol sub_1E5DCE8AF10  category imgui
// body is Hex-Rays output, unmodified: 0028af10.c
// RVA 0x28AF10  EA 0x1E5DCE8AF10  size 1485
// name sub_1E5DCE8AF10
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCE8AF10(unsigned __int8 *a1, unsigned __int64 a2, const char *a3, bool a4)
{
  _UNKNOWN **v4; // rax
  const char *v5; // r14
  __int64 v7; // rcx
  __int64 v8; // rdi
  int *v9; // r12
  unsigned int v10; // r15d
  int v11; // r13d
  __int64 v12; // rbx
  const char *v13; // rcx
  _BYTE *v14; // rax
  float v15; // xmm7_4
  __m128 v16; // xmm11
  float v17; // xmm6_4
  __int64 v18; // rdx
  __int64 v19; // rax
  float v20; // xmm1_4
  float v21; // xmm2_4
  float v22; // xmm0_4
  __int64 v23; // rcx
  __int64 v24; // rdi
  char v25; // bl
  float v26; // xmm1_4
  int v27; // r8d
  float v28; // xmm6_4
  const char *v29; // rcx
  _BYTE *v30; // rax
  float v31; // xmm9_4
  float v32; // xmm7_4
  size_t v33; // r8
  void **v34; // rax
  int v35; // edx
  bool v36; // si
  void *v37; // rcx
  __int64 v38; // rdx
  __m128 v39; // xmm8
  float v40; // xmm7_4
  float v41; // xmm1_4
  int v42; // eax
  _QWORD *v43; // rax
  __int64 v44; // rcx
  float v45; // xmm0_4
  __int64 v46; // rcx
  unsigned int v47; // eax
  __int64 v49; // [rsp+48h] [rbp-89h]
  float v50; // [rsp+50h] [rbp-81h] BYREF
  float v51; // [rsp+54h] [rbp-7Dh]
  float v52; // [rsp+58h] [rbp-79h]
  float v53; // [rsp+5Ch] [rbp-75h]
  __m128 v54; // [rsp+60h] [rbp-71h] BYREF
  __int128 v55; // [rsp+70h] [rbp-61h] BYREF
  __m128i si128; // [rsp+80h] [rbp-51h]
  _UNKNOWN *retaddr; // [rsp+130h] [rbp+5Fh] BYREF
  unsigned __int64 v58; // [rsp+140h] [rbp+6Fh] BYREF
  char v59; // [rsp+148h] [rbp+77h] BYREF
  bool v60; // [rsp+150h] [rbp+7Fh]

  v4 = &retaddr;
  v60 = a4;
  v58 = a2;
  v5 = a3;
  if ( *((_QWORD *)a3 + 2) )
  {
    sub_1E5DCE0D050();
    v7 = qword_1E5DD3EA8C8;
    v49 = qword_1E5DD3EA8C8;
    v4 = *(_UNKNOWN ***)(qword_1E5DD3EA8C8 + 16456);
    *((_BYTE *)v4 + 184) = 1;
    v8 = *(_QWORD *)(v7 + 16456);
    if ( !*(_BYTE *)(v8 + 187) )
    {
      v9 = *(int **)(v8 + 416);
      if ( v9 )
      {
        v10 = sub_1E5DCDC9E60(*(_QWORD *)(v7 + 16456), a1);
        v11 = sub_1E5DCDC7490(v9, v10);
        v60 = v11 != 0;
        v12 = qword_1E5DD3EA8C8;
        v13 = "traceback";
        if ( "traceback" != (char *)-1LL )
        {
          do
          {
            if ( !*v13 )
              break;
            v14 = v13 + 1;
            if ( *v13 == 35 && *v14 == 35 )
              break;
            ++v13;
          }
          while ( v14 != (_BYTE *)-1LL );
        }
        v15 = *(float *)(qword_1E5DD3EA8C8 + 15744);
        if ( "traceback" == v13 )
        {
          v16 = 0;
        }
        else
        {
          sub_1E5DCDFF070(
            *(_QWORD *)(qword_1E5DD3EA8C8 + 15736),
            (float *)&v58,
            v15,
            3.4028235e38,
            -1.0,
            "traceback",
            (unsigned __int64)v13,
            nullptr);
          v16 = (__m128)COERCE_UNSIGNED_INT((float)(int)(float)(*(float *)&v58 + 0.99998999));
          v15 = *((float *)&v58 + 1);
        }
        v17 = fmaxf(*(float *)(v12 + 15744), v15) + *(float *)(v49 + 14640);
        v18 = *(_QWORD *)(v12 + 16456);
        if ( *(_QWORD *)(v18 + 424) || (v19 = 592, *(_QWORD *)(v12 + 19944)) )
          v19 = 544;
        v20 = *(float *)(v8 + 256);
        v21 = *(float *)(v8 + 260);
        v22 = (float)(*(float *)(v18 + v19) - *(float *)(v18 + 256)) + v20;
        v50 = v20;
        v51 = v21;
        v52 = v22;
        v53 = v21 + v17;
        *(float *)&v58 = v22 - v20;
        *((float *)&v58 + 1) = (float)(v21 + v17) - v21;
        sub_1E5DCDD6540((float *)&v58, 0.0);
        LOBYTE(v4) = sub_1E5DCDD66B0((__int64)&v50, v10, nullptr, 0);
        if ( (_BYTE)v4 )
        {
          if ( (unsigned __int8)sub_1E5DCE08A90(&v50, v10, (char *)&v58, &v59, 0) )
          {
            v60 = v11 == 0;
            sub_1E5DCDC7510(v9, v10, v11 == 0);
          }
          v23 = qword_1E5DD3EA8C8;
          *(_BYTE *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 184LL) = 1;
          v24 = *(_QWORD *)(*(_QWORD *)(v23 + 16456) + 664LL);
          v25 = v58;
          if ( (_BYTE)v58 )
            v26 = 1.0;
          else
            v26 = 0.85000002;
          v54 = *(__m128 *)(v23 + 14820);
          v54.m128_f32[3] = _mm_shuffle_ps(v54, v54, 255).m128_f32[0] * (float)(v26 * *(float *)(v23 + 14576));
          v27 = sub_1E5DCDC7170(v54.m128_f32);
          v28 = (float)((float)(v17 - v15) * 0.5) + v51;
          v29 = "traceback";
          if ( "traceback" != (char *)-1LL )
          {
            do
            {
              if ( !*v29 )
                break;
              v30 = v29 + 1;
              if ( *v29 == 35 && *v30 == 35 )
                break;
              ++v29;
            }
            while ( v30 != (_BYTE *)-1LL );
          }
          v31 = v50;
          v58 = __PAIR64__(LODWORD(v28), LODWORD(v50));
          sub_1E5DCDFBD20(v24, (int)&v58, v27, (__int64)"traceback", (__int64)v29);
          v32 = *(float *)&dword_1E5DD2FABC8;
          v55 = 0;
          si128 = 0;
          v33 = -1;
          do
            ++v33;
          while ( a1[v33] );
          std::string::string(&v55, a1, v33);
          v34 = sub_1E5DCC2A7F0((void **)&v55, "##trace_arr", 0xBu);
          if ( (unsigned __int64)v34[3] > 0xF )
            v34 = (void **)*v34;
          v36 = v60;
          sub_1E5DCE823F0((unsigned __int8 *)v34, v35, !v60, 0.0, 0x3F800000u, v32);
          if ( si128.m128i_i64[1] > 0xFuLL )
          {
            v37 = (void *)v55;
            if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
            {
              v37 = *(void **)(v55 - 8);
              if ( (unsigned __int64)(v55 - (_QWORD)v37 - 8) > 0x1F )
                invalid_parameter_noinfo_noreturn();
            }
            operator_delete(v37);
          }
          si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
          LOBYTE(v55) = 0;
          v38 = qword_1E5DD3EA8C8;
          *(_BYTE *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 184LL) = 1;
          dword_1E5DD3EA8E8 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v38 + 16456) + 664LL) + 32LL);
          v39 = (__m128)(unsigned int)dword_1E5DD2FAA50;
          v40 = *(float *)&dword_1E5DD2FAA50 * 8.0;
          if ( v25 )
            v41 = 0.94999999;
          else
            v41 = 0.69999999;
          v54 = *(__m128 *)(v38 + 14836);
          v54.m128_f32[3] = _mm_shuffle_ps(v54, v54, 255).m128_f32[0] * (float)(v41 * *(float *)(v38 + 14576));
          v16.m128_f32[0] = (float)(v16.m128_f32[0] + v31) + (float)(*(float *)&dword_1E5DD2FAA50 * 6.0);
          v39.m128_f32[0] = (float)(*(float *)&dword_1E5DD2FAA50 * 2.0) + v28;
          v42 = sub_1E5DCDC7170(v54.m128_f32);
          sub_1E5DCDFF9B0(v24, _mm_unpacklo_ps(v16, v39).m128_u64[0], v42, 1, v40);
          v43 = (_QWORD *)sub_1E5DCE92170(&v58);
          sub_1E5DCE92310(v44, *v43);
          v45 = v53 + *(float *)(v49 + 14656);
          v46 = qword_1E5DD3EA8C8;
          *(_BYTE *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 184LL) = 1;
          v4 = *(_UNKNOWN ***)(v46 + 16456);
          *((float *)v4 + 64) = v31;
          *((float *)v4 + 65) = v45;
          *((_BYTE *)v4 + 321) = 1;
          if ( v36 )
          {
            v54 = *(__m128 *)(v46 + 14836);
            v54.m128_f32[3] = _mm_shuffle_ps(v54, v54, 255).m128_f32[0] * (float)(*(float *)(v46 + 14576) * 0.88);
            v47 = sub_1E5DCDC7170(v54.m128_f32);
            sub_1E5DCDC77F0(1, v47);
            if ( *((_QWORD *)v5 + 3) > 0xFu )
              v5 = *(const char **)v5;
            sub_1E5DCE089E0("%s", v5);
            LOBYTE(v4) = sub_1E5DCDC79E0(1);
          }
        }
      }
    }
  }
  return (char)v4;
}

