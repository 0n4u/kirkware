// RVA 0x11ee20  size 1663 B  kind function
// class -
// symbol sub_1E5DCD1EE20  category unclassified
// body is Hex-Rays output, unmodified: 0011ee20.c
// RVA 0x11EE20  EA 0x1E5DCD1EE20  size 1663
// name sub_1E5DCD1EE20
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCD1EE20(__m128i *a1, __int64 a2, __m128i *a3)
{
  __m128i v4; // xmm6
  __int64 v5; // rdi
  int v6; // r13d
  SOCKET *v7; // r12
  SOCKET v8; // r14
  void *v9; // rax
  __int64 v10; // r15
  int v11; // ebx
  __int64 (__fastcall ***v12)(); // rbx
  __int64 v13; // rax
  __int64 v14; // r13
  struct _OVERLAPPED *v15; // r14
  volatile signed __int32 *v16; // r15
  int v17; // ebx
  void *v18; // rsi
  SOCKET v19; // rbx
  BOOL v20; // ebx
  DWORD Error; // eax
  __int64 v22; // xmm7_8
  __int128 v23; // xmm8
  __int64 v24; // r14
  SOCKET v25; // r15
  __int64 v26; // rax
  __int64 v27; // rdx
  __int64 v28; // rcx
  __int64 v29; // rbx
  __int64 v30; // rdi
  void (__fastcall *v31)(_QWORD *, __m128i *); // rax
  void (__fastcall *v32)(_QWORD *, __m128i **); // rsi
  _QWORD *Value; // rax
  __int64 v34; // rcx
  __m128i *v35; // rdi
  __m128i RemoteSockaddrLength_8[2]; // [rsp+48h] [rbp-C0h] BYREF
  struct sockaddr *RemoteSockaddr; // [rsp+68h] [rbp-A0h] BYREF
  __int64 *v38; // [rsp+70h] [rbp-98h] BYREF
  __int64 v39; // [rsp+78h] [rbp-90h]
  __int64 v40; // [rsp+80h] [rbp-88h]
  _BYTE v41[24]; // [rsp+88h] [rbp-80h] BYREF
  int v42; // [rsp+A0h] [rbp-68h]
  struct sockaddr *LocalSockaddr; // [rsp+A8h] [rbp-60h] BYREF
  char optval[8]; // [rsp+B0h] [rbp-58h] BYREF
  PVOID lpOutputBuffer; // [rsp+B8h] [rbp-50h]
  _QWORD v46[4]; // [rsp+C0h] [rbp-48h] BYREF
  __int64 v47; // [rsp+E0h] [rbp-28h]
  _QWORD v48[4]; // [rsp+F8h] [rbp-10h] BYREF
  __int64 v49; // [rsp+118h] [rbp+10h]
  __int64 v50; // [rsp+120h] [rbp+18h]
  __int64 v51; // [rsp+130h] [rbp+28h] BYREF
  char v52[56]; // [rsp+138h] [rbp+30h] BYREF
  __int64 v53; // [rsp+170h] [rbp+68h]
  __int64 v54; // [rsp+178h] [rbp+70h]
  __m128i v55; // [rsp+188h] [rbp+80h]
  __int64 v56; // [rsp+198h] [rbp+90h] BYREF
  char v57[80]; // [rsp+1A0h] [rbp+98h] BYREF
  __m128i v58; // [rsp+1F0h] [rbp+E8h]
  __m128i *dwBytesReceived; // [rsp+278h] [rbp+170h] BYREF
  __int64 *RemoteSockaddrLength; // [rsp+280h] [rbp+178h] BYREF
  int LocalSockaddrLength; // [rsp+288h] [rbp+180h] BYREF

  dwBytesReceived = a1;
  v4 = *a3;
  RemoteSockaddrLength_8[0] = *a3;
  v38 = (__int64 *)(a2 + 416);
  v39 = a2;
  v40 = a2;
  v5 = 0;
  if ( !a1 )
    goto LABEL_42;
  *(_OWORD *)&v41[8] = 0;
  v6 = 0;
  v42 = 0;
  *(_QWORD *)v41 = 2;
  v7 = (SOCKET *)(a2 + 72);
  v8 = *(_QWORD *)(a2 + 72);
  v9 = (void *)(a2 + 104);
  lpOutputBuffer = (PVOID)(a2 + 104);
  v10 = *(_QWORD *)(a2 + 64);
  v11 = _mm_cvtsi128_si32(v4);
  if ( v11 == 64 )
  {
    RemoteSockaddrLength_8[0].m128i_i32[0] = 10053;
    RemoteSockaddrLength_8[0].m128i_i64[1] = (__int64)sub_1E5DCCD6340();
    v4 = RemoteSockaddrLength_8[0];
    v11 = _mm_cvtsi128_si32(RemoteSockaddrLength_8[0]);
    v9 = (void *)(a2 + 104);
  }
  if ( !v11 )
  {
    LocalSockaddr = nullptr;
    LocalSockaddrLength = 0;
    RemoteSockaddr = nullptr;
    LODWORD(RemoteSockaddrLength) = 0;
    GetAcceptExSockaddrs(
      v9,
      0,
      0x90u,
      0x90u,
      &LocalSockaddr,
      &LocalSockaddrLength,
      &RemoteSockaddr,
      (LPINT)&RemoteSockaddrLength);
    if ( (unsigned __int64)(int)RemoteSockaddrLength <= 0x1C )
    {
      memmove(v41, RemoteSockaddr, (int)RemoteSockaddrLength);
      v6 = v42;
    }
    else
    {
      RemoteSockaddrLength_8[0].m128i_i32[0] = 10022;
      RemoteSockaddrLength_8[0].m128i_i64[1] = (__int64)sub_1E5DCCD6340();
    }
    *(_QWORD *)optval = v10;
    if ( v8 == -1 )
    {
      RemoteSockaddrLength_8[0].m128i_i32[0] = 10009;
      RemoteSockaddrLength_8[0].m128i_i64[1] = (__int64)sub_1E5DCCD6340();
LABEL_13:
      v4 = RemoteSockaddrLength_8[0];
      v11 = _mm_cvtsi128_si32(RemoteSockaddrLength_8[0]);
      goto LABEL_14;
    }
    if ( setsockopt(v8, 0xFFFF, 28683, optval, 8) )
    {
      v12 = sub_1E5DCCD6340();
      RemoteSockaddrLength_8[0].m128i_i32[0] = WSAGetLastError();
      RemoteSockaddrLength_8[0].m128i_i64[1] = (__int64)v12;
      goto LABEL_13;
    }
    v11 = 0;
    RemoteSockaddrLength_8[0].m128i_i32[0] = 0;
    v4 = RemoteSockaddrLength_8[0];
  }
LABEL_14:
  if ( *(__int64 (__fastcall ***)())(_mm_srli_si128(v4, 8).m128i_u64[0] + 8) == sub_1E5DCCD6340()[1]
    && v11 == 10053
    && !*(_BYTE *)(a2 + 392) )
  {
    *(_QWORD *)a2 = 0;
    *(_QWORD *)(a2 + 8) = 0;
    *(_QWORD *)(a2 + 16) = 0;
    *(_QWORD *)(a2 + 24) = 0;
    *(_DWORD *)(a2 + 48) = 0;
    v13 = *(_QWORD *)(a2 + 400);
    if ( v13 )
    {
      *(_QWORD *)v13 = 0;
      *(_QWORD *)(v13 + 8) = 0;
      *(_QWORD *)(v13 + 16) = 0;
      *(_QWORD *)(v13 + 24) = 0;
      *(_DWORD *)(v13 + 48) = 0;
    }
    v14 = *(_QWORD *)(a2 + 56);
    v15 = (struct _OVERLAPPED *)a2;
    if ( *(_QWORD *)(a2 + 400) )
      v15 = *(struct _OVERLAPPED **)(a2 + 400);
    v16 = *(volatile signed __int32 **)(a2 + 408);
    v17 = *(_DWORD *)(a2 + 88);
    v18 = *(void **)(a2 + 64);
    sub_1E5DCCD8590(v7);
    _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v14 + 8) + 48LL));
    if ( v16 && _InterlockedExchangeAdd(v16, 0) == 1 )
      sub_1E5DCCD77B0(*(_QWORD *)(v14 + 8), v15, 0x3E3u, 0);
    RemoteSockaddrLength_8[0].m128i_i32[0] = 0;
    RemoteSockaddrLength_8[0].m128i_i64[1] = (__int64)&off_1E5DD2FAA68;
    v19 = sub_1E5DCCD8270(v17, 1, 6, RemoteSockaddrLength_8);
    sub_1E5DCCD8590(v7);
    *v7 = v19;
    if ( v19 == -1 )
    {
      sub_1E5DCCD7870(*(_QWORD *)(v14 + 8), v15, (unsigned int *)RemoteSockaddrLength_8);
      v40 = 0;
      v39 = 0;
    }
    else
    {
      LODWORD(dwBytesReceived) = 0;
      v20 = AcceptEx((SOCKET)v18, v19, lpOutputBuffer, 0, 0x90u, 0x90u, (LPDWORD)&dwBytesReceived, v15);
      Error = WSAGetLastError();
      if ( v20 || Error == 997 )
      {
        if ( v16 && _InterlockedExchangeAdd(v16, 0) == 1 )
          CancelIoEx(v18, v15);
        sub_1E5DCCD7710(*(_QWORD *)(v14 + 8), v15);
        v40 = 0;
        v39 = 0;
      }
      else
      {
        sub_1E5DCCD77B0(*(_QWORD *)(v14 + 8), v15, Error, 0);
        v40 = 0;
        v39 = 0;
      }
    }
    goto LABEL_58;
  }
  v22 = *(_QWORD *)&v41[16];
  v23 = *(_OWORD *)v41;
  if ( v11 )
    goto LABEL_40;
  v24 = *(_QWORD *)(a2 + 80);
  v25 = *v7;
  if ( *(_QWORD *)(v24 + 8) != -1 )
  {
    RemoteSockaddrLength_8[0].m128i_i32[0] = 1;
    RemoteSockaddrLength_8[0].m128i_i64[1] = (__int64)sub_1E5DCCD6560();
LABEL_39:
    v4 = RemoteSockaddrLength_8[0];
    goto LABEL_40;
  }
  if ( CreateIoCompletionPort((HANDLE)*v7, *(HANDLE *)(*(_QWORD *)(*(_QWORD *)v24 + 48LL) + 40LL), 0, 0)
    || (RemoteSockaddrLength_8[0].m128i_i32[0] = GetLastError(),
        RemoteSockaddrLength_8[0].m128i_i64[1] = (__int64)sub_1E5DCCD6340(),
        v4 = RemoteSockaddrLength_8[0],
        !RemoteSockaddrLength_8[0].m128i_i32[0]) )
  {
    *(_QWORD *)(v24 + 8) = v25;
    *(_BYTE *)(v24 + 16) = 16;
    sub_1E5DCCFE250((_QWORD *)(v24 + 24));
    RemoteSockaddrLength_8[0].m128i_i32[0] = 0;
    RemoteSockaddrLength_8[0].m128i_i64[1] = (__int64)&off_1E5DD2FAA68;
    *(_DWORD *)(v24 + 64) = *(_DWORD *)(a2 + 88);
    *(_BYTE *)(v24 + 68) = 1;
    *(_OWORD *)(v24 + 72) = v23;
    *(_QWORD *)(v24 + 88) = v22;
    *(_DWORD *)(v24 + 96) = v6;
    *v7 = -1;
    goto LABEL_39;
  }
