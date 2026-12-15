// RVA 0x2a1a00  size 2578 B  kind function
// class -
// symbol sub_1E5DCEA1A00  category imgui
// body is Hex-Rays output, unmodified: 002a1a00.c
// RVA 0x2A1A00  EA 0x1E5DCEA1A00  size 2578
// name sub_1E5DCEA1A00
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

unsigned __int64 __fastcall sub_1E5DCEA1A00(unsigned __int8 *a1)
{
  __int64 v2; // rdx
  __int64 v3; // rbx
  int v4; // esi
  __int64 v5; // rdi
  float v6; // xmm8_4
  float v7; // xmm9_4
  float v8; // xmm7_4
  float v9; // xmm14_4
  unsigned __int8 *v10; // rcx
  _BYTE *v11; // rax
  float v12; // xmm11_4
  float v13; // xmm13_4
  __int64 v14; // r15
  __int64 v15; // r12
  __int64 v16; // rax
  __int64 v17; // rbx
  ULONGLONG TickCount64; // rax
  __int64 v19; // rcx
  __int64 v20; // rax
  float v21; // xmm7_4
  char v22; // r15
  float v23; // xmm1_4
  float v24; // xmm9_4
  float v25; // xmm10_4
  float v26; // xmm7_4
  float v27; // xmm13_4
  float v28; // xmm11_4
  int v29; // eax
  __int64 v30; // r8
  __int64 v31; // r10
  int v32; // eax
  __int64 v33; // r10
  __int64 v34; // r11
  __int64 v35; // rsi
  __int64 v36; // r8
  int v37; // r9d
  float v38; // xmm7_4
  __int64 v39; // rax
  __int64 v40; // rcx
  int v41; // ebx
  float v42; // xmm13_4
  int v43; // ebx
  int v44; // ebx
  __int64 v45; // rcx
  float *v46; // rax
  unsigned __int64 result; // rax
  __int64 v48; // rcx
  float v49; // xmm2_4
  _QWORD *v50; // r15
  __int64 v51; // rcx
  _QWORD *v52; // rbx
  __int64 v53; // r8
  _QWORD *v54; // rax
  float v55; // [rsp+58h] [rbp-B0h] BYREF
  float v56; // [rsp+5Ch] [rbp-ACh]
  float v57; // [rsp+60h] [rbp-A8h]
  float v58; // [rsp+64h] [rbp-A4h]
  __m128 v59; // [rsp+68h] [rbp-A0h] BYREF
  _QWORD v60[2]; // [rsp+78h] [rbp-90h] BYREF
  int v61; // [rsp+88h] [rbp-80h]
  __int32 v62; // [rsp+8Ch] [rbp-7Ch]
  float v63; // [rsp+168h] [rbp+60h] BYREF
  float v64; // [rsp+16Ch] [rbp+64h]
  float v65; // [rsp+170h] [rbp+68h] BYREF
  float v66; // [rsp+174h] [rbp+6Ch]
  float v67; // [rsp+178h] [rbp+70h] BYREF
  float v68; // [rsp+17Ch] [rbp+74h]
  float v69; // [rsp+180h] [rbp+78h]

  v2 = qword_1E5DD3EA8C8;
  *(_BYTE *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 184LL) = 1;
  v3 = *(_QWORD *)(v2 + 16456);
  v4 = sub_1E5DCDC9E60(v3, a1);
  v67 = *(float *)&v4;
  v5 = *(_QWORD *)(v3 + 664);
  v6 = *(float *)(v3 + 256);
  v7 = *(float *)(v3 + 260);
  v8 = *(float *)&dword_1E5DD2FAA50 * 13.0;
  v9 = (float)(*(float *)&dword_1E5DD2FAA50 * 13.0) * 0.5;
  v10 = a1;
  if ( a1 != (unsigned __int8 *)-1LL )
  {
    do
    {
      if ( !*v10 )
        break;
      v11 = v10 + 1;
      if ( *v10 == 35 && *v11 == 35 )
        break;
      ++v10;
    }
    while ( v11 != (_BYTE *)-1LL );
  }
  v12 = *(float *)(qword_1E5DD3EA8C8 + 15744);
  v69 = v12;
  if ( a1 == v10 )
  {
    v13 = 0.0;
  }
  else
  {
    sub_1E5DCDFF070(
      *(_QWORD *)(qword_1E5DD3EA8C8 + 15736),
      &v63,
      v12,
      3.4028235e38,
      -1.0,
      a1,
      (unsigned __int64)v10,
      nullptr);
    v13 = (float)(int)(float)(v63 + 0.99998999);
    v12 = v64;
    v69 = v64;
  }
  v55 = v6;
  v56 = v7;
  v57 = v6 + v8;
  v58 = v7 + v8;
  sub_1E5DCDD66B0((__int64)&v55, v4, nullptr, 0);
  v63 = v57 - v55;
  v64 = v58 - v56;
  sub_1E5DCDD6540(&v63, -1.0);
  sub_1E5DCE08A90(&v55, v4, (char *)&v63, (char *)&v65, 0);
  if ( dword_1E5DD76EF60 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)TlsIndex)
                                     + 16LL) )
  {
    sub_1E5DD09BE68(&dword_1E5DD76EF60);
    if ( dword_1E5DD76EF60 == -1 )
    {
      v50 = (_QWORD *)sub_1E5DD09BEE4(40);
      *v50 = v50;
      v50[1] = v50;
      qword_1E5DD76EF08 = (__int64)v50;
      qword_1E5DD76EF18 = 0;
      xmmword_1E5DD76EF20 = 0;
      qword_1E5DD76EF30 = 7;
      qword_1E5DD76EF38 = 8;
      dword_1E5DD76EF00 = 1065353216;
      v52 = (_QWORD *)sub_1E5DD09BEE4(128);
      v53 = (*((_QWORD *)&xmmword_1E5DD76EF20 + 1) - qword_1E5DD76EF18) >> 3;
      if ( v53 )
        sub_1E5DCC11350(v51, (void *)qword_1E5DD76EF18, v53);
      qword_1E5DD76EF18 = (__int64)v52;
      v54 = v52 + 16;
      *(_QWORD *)&xmmword_1E5DD76EF20 = v52 + 16;
      *((_QWORD *)&xmmword_1E5DD76EF20 + 1) = v52 + 16;
      do
        *v52++ = v50;
      while ( v52 != v54 );
      sub_1E5DD09C278(sub_1E5DD18C880);
      sub_1E5DD09BDFC(&dword_1E5DD76EF60);
    }
  }
  v14 = BYTE1(v67);
  v15 = BYTE2(v67);
  v16 = *(_QWORD *)(qword_1E5DD76EF18
                  + 16
                  * (qword_1E5DD76EF30
                   & (0x100000001B3LL
                    * (HIBYTE(v67)
                     ^ (0x100000001B3LL
                      * (BYTE2(v67)
                       ^ (0x100000001B3LL
                        * (BYTE1(v67) ^ (0x100000001B3LL * ((unsigned __int8)v4 ^ 0xCBF29CE484222325uLL)))))))))
                  + 8);
  if ( v16 != qword_1E5DD76EF08 )
  {
    if ( v4 == *(_DWORD *)(v16 + 16) )
      goto LABEL_16;
    while ( v16 != *(_QWORD *)(qword_1E5DD76EF18
                             + 16
                             * (qword_1E5DD76EF30
                              & (0x100000001B3LL
                               * (HIBYTE(v67)
                                ^ (0x100000001B3LL
                                 * (BYTE2(v67)
                                  ^ (0x100000001B3LL
                                   * (BYTE1(v67) ^ (0x100000001B3LL * ((unsigned __int8)v4 ^ 0xCBF29CE484222325uLL)))))))))) )
    {
      v16 = *(_QWORD *)(v16 + 8);
      if ( v4 == *(_DWORD *)(v16 + 16) )
        goto LABEL_16;
    }
  }
  v16 = 0;
