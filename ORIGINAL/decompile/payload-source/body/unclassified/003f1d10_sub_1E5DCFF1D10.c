// RVA 0x3f1d10  size 1274 B  kind function
// class -
// symbol sub_1E5DCFF1D10  category unclassified
// body is Hex-Rays output, unmodified: 003f1d10.c
// RVA 0x3F1D10  EA 0x1E5DCFF1D10  size 1274
// name sub_1E5DCFF1D10
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFF1D10(__int64 a1, __int64 a2)
{
  __int64 v2; // r15
  SOCKET *v5; // r14
  unsigned int v6; // ebx
  __int64 v7; // rbx
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // r9
  __int64 v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // r8
  __int64 v15; // r9
  unsigned int v16; // ebx
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // r8
  __int64 v20; // r9
  _DWORD *v21; // rdi
  const char *v22; // rax
  SOCKET v24; // rcx
  __int64 v25; // rdx
  int v26; // eax
  char v27; // di
  SOCKET v28; // rcx
  unsigned int Error; // eax
  const char *v30; // rax
  SOCKET v31; // r12
  SOCKET v32; // rdi
  SOCKET v33; // rcx
  unsigned int v34; // eax
  unsigned int v35; // eax
  unsigned int v36; // eax
  unsigned int v37; // eax
  int v38; // edi
  char v39; // r12
  int v40; // eax
  unsigned int v41; // eax
  unsigned int v42; // eax
  char v43[4]; // [rsp+30h] [rbp-D0h] BYREF
  char optval[4]; // [rsp+38h] [rbp-C8h] BYREF
  int optlen; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v46[24]; // [rsp+48h] [rbp-B8h] BYREF
  _BYTE v47[256]; // [rsp+60h] [rbp-A0h] BYREF

  v2 = *(_QWORD *)(a1 + 16);
  v5 = (SOCKET *)(v2 + 152);
  *(_OWORD *)(v2 + 264) = *(_OWORD *)sub_1E5DD010AE0(v46);
  v6 = sub_1E5DCFF2540(a2, v2 + 8, v2 + 152);
  if ( v6 )
    goto LABEL_4;
  v7 = *(_QWORD *)(a1 + 16);
  if ( !(unsigned __int8)sub_1E5DD0048F0(v7 + 24, *(unsigned int *)(v7 + 20), v7 + 160, v7 + 252) )
  {
    v12 = *(unsigned int *)sub_1E5DD0C5C70(v9, v8, v10, v11);
    *(_DWORD *)(v7 + 332) = v12;
    v16 = *(_DWORD *)sub_1E5DD0C5C70(v12, v13, v14, v15);
    v21 = (_DWORD *)sub_1E5DD0C5C70(v18, v17, v19, v20);
    v22 = (const char *)sub_1E5DD0126F0(v16, v47, 256);
    sub_1E5DCFE90A0(a2, "curl_sa_addr inet_ntop() failed with errno %d: %s", *v21, v22);
    v6 = 2;
    goto LABEL_4;
  }
  v6 = 0;
  if ( *(_DWORD *)(v2 + 8) == 23 )
  {
    v24 = *v5;
    *(_DWORD *)optval = 0;
    setsockopt(v24, 41, 27, optval, 4);
    sub_1E5DCFE9190(a2, "  Trying [%s]:%d...", v2 + 160, *(unsigned int *)(v2 + 252));
  }
  else
  {
    sub_1E5DCFE9190(a2, "  Trying %s:%d...", v2 + 160, *(unsigned int *)(v2 + 252));
  }
  v26 = *(_DWORD *)(v2 + 8);
  if ( (v26 == 2 || v26 == 23) && *(_DWORD *)(v2 + 12) == 1 )
  {
    v27 = 1;
    if ( *(_BYTE *)(a2 + 2653) )
    {
      v28 = *v5;
      *(_DWORD *)optval = 1;
      if ( setsockopt(v28, 6, 1, optval, 4) < 0 )
      {
        Error = WSAGetLastError();
        v30 = (const char *)sub_1E5DD0126F0(Error, v47, 256);
        sub_1E5DCFE9190(a2, "Could not set TCP_NODELAY: %s", v30);
      }
    }
  }
  else
  {
    v27 = 0;
  }
  v31 = *v5;
  *(_DWORD *)optval = 16416;
  *(_DWORD *)v43 = 0;
  optlen = 4;
  if ( dword_1E5DD3E4100 )
  {
    if ( dword_1E5DD3E4100 == 2 )
      goto LABEL_25;
  }
  else
  {
    if ( (unsigned __int8)sub_1E5DD016060(6, 0, 0, 2, 3) )
    {
      dword_1E5DD3E4100 = 2;
      goto LABEL_25;
    }
    dword_1E5DD3E4100 = 1;
  }
  if ( getsockopt(v31, 0xFFFF, 4097, v43, &optlen) || *(int *)v43 <= *(int *)optval )
    setsockopt(v31, 0xFFFF, 4097, optval, 4);
LABEL_25:
  if ( v27 && *(_BYTE *)(a2 + 2660) )
  {
    v32 = *v5;
    v33 = *v5;
    *(_DWORD *)v43 = 1;
    if ( setsockopt(v33, 0xFFFF, 8, v43, 4) >= 0 )
    {
      *(_DWORD *)v43 = sub_1E5DCFE84B0(*(_DWORD *)(a2 + 2508));
      if ( setsockopt(v32, 6, 3, v43, 4) < 0 )
      {
        v35 = WSAGetLastError();
        sub_1E5DCFE9190(a2, "Failed to set TCP_KEEPIDLE on fd %qd: errno %d", v32, v35);
      }
      *(_DWORD *)v43 = sub_1E5DCFE84B0(*(_DWORD *)(a2 + 2512));
      if ( setsockopt(v32, 6, 17, v43, 4) < 0 )
      {
        v36 = WSAGetLastError();
        sub_1E5DCFE9190(a2, "Failed to set TCP_KEEPINTVL on fd %qd: errno %d", v32, v36);
      }
      *(_DWORD *)v43 = sub_1E5DCFE84B0(*(_DWORD *)(a2 + 2516));
      if ( setsockopt(v32, 6, 16, v43, 4) < 0 )
      {
        v37 = WSAGetLastError();
        sub_1E5DCFE9190(a2, "Failed to set TCP_KEEPCNT on fd %qd: errno %d", v32, v37);
      }
    }
    else
    {
      v34 = WSAGetLastError();
      sub_1E5DCFE9190(a2, "Failed to set SO_KEEPALIVE on fd %qd: errno %d", v32, v34);
    }
  }
  if ( *(_QWORD *)(a2 + 648) )
  {
    LOBYTE(v25) = 1;
    sub_1E5DCFFA720(a2, v25);
    v38 = (*(__int64 (__fastcall **)(_QWORD, SOCKET, _QWORD))(a2 + 648))(*(_QWORD *)(a2 + 656), *v5, 0);
    sub_1E5DCFFA720(a2, 0);
    if ( v38 == 2 )
    {
      v39 = 1;
      goto LABEL_41;
    }
    if ( v38 )
    {
      v6 = 42;
      goto LABEL_4;
    }
  }
  v39 = 0;
LABEL_41:
  v40 = *(_DWORD *)(v2 + 8);
  if ( v40 == 2 || v40 == 23 )
  {
    v41 = sub_1E5DD015770(v2 + 24);
    v42 = sub_1E5DCFF1790(a2, *(_QWORD *)(a1 + 24), *v5, *(_DWORD *)(v2 + 8), v41);
    v6 = v42;
    if ( v42 )
    {
      if ( v42 == 1 )
        v6 = 7;
      goto LABEL_4;
    }
  }
  if ( (int)sub_1E5DD015740(*v5, 1) < 0 )
  {
    v6 = 1;
    *(_DWORD *)(v2 + 332) = WSAGetLastError();
    goto LABEL_4;
  }
  *(_BYTE *)(v2 + 339) = *(_DWORD *)(v2 + 12) != 2;
  if ( v6 )
  {
LABEL_4:
    if ( *v5 != -1 )
    {
      sub_1E5DCFF2420(a2, *(_QWORD *)(a1 + 24), 1, *v5);
      *v5 = -1;
    }
    goto LABEL_6;
  }
  if ( v39 )
  {
    sub_1E5DCFF22A0(a1, a2);
    *(_OWORD *)(v2 + 280) = *(_OWORD *)sub_1E5DD010AE0(v46);
    *(_BYTE *)(a1 + 36) = 1;
  }
LABEL_6:
  sub_1E5DCFE91E0(a2, a1, (__int64)"cf_socket_open() -> %d, fd=%qd", v6, *v5);
  return v6;
}