LABEL_40:
  v26 = *(_QWORD *)(a2 + 96);
  if ( v26 )
  {
    *(_OWORD *)v26 = v23;
    *(_QWORD *)(v26 + 16) = v22;
    *(_DWORD *)(v26 + 24) = v6;
  }
LABEL_42:
  sub_1E5DCD04700(v46, (_QWORD *)(a2 + 504));
  sub_1E5DCD04700(v48, (_QWORD *)(a2 + 560));
  sub_1E5DCD0DC90(&v51, (_QWORD *)(a2 + 416));
  v55 = v4;
  v38 = &v51;
  sub_1E5DCD1ED40((__int64)&v38);
  if ( dwBytesReceived )
  {
    if ( v47 )
    {
      if ( !v49 )
      {
        sub_1E5DCCD6690((__int64)RemoteSockaddrLength_8);
        sub_1E5DCCFE190((__int64)RemoteSockaddrLength_8);
      }
    }
    else if ( !v49 )
    {
      if ( !v55.m128i_i32[0] )
      {
        v29 = v54;
        v30 = v53;
        RemoteSockaddrLength_8[0].m128i_i64[0] = v54;
        RemoteSockaddrLength_8[0].m128i_i64[1] = v53;
        sub_1E5DCD114E0(v28, v27, RemoteSockaddrLength_8);
        (***(void (__fastcall ****)(_QWORD, __int64))(v29 + 496))(*(_QWORD *)(v29 + 496), v30);
      }
      goto LABEL_54;
    }
    v31 = *(void (__fastcall **)(_QWORD *, __m128i *))(v50 + 24);
    if ( v31 )
    {
      RemoteSockaddrLength_8[0].m128i_i64[0] = (__int64)sub_1E5DCD218F0;
      RemoteSockaddrLength_8[0].m128i_i64[1] = (__int64)&v51;
      v31(v48, RemoteSockaddrLength_8);
    }
    else
    {
      v32 = *(void (__fastcall **)(_QWORD *, __m128i **))(v50 + 16);
      sub_1E5DCD0DC90(&v56, &v51);
      v58 = v55;
      RemoteSockaddrLength = &v56;
      Value = TlsGetValue(dwTlsIndex);
      if ( Value )
        v5 = Value[1];
      v35 = (__m128i *)sub_1E5DCD1E200(v34, v5, 120);
      sub_1E5DCD0DC90(&v35->m128i_i64[1], &v56);
      v35[6] = v58;
      v35->m128i_i64[0] = (__int64)sub_1E5DCD21940;
      dwBytesReceived = v35;
      sub_1E5DCD04E60((__int64)v57);
      v32(v48, &dwBytesReceived);
      if ( dwBytesReceived )
        ((void (__fastcall *)(__m128i *, _QWORD))dwBytesReceived->m128i_i64[0])(dwBytesReceived, 0);
    }
  }
LABEL_54:
  sub_1E5DCD04E60((__int64)v52);
  if ( v49 )
    (*(void (__fastcall **)(_QWORD *))v48[3])(v48);
  if ( v47 )
    (*(void (__fastcall **)(_QWORD *))v46[3])(v46);
LABEL_58:
  sub_1E5DCD1ED40((__int64)&v38);
}

