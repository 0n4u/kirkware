// RVA 0x114B10  EA 0x1E5DCD14B10  size 1229
// name sub_1E5DCD14B10
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

unsigned __int64 __fastcall sub_1E5DCD14B10(__int64 a1)
{
  __int64 v2; // r12
  unsigned __int64 result; // rax
  u_short v4; // cx
  u_short v5; // ax
  unsigned __int64 v6; // r15
  u_short v7; // ax
  __m128d v8; // xmm6
  int v9; // esi
  int v10; // edi
  u_long v11; // eax
  int v12; // edi
  __int64 v13; // rsi
  void *v14; // rax
  void *v15; // rbx
  DWORD LastError; // esi
  __int64 (__fastcall ***v17)(); // rax
  __int64 v18; // rcx
  SOCKET v19; // rcx
  __int64 (__fastcall ***v20)(); // rax
  int v21; // r8d
  __int64 (__fastcall ***v22)(); // rbx
  __int64 v23; // rcx
  __int64 v24; // rax
  SOCKET v25; // rcx
  __int64 (__fastcall ***v26)(); // rax
  __int64 (__fastcall ***v27)(); // rbx
  _BYTE v28[24]; // [rsp+30h] [rbp-98h] BYREF
  struct sockaddr name[2]; // [rsp+50h] [rbp-78h] BYREF
  _DWORD v30[2]; // [rsp+70h] [rbp-58h] BYREF
  __m128d v31; // [rsp+78h] [rbp-50h]
  int v32; // [rsp+88h] [rbp-40h]
  char v33; // [rsp+8Ch] [rbp-3Ch]
  __int64 v34; // [rsp+D8h] [rbp+10h] BYREF

  v2 = a1 + 112;
  if ( *(_QWORD *)(a1 + 120) != -1 )
    return sub_1E5DCD131C0(a1 + 112, (__int64)v28);
  v4 = *(_WORD *)(a1 + 58);
  memset(name, 0, 28);
  if ( *(_DWORD *)(a1 + 60) == 2 )
  {
    name[0].sa_family = 2;
    v5 = htons(v4);
    v6 = 0;
    *(_DWORD *)&name[0].sa_data[2] = 0;
  }
  else
  {
    name[0].sa_family = 23;
    v5 = htons(v4);
    v6 = 0;
    *(_QWORD *)&name[0].sa_data[2] = 0;
    *(_OWORD *)&name[0].sa_data[10] = 0u;
  }
  *(_WORD *)name[0].sa_data = v5;
  sub_1E5DCD177F0(v30, a1 + 64);
  if ( v33 )
  {
    v7 = ntohs(*(u_short *)name[0].sa_data);
    v8 = 0;
    *(_OWORD *)&v28[8] = 0;
    v9 = 0;
    v10 = v30[0];
    if ( v30[0] )
    {
      *(_WORD *)v28 = 23;
      *(_WORD *)&v28[2] = htons(v7);
      *(_DWORD *)&v28[4] = 0;
      if ( v10 != 1 )
      {
        std::bad_exception::bad_exception((std::bad_exception *)v28);
        std::_Xinvalid_argument(v28);
      }
      v8 = v31;
      *(__m128d *)&v28[8] = v31;
      v9 = v32;
    }
    else
    {
      *(_WORD *)v28 = 2;
      *(_WORD *)&v28[2] = htons(v7);
      v11 = ntohl(v30[1]);
      *(_DWORD *)&v28[4] = htonl(v11);
    }
    name[0] = *(struct sockaddr *)v28;
    *(double *)&name[1].sa_family = _mm_unpackhi_pd(v8, v8).m128d_f64[0];
    *(_DWORD *)&name[1].sa_data[6] = v9;
  }
  v12 = 2;
  if ( name[0].sa_family != 2 )
    v12 = 23;
  *(_DWORD *)v28 = 0;
  *(_QWORD *)&v28[8] = &off_1E5DD2FAA68;
  v13 = *(_QWORD *)v2;
  if ( *(_QWORD *)(v2 + 8) != -1 )
  {
    *(_DWORD *)v28 = 1;
    *(_QWORD *)&v28[8] = sub_1E5DCCD6560();
    goto LABEL_39;
  }
  v14 = (void *)sub_1E5DCCD8270(v12, 1, 6, v28);
  v15 = v14;
  v34 = (__int64)v14;
  if ( v14 == (void *)-1LL )
  {
    sub_1E5DCCD84E0((SOCKET *)&v34);
    if ( *(_DWORD *)v28 )
LABEL_39:
      sub_1E5DCCD6310((__m128i *)v28, "open");
  }
  else
  {
    if ( !CreateIoCompletionPort(v14, *(HANDLE *)(*(_QWORD *)(v13 + 48) + 40LL), 0, 0) )
    {
      LastError = GetLastError();
      v17 = sub_1E5DCCD6340();
      *(_DWORD *)v28 = LastError;
      *(_QWORD *)&v28[8] = v17;
      if ( LastError )
      {
        sub_1E5DCCD84E0((SOCKET *)&v34);
        goto LABEL_39;
      }
    }
    v34 = -1;
    *(_QWORD *)(v2 + 8) = v15;
    *(_BYTE *)(v2 + 16) = 16;
    sub_1E5DCCFE250((_QWORD *)(v2 + 24));
    *(_DWORD *)v28 = 0;
    *(_QWORD *)&v28[8] = &off_1E5DD2FAA68;
  }
  *(_DWORD *)(v2 + 64) = v12;
  *(_BYTE *)(v2 + 68) = 0;
  *(_OWORD *)&v28[8] = 0;
  *(_QWORD *)v28 = 2;
  *(_OWORD *)(v2 + 72) = *(_OWORD *)v28;
  *(double *)(v2 + 88) = _mm_unpackhi_pd((__m128d)0LL, (__m128d)0LL).m128d_f64[0];
  *(_DWORD *)(v2 + 96) = 0;
  v34 = v2;
  v18 = *(_QWORD *)(*(_QWORD *)(a1 + 104) + 56LL);
  if ( !v18 )
    __scrt_throw_std_bad_alloc();
  (*(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v18 + 16LL))(v18, &v34);
  v19 = *(_QWORD *)(a1 + 120);
  if ( v19 == -1 )
  {
    v20 = sub_1E5DCCD6340();
    *(_DWORD *)v28 = 10009;
    *(_QWORD *)&v28[8] = v20;
    goto LABEL_41;
  }
  v21 = 16;
  if ( name[0].sa_family != 2 )
    v21 = 28;
  if ( bind(v19, name, v21) )
  {
    v22 = sub_1E5DCCD6340();
    *(_DWORD *)v28 = WSAGetLastError();
    *(_QWORD *)&v28[8] = v22;
    if ( *(_DWORD *)v28 )
LABEL_41:
      sub_1E5DCCD6310((__m128i *)v28, "bind");
  }
  v23 = *(_QWORD *)(a1 + 328);
  if ( !v23 )
    __scrt_throw_std_bad_alloc();
  (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v23 + 16LL))(v23, v2);
  v24 = sub_1E5DCD131C0(v2, (__int64)v28);
  name[0] = *(struct sockaddr *)v24;
  *(_QWORD *)&name[1].sa_family = *(_QWORD *)(v24 + 16);
  *(_DWORD *)&name[1].sa_data[6] = *(_DWORD *)(v24 + 24);
  v25 = *(_QWORD *)(a1 + 120);
  if ( v25 == -1 )
  {
    v26 = sub_1E5DCCD6340();
    *(_DWORD *)v28 = 10009;
    *(_QWORD *)&v28[8] = v26;
    goto LABEL_43;
  }
  if ( listen(v25, 0x7FFFFFFF) )
  {
    v27 = sub_1E5DCCD6340();
    *(_DWORD *)v28 = WSAGetLastError();
    *(_QWORD *)&v28[8] = v27;
    if ( *(_DWORD *)v28 )
LABEL_43:
      sub_1E5DCCD6310((__m128i *)v28, "listen");
  }
  result = 0xCCCCCCCCCCCCCCCDuLL * ((__int64)(*(_QWORD *)(a1 + 40) - *(_QWORD *)(a1 + 32)) >> 5);
  if ( result )
  {
    do
    {
      (***(void (__fastcall ****)(_QWORD, unsigned __int64))(a1 + 496))(*(_QWORD *)(a1 + 496), v6++);
      result = 0xCCCCCCCCCCCCCCCDuLL * ((__int64)(*(_QWORD *)(a1 + 40) - *(_QWORD *)(a1 + 32)) >> 5);
    }
    while ( v6 < result );
  }
  return result;
}

