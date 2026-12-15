// RVA 0x3f22a0  size 369 B  kind function
// class -
// symbol sub_1E5DCFF22A0  category unclassified
// body is Hex-Rays output, unmodified: 003f22a0.c
// RVA 0x3F22A0  EA 0x1E5DCFF22A0  size 369
// name sub_1E5DCFF22A0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFF22A0(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  SOCKET v4; // r9
  __int64 Error; // rbx
  const char *v6; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // r9
  unsigned int v12; // ebx
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // r9
  _DWORD *v17; // rdi
  const char *v18; // rax
  int namelen[4]; // [rsp+20h] [rbp-1A8h] BYREF
  struct sockaddr name; // [rsp+30h] [rbp-198h] BYREF
  __int128 v21; // [rsp+40h] [rbp-188h]
  __int128 v22; // [rsp+50h] [rbp-178h]
  __int128 v23; // [rsp+60h] [rbp-168h]
  __int128 v24; // [rsp+70h] [rbp-158h]
  __int128 v25; // [rsp+80h] [rbp-148h]
  __int128 v26; // [rsp+90h] [rbp-138h]
  __int128 v27; // [rsp+A0h] [rbp-128h]
  _BYTE v28[256]; // [rsp+B0h] [rbp-118h] BYREF

  v2 = *(_QWORD *)(a1 + 16);
  v4 = *(_QWORD *)(v2 + 152);
  if ( v4 == -1 || (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 24) + 992LL) + 148LL) & 0x800) != 0 )
    return 0;
  namelen[0] = 128;
  name = 0;
  v21 = 0;
  v22 = 0;
  v23 = 0;
  v24 = 0;
  v25 = 0;
  v26 = 0;
  v27 = 0;
  if ( getsockname(v4, &name, namelen) )
  {
    Error = (unsigned int)WSAGetLastError();
    v6 = (const char *)sub_1E5DD0126F0(Error, v28, 256);
    sub_1E5DCFE90A0(a2, "getsockname() failed with errno %d: %s", Error, v6);
    return 2;
  }
  if ( (unsigned __int8)sub_1E5DD0048F0(&name, (unsigned int)namelen[0], v2 + 206, v2 + 256) )
    return 0;
  v12 = *(_DWORD *)sub_1E5DD0C5C70(v9, v8, v10, v11);
  v17 = (_DWORD *)sub_1E5DD0C5C70(v14, v13, v15, v16);
  v18 = (const char *)sub_1E5DD0126F0(v12, v28, 256);
  sub_1E5DCFE90A0(a2, "ssloc inet_ntop() failed with errno %d: %s", *v17, v18);
  return 2;
}

