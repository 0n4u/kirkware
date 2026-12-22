// RVA 0x3f1790  size 1257 B  kind function
// class -
// symbol sub_1E5DCFF1790  category unclassified
// body is Hex-Rays output, unmodified: 003f1790.c
// RVA 0x3F1790  EA 0x1E5DCFF1790  size 1257
// name sub_1E5DCFF1790
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFF1790(__int64 a1, __int64 a2, SOCKET a3, unsigned int a4, unsigned int a5)
{
  __int64 result; // rax
  int v6; // r13d
  u_short v7; // di
  const char *v8; // r12
  int v9; // r14d
  __int64 v10; // rbx
  const char *v12; // rdx
  __int64 v14; // rcx
  unsigned __int64 v15; // rax
  __int64 v16; // rax
  int v17; // ebx
  int v18; // ecx
  int v19; // ecx
  int v20; // r12d
  unsigned int v21; // eax
  unsigned int v22; // ebx
  __int64 v23; // rax
  char v24; // bl
  const char *v25; // r12
  __int64 *v26; // rcx
  __int64 v27; // rcx
  int v28; // ebx
  _BYTE *v29; // rax
  _BYTE *v30; // rbx
  SOCKET v31; // r15
  unsigned int Error; // eax
  unsigned int v33; // ebx
  const char *v34; // rax
  unsigned int v35; // eax
  unsigned int v36; // ebx
  __int64 v37; // rax
  int v38; // [rsp+30h] [rbp-D0h]
  __int64 *v40; // [rsp+40h] [rbp-C0h] BYREF
  CHAR *v41; // [rsp+48h] [rbp-B8h]
  __int64 v42; // [rsp+50h] [rbp-B0h]
  const char *v43; // [rsp+58h] [rbp-A8h]
  SOCKET s; // [rsp+60h] [rbp-A0h]
  struct sockaddr pAddrBuf; // [rsp+70h] [rbp-90h] BYREF
  __int128 v46; // [rsp+80h] [rbp-80h]
  __int128 v47; // [rsp+90h] [rbp-70h]
  __int128 v48; // [rsp+A0h] [rbp-60h]
  __int128 v49; // [rsp+B0h] [rbp-50h]
  __int128 v50; // [rsp+C0h] [rbp-40h]
  __int128 v51; // [rsp+D0h] [rbp-30h]
  __int128 v52; // [rsp+E0h] [rbp-20h]
  CHAR pszAddrString[256]; // [rsp+F0h] [rbp-10h] BYREF
  _BYTE v54[256]; // [rsp+1F0h] [rbp+F0h] BYREF

  result = *(_QWORD *)(a1 + 2032);
  v6 = 0;
  v7 = *(_WORD *)(a1 + 2606);
  v8 = (const char *)result;
  v9 = *(unsigned __int16 *)(a1 + 2608);
  v10 = a2;
  v12 = *(const char **)(a1 + 2040);
  v14 = *(_QWORD *)(a1 + 2048);
  s = a3;
  if ( v12 )
    v8 = v12;
  v40 = nullptr;
  v43 = v12;
  v42 = v14;
  if ( v14 )
    result = v14;
  v41 = (CHAR *)result;
  if ( v8 )
  {
    v15 = -1;
    do
      ++v15;
    while ( v8[v15] );
    if ( v15 >= 0xFF )
      return 43;
    result = (__int64)v41;
LABEL_14:
    pAddrBuf = 0;
    v46 = 0;
    v47 = 0;
    v48 = 0;
    v49 = 0;
    v50 = 0;
    v51 = 0;
    v52 = 0;
    if ( !v8 && !result )
    {
      if ( a4 == 23 )
      {
        pAddrBuf.sa_family = 23;
        *(_WORD *)pAddrBuf.sa_data = htons(v7);
        v6 = 28;
LABEL_54:
        v31 = s;
        if ( bind(s, &pAddrBuf, v6) >= 0 )
        {
LABEL_58:
          sub_1E5DCFE9190(a1, "Local port: %hu", v7);
          *(_BYTE *)(v10 + 972) = 1;
          return 0;
        }
        while ( --v9 > 0 )
        {
          if ( !++v7 )
            break;
          sub_1E5DCFE9190(a1, "Bind to local port %d failed, trying next", v7 - 1);
          *(_WORD *)pAddrBuf.sa_data = ntohs(v7);
          if ( bind(v31, &pAddrBuf, v6) >= 0 )
            goto LABEL_58;
        }
        Error = WSAGetLastError();
        *(_DWORD *)(a1 + 3248) = Error;
        v33 = Error;
        v34 = (const char *)sub_1E5DD0126F0(Error, v54, 256);
        sub_1E5DCFE90A0(a1, "bind failed with errno %d: %s", v33, v34);
        return 45;
      }
      if ( a4 != 2 )
        goto LABEL_54;
      pAddrBuf.sa_family = 2;
      *(_WORD *)pAddrBuf.sa_data = htons(v7);
      v6 = 16;
LABEL_53:
      v10 = a2;
      goto LABEL_54;
    }
    memset(pszAddrString, 0, sizeof(pszAddrString));
    v16 = v42;
    v17 = 0;
    v38 = 0;
    if ( !v42 )
    {
      v18 = NetMessageWriteable::vfunc8(a4, a5, *(unsigned int *)(a2 + 2004), v8, pszAddrString, 256);
      if ( v18 )
      {
        v19 = v18 - 1;
        if ( !v19 )
          return 1;
        if ( v19 == 1 )
        {
          v41 = pszAddrString;
          sub_1E5DCFE9190(a1, "Local Interface %s is ip %s using address family %i", v8, pszAddrString, a4);
          v17 = 1;
          v38 = 1;
        }
        if ( v43 )
        {
          v20 = v38;
          if ( !v17 )
          {
LABEL_52:
            if ( v20 )
              goto LABEL_53;
            v25 = v41;
            goto LABEL_61;
          }
LABEL_42:
          if ( a4 == 23 )
          {
            v29 = (_BYTE *)sub_1E5DD0BDD7C(pszAddrString, 37);
            v30 = v29;
            if ( v29 )
            {
              *v29 = 0;
              v30 = v29 + 1;
            }
            if ( inet_pton(23, pszAddrString, &pAddrBuf.sa_data[6]) > 0 )
            {
              pAddrBuf.sa_family = 23;
              *(_WORD *)pAddrBuf.sa_data = htons(v7);
              if ( v30 )
                DWORD2(v46) = sub_1E5DD0C6C00(v30, 0, 10);
            }
            v6 = 28;
          }
          else if ( a4 == 2 && inet_pton(2, pszAddrString, &pAddrBuf.sa_data[2]) > 0 )
          {
            pAddrBuf.sa_family = 2;
            *(_WORD *)pAddrBuf.sa_data = htons(v7);
            v6 = 16;
          }
          goto LABEL_52;
        }
LABEL_32:
        v24 = *(_BYTE *)(a2 + 2015);
        if ( a4 == 2 )
        {
          *(_BYTE *)(a2 + 2015) = 1;
        }
        else if ( a4 == 23 )
        {
          *(_BYTE *)(a2 + 2015) = 2;
        }
        v25 = v41;
        if ( (unsigned int)sub_1E5DD013F40(a1, v41, 80) == 1 )
          sub_1E5DCFFE170(a1, &v40);
        v26 = v40;
        *(_BYTE *)(a2 + 2015) = v24;
        if ( !v26 )
        {
LABEL_61:
          *(_BYTE *)(a1 + 4955) = 0;
          v35 = WSAGetLastError();
          *(_DWORD *)(a1 + 3248) = v35;
          v36 = v35;
          v37 = sub_1E5DD0126F0(v35, v54, 256);
          sub_1E5DCFE90A0(a1, "Couldn't bind to '%s' with errno %d: %s", v25, v36, v37);
          return 45;
        }
        v27 = *v26;
        v28 = *(_DWORD *)(v27 + 4);
        sub_1E5DD013F00(v27, pszAddrString, 256);
        sub_1E5DCFE9190(a1, "Name '%s' family %i resolved to '%s' family %i", v25, a4, pszAddrString, v28);
        sub_1E5DD014580(a1, &v40);
        if ( a4 == v28 )
        {
          v20 = 1;
          goto LABEL_42;
        }
        return 1;
      }
      v16 = v42;
    }
    if ( v43 && !v16 )
    {
      v21 = WSAGetLastError();
      *(_DWORD *)(a1 + 3248) = v21;
      v22 = v21;
      v23 = sub_1E5DD0126F0(v21, v54, 256);
      sub_1E5DCFE90A0(a1, "Couldn't bind to interface '%s' with errno %d: %s", v8, v22, v23);
      return 45;
    }
    goto LABEL_32;
  }
  if ( result || v7 )
    goto LABEL_14;
  return result;
}

