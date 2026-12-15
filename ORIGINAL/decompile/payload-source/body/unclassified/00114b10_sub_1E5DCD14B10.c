// RVA 0x114b10  size 1229 B  kind function
// class -
// symbol sub_1E5DCD14B10  category unclassified
// body is Hex-Rays output, unmodified: 00114b10.c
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
  __int64 v16; // rdx
  DWORD LastError; // esi
  __int64 (__fastcall ***v18)(); // rax
  __int64 v19; // rcx
  SOCKET v20; // rcx
  __int64 (__fastcall ***v21)(); // rax
  int v22; // r8d
  __int64 v23; // rdx
  __int64 (__fastcall ***v24)(); // rbx
  __int64 v25; // rcx
  __int64 v26; // rax
  SOCKET v27; // rcx
  __int64 (__fastcall ***v28)(); // rax
  __int64 (__fastcall ***v29)(); // rbx
  _BYTE v30[24]; // [rsp+30h] [rbp-98h] BYREF
  struct sockaddr name[2]; // [rsp+50h] [rbp-78h] BYREF
  _DWORD v32[2]; // [rsp+70h] [rbp-58h] BYREF
  __m128d v33; // [rsp+78h] [rbp-50h]
  int v34; // [rsp+88h] [rbp-40h]
  char v35; // [rsp+8Ch] [rbp-3Ch]
  __int64 v36; // [rsp+D8h] [rbp+10h] BYREF

  v2 = a1 + 112;
  if ( *(_QWORD *)(a1 + 120) != -1 )
    return sub_1E5DCD131C0(a1 + 112, (__int64)v30);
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
  sub_1E5DCD177F0(v32, a1 + 64);
  if ( v35 )
  {
    v7 = ntohs(*(u_short *)name[0].sa_data);
    v8 = 0;
    *(_OWORD *)&v30[8] = 0;
    v9 = 0;
    v10 = v32[0];
    if ( v32[0] )
    {
      *(_WORD *)v30 = 23;
      *(_WORD *)&v30[2] = htons(v7);
      *(_DWORD *)&v30[4] = 0;
      if ( v10 != 1 )
      {
        sub_1E5DCCD8E20(v30);
        sub_1E5DCCFE2E0((__int64)v30);
      }
      v8 = v33;
      *(__m128d *)&v30[8] = v33;
      v9 = v34;
    }
    else
    {
      *(_WORD *)v30 = 2;
      *(_WORD *)&v30[2] = htons(v7);
      v11 = ntohl(v32[1]);
      *(_DWORD *)&v30[4] = htonl(v11);
    }
    name[0] = *(struct sockaddr *)v30;
    *(double *)&name[1].sa_family = _mm_unpackhi_pd(v8, v8).m128d_f64[0];
    *(_DWORD *)&name[1].sa_data[6] = v9;
  }
  v12 = 2;
  if ( name[0].sa_family != 2 )
    v12 = 23;
  *(_DWORD *)v30 = 0;
  *(_QWORD *)&v30[8] = &off_1E5DD2FAA68;
  v13 = *(_QWORD *)v2;
  if ( *(_QWORD *)(v2 + 8) != -1 )
  {
    *(_DWORD *)v30 = 1;
    *(_QWORD *)&v30[8] = sub_1E5DCCD6560();
    goto LABEL_39;
  }
  v14 = (void *)sub_1E5DCCD8270(v12, 1, 6, v30);
  v15 = v14;
  v36 = (__int64)v14;
  if ( v14 == (void *)-1LL )
  {
    sub_1E5DCCD84E0((SOCKET *)&v36);
    if ( *(_DWORD *)v30 )
LABEL_39:
      sub_1E5DCCD6310((__m128i *)v30, "open");
  }
  else
  {
    if ( !CreateIoCompletionPort(v14, *(HANDLE *)(*(_QWORD *)(v13 + 48) + 40LL), 0, 0) )
    {
      LastError = GetLastError();
      v18 = sub_1E5DCCD6340();
      *(_DWORD *)v30 = LastError;
      *(_QWORD *)&v30[8] = v18;
      if ( LastError )
      {
        sub_1E5DCCD84E0((SOCKET *)&v36);
        goto LABEL_39;
      }
    }
    v36 = -1;
    *(_QWORD *)(v2 + 8) = v15;
    *(_BYTE *)(v2 + 16) = 16;
    sub_1E5DCCFE250((_QWORD *)(v2 + 24));
    *(_DWORD *)v30 = 0;
    *(_QWORD *)&v30[8] = &off_1E5DD2FAA68;
  }
  *(_DWORD *)(v2 + 64) = v12;
  *(_BYTE *)(v2 + 68) = 0;
  *(_OWORD *)&v30[8] = 0;
  *(_QWORD *)v30 = 2;
  *(_OWORD *)(v2 + 72) = *(_OWORD *)v30;
  *(double *)(v2 + 88) = _mm_unpackhi_pd((__m128d)0LL, (__m128d)0LL).m128d_f64[0];
  *(_DWORD *)(v2 + 96) = 0;
  v36 = v2;
  v19 = *(_QWORD *)(*(_QWORD *)(a1 + 104) + 56LL);
  if ( !v19 )
  {
    sub_1E5DD09D5FC(0, v16);
    goto LABEL_41;
  }
  (*(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v19 + 16LL))(v19, &v36);
  v20 = *(_QWORD *)(a1 + 120);
  if ( v20 == -1 )
  {
    v21 = sub_1E5DCCD6340();
    *(_DWORD *)v30 = 10009;
    *(_QWORD *)&v30[8] = v21;
    goto LABEL_41;
  }
  v22 = 16;
  if ( name[0].sa_family != 2 )
    v22 = 28;
  if ( bind(v20, name, v22) )
  {
    v24 = sub_1E5DCCD6340();
    *(_DWORD *)v30 = WSAGetLastError();
    *(_QWORD *)&v30[8] = v24;
    if ( *(_DWORD *)v30 )
LABEL_41:
      sub_1E5DCCD6310((__m128i *)v30, "bind");
  }
  v25 = *(_QWORD *)(a1 + 328);
  if ( !v25 )
  {
    sub_1E5DD09D5FC(0, v23);
    goto LABEL_43;
  }
  (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v25 + 16LL))(v25, v2);
  v26 = sub_1E5DCD131C0(v2, (__int64)v30);
  name[0] = *(struct sockaddr *)v26;
  *(_QWORD *)&name[1].sa_family = *(_QWORD *)(v26 + 16);
  *(_DWORD *)&name[1].sa_data[6] = *(_DWORD *)(v26 + 24);
  v27 = *(_QWORD *)(a1 + 120);
  if ( v27 == -1 )
  {
    v28 = sub_1E5DCCD6340();
    *(_DWORD *)v30 = 10009;
    *(_QWORD *)&v30[8] = v28;
    goto LABEL_43;
  }
  if ( listen(v27, 0x7FFFFFFF) )
  {
    v29 = sub_1E5DCCD6340();
    *(_DWORD *)v30 = WSAGetLastError();
    *(_QWORD *)&v30[8] = v29;
    if ( *(_DWORD *)v30 )
LABEL_43:
      sub_1E5DCCD6310((__m128i *)v30, "listen");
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

