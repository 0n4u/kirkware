// RVA 0x1B1E60  EA 0x1E5DCDB1E60  size 2089
// name sub_1E5DCDB1E60
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCDB1E60(__int64 a1, unsigned int *a2)
{
  unsigned int v4; // eax
  __int64 v5; // rax
  __int64 v6; // rdi
  __int64 v7; // rax
  __int64 result; // rax
  char v9; // si
  void *v10; // rcx
  __int64 v11; // rsi
  HMODULE ModuleHandleA; // rax
  HMODULE v13; // rax
  float v14; // r13d
  int i; // r14d
  float v16; // xmm1_4
  double (*v17)(void); // rsi
  double v18; // xmm0_8
  float v19; // xmm7_4
  double v20; // xmm0_8
  float v21; // xmm10_4
  double (*v22)(void); // rsi
  double v23; // xmm0_8
  float v24; // xmm6_4
  double v25; // xmm0_8
  float v26; // xmm10_4
  float v27; // xmm9_4
  float v28; // xmm7_4
  float v29; // xmm6_4
  float v30; // xmm2_4
  float v31; // xmm0_4
  float v32; // xmm1_4
  float v33; // xmm3_4
  __m128 v34; // xmm2
  float v35; // xmm6_4
  float v36; // xmm7_4
  float v37; // xmm8_4
  float v38; // xmm0_4
  __int64 v39; // rax
  __int64 v40; // rcx
  int v41; // eax
  __int64 v42; // rdx
  __int64 v43; // [rsp+30h] [rbp-268h] BYREF
  float v44; // [rsp+38h] [rbp-260h]
  __int64 v45; // [rsp+40h] [rbp-258h] BYREF
  float v46; // [rsp+48h] [rbp-250h]
  __int64 v47; // [rsp+50h] [rbp-248h] BYREF
  float v48; // [rsp+58h] [rbp-240h]
  float v49; // [rsp+60h] [rbp-238h] BYREF
  float v50; // [rsp+64h] [rbp-234h]
  int v51; // [rsp+68h] [rbp-230h]
  __int64 v52; // [rsp+70h] [rbp-228h] BYREF
  float v53; // [rsp+78h] [rbp-220h]
  __int128 v54; // [rsp+80h] [rbp-218h] BYREF
  __m128i si128; // [rsp+90h] [rbp-208h]
  __int64 v56; // [rsp+A0h] [rbp-1F8h] BYREF
  int v57; // [rsp+A8h] [rbp-1F0h]
  __int64 v58; // [rsp+B0h] [rbp-1E8h] BYREF
  int v59; // [rsp+B8h] [rbp-1E0h]
  __int128 v60; // [rsp+C0h] [rbp-1D8h] BYREF
  __int128 v61; // [rsp+D0h] [rbp-1C8h]
  unsigned int v62; // [rsp+E0h] [rbp-1B8h]
  unsigned __int64 v63; // [rsp+F0h] [rbp-1A8h] BYREF
  unsigned int v64; // [rsp+F8h] [rbp-1A0h]
  float v65; // [rsp+100h] [rbp-198h]
  float v66; // [rsp+104h] [rbp-194h]
  float v67; // [rsp+108h] [rbp-190h]
  __int64 v68; // [rsp+110h] [rbp-188h]
  int v69; // [rsp+118h] [rbp-180h]
  __int64 v70; // [rsp+120h] [rbp-178h]
  int v71; // [rsp+128h] [rbp-170h]
  __int16 v72; // [rsp+138h] [rbp-160h]
  char v73[16]; // [rsp+140h] [rbp-158h] BYREF
  _OWORD v74[2]; // [rsp+150h] [rbp-148h] BYREF
  int v75; // [rsp+170h] [rbp-128h]
  unsigned int v76; // [rsp+2B0h] [rbp+18h]

  if ( !(*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)qword_1E5DD3EA7D8 + 120LL))(qword_1E5DD3EA7D8)
    || !(*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)qword_1E5DD3EA7D8 + 112LL))(qword_1E5DD3EA7D8) )
  {
    return qword_1E5DD3EA7D0(a1, a2);
  }
  v4 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)qword_1E5DD3EA8A8 + 96LL))(qword_1E5DD3EA8A8);
  v5 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)qword_1E5DD3EA8A0 + 24LL))(qword_1E5DD3EA8A0, v4);
  v6 = v5;
  if ( v5 )
  {
    v7 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v5 + 2232LL))(v5);
    if ( v7 )
    {
      if ( a1 == v6 || a1 == v7 )
      {
        if ( byte_1E5DD3EA104 )
        {
          qword_1E5DD76B770 = *(_QWORD *)(a2 + 7);
          dword_1E5DD76B778 = a2[9];
        }
      }
    }
  }
  qword_1E5DD3EA7D0(a1, a2);
  v54 = 0;
  *(_QWORD *)&v54 = sub_1E5DCC108E0(0x20u);
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283990);
  strcpy((char *)v54, "esp_other_tracer");
  result = *(_QWORD *)sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)v73, &v54);
  v9 = *(_BYTE *)(result + 48);
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v10 = (void *)v54;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v10 = *(void **)(v54 - 8);
      if ( (unsigned __int64)(v54 - (_QWORD)v10 - 8) > 0x1F )
        invoke_watson(nullptr, nullptr, nullptr, 0, 0);
    }
    result = j_j_j__free_base(v10);
  }
  if ( v9 )
  {
    if ( a1 )
    {
      result = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 1056LL))(a1);
      if ( (_BYTE)result )
      {
        if ( v6 )
        {
          result = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v6 + 2232LL))(v6);
          if ( result )
          {
            if ( a1 == v6 )
            {
              v76 = (unsigned __int8)sub_1E5DCC932C0(*(_DWORD *)qword_1E5DD3EA8B0);
              v11 = (unsigned int)TlsIndex;
              if ( dword_1E5DD76E7E4 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer
                                                   + (unsigned int)TlsIndex)
                                                 + 16LL) )
              {
                Init_thread_header(&dword_1E5DD76E7E4);
                if ( dword_1E5DD76E7E4 == -1 )
                {
                  ModuleHandleA = GetModuleHandleA("vstdlib.dll");
                  qword_1E5DD76E790 = (__int64 (__fastcall *)(_QWORD))GetProcAddress(ModuleHandleA, "RandomSeed");
                  Init_thread_footer(&dword_1E5DD76E7E4);
                }
              }
              if ( dword_1E5DD76E7CC > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + v11) + 16LL) )
              {
                Init_thread_header(&dword_1E5DD76E7CC);
                if ( dword_1E5DD76E7CC == -1 )
                {
                  v13 = GetModuleHandleA("vstdlib.dll");
                  qword_1E5DD76E7C0 = (double (*)(void))GetProcAddress(v13, "RandomFloat");
                  Init_thread_footer(&dword_1E5DD76E7CC);
                }
              }
              result = *a2;
              LODWORD(v14) = result + 1;
              if ( (int)result <= 1 )
                v14 = *(float *)a2;
              for ( i = 0; i < SLODWORD(v14); ++i )
              {
                v51 = 0;
                v16 = (float)(*((float *)a2 + 5) * *((float *)a2 + 5))
                    + (float)(*((float *)a2 + 4) * *((float *)a2 + 4));
                if ( v16 < 0.0 )
                  sqrtf(v16);
                v49 = sub_1E5DD166610() * 57.295776;
                v50 = sub_1E5DD166610() * 57.295776;
                qword_1E5DD76E790(v76);
                v17 = qword_1E5DD76E7C0;
                v18 = qword_1E5DD76E7C0();
                v19 = *(float *)&v18;
                v20 = v17();
                v21 = *(float *)&v20;
                v22 = qword_1E5DD76E7C0;
                v23 = qword_1E5DD76E7C0();
                v24 = *(float *)&v23;
                v25 = v22();
                v45 = 0;
                v46 = 0.0;
                v43 = 0;
                v44 = 0.0;
                v47 = 0;
                v48 = 0.0;
                sub_1E5DCC06020(&v49, (float *)&v45, (float *)&v43, (float *)&v47);
                v26 = (float)(v21 + v19) * *((float *)a2 + 7);
                v27 = (float)(*(float *)&v25 + v24) * *((float *)a2 + 8);
                v28 = (float)((float)(*((float *)&v43 + 1) * v26) + *((float *)&v45 + 1))
                    + (float)(*((float *)&v47 + 1) * v27);
                v29 = (float)((float)(*(float *)&v43 * v26) + *(float *)&v45) + (float)(*(float *)&v47 * v27);
                v30 = (float)((float)(v29 * v29) + (float)(v28 * v28))
                    + (float)((float)((float)((float)(v44 * v26) + v46) + (float)(v48 * v27))
                            * (float)((float)((float)(v44 * v26) + v46) + (float)(v48 * v27)));
                if ( v30 < 0.0 )
                  v31 = sqrtf(v30);
                else
                  v31 = fsqrt(v30);
                v32 = (float)((float)(v28 / (float)(v31 + COERCE_FLOAT(1)))
                            * (float)(v28 / (float)(v31 + COERCE_FLOAT(1))))
                    + (float)((float)(v29 / (float)(v31 + COERCE_FLOAT(1)))
                            * (float)(v29 / (float)(v31 + COERCE_FLOAT(1))));
                if ( v32 < 0.0 )
                  sqrtf(v32);
                v49 = sub_1E5DD166610() * 57.295776;
                v50 = sub_1E5DD166610() * 57.295776;
                ++v76;
                v52 = 0;
                v53 = 0.0;
                v58 = 0;
                v59 = 0;
                v56 = 0;
                v57 = 0;
                sub_1E5DCC06020(&v49, (float *)&v52, (float *)&v58, (float *)&v56);
                memset(v74, 0, sizeof(v74));
                v75 = 0;
                *(_QWORD *)&v54 = &CTraceFilter::`vftable';
                si128.m128i_i32[2] = 0;
                *((_QWORD *)&v54 + 1) = a1;
                v68 = 0;
                v69 = 0;
                v70 = 0;
                v71 = 0;
                v33 = *((float *)a2 + 10);
                v34 = (__m128)*(unsigned __int64 *)(a2 + 1);
                v63 = v34.m128_u64[0];
                v64 = a2[3];
                v35 = *(float *)&v52;
                v65 = (float)((float)(*(float *)&v52 * v33) + *((float *)a2 + 1)) - v34.m128_f32[0];
                v36 = *((float *)&v52 + 1);
                v66 = (float)((float)(*((float *)&v52 + 1) * v33) + *((float *)a2 + 2))
                    - _mm_shuffle_ps(v34, v34, 85).m128_f32[0];
                v37 = v53;
                v67 = (float)((float)(v53 * v33) + *((float *)a2 + 3)) - *((float *)a2 + 3);
                v72 = 257;
                (*(void (__fastcall **)(__int64, unsigned __int64 *, __int64, __int128 *, _OWORD *))(*(_QWORD *)qword_1E5DD3EA898 + 32LL))(
                  qword_1E5DD3EA898,
                  &v63,
                  1174421507,
                  &v54,
                  v74);
                v38 = *(double *)(qword_1E5DD3EA8C8 + 16280);
                *(float *)&v60 = v38;
                *((float *)&v60 + 1) = (float)(v35 * 10.0) + *((float *)a2 + 1);
                *((float *)&v60 + 2) = (float)(v36 * 10.0) + *((float *)a2 + 2);
                *((float *)&v60 + 3) = (float)(v37 * 10.0) + *((float *)a2 + 3);
                *(_QWORD *)&v61 = *(_QWORD *)((char *)v74 + 12);
                DWORD2(v61) = DWORD1(v74[1]);
                v39 = sub_1E5DCC06CB0(v6, (__int64)"m_nTickBase");
                if ( v39 )
                  v41 = *(_DWORD *)(v39 + v6);
                else
                  v41 = 0;
                HIDWORD(v61) = v41;
                LOBYTE(v62) = 0;
                v42 = xmmword_1E5DD3D5F68;
                if ( (_QWORD)xmmword_1E5DD3D5F68 == *((_QWORD *)&xmmword_1E5DD3D5F68 + 1) )
                {
                  result = sub_1E5DCDBF450(v40, xmmword_1E5DD3D5F68, &v60);
                }
                else
                {
                  *(_OWORD *)xmmword_1E5DD3D5F68 = v60;
                  *(_OWORD *)(v42 + 16) = v61;
                  result = v62;
                  *(_DWORD *)(v42 + 32) = v62;
                  *(_QWORD *)&xmmword_1E5DD3D5F68 = xmmword_1E5DD3D5F68 + 36;
                }
              }
            }
          }
        }
      }
    }
  }
  return result;
}

