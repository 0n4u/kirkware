// RVA 0x12650  EA 0x1E5DCC12650  size 1633
// name sub_1E5DCC12650
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCC12650(__int64 a1, float *a2)
{
  unsigned int v3; // eax
  _QWORD *result; // rax
  __int64 v5; // rbx
  __int64 v6; // rdi
  float v7; // xmm0_4
  float v8; // xmm7_4
  int v9; // xmm8_4
  int v10; // xmm10_4
  int v11; // xmm11_4
  __int64 v12; // xmm9_8
  float v13; // xmm0_4
  _QWORD *ThreadLocalStoragePointer; // rax
  __int64 v15; // rsi
  __m128 si128; // xmm0
  __m128 v17; // xmm1
  __m128 v18; // xmm1
  __m128 v19; // xmm0
  __m128 v20; // xmm0
  __m128 v21; // xmm1
  __m128 v22; // xmm0
  __m128 v23; // xmm1
  __m128 v24; // xmm0
  __m128 v25; // xmm1
  __m128 v26; // xmm0
  __m128 v27; // xmm1
  __m128 v28; // [rsp+20h] [rbp-E0h] BYREF
  __m128 v29; // [rsp+30h] [rbp-D0h] BYREF
  __m128i v30; // [rsp+40h] [rbp-C0h] BYREF
  __m128 v31; // [rsp+50h] [rbp-B0h] BYREF
  __m128 v32; // [rsp+60h] [rbp-A0h]
  __m128 v33; // [rsp+70h] [rbp-90h]
  __m128 v34; // [rsp+80h] [rbp-80h]
  __m128 v35; // [rsp+90h] [rbp-70h]

  v3 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)qword_1E5DD3EA8A8 + 96LL))(qword_1E5DD3EA8A8);
  result = (_QWORD *)(*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)qword_1E5DD3EA8A0 + 24LL))(
                       qword_1E5DD3EA8A0,
                       v3);
  if ( result )
  {
    v5 = result[1721];
    if ( v5 )
    {
      result = (_QWORD *)(*(__int64 (__fastcall **)(_QWORD *))(*result + 312LL))(result);
      if ( result )
      {
        v6 = result[859];
        if ( v6 )
        {
          sub_1E5DCC05C50((__int64)a2);
          v7 = a2[1];
          v8 = *a2;
          *(_DWORD *)(v5 + 56) = 0;
          *(float *)(v5 + 60) = v7;
          *(_DWORD *)(v5 + 64) = 0;
          v9 = *(_DWORD *)(v5 + 80);
          v10 = *(_DWORD *)(v5 + 144);
          v11 = *(_DWORD *)(v5 + 148);
          v12 = *(_QWORD *)(v5 + 88);
          *(float *)(v5 + 80) = v7;
          *(float *)(v5 + 144) = v7;
          *(float *)(v5 + 148) = v7;
          *(float *)(v5 + 136) = remainderf(v7, 360.0);
          v13 = remainderf(v8, 360.0);
          ThreadLocalStoragePointer = NtCurrentTeb()->ThreadLocalStoragePointer;
          v15 = (unsigned int)TlsIndex;
          *(float *)(v5 + 140) = v13;
          if ( dword_1E5DD76E2AC > *(_DWORD *)(ThreadLocalStoragePointer[v15] + 16LL) )
          {
            Init_thread_header(&dword_1E5DD76E2AC);
            if ( dword_1E5DD76E2AC == -1 )
            {
              v31.m128_u64[1] = 0x6B4B37E18F1F11AELL;
              v28.m128_u64[0] = 0x84DBB6B87FDAA2B3uLL;
              v32.m128_u64[0] = 0xB09896FA47FA9A87uLL;
              v28.m128_u64[1] = 0x2F08EDF351F460C0LL;
              si128 = (__m128)_mm_load_si128((const __m128i *)&v28);
              v29.m128_u64[0] = 0xECC8FE04FA326F11uLL;
              v29.m128_u64[1] = 0x3752930D11C39BF2LL;
              v17 = (__m128)_mm_load_si128((const __m128i *)&v29);
              v30.m128i_i64[0] = 0xE1D83DB3AE373A2BuLL;
              v30.m128i_i64[1] = 0x173C6D57FD543A05LL;
              v31.m128_u64[0] = 0xB9CD3FA3FC217E25uLL;
              v33.m128_u64[0] = 0xCCF0CA24C2034F29uLL;
              v33.m128_u64[1] = 0x760B33527E3A2CALL;
              v34.m128_u64[0] = 0xD5F80A868E010F0BuLL;
              v34.m128_u64[1] = 0x37045977CB611A34LL;
              v29 = _mm_xor_ps(v17, v33);
              v18 = (__m128)_mm_load_si128((const __m128i *)&v31);
              v35.m128_u64[0] = 0x89F41FE0B9014F1DuLL;
              v32.m128_u64[1] = 0x1A28D4CB71CC54E0LL;
              v28 = _mm_xor_ps(si128, v32);
              v19 = _mm_xor_ps((__m128)_mm_load_si128(&v30), v34);
              v35.m128_u64[1] = 0x6B4B37E18F1F11AELL;
              v31 = _mm_xor_ps(v18, v35);
              v30 = (__m128i)v19;
              qword_1E5DD76E2B8 = (__int64 (__fastcall *)(_QWORD, _QWORD))sub_1E5DCF21E20("client.dll", &v28);
              Init_thread_footer(&dword_1E5DD76E2AC);
            }
          }
          qword_1E5DD76E2B8(v5, v6);
          if ( dword_1E5DD76E2C0 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + v15) + 16LL) )
          {
            Init_thread_header(&dword_1E5DD76E2C0);
            if ( dword_1E5DD76E2C0 == -1 )
            {
              v31.m128_u64[0] = 0xCAB13FD381217729uLL;
              v28.m128_u64[0] = 0xF3ADB6C37FDAA2B3uLL;
              v32.m128_u64[0] = 0xB09896FA47FA9A87uLL;
              v28.m128_u64[1] = 0x2E08ECFB51F866C0LL;
              v20 = (__m128)_mm_load_si128((const __m128i *)&v28);
              v29.m128_u64[0] = 0xECB3FC04FB3B6F11uLL;
              v29.m128_u64[1] = 0x3F54930516C396F8LL;
              v21 = (__m128)_mm_load_si128((const __m128i *)&v29);
              v30.m128i_i64[0] = 0xE7D83EB1AE38372BuLL;
              v30.m128i_i64[1] = 0x17336C57F3503A00LL;
              v31.m128_u64[1] = 0x6B4B03D5AF2F228ELL;
              v32.m128_u64[1] = 0x1A28D4CB71CC54E0LL;
              v33.m128_u64[0] = 0xCCF0CA24C2034F29uLL;
              v33.m128_u64[1] = 0x760B33527E3A2CALL;
              v34.m128_u64[0] = 0xD5F80A868E010F0BuLL;
              v34.m128_u64[1] = 0x37045977CB611A34LL;
              v28 = _mm_xor_ps(v20, v32);
              v22 = _mm_xor_ps((__m128)_mm_load_si128(&v30), v34);
              v29 = _mm_xor_ps(v21, v33);
              v23 = (__m128)_mm_load_si128((const __m128i *)&v31);
              v35.m128_u64[0] = 0x89F41FE0B9014F1DuLL;
              v35.m128_u64[1] = 0x6B4B37E18F1F11AELL;
              v31 = _mm_xor_ps(v23, v35);
              v30 = (__m128i)v22;
              qword_1E5DD76E2A0 = (__int64 (__fastcall *)(_QWORD, _QWORD))sub_1E5DCF21E20("client.dll", &v28);
              Init_thread_footer(&dword_1E5DD76E2C0);
            }
          }
          qword_1E5DD76E2A0(v5, v6);
          if ( dword_1E5DD76E2A8 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + v15) + 16LL) )
          {
            Init_thread_header(&dword_1E5DD76E2A8);
            if ( dword_1E5DD76E2A8 == -1 )
            {
              v31.m128_u64[0] = 0xCAB13FD381217729uLL;
              v28.m128_u64[0] = 0x84DBB6B87FDAA2B3uLL;
              v32.m128_u64[0] = 0xB09896FA47FA9A87uLL;
              v28.m128_u64[1] = 0x2F08EDF351F460C0LL;
              v24 = (__m128)_mm_load_si128((const __m128i *)&v28);
              v29.m128_u64[0] = 0xECC8FE04F2326F11uLL;
              v29.m128_u64[1] = 0x3F51930D11C39BF2LL;
              v25 = (__m128)_mm_load_si128((const __m128i *)&v29);
              v30.m128i_i64[0] = 0xE2D833BEAE393B2BuLL;
              v30.m128i_i64[1] = 0x17336C57FB533A04LL;
              v31.m128_u64[1] = 0x6B4B37E18F2F268ELL;
              v32.m128_u64[1] = 0x1A28D4CB71CC54E0LL;
              v33.m128_u64[0] = 0xCCF0CA24C2034F29uLL;
              v33.m128_u64[1] = 0x760B33527E3A2CALL;
              v34.m128_u64[0] = 0xD5F80A868E010F0BuLL;
              v34.m128_u64[1] = 0x37045977CB611A34LL;
              v28 = _mm_xor_ps(v24, v32);
              v26 = _mm_xor_ps((__m128)_mm_load_si128(&v30), v34);
              v29 = _mm_xor_ps(v25, v33);
              v27 = (__m128)_mm_load_si128((const __m128i *)&v31);
              v35.m128_u64[0] = 0x89F41FE0B9014F1DuLL;
              v35.m128_u64[1] = 0x6B4B37E18F1F11AELL;
              v31 = _mm_xor_ps(v27, v35);
              v30 = (__m128i)v26;
              qword_1E5DD76E2B0 = (__int64 (__fastcall *)(_QWORD, _QWORD))sub_1E5DCF21E20("client.dll", &v28);
              Init_thread_footer(&dword_1E5DD76E2A8);
            }
          }
          result = (_QWORD *)qword_1E5DD76E2B0(v5, v6);
          *(_DWORD *)(v5 + 144) = v10;
          *(_DWORD *)(v5 + 148) = v11;
          *(_DWORD *)(v5 + 80) = v9;
          *(_QWORD *)(v5 + 88) = v12;
        }
      }
    }
  }
  return result;
}

