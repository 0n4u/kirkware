// RVA 0x1A4E90  EA 0x1E5DCDA4E90  size 1669
// name sub_1E5DCDA4E90
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCDA4E90(float *a1)
{
  float *v2; // rax
  float v3; // xmm6_4
  double v4; // xmm0_8
  float v5; // xmm11_4
  double v6; // xmm0_8
  float v7; // xmm10_4
  double v8; // xmm0_8
  char *v9; // rax
  void *v10; // rcx
  float *v11; // rax
  float v12; // xmm9_4
  float v13; // xmm7_4
  float v14; // xmm6_4
  float *v15; // rax
  __m128 v16; // xmm3
  __m128 v17; // xmm2
  float v18; // xmm1_4
  float v19; // xmm10_4
  float v20; // xmm6_4
  _BYTE *v21; // rsi
  signed __int64 v22; // rdi
  unsigned __int64 v23; // rcx
  unsigned __int64 v24; // rdx
  unsigned __int64 v25; // r14
  float *v26; // r15
  const void *v27; // rdx
  float *v28; // rcx
  char *v29; // r8
  float v30; // xmm2_4
  float v31; // xmm0_4
  __int64 v32; // rbx
  __int64 v33; // rdi
  __m128i si128; // xmm6
  unsigned __int64 v35; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v36; // [rsp+40h] [rbp-C8h]
  __int128 v37; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v38; // [rsp+58h] [rbp-B0h]
  __m128i v39; // [rsp+60h] [rbp-A8h]
  unsigned __int64 v40; // [rsp+78h] [rbp-90h] BYREF
  float v41; // [rsp+80h] [rbp-88h]
  __int64 v42; // [rsp+88h] [rbp-80h]
  float v43; // [rsp+90h] [rbp-78h]
  __int64 v44; // [rsp+98h] [rbp-70h]
  int v45; // [rsp+A0h] [rbp-68h]
  __int64 v46; // [rsp+A8h] [rbp-60h]
  int v47; // [rsp+B0h] [rbp-58h]
  __int16 v48; // [rsp+C0h] [rbp-48h]
  _QWORD v49[3]; // [rsp+C8h] [rbp-40h] BYREF
  int v50; // [rsp+E0h] [rbp-28h]
  _BYTE v51[32]; // [rsp+E8h] [rbp-20h] BYREF
  __int64 v52; // [rsp+108h] [rbp+0h]
  _OWORD v53[2]; // [rsp+118h] [rbp+10h] BYREF
  int v54; // [rsp+138h] [rbp+30h]
  float v55; // [rsp+144h] [rbp+3Ch]
  int v56; // [rsp+230h] [rbp+128h] BYREF

  if ( byte_1E5DD769AC0 && a1 && (*(unsigned __int8 (__fastcall **)(float *))(*(_QWORD *)a1 + 1048LL))(a1) )
  {
    if ( (_QWORD)xmmword_1E5DD769BB0 != *((_QWORD *)&xmmword_1E5DD769BB0 + 1)
      && HIBYTE(word_1E5DD769B5C)
      && *((_QWORD *)&xmmword_1E5DD769BC0 + 1) == (_QWORD)xmmword_1E5DD769BD0 )
    {
      HIBYTE(word_1E5DD769B5C) = 0;
      sub_1E5DCDA4D20((__int64)a1);
      qword_1E5DD76B600 = qword_1E5DD76B678;
      dword_1E5DD76B608 = dword_1E5DD76B680;
    }
    if ( !(_BYTE)word_1E5DD769B5C )
    {
      if ( qword_1E5DD769AD8 != (_QWORD)xmmword_1E5DD769AE0 )
        goto LABEL_42;
      qword_1E5DD76B5D0 = *(_QWORD *)(qword_1E5DD3EA8C8 + 16280);
      dword_1E5DD769C54 = sub_1E5DCDA2230((__int64)a1);
      v2 = (float *)(*(__int64 (__fastcall **)(float *))(*(_QWORD *)a1 + 72LL))(a1);
      sub_1E5DCDA35E0((float *)&v35, (__int64)a1, v2);
      v3 = sub_1E5DCDA2370((__int64)a1);
      v4 = _vdecl_acoshf4_2();
      v5 = *(float *)&v4;
      v6 = _vdecl_acoshf4_2();
      v7 = *(float *)&v6;
      v8 = _vdecl_acoshf4_2();
      v35 = __PAIR64__(LODWORD(v7), LODWORD(v5));
      LODWORD(v36) = LODWORD(v8);
      sub_1E5DCD4A740((const void **)&qword_1E5DD769AD8, (__int64)&v35);
      v9 = sub_1E5DCD92230((char *)&v37 + 8, (float *)&v35, v3);
      sub_1E5DCDAEB10(&qword_1E5DD769A80, &v35, v9);
      if ( v39.m128i_i64[1] > 0xFuLL )
      {
        v10 = *((void **)&v37 + 1);
        if ( (unsigned __int64)(v39.m128i_i64[1] + 1) >= 0x1000 )
        {
          v10 = *(void **)(*((_QWORD *)&v37 + 1) - 8LL);
          if ( (unsigned __int64)(*((_QWORD *)&v37 + 1) - (_QWORD)v10 - 8LL) > 0x1F )
            invoke_watson(nullptr, nullptr, nullptr, 0, 0);
        }
        j_j_j__free_base(v10);
      }
      v49[0] = &CTraceFilter::`vftable';
      v50 = 0;
      v49[1] = a1;
      memset(v53, 0, sizeof(v53));
      v54 = 0;
      v40 = 0;
      v41 = 0.0;
      v42 = 0;
      v43 = 0.0;
      v44 = 0;
      v45 = 0;
      v46 = 0;
      v47 = 0;
      v11 = (float *)(*(__int64 (__fastcall **)(float *))(*(_QWORD *)a1 + 72LL))(a1);
      v12 = *v11 - 0.0;
      v13 = v11[1] - 0.0;
      v14 = v11[2] - 1000.0;
      v15 = (float *)(*(__int64 (__fastcall **)(float *))(*(_QWORD *)a1 + 72LL))(a1);
      v16 = (__m128)*(unsigned int *)v15;
      v16.m128_f32[0] = v16.m128_f32[0] + 0.0;
      v17 = (__m128)*((unsigned int *)v15 + 1);
      v17.m128_f32[0] = v17.m128_f32[0] + 0.0;
      v18 = v15[2] + 42.0;
      v40 = _mm_unpacklo_ps(v16, v17).m128_u64[0];
      v41 = v18;
      *(float *)&v42 = v12 - v16.m128_f32[0];
      *((float *)&v42 + 1) = v13 - v17.m128_f32[0];
      v43 = v14 - v18;
      v48 = 257;
      (*(void (__fastcall **)(__int64, unsigned __int64 *, __int64, _QWORD *, _OWORD *))(*(_QWORD *)qword_1E5DD3EA898
                                                                                       + 32LL))(
        qword_1E5DD3EA898,
        &v40,
        33570827,
        v49,
        v53);
      if ( v55 < 1.0 )
      {
        *(_QWORD *)((char *)&xmmword_1E5DD769B90 + 4) = *(_QWORD *)((char *)v53 + 12);
        HIDWORD(xmmword_1E5DD769B90) = DWORD1(v53[1]);
      }
      LOBYTE(v56) = 1;
      sub_1E5DCC4AD50((__int64 *)&xmmword_1E5DD769AF0, (char *)&v56);
      v56 = -1;
      sub_1E5DCC2E210((const void **)&xmmword_1E5DD769B10, &v56);
      v56 = 1;
      sub_1E5DCC2E210((const void **)&qword_1E5DD769B28, &v56);
      v19 = (float)((float)((float)(v7 - *((float *)&qword_1E5DD769BA0 + 1))
                          * (float)(v7 - *((float *)&qword_1E5DD769BA0 + 1)))
                  + (float)((float)(v5 - *(float *)&qword_1E5DD769BA0) * (float)(v5 - *(float *)&qword_1E5DD769BA0)))
          + (float)((float)(*(float *)&v8 - *(float *)&dword_1E5DD769BA8)
                  * (float)(*(float *)&v8 - *(float *)&dword_1E5DD769BA8));
      v20 = v19 < 0.0 ? sqrtf(v19) : fsqrt(v19);
      v21 = *(&xmmword_1E5DD769B40 + 1);
      if ( *(&xmmword_1E5DD769B40 + 1) == (void *)qword_1E5DD769B50 )
      {
        v22 = ((_BYTE *)*(&xmmword_1E5DD769B40 + 1) - (_BYTE *)xmmword_1E5DD769B40) >> 2;
        if ( v22 == 0x3FFFFFFFFFFFFFFFLL )
          unknown_libname_69();
        v23 = (qword_1E5DD769B50 - (__int64)xmmword_1E5DD769B40) >> 2;
        v24 = v23 >> 1;
        if ( v23 <= 0x3FFFFFFFFFFFFFFFLL - (v23 >> 1) )
        {
          v25 = v22 + 1;
          if ( v24 + v23 >= v22 + 1 )
            v25 = v24 + v23;
          if ( v25 > 0x3FFFFFFFFFFFFFFFLL )
            __scrt_throw_std_bad_alloc();
        }
        else
        {
          v25 = 0x3FFFFFFFFFFFFFFFLL;
        }
        v26 = (float *)sub_1E5DCC108E0(4 * v25);
        v26[v22] = v20;
        v27 = xmmword_1E5DD769B40;
        v28 = v26;
        if ( v21 == *(&xmmword_1E5DD769B40 + 1) )
        {
          v29 = (char *)((_BYTE *)*(&xmmword_1E5DD769B40 + 1) - (_BYTE *)xmmword_1E5DD769B40);
        }
        else
        {
          memcpy(v26, xmmword_1E5DD769B40, v21 - (_BYTE *)xmmword_1E5DD769B40);
          v29 = (char *)((_BYTE *)*(&xmmword_1E5DD769B40 + 1) - v21);
          v28 = &v26[v22 + 1];
          v27 = v21;
        }
        memcpy(v28, v27, (size_t)v29);
        sub_1E5DCC2E860((__int64)&xmmword_1E5DD769B40, (__int64)v26, v22 + 1, v25);
      }
      else
      {
        *(float *)*(&xmmword_1E5DD769B40 + 1) = v20;
        *(&xmmword_1E5DD769B40 + 1) = (char *)*(&xmmword_1E5DD769B40 + 1) + 4;
      }
      v35 = 0;
      LODWORD(v36) = 0;
      sub_1E5DCD4A740((const void **)&xmmword_1E5DD769C00, (__int64)&v35);
      v56 = 0;
      sub_1E5DCC2E210((const void **)&xmmword_1E5DD769C70, &v56);
      v30 = (float)((float)((float)(*(float *)qword_1E5DD769AD8 - *(float *)&qword_1E5DD769BA0)
                          * (float)(*(float *)qword_1E5DD769AD8 - *(float *)&qword_1E5DD769BA0))
                  + (float)((float)(*(float *)(qword_1E5DD769AD8 + 4) - *((float *)&qword_1E5DD769BA0 + 1))
                          * (float)(*(float *)(qword_1E5DD769AD8 + 4) - *((float *)&qword_1E5DD769BA0 + 1))))
          + (float)((float)(*(float *)(qword_1E5DD769AD8 + 8) - *(float *)&dword_1E5DD769BA8)
                  * (float)(*(float *)(qword_1E5DD769AD8 + 8) - *(float *)&dword_1E5DD769BA8));
      v31 = v30 < 0.0 ? sqrtf(v30) : fsqrt(v30);
      if ( *(float *)&dword_1E5DD769C94 >= v31 )
      {
        sub_1E5DCC57020(&v35);
        v32 = v35;
        v33 = v36;
        if ( v35 != v36 )
        {
          si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283930);
          do
          {
            sub_1E5DCC0F400((__int64)v51, v32);
            v52 = *(_QWORD *)(v32 + 32);
            v38 = 25710;
            v39 = si128;
            *((_QWORD *)&v37 + 1) = 0x756F665F68746170LL;
            sub_1E5DCD4CE20((_QWORD *)qword_1E5DD769670, v52, (size_t *)&v37 + 1, 0);
            sub_1E5DCC10CE0((__int64)v51);
            v32 += 40;
          }
          while ( v32 != v33 );
        }
        if ( byte_1E5DD76967B )
          sub_1E5DCD941B0();
        LOBYTE(word_1E5DD769B5C) = 1;
        sub_1E5DCC0EAC0(&v35);
      }
      else
      {
LABEL_42:
        sub_1E5DCDA3D10(a1);
      }
    }
  }
}

