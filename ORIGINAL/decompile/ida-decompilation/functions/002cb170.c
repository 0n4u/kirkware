// RVA 0x2CB170  EA 0x1E5DCECB170  size 952
// name sub_1E5DCECB170
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

float *sub_1E5DCECB170()
{
  __int64 v0; // rdx
  __int64 v1; // rax
  __m128 v2; // xmm0
  __m128 v3; // xmm1
  __int64 v4; // r9
  float v5; // xmm1_4
  unsigned __int64 v6; // r8
  int v7; // ecx
  float *v8; // rdx
  float v9; // xmm2_4
  float v10; // xmm3_4
  float v11; // xmm1_4
  unsigned __int64 v12; // rcx
  float v13; // xmm0_4
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // r8
  _DWORD *v21; // rbx
  float *v22; // rdi
  __int64 v23; // [rsp+20h] [rbp-79h]
  __int64 v24; // [rsp+28h] [rbp-71h]
  __int128 v25; // [rsp+30h] [rbp-69h] BYREF
  __int64 v26; // [rsp+40h] [rbp-59h]
  __int64 v27; // [rsp+48h] [rbp-51h]
  _DWORD *v28; // [rsp+50h] [rbp-49h]
  _DWORD *v29; // [rsp+58h] [rbp-41h]
  LPVOID *v30; // [rsp+60h] [rbp-39h]
  float v31; // [rsp+70h] [rbp-29h] BYREF
  __int128 v32; // [rsp+78h] [rbp-21h] BYREF
  __int64 v33; // [rsp+88h] [rbp-11h]
  __int64 v34; // [rsp+90h] [rbp-9h]
  float v35; // [rsp+98h] [rbp-1h]
  _OWORD v36[2]; // [rsp+A0h] [rbp+7h] BYREF
  float v37; // [rsp+C0h] [rbp+27h]
  __int128 v38; // [rsp+C8h] [rbp+2Fh] BYREF
  __int64 v39; // [rsp+D8h] [rbp+3Fh]
  __int64 v40; // [rsp+E0h] [rbp+47h]
  char v41; // [rsp+E8h] [rbp+4Fh] BYREF
  __int64 v42; // [rsp+100h] [rbp+67h]

  v25 = 0;
  v26 = 4;
  v27 = 15;
  strcpy((char *)&v25, "none");
  v0 = *(_QWORD *)(qword_1E5DD3EA8C8 + 16456);
  if ( *(_QWORD *)(v0 + 424) || (v1 = 592, *(_QWORD *)(qword_1E5DD3EA8C8 + 19944)) )
    v1 = 544;
  v2 = (__m128)*(unsigned int *)(v1 + v0);
  v2.m128_f32[0] = v2.m128_f32[0] - *(float *)(v0 + 256);
  v3 = (__m128)*(unsigned int *)(v1 + v0 + 4);
  v3.m128_f32[0] = v3.m128_f32[0] - *(float *)(v0 + 260);
  sub_1E5DCE93ED0("server history", _mm_unpacklo_ps(v2, v3).m128_i64[0], 0, (__int64 *)&v25);
  if ( dword_1E5DD76EF68 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)TlsIndex)
                                     + 16LL) )
  {
    sub_1E5DD09BE68(&dword_1E5DD76EF68);
    if ( dword_1E5DD76EF68 == -1 )
    {
      v31 = *(float *)&dword_1E5DD2FAA50 * 40.0;
      v32 = 0;
      v33 = 2;
      v34 = 15;
      strcpy((char *)&v32, "ID");
      v35 = *(float *)&dword_1E5DD2FAA50 * 160.0;
      v36[0] = 0;
      v36[1] = _mm_load_si128((const __m128i *)&xmmword_1E5DD2838D0);
      strcpy((char *)v36, "name");
      v37 = *(float *)&dword_1E5DD2FAA50 * 140.0;
      v38 = 0;
      v39 = 2;
      v40 = 15;
      strcpy((char *)&v38, "IP");
      v21 = (_DWORD *)sub_1E5DCC108E0(0x78u);
      qword_1E5DD76F058 = v21;
      qword_1E5DD76F060 = (__int64)v21;
      qword_1E5DD76F068 = (__int64)(v21 + 30);
      v22 = &v31;
      v28 = v21;
      v29 = v21;
      v30 = &qword_1E5DD76F058;
      do
      {
        *v21 = *(_DWORD *)v22;
        sub_1E5DCC0F400((__int64)(v21 + 2), (__int64)(v22 + 2));
        v21 += 10;
        v29 = v21;
        v22 += 10;
      }
      while ( v22 != (float *)&v41 );
      qword_1E5DD76F060 = (__int64)v21;
      sub_1E5DD09C2C4(&v31, 40, 3, sub_1E5DCC07670, v23, v24);
      sub_1E5DD09C278(sub_1E5DD18CC40);
      sub_1E5DD09BDFC(&dword_1E5DD76EF68);
    }
  }
  v4 = qword_1E5DD3EA8C8;
  v5 = (float)(*(float *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 40LL)
             - (float)(*(float *)(qword_1E5DD3EA8C8 + 14584) + *(float *)(qword_1E5DD3EA8C8 + 14584)))
     - *(float *)(qword_1E5DD3EA8C8 + 14652);
  v6 = 0xCCCCCCCCCCCCCCCDuLL * ((qword_1E5DD76F060 - (__int64)qword_1E5DD76F058) >> 3);
  v7 = 0;
  if ( v6 )
  {
    v8 = (float *)qword_1E5DD76F058;
    do
    {
      if ( v7 != 1 )
        v5 = v5 - *v8;
      ++v7;
      v8 += 10;
    }
    while ( v7 < v6 );
  }
  v9 = *(float *)&dword_1E5DD2FAA50;
  v10 = *(float *)&dword_1E5DD2FAA50 * 30.0;
  v11 = v5 - (float)(*(float *)&dword_1E5DD2FAA50 * 30.0);
  dword_1E5DD76C6F8 = LODWORD(v11);
  if ( (float)(*(float *)&dword_1E5DD2FAA50 * 100.0) > v11 )
  {
    v11 = *(float *)&dword_1E5DD2FAA50 * 100.0;
    *(float *)&dword_1E5DD76C6F8 = *(float *)&dword_1E5DD2FAA50 * 100.0;
  }
  *((float *)qword_1E5DD76F058 + 10) = v11;
  v12 = 0xCCCCCCCCCCCCCCCDuLL * ((qword_1E5DD76B8A8 - qword_1E5DD76B8A0) >> 4);
  if ( (v12 & 0x8000000000000000uLL) != 0LL )
    v13 = (float)(int)(v12 & 1 | (v12 >> 1)) + (float)(int)(v12 & 1 | (v12 >> 1));
  else
    v13 = (float)(int)v12;
  *((float *)&v42 + 1) = (float)(v13 * v10) + (float)(v9 * 35.0);
  *(float *)&v42 = (float)(*(float *)(*(_QWORD *)(v4 + 16456) + 40LL)
                         - (float)(*(float *)(v4 + 14584) + *(float *)(v4 + 14584)))
                 - (float)(v9 * 7.0);
  sub_1E5DCEA2420(
    (__int64)&dword_1E5DD26BC80,
    (__int64)&qword_1E5DD76F058,
    (__int64)&qword_1E5DD76B8A0,
    v42,
    (unsigned __int64)byte_1E5DD243C45);
  sub_1E5DCDC7B50(2);
  sub_1E5DCDCDC50(v15, v14, v16);
  return sub_1E5DCDCDC50(v18, v17, v19);
}

