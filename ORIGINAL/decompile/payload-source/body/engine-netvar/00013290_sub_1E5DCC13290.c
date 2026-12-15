// RVA 0x13290  size 1040 B  kind function
// class -
// symbol sub_1E5DCC13290  category engine-netvar
// body is Hex-Rays output, unmodified: 00013290.c
// RVA 0x13290  EA 0x1E5DCC13290  size 1040
// name sub_1E5DCC13290
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__m128 __fastcall sub_1E5DCC13290(__int64 a1)
{
  __int64 v1; // rbx
  __m128i v2; // xmm1
  int v3; // r8d
  int v4; // edx
  int *v5; // rcx
  int *v6; // rax
  int v7; // r8d
  float v8; // xmm2_4
  unsigned int v9; // edx
  float v10; // eax
  float *v11; // rcx
  float *v12; // rax
  __int64 v14; // [rsp+40h] [rbp+8h] BYREF
  float v15; // [rsp+48h] [rbp+10h] BYREF
  float v16; // [rsp+50h] [rbp+18h] BYREF

  v14 = a1;
  v1 = (unsigned int)TlsIndex;
  if ( dword_1E5DD76E2D4 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)TlsIndex)
                                     + 16LL) )
  {
    sub_1E5DD09BE68(&dword_1E5DD76E2D4);
    if ( dword_1E5DD76E2D4 == -1 )
    {
      qword_1E5DD76E2E8 = (*(__int64 (__fastcall **)(__int64, const char *))(*(_QWORD *)qword_1E5DD3EA888 + 136LL))(
                            qword_1E5DD3EA888,
                            "sv_minupdaterate");
      sub_1E5DD09BDFC(&dword_1E5DD76E2D4);
    }
  }
  if ( dword_1E5DD76E2D0 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + v1) + 16LL) )
  {
    sub_1E5DD09BE68(&dword_1E5DD76E2D0);
    if ( dword_1E5DD76E2D0 == -1 )
    {
      qword_1E5DD76E310 = (*(__int64 (__fastcall **)(__int64, const char *))(*(_QWORD *)qword_1E5DD3EA888 + 136LL))(
                            qword_1E5DD3EA888,
                            "sv_maxupdaterate");
      sub_1E5DD09BDFC(&dword_1E5DD76E2D0);
    }
  }
  if ( dword_1E5DD76E2C4 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + v1) + 16LL) )
  {
    sub_1E5DD09BE68(&dword_1E5DD76E2C4);
    if ( dword_1E5DD76E2C4 == -1 )
    {
      qword_1E5DD76E2C8 = (*(__int64 (__fastcall **)(__int64, const char *))(*(_QWORD *)qword_1E5DD3EA888 + 136LL))(
                            qword_1E5DD3EA888,
                            "cl_updaterate");
      sub_1E5DD09BDFC(&dword_1E5DD76E2C4);
    }
  }
  if ( dword_1E5DD76E2F0 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + v1) + 16LL) )
  {
    sub_1E5DD09BE68(&dword_1E5DD76E2F0);
    if ( dword_1E5DD76E2F0 == -1 )
    {
      qword_1E5DD76E308 = (*(__int64 (__fastcall **)(__int64, const char *))(*(_QWORD *)qword_1E5DD3EA888 + 136LL))(
                            qword_1E5DD3EA888,
                            "cl_interpolate");
      sub_1E5DD09BDFC(&dword_1E5DD76E2F0);
    }
  }
  if ( dword_1E5DD76E2E0 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + v1) + 16LL) )
  {
    sub_1E5DD09BE68(&dword_1E5DD76E2E0);
    if ( dword_1E5DD76E2E0 == -1 )
    {
      qword_1E5DD76E2F8 = (*(__int64 (__fastcall **)(__int64, const char *))(*(_QWORD *)qword_1E5DD3EA888 + 136LL))(
                            qword_1E5DD3EA888,
                            "cl_interp_ratio");
      sub_1E5DD09BDFC(&dword_1E5DD76E2E0);
    }
  }
  if ( dword_1E5DD76E2F4 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + v1) + 16LL) )
  {
    sub_1E5DD09BE68(&dword_1E5DD76E2F4);
    if ( dword_1E5DD76E2F4 == -1 )
    {
      qword_1E5DD76E2D8 = (*(__int64 (__fastcall **)(__int64, const char *))(*(_QWORD *)qword_1E5DD3EA888 + 136LL))(
                            qword_1E5DD3EA888,
                            "cl_interp");
      sub_1E5DD09BDFC(&dword_1E5DD76E2F4);
    }
  }
  if ( dword_1E5DD76E328 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + v1) + 16LL) )
  {
    sub_1E5DD09BE68(&dword_1E5DD76E328);
    if ( dword_1E5DD76E328 == -1 )
    {
      qword_1E5DD76E330 = (*(__int64 (__fastcall **)(__int64, const char *))(*(_QWORD *)qword_1E5DD3EA888 + 136LL))(
                            qword_1E5DD3EA888,
                            "sv_client_min_interp_ratio");
      sub_1E5DD09BDFC(&dword_1E5DD76E328);
    }
  }
  if ( dword_1E5DD76E32C > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + v1) + 16LL) )
  {
    sub_1E5DD09BE68(&dword_1E5DD76E32C);
    if ( dword_1E5DD76E32C == -1 )
    {
      qword_1E5DD76E300 = (*(__int64 (__fastcall **)(__int64, const char *))(*(_QWORD *)qword_1E5DD3EA888 + 136LL))(
                            qword_1E5DD3EA888,
                            "sv_client_max_interp_ratio");
      sub_1E5DD09BDFC(&dword_1E5DD76E32C);
    }
  }
  v2 = 0;
  if ( *(_DWORD *)(qword_1E5DD76E308 + 88) != (_DWORD)qword_1E5DD76E308 )
  {
    v3 = (int)COERCE_FLOAT(*(_DWORD *)(qword_1E5DD76E310 + 84) ^ qword_1E5DD76E310);
    v16 = *(float *)&v3;
    LODWORD(v14) = (int)COERCE_FLOAT(*(_DWORD *)(qword_1E5DD76E2E8 + 84) ^ qword_1E5DD76E2E8);
    v4 = *(_DWORD *)(qword_1E5DD76E2C8 + 88) ^ qword_1E5DD76E2C8;
    v15 = *(float *)&v4;
    v5 = (int *)&v14;
    if ( v4 >= (int)v14 )
      v5 = (int *)&v15;
    v6 = (int *)&v16;
    if ( v3 >= v4 )
      v6 = v5;
    v7 = *v6;
    LODWORD(v14) = *(_DWORD *)(qword_1E5DD76E2F8 + 84) ^ qword_1E5DD76E2F8;
    v8 = *(float *)&v14;
    if ( *(float *)&v14 == 0.0 )
    {
      v8 = 1.0;
      LODWORD(v14) = 1065353216;
    }
    v9 = *(_DWORD *)(qword_1E5DD76E2D8 + 84) ^ qword_1E5DD76E2D8;
    if ( qword_1E5DD76E330
      && qword_1E5DD76E300
      && (LODWORD(v10) = *(_DWORD *)(qword_1E5DD76E330 + 84) ^ qword_1E5DD76E330, v10 != -1.0) )
    {
      LODWORD(v16) = *(_DWORD *)(qword_1E5DD76E300 + 84) ^ qword_1E5DD76E300;
      v15 = v10;
      v11 = &v15;
      if ( v10 <= v8 )
        v11 = (float *)&v14;
      v12 = &v16;
      if ( v8 <= v16 )
        v12 = v11;
      v8 = *v12;
    }
    else if ( v8 == 0.0 )
    {
      v8 = 1.0;
    }
    v2 = _mm_cvtsi32_si128(v9);
    *(float *)v2.m128i_i32 = fmaxf(*(float *)v2.m128i_i32, v8 / (float)v7);
  }
  return (__m128)v2;
}