LABEL_16:
  v17 = qword_1E5DD76EF08;
  if ( v16 )
    v17 = v16;
  if ( v17 == qword_1E5DD76EF08 )
  {
    TickCount64 = GetTickCount64();
    LODWORD(v60[0]) = v4;
    v60[1] = TickCount64;
    v61 = 0;
    v62 = v59.m128_i32[3];
    sub_1E5DCEE6010(v19, &v59, v60);
    v20 = *(_QWORD *)(qword_1E5DD76EF18
                    + 16
                    * (qword_1E5DD76EF30
                     & (0x100000001B3LL
                      * (HIBYTE(v67)
                       ^ (0x100000001B3LL
                        * (v15
                         ^ (0x100000001B3LL * (v14 ^ (0x100000001B3LL * ((unsigned __int8)v4 ^ 0xCBF29CE484222325uLL)))))))))
                    + 8);
    v17 = qword_1E5DD76EF08;
    if ( v20 != qword_1E5DD76EF08 )
    {
      if ( v4 == *(_DWORD *)(v20 + 16) )
      {
LABEL_24:
        if ( v20 )
          v17 = v20;
      }
      else
      {
        while ( v20 != *(_QWORD *)(qword_1E5DD76EF18
                                 + 16
                                 * (qword_1E5DD76EF30
                                  & (0x100000001B3LL
                                   * (HIBYTE(v67)
                                    ^ (0x100000001B3LL
                                     * (v15
                                      ^ (0x100000001B3LL
                                       * (v14 ^ (0x100000001B3LL * ((unsigned __int8)v4 ^ 0xCBF29CE484222325uLL)))))))))) )
        {
          v20 = *(_QWORD *)(v20 + 8);
          if ( v4 == *(_DWORD *)(v20 + 16) )
            goto LABEL_24;
        }
      }
    }
  }
  v21 = *(float *)&dword_1E5DD2FABC8;
  v22 = LOBYTE(v63);
  if ( LOBYTE(v63) && GetTickCount64() - *(_QWORD *)(v17 + 24) > 0x12C )
    v23 = 1.0;
  else
    v23 = 0.0;
  *(float *)(v17 + 32) = (float)((float)(v23 - *(float *)(v17 + 32)) * v21) + *(float *)(v17 + 32);
  if ( !v22 )
    *(_QWORD *)(v17 + 24) = GetTickCount64();
  sub_1E5DCDCAA90(**(_QWORD **)(qword_1E5DD3EA8C8 + 19216), 1, (__int64)"##Foreground");
  v59 = *(__m128 *)(qword_1E5DD3EA8C8 + 14868);
  v59.m128_f32[3] = _mm_shuffle_ps(v59, v59, 255).m128_f32[0]
                  * (float)(*(float *)(v17 + 32) * *(float *)(qword_1E5DD3EA8C8 + 14576));
  v63 = v13 * 0.5;
  v24 = (float)(v13 * 0.5) + v57;
  v65 = v24;
  v25 = v58 - v12;
  v66 = (float)(v58 - v12) - (float)(*(float *)&dword_1E5DD2FAA50 * 2.0);
  v26 = v55 - (float)(v13 * 0.5);
  v67 = v26;
  v27 = v56;
  v28 = v56 - v69;
  v68 = (float)(v56 - v69) - (float)(*(float *)&dword_1E5DD2FAA50 * 5.0);
  v29 = sub_1E5DCDC7170(v59.m128_f32);
  sub_1E5DCDF9FB0(v31, (int *)&v67, (int *)&v65, v29, *(float *)(v30 + 14644), 0);
  sub_1E5DCDCAA90(**(_QWORD **)(qword_1E5DD3EA8C8 + 19216), 1, (__int64)"##Foreground");
  v59 = *(__m128 *)(qword_1E5DD3EA8C8 + 14948);
  v59.m128_f32[3] = _mm_shuffle_ps(v59, v59, 255).m128_f32[0]
                  * (float)(*(float *)(v17 + 32) * *(float *)(qword_1E5DD3EA8C8 + 14576));
  v65 = v24;
  v66 = v25 - (float)(*(float *)&dword_1E5DD2FAA50 * 2.0);
  v67 = v26;
  v68 = v28 - (float)(*(float *)&dword_1E5DD2FAA50 * 5.0);
  v32 = sub_1E5DCDC7170(v59.m128_f32);
  sub_1E5DCDF9EB0(v34, &v67, &v65, v32, *(float *)(v33 + 14644), 0, 1.0);
  sub_1E5DCDCAA90(**(_QWORD **)(qword_1E5DD3EA8C8 + 19216), 1, (__int64)"##Foreground");
  v35 = qword_1E5DD3EA8C8;
  v59 = *(__m128 *)(qword_1E5DD3EA8C8 + 14820);
  v59.m128_f32[3] = _mm_shuffle_ps(v59, v59, 255).m128_f32[0]
                  * (float)(*(float *)(v17 + 32) * *(float *)(qword_1E5DD3EA8C8 + 14576));
  v37 = sub_1E5DCDC7170(v59.m128_f32);
  v38 = (float)(v55 + v57) * 0.5;
  v63 = v38 - v63;
  v64 = v28 - (float)(*(float *)&dword_1E5DD2FAA50 * 4.0);
  if ( (v37 & 0xFF000000) != 0 )
  {
    v39 = -1;
    do
      ++v39;
    while ( a1[v39] );
    if ( a1 != &a1[v39] )
    {
      v40 = *(_QWORD *)(v36 + 56);
      v59 = *(__m128 *)(v36 + 136);
      sub_1E5DCDFF2D0(
        *(_QWORD *)(v40 + 8),
        (int *)v36,
        *(float *)(v40 + 16),
        &v63,
        v37,
        v59.m128_f32,
        a1,
        (unsigned __int64)&a1[v39],
        0.0,
        0);
      v35 = qword_1E5DD3EA8C8;
    }
  }
  v59 = *(__m128 *)(v35 + 14868);
  v59.m128_f32[3] = _mm_shuffle_ps(v59, v59, 255).m128_f32[0] * *(float *)(v35 + 14576);
  v41 = sub_1E5DCDC7170(v59.m128_f32);
  v63 = v38;
  v42 = (float)(v27 + v58) * 0.5;
  v64 = v42;
  if ( (v41 & 0xFF000000) != 0 && v9 >= 0.5 )
  {
    sub_1E5DCDF8FB0(v5, (__int64)&v63, v9, 0, 48);
    sub_1E5DCDF8A20(v5, *(__int64 **)(v5 + 128), --*(_DWORD *)(v5 + 120), v41);
    *(_DWORD *)(v5 + 120) = 0;
    v35 = qword_1E5DD3EA8C8;
  }
  v59 = *(__m128 *)(v35 + 14948);
  v59.m128_f32[3] = _mm_shuffle_ps(v59, v59, 255).m128_f32[0] * *(float *)(v35 + 14576);
  v43 = sub_1E5DCDC7170(v59.m128_f32);
  v63 = v38;
  v64 = v42;
  if ( (v43 & 0xFF000000) != 0 && v9 >= 0.5 )
  {
    sub_1E5DCDF8FB0(v5, (__int64)&v63, v9 - 0.5, 0, 48);
    sub_1E5DCDF7B00(v5, *(float **)(v5 + 128), --*(_DWORD *)(v5 + 120), v43, 1, 1.0);
    *(_DWORD *)(v5 + 120) = 0;
    v35 = qword_1E5DD3EA8C8;
  }
  v59 = *(__m128 *)(v35 + 14836);
  v59.m128_f32[3] = _mm_shuffle_ps(v59, v59, 255).m128_f32[0] * *(float *)(v35 + 14576);
  v44 = sub_1E5DCDC7170(v59.m128_f32);
  v45 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v35 + 56) + 96LL) + 16LL);
  v46 = sub_1E5DCDFF070(v45, &v65, *(float *)(v45 + 20), 3.4028235e38, 0.0, "?", 0, nullptr);
  v63 = (float)(v38 - (float)(*v46 * 0.5)) + 1.0;
  v64 = (float)(v42 - (float)(v46[1] * 0.5)) + 0.0;
  result = *(_QWORD *)(v35 + 56);
  v48 = *(_QWORD *)(*(_QWORD *)(result + 96) + 16LL);
  v49 = *(float *)(v48 + 20);
  if ( (v44 & 0xFF000000) != 0 )
  {
    if ( !v48 )
      v48 = *(_QWORD *)(*(_QWORD *)(v5 + 56) + 8LL);
    if ( v49 == 0.0 )
      v49 = *(float *)(*(_QWORD *)(v5 + 56) + 16LL);
    v59 = *(__m128 *)(v5 + 136);
    return sub_1E5DCDFF2D0(v48, (int *)v5, v49, &v63, v44, v59.m128_f32, "?", (unsigned __int64)"", 0.0, 0);
  }
  return result;
}

