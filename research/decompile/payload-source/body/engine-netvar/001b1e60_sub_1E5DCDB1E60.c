// RVA 0x1b1e60  size 2089 B  kind function
// class -
// symbol sub_1E5DCDB1E60  category engine-netvar
// body is Hex-Rays output, unmodified: 001b1e60.c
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
  __int64 v12; // rcx
  HMODULE ModuleHandleA; // rax
  HMODULE v14; // rax
  float v15; // r13d
  int i; // r14d
  double (*v17)(void); // rsi
  double v18; // xmm0_8
  float v19; // xmm7_4
  double v20; // xmm0_8
  float v21; // xmm10_4
  double (*v22)(void); // rsi
  double v23; // xmm0_8
  float v24; // xmm6_4
  double v25; // xmm0_8
  __int64 v26; // rcx
  float v27; // xmm10_4
  float v28; // xmm9_4
  float v29; // xmm7_4
  float v30; // xmm6_4
  float v31; // xmm2_4
  double v32; // xmm0_8
  float v33; // xmm3_4
  __m128 v34; // xmm2
  float v35; // xmm6_4
  float v36; // xmm7_4
  float v37; // xmm8_4
  float v38; // xmm0_4
  __int64 v39; // rax
  int v40; // eax
  __int64 v41; // rdx
  __int64 v42; // [rsp+30h] [rbp-268h] BYREF
  float v43; // [rsp+38h] [rbp-260h]
  __int64 v44; // [rsp+40h] [rbp-258h] BYREF
  float v45; // [rsp+48h] [rbp-250h]
  __int64 v46; // [rsp+50h] [rbp-248h] BYREF
  float v47; // [rsp+58h] [rbp-240h]
  float v48; // [rsp+60h] [rbp-238h] BYREF
  float v49; // [rsp+64h] [rbp-234h]
  int v50; // [rsp+68h] [rbp-230h]
  __int64 v51; // [rsp+70h] [rbp-228h] BYREF
  float v52; // [rsp+78h] [rbp-220h]
  __int128 v53; // [rsp+80h] [rbp-218h] BYREF
  __m128i si128; // [rsp+90h] [rbp-208h]
  __int64 v55; // [rsp+A0h] [rbp-1F8h] BYREF
  int v56; // [rsp+A8h] [rbp-1F0h]
  __int64 v57; // [rsp+B0h] [rbp-1E8h] BYREF
  int v58; // [rsp+B8h] [rbp-1E0h]
  __int128 v59; // [rsp+C0h] [rbp-1D8h] BYREF
  __int128 v60; // [rsp+D0h] [rbp-1C8h]
  unsigned int v61; // [rsp+E0h] [rbp-1B8h]
  unsigned __int64 v62; // [rsp+F0h] [rbp-1A8h] BYREF
  unsigned int v63; // [rsp+F8h] [rbp-1A0h]
  float v64; // [rsp+100h] [rbp-198h]
  float v65; // [rsp+104h] [rbp-194h]
  float v66; // [rsp+108h] [rbp-190h]
  __int64 v67; // [rsp+110h] [rbp-188h]
  int v68; // [rsp+118h] [rbp-180h]
  __int64 v69; // [rsp+120h] [rbp-178h]
  int v70; // [rsp+128h] [rbp-170h]
  __int16 v71; // [rsp+138h] [rbp-160h]
  char v72[16]; // [rsp+140h] [rbp-158h] BYREF
  _OWORD v73[2]; // [rsp+150h] [rbp-148h] BYREF
  int v74; // [rsp+170h] [rbp-128h]
  unsigned int v75; // [rsp+2B0h] [rbp+18h]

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
  v53 = 0;
  *(_QWORD *)&v53 = operator_new(0x20u);
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283990);
  strcpy((char *)v53, "esp_other_tracer");
  result = *(_QWORD *)sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)v72, &v53);
  v9 = *(_BYTE *)(result + 48);
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v10 = (void *)v53;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v10 = *(void **)(v53 - 8);
      if ( (unsigned __int64)(v53 - (_QWORD)v10 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    result = operator_delete(v10);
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
              v75 = (unsigned __int8)sub_1E5DCC932C0(*(_DWORD *)qword_1E5DD3EA8B0);
              v11 = (unsigned int)TlsIndex;
              v12 = *((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)TlsIndex);
              if ( dword_1E5DD76E7E4 > *(_DWORD *)(v12 + 16) )
              {
                sub_1E5DD09BE68(&dword_1E5DD76E7E4);
                if ( dword_1E5DD76E7E4 == -1 )
                {
                  ModuleHandleA = GetModuleHandleA("vstdlib.dll");
                  qword_1E5DD76E790 = (__int64 (__fastcall *)(_QWORD))GetProcAddress(ModuleHandleA, "RandomSeed");
                  sub_1E5DD09BDFC(&dword_1E5DD76E7E4);
                }
              }
              if ( dword_1E5DD76E7CC > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + v11) + 16LL) )
              {
                sub_1E5DD09BE68(&dword_1E5DD76E7CC);
                if ( dword_1E5DD76E7CC == -1 )
                {
                  v14 = GetModuleHandleA("vstdlib.dll");
                  qword_1E5DD76E7C0 = (double (*)(void))GetProcAddress(v14, "RandomFloat");
                  sub_1E5DD09BDFC(&dword_1E5DD76E7CC);
                }
              }
              result = *a2;
              LODWORD(v15) = result + 1;
              if ( (int)result <= 1 )
                v15 = *(float *)a2;
              for ( i = 0; i < SLODWORD(v15); ++i )
              {
                v50 = 0;
                if ( (float)((float)(*((float *)a2 + 5) * *((float *)a2 + 5))
                           + (float)(*((float *)a2 + 4) * *((float *)a2 + 4))) < 0.0 )
                  sub_1E5DD1695E0(v12);
                v48 = sub_1E5DD166610() * 57.295776;
                v49 = sub_1E5DD166610() * 57.295776;
                qword_1E5DD76E790(v75);
                v17 = qword_1E5DD76E7C0;
                v18 = qword_1E5DD76E7C0();
                v19 = *(float *)&v18;
                v20 = v17();
                v21 = *(float *)&v20;
                v22 = qword_1E5DD76E7C0;
                v23 = qword_1E5DD76E7C0();
                v24 = *(float *)&v23;
                v25 = v22();
                v44 = 0;
                v45 = 0.0;
                v42 = 0;
                v43 = 0.0;
                v46 = 0;
                v47 = 0.0;
                sub_1E5DCC06020((__int64)&v48, (float *)&v44, (float *)&v42, (float *)&v46);
                v27 = (float)(v21 + v19) * *((float *)a2 + 7);
                v28 = (float)(*(float *)&v25 + v24) * *((float *)a2 + 8);
                v29 = (float)((float)(*((float *)&v42 + 1) * v27) + *((float *)&v44 + 1))
                    + (float)(*((float *)&v46 + 1) * v28);
                v30 = (float)((float)(*(float *)&v42 * v27) + *(float *)&v44) + (float)(*(float *)&v46 * v28);
                v31 = (float)((float)(v30 * v30) + (float)(v29 * v29))
                    + (float)((float)((float)((float)(v43 * v27) + v45) + (float)(v47 * v28))
                            * (float)((float)((float)(v43 * v27) + v45) + (float)(v47 * v28)));
                if ( v31 < 0.0 )
                  v32 = sub_1E5DD1695E0(v26);
                else
                  *(float *)&v32 = fsqrt(v31);
                if ( (float)((float)((float)(v29 / (float)(*(float *)&v32 + COERCE_FLOAT(1)))
                                   * (float)(v29 / (float)(*(float *)&v32 + COERCE_FLOAT(1))))
                           + (float)((float)(v30 / (float)(*(float *)&v32 + COERCE_FLOAT(1)))
                                   * (float)(v30 / (float)(*(float *)&v32 + COERCE_FLOAT(1))))) < 0.0 )
                  sub_1E5DD1695E0(v26);
                v48 = sub_1E5DD166610() * 57.295776;
                v49 = sub_1E5DD166610() * 57.295776;
                ++v75;
                v51 = 0;
                v52 = 0.0;
                v57 = 0;
                v58 = 0;
                v55 = 0;
                v56 = 0;
                sub_1E5DCC06020((__int64)&v48, (float *)&v51, (float *)&v57, (float *)&v55);
                memset(v73, 0, sizeof(v73));
                v74 = 0;
                *(_QWORD *)&v53 = CTraceFilter::vtable;
                si128.m128i_i32[2] = 0;
                *((_QWORD *)&v53 + 1) = a1;
                v67 = 0;
                v68 = 0;
                v69 = 0;
                v70 = 0;
                v33 = *((float *)a2 + 10);
                v34 = (__m128)*(unsigned __int64 *)(a2 + 1);
                v62 = v34.m128_u64[0];
                v63 = a2[3];
                v35 = *(float *)&v51;
                v64 = (float)((float)(*(float *)&v51 * v33) + *((float *)a2 + 1)) - v34.m128_f32[0];
                v36 = *((float *)&v51 + 1);
                v65 = (float)((float)(*((float *)&v51 + 1) * v33) + *((float *)a2 + 2))
                    - _mm_shuffle_ps(v34, v34, 85).m128_f32[0];
                v37 = v52;
                v66 = (float)((float)(v52 * v33) + *((float *)a2 + 3)) - *((float *)a2 + 3);
                v71 = 257;
                (*(void (__fastcall **)(__int64, unsigned __int64 *, __int64, __int128 *, _OWORD *))(*(_QWORD *)qword_1E5DD3EA898 + 32LL))(
                  qword_1E5DD3EA898,
                  &v62,
                  1174421507,
                  &v53,
                  v73);
                v38 = *(double *)(qword_1E5DD3EA8C8 + 16280);
                *(float *)&v59 = v38;
                *((float *)&v59 + 1) = (float)(v35 * 10.0) + *((float *)a2 + 1);
                *((float *)&v59 + 2) = (float)(v36 * 10.0) + *((float *)a2 + 2);
                *((float *)&v59 + 3) = (float)(v37 * 10.0) + *((float *)a2 + 3);
                *(_QWORD *)&v60 = *(_QWORD *)((char *)v73 + 12);
                DWORD2(v60) = DWORD1(v73[1]);
                v39 = LookupNetvarOffset(v6, (__int64)"m_nTickBase");
                if ( v39 )
                  v40 = *(_DWORD *)(v39 + v6);
                else
                  v40 = 0;
                HIDWORD(v60) = v40;
                LOBYTE(v61) = 0;
                v41 = xmmword_1E5DD3D5F68;
                if ( (_QWORD)xmmword_1E5DD3D5F68 == *((_QWORD *)&xmmword_1E5DD3D5F68 + 1) )
                {
                  result = sub_1E5DCDBF450(v12, xmmword_1E5DD3D5F68, &v59);
                }
                else
                {
                  *(_OWORD *)xmmword_1E5DD3D5F68 = v59;
                  *(_OWORD *)(v41 + 16) = v60;
                  result = v61;
                  *(_DWORD *)(v41 + 32) = v61;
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

