// RVA 0x1a4e90  size 1669 B  kind function
// class -
// symbol sub_1E5DCDA4E90  category unclassified
// body is Hex-Rays output, unmodified: 001a4e90.c
// RVA 0x1A4E90  EA 0x1E5DCDA4E90  size 1669
// name sub_1E5DCDA4E90
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCDA4E90(float *a1)
{
  float *v2; // rax
  double v3; // xmm0_8
  float v4; // xmm11_4
  double v5; // xmm0_8
  float v6; // xmm10_4
  double v7; // xmm0_8
  char *v8; // rax
  void *v9; // rcx
  float *v10; // rax
  float v11; // xmm9_4
  float v12; // xmm7_4
  float v13; // xmm6_4
  float *v14; // rax
  __m128 v15; // xmm3
  __m128 v16; // xmm2
  float v17; // xmm1_4
  __int64 v18; // rcx
  float v19; // xmm10_4
  float v20; // xmm6_4
  double v21; // xmm0_8
  const void *v22; // rsi
  __int64 v23; // rdi
  unsigned __int64 v24; // rcx
  unsigned __int64 v25; // rdx
  unsigned __int64 v26; // r14
  float *v27; // r15
  const void *v28; // rdx
  float *v29; // rcx
  size_t v30; // r8
  __int64 v31; // rcx
  float v32; // xmm2_4
  double v33; // xmm0_8
  __int64 v34; // rbx
  __int64 v35; // rdi
  __m128i si128; // xmm6
  unsigned __int64 v37; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v38; // [rsp+40h] [rbp-C8h]
  __int128 v39; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v40; // [rsp+58h] [rbp-B0h]
  __m128i v41; // [rsp+60h] [rbp-A8h]
  unsigned __int64 v42; // [rsp+78h] [rbp-90h] BYREF
  float v43; // [rsp+80h] [rbp-88h]
  __int64 v44; // [rsp+88h] [rbp-80h]
  float v45; // [rsp+90h] [rbp-78h]
  __int64 v46; // [rsp+98h] [rbp-70h]
  int v47; // [rsp+A0h] [rbp-68h]
  __int64 v48; // [rsp+A8h] [rbp-60h]
  int v49; // [rsp+B0h] [rbp-58h]
  __int16 v50; // [rsp+C0h] [rbp-48h]
  _QWORD v51[3]; // [rsp+C8h] [rbp-40h] BYREF
  int v52; // [rsp+E0h] [rbp-28h]
  _BYTE v53[32]; // [rsp+E8h] [rbp-20h] BYREF
  __int64 v54; // [rsp+108h] [rbp+0h]
  _OWORD v55[2]; // [rsp+118h] [rbp+10h] BYREF
  int v56; // [rsp+138h] [rbp+30h]
  float v57; // [rsp+144h] [rbp+3Ch]
  int v58; // [rsp+230h] [rbp+128h] BYREF

  if ( byte_1E5DD769AC0 && a1 && (*(unsigned __int8 (__fastcall **)(float *))(*(_QWORD *)a1 + 1048LL))(a1) )
  {
    if ( (_QWORD)xmmword_1E5DD769BB0 != *((_QWORD *)&xmmword_1E5DD769BB0 + 1)
      && HIBYTE(word_1E5DD769B5C)
      && *((_QWORD *)&xmmword_1E5DD769BC0 + 1) == (_QWORD)xmmword_1E5DD769BD0 )
    {
      HIBYTE(word_1E5DD769B5C) = 0;
      ClearGlobalState((__int64)a1);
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
      sub_1E5DCDA35E0((float *)&v37, (__int64)a1, v2);
      sub_1E5DCDA2370((__int64)a1);
      v3 = sub_1E5DD1670F0();
      v4 = *(float *)&v3;
      v5 = sub_1E5DD1670F0();
      v6 = *(float *)&v5;
      v7 = sub_1E5DD1670F0();
      v37 = __PAIR64__(LODWORD(v6), LODWORD(v4));
      LODWORD(v38) = LODWORD(v7);
      sub_1E5DCD4A740((const void **)&qword_1E5DD769AD8, (__int64)&v37);
      v8 = sub_1E5DCD92230((char *)&v39 + 8);
      sub_1E5DCDAEB10(&qword_1E5DD769A80, &v37, v8);
      if ( v41.m128i_i64[1] > 0xFuLL )
      {
        v9 = *((void **)&v39 + 1);
        if ( (unsigned __int64)(v41.m128i_i64[1] + 1) >= 0x1000 )
        {
          v9 = *(void **)(*((_QWORD *)&v39 + 1) - 8LL);
          if ( (unsigned __int64)(*((_QWORD *)&v39 + 1) - (_QWORD)v9 - 8LL) > 0x1F )
            invalid_parameter_noinfo_noreturn();
        }
        operator_delete(v9);
      }
      v51[0] = CTraceFilter::vtable;
      v52 = 0;
      v51[1] = a1;
      memset(v55, 0, sizeof(v55));
      v56 = 0;
      v42 = 0;
      v43 = 0.0;
      v44 = 0;
      v45 = 0.0;
      v46 = 0;
      v47 = 0;
      v48 = 0;
      v49 = 0;
      v10 = (float *)(*(__int64 (__fastcall **)(float *))(*(_QWORD *)a1 + 72LL))(a1);
      v11 = *v10 - 0.0;
      v12 = v10[1] - 0.0;
      v13 = v10[2] - 1000.0;
      v14 = (float *)(*(__int64 (__fastcall **)(float *))(*(_QWORD *)a1 + 72LL))(a1);
      v15 = (__m128)*(unsigned int *)v14;
      v15.m128_f32[0] = v15.m128_f32[0] + 0.0;
      v16 = (__m128)*((unsigned int *)v14 + 1);
      v16.m128_f32[0] = v16.m128_f32[0] + 0.0;
      v17 = v14[2] + 42.0;
      v42 = _mm_unpacklo_ps(v15, v16).m128_u64[0];
      v43 = v17;
      *(float *)&v44 = v11 - v15.m128_f32[0];
      *((float *)&v44 + 1) = v12 - v16.m128_f32[0];
      v45 = v13 - v17;
      v50 = 257;
      (*(void (__fastcall **)(__int64, unsigned __int64 *, __int64, _QWORD *, _OWORD *))(*(_QWORD *)qword_1E5DD3EA898
                                                                                       + 32LL))(
        qword_1E5DD3EA898,
        &v42,
        33570827,
        v51,
        v55);
      if ( v57 < 1.0 )
      {
        *(_QWORD *)((char *)&xmmword_1E5DD769B90 + 4) = *(_QWORD *)((char *)v55 + 12);
        HIDWORD(xmmword_1E5DD769B90) = DWORD1(v55[1]);
      }
      LOBYTE(v58) = 1;
      sub_1E5DCC4AD50((__int64 *)&xmmword_1E5DD769AF0, (char *)&v58);
      v58 = -1;
      sub_1E5DCC2E210((const void **)&xmmword_1E5DD769B10, &v58);
      v58 = 1;
      sub_1E5DCC2E210((const void **)&qword_1E5DD769B28, &v58);
      v19 = (float)((float)((float)(v6 - *((float *)&qword_1E5DD769BA0 + 1))
                          * (float)(v6 - *((float *)&qword_1E5DD769BA0 + 1)))
                  + (float)((float)(v4 - *(float *)&qword_1E5DD769BA0) * (float)(v4 - *(float *)&qword_1E5DD769BA0)))
          + (float)((float)(*(float *)&v7 - *(float *)&dword_1E5DD769BA8)
                  * (float)(*(float *)&v7 - *(float *)&dword_1E5DD769BA8));
      if ( v19 < 0.0 )
      {
        v21 = sub_1E5DD1695E0(v18);
        v20 = *(float *)&v21;
      }
      else
      {
        v20 = fsqrt(v19);
      }
      v22 = *((const void **)&xmmword_1E5DD769B40 + 1);
      if ( *((_QWORD *)&xmmword_1E5DD769B40 + 1) == qword_1E5DD769B50 )
      {
        v23 = (__int64)(*((_QWORD *)&xmmword_1E5DD769B40 + 1) - xmmword_1E5DD769B40) >> 2;
        if ( v23 == 0x3FFFFFFFFFFFFFFFLL )
          sub_1E5DCC21F50();
        v24 = (qword_1E5DD769B50 - (__int64)xmmword_1E5DD769B40) >> 2;
        v25 = v24 >> 1;
        if ( v24 <= 0x3FFFFFFFFFFFFFFFLL - (v24 >> 1) )
        {
          v26 = v23 + 1;
          if ( v25 + v24 >= v23 + 1 )
            v26 = v25 + v24;
          if ( v26 > 0x3FFFFFFFFFFFFFFFLL )
            sub_1E5DCC05B10(v24, v25);
        }
        else
        {
          v26 = 0x3FFFFFFFFFFFFFFFLL;
        }
        v27 = (float *)operator_new(4 * v26);
        v27[v23] = v20;
        v28 = (const void *)xmmword_1E5DD769B40;
        v29 = v27;
        if ( v22 == *((const void **)&xmmword_1E5DD769B40 + 1) )
        {
          v30 = *((_QWORD *)&xmmword_1E5DD769B40 + 1) - xmmword_1E5DD769B40;
        }
        else
        {
          memmove(v27, (const void *)xmmword_1E5DD769B40, (size_t)v22 - xmmword_1E5DD769B40);
          v30 = *((_QWORD *)&xmmword_1E5DD769B40 + 1) - (_QWORD)v22;
          v29 = &v27[v23 + 1];
          v28 = v22;
        }
        memmove(v29, v28, v30);
        sub_1E5DCC2E860((__int64)&xmmword_1E5DD769B40, (__int64)v27, v23 + 1, v26);
      }
      else
      {
        **((float **)&xmmword_1E5DD769B40 + 1) = v20;
        *((_QWORD *)&xmmword_1E5DD769B40 + 1) += 4LL;
      }
      v37 = 0;
      LODWORD(v38) = 0;
      sub_1E5DCD4A740((const void **)&xmmword_1E5DD769C00, (__int64)&v37);
      v58 = 0;
      sub_1E5DCC2E210((const void **)&xmmword_1E5DD769C70, &v58);
      v32 = (float)((float)((float)(*(float *)qword_1E5DD769AD8 - *(float *)&qword_1E5DD769BA0)
                          * (float)(*(float *)qword_1E5DD769AD8 - *(float *)&qword_1E5DD769BA0))
                  + (float)((float)(*(float *)(qword_1E5DD769AD8 + 4) - *((float *)&qword_1E5DD769BA0 + 1))
                          * (float)(*(float *)(qword_1E5DD769AD8 + 4) - *((float *)&qword_1E5DD769BA0 + 1))))
          + (float)((float)(*(float *)(qword_1E5DD769AD8 + 8) - *(float *)&dword_1E5DD769BA8)
                  * (float)(*(float *)(qword_1E5DD769AD8 + 8) - *(float *)&dword_1E5DD769BA8));
      if ( v32 < 0.0 )
        v33 = sub_1E5DD1695E0(v31);
      else
        *(float *)&v33 = fsqrt(v32);
      if ( *(float *)&dword_1E5DD769C94 >= *(float *)&v33 )
      {
        sub_1E5DCC57020(&v37);
        v34 = v37;
        v35 = v38;
        if ( v37 != v38 )
        {
          si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283930);
          do
          {
            sub_1E5DCC0F400((__int64)v53, v34);
            v54 = *(_QWORD *)(v34 + 32);
            v40 = 25710;
            v41 = si128;
            *((_QWORD *)&v39 + 1) = 0x756F665F68746170LL;
            sub_1E5DCD4CE20((_QWORD *)qword_1E5DD769670, v54, (size_t *)&v39 + 1, 0);
            std::string::_Tidy_deallocate((__int64)v53);
            v34 += 40;
          }
          while ( v34 != v35 );
        }
        if ( byte_1E5DD76967B )
          sub_1E5DCD941B0();
        LOBYTE(word_1E5DD769B5C) = 1;
        sub_1E5DCC0EAC0(&v37);
      }
      else
      {
LABEL_42:
        sub_1E5DCDA3D10(a1);
      }
    }
  }
}

