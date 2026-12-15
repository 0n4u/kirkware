// RVA 0x423a40  size 2387 B  kind function
// class -
// symbol sub_1E5DD023A40  category unclassified
// body is Hex-Rays output, unmodified: 00423a40.c
// RVA 0x423A40  EA 0x1E5DD023A40  size 2387
// name sub_1E5DD023A40
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD023A40(__int64 a1, int a2)
{
  const CHAR *v2; // r15
  char v5; // r12
  char *v6; // r13
  size_t v7; // r14
  unsigned __int64 v8; // rax
  const CHAR *v9; // r14
  const CHAR *v10; // rbx
  unsigned __int16 v11; // ax
  __int64 v12; // rax
  const CHAR *v13; // rcx
  const CHAR *v14; // rbx
  INT v15; // eax
  unsigned __int16 v16; // bx
  __int64 v17; // r15
  unsigned __int16 v18; // ax
  __int64 v19; // rax
  unsigned __int16 v20; // ax
  int v21; // edx
  int v22; // r8d
  __int64 v23; // r15
  unsigned int v24; // eax
  int v25; // ecx
  int v26; // ecx
  int Error; // eax
  const char *v28; // rax
  ADDRESS_FAMILY sa_family; // ax
  CHAR *v30; // rdx
  __int64 v31; // r14
  int v32; // eax
  const char *v33; // rax
  __int64 v34; // rax
  const char *v35; // r8
  u_short v36; // r13
  u_short v37; // bx
  int v38; // eax
  const char *v39; // rax
  const char *v40; // rax
  __int64 v41; // rax
  const char *v42; // r8
  int v43; // eax
  const char *v44; // rax
  __int64 v45; // rax
  const char *v46; // r8
  ADDRESS_FAMILY v47; // ax
  u_short v48; // r8
  __int64 v49; // rbx
  __int64 v50; // rbx
  __int64 v51; // rax
  const char *v52; // r8
  CHAR v53; // dl
  char *i; // rcx
  char v55; // al
  int v56; // eax
  unsigned int v57; // r14d
  const char *v58; // rax
  int v59; // eax
  const char *v60; // rax
  __int64 v61; // rbx
  __int64 v62; // rax
  const char *v63; // rax
  unsigned int v64; // r8d
  __int64 v65; // rdx
  int namelen; // [rsp+48h] [rbp-C0h] BYREF
  int v68; // [rsp+4Ch] [rbp-BCh]
  __int64 v69; // [rsp+50h] [rbp-B8h]
  SOCKET s; // [rsp+58h] [rbp-B0h] BYREF
  const CHAR *v71; // [rsp+60h] [rbp-A8h]
  __int64 *v72; // [rsp+68h] [rbp-A0h] BYREF
  __int128 v73; // [rsp+70h] [rbp-98h] BYREF
  struct sockaddr name; // [rsp+88h] [rbp-80h] BYREF
  CHAR v75; // [rsp+108h] [rbp+0h] BYREF
  __int128 v76; // [rsp+109h] [rbp+1h]
  __int128 v77; // [rsp+119h] [rbp+11h]
  __int64 v78; // [rsp+129h] [rbp+21h]
  int v79; // [rsp+131h] [rbp+29h]
  __int16 v80; // [rsp+135h] [rbp+2Dh]
  _BYTE v81[64]; // [rsp+138h] [rbp+30h] BYREF
  char v82[80]; // [rsp+178h] [rbp+70h] BYREF
  CHAR v83[256]; // [rsp+1C8h] [rbp+C0h] BYREF
  CHAR pStringBuf[1040]; // [rsp+2C8h] [rbp+1C0h] BYREF

  v2 = *(const CHAR **)(a1 + 2080);
  v5 = 1;
  *(_QWORD *)&v73 = *(_QWORD *)(a1 + 24);
  v6 = nullptr;
  s = -1;
  v7 = 0;
  v75 = 0;
  v78 = 0;
  v79 = 0;
  v80 = 0;
  v72 = nullptr;
  LOWORD(v69) = 0;
  LOWORD(v68) = 0;
  v71 = nullptr;
  v76 = 0;
  v77 = 0;
  if ( !v2 )
    goto LABEL_37;
  v8 = -1;
  do
    ++v8;
  while ( v2[v8] );
  if ( v8 <= 1 )
    goto LABEL_37;
  if ( *v2 == 91 )
  {
    v9 = v2 + 1;
    v10 = v2 + 1;
    v2 = (const CHAR *)sub_1E5DD0BDD7C(v2 + 1, 93);
    v11 = 0;
    if ( !v2 )
      v9 = nullptr;
    v71 = v9;
    v7 = v2 - v10;
    if ( !v2 )
      v7 = 0;
  }
  else
  {
    if ( *v2 == 58 )
      goto LABEL_17;
    v12 = sub_1E5DD0BDD7C(v2, 58);
    v13 = v2;
    v14 = (const CHAR *)v12;
    v71 = v2;
    if ( !v12 )
    {
      v7 = -1;
      do
        ++v7;
      while ( v2[v7] );
      v11 = 0;
      v16 = 0;
      goto LABEL_21;
    }
    v7 = v12 - (_QWORD)v2;
    v15 = inet_pton(23, v2, &name.sa_data[6]);
    v2 = nullptr;
    if ( v15 != 1 )
      v2 = v14;
    v11 = 0;
  }
  v16 = 0;
  if ( v2 )
  {
LABEL_17:
    v17 = sub_1E5DD0BDD7C(v2, 58);
    v11 = 0;
    v16 = 0;
    if ( v17 )
    {
      v18 = sub_1E5DD0C6C00(v17 + 1, 0, 10);
      v16 = sub_1E5DCFE84C0(v18);
      v19 = sub_1E5DD0BDD7C(v17, 45);
      if ( v19 )
      {
        v20 = sub_1E5DD0C6C00(v19 + 1, 0, 10);
        v11 = sub_1E5DCFE84C0(v20);
      }
      else
      {
        v11 = v16;
      }
    }
  }
  v13 = v71;
LABEL_21:
  v21 = 0;
  v22 = 0;
  if ( v16 <= v11 )
  {
    LOWORD(v22) = v11;
    LOWORD(v21) = v16;
  }
  v68 = v22;
  LODWORD(v69) = v21;
  if ( v7 )
  {
    if ( v7 >= 0x32 )
    {
      v23 = v73;
      goto LABEL_109;
    }
    memmove(v81, v13, v7);
    v23 = v73;
    v81[v7] = 0;
    v24 = sub_1E5DD015770(*(_QWORD *)(v23 + 80) + 16LL);
    v25 = NetMessageWriteable::vfunc8(
            **(unsigned int **)(v23 + 80),
            v24,
            *(unsigned int *)(v23 + 2004),
            v81,
            pStringBuf,
            1025);
    if ( v25 )
    {
      v26 = v25 - 1;
      if ( !v26 )
      {
LABEL_109:
        v57 = 30;
        goto LABEL_110;
      }
      if ( v26 == 1 )
        v6 = pStringBuf;
    }
    else
    {
      v6 = v81;
    }
    if ( v6 )
      goto LABEL_45;
    goto LABEL_38;
  }
  LODWORD(v69) = v21;
  v68 = v22;
LABEL_37:
  v23 = v73;
LABEL_38:
  namelen = 128;
  if ( getsockname(*(_QWORD *)(v23 + 568), &name, &namelen) )
  {
LABEL_39:
    Error = WSAGetLastError();
    v28 = sub_1E5DD0126F0(Error, v83, 256);
    sub_1E5DCFE90A0(a1, "getsockname() failed: %s", v28);
    goto LABEL_109;
  }
  sa_family = name.sa_family;
  if ( name.sa_family == 23 )
  {
    v30 = &name.sa_data[6];
    sa_family = 23;
  }
  else
  {
    v30 = &name.sa_data[2];
  }
  if ( !inet_ntop(sa_family, v30, pStringBuf, 0x401u) )
    goto LABEL_109;
  v6 = pStringBuf;
  v5 = 0;
LABEL_45:
  if ( (unsigned int)sub_1E5DD013F40(a1, v6, 0, 0, &v72) == 1 )
    sub_1E5DCFFE170(a1, &v72);
  if ( !v72 || (v31 = *v72) == 0 )
  {
    sub_1E5DCFE90A0(a1, "failed to resolve the address provided to PORT: %s", v6);
    goto LABEL_109;
  }
  while ( (unsigned int)sub_1E5DCFF1720(a1, v31, nullptr, *(unsigned __int8 *)(v23 + 2014), (__int64)&s) )
  {
    v32 = WSAGetLastError();
    v31 = *(_QWORD *)(v31 + 40);
    if ( !v31 )
    {
      v33 = sub_1E5DD0126F0(v32, v83, 256);
      sub_1E5DCFE90A0(a1, "socket failure: %s", v33);
      goto LABEL_109;
    }
  }
  v34 = *(_QWORD *)(a1 + 24);
  if ( v34 )
    v35 = off_1E5DD1B9240[*(unsigned __int8 *)(v34 + 1958)];
  else
    v35 = "???";
  sub_1E5DCFE9350(a1, (__int64)"[%s] ftp_state_use_port(), opened socket", v35);
  memmove(&name, *(const void **)(v31 + 32), *(int *)(v31 + 16));
  v36 = v69;
  v37 = v69;
  namelen = *(_DWORD *)(v31 + 16);
  if ( (unsigned __int16)v69 > (unsigned __int16)v68 )
    goto LABEL_64;
  while ( 1 )
  {
    *(_WORD *)name.sa_data = htons(v37);
    if ( !bind(s, &name, namelen) )
      break;
    v38 = WSAGetLastError();
    if ( v5 && v38 == 10049 )
    {
      v39 = sub_1E5DD0126F0(10049, v83, 256);
      sub_1E5DCFE9190(a1, "bind(port=%hu) on non-local address failed: %s", v37, v39);
      namelen = 128;
      if ( getsockname(*(_QWORD *)(v23 + 568), &name, &namelen) )
        goto LABEL_39;
      v37 = v36;
      v5 = 0;
    }
    else
    {
      if ( v38 != 10048 && v38 != 13 )
      {
        v40 = sub_1E5DD0126F0(v38, v83, 256);
        sub_1E5DCFE90A0(a1, "bind(port=%hu) failed: %s", v37, v40);
        goto LABEL_109;
      }
      if ( ++v37 > (unsigned __int16)v68 )
        goto LABEL_64;
    }
  }
  if ( v37 > (unsigned __int16)v68 )
  {
LABEL_64:
    sub_1E5DCFE90A0(a1, "bind() failed, we ran out of ports");
    goto LABEL_109;
  }
  namelen = 128;
  if ( getsockname(s, &name, &namelen) )
    goto LABEL_39;
  v41 = *(_QWORD *)(a1 + 24);
  if ( v41 )
    v42 = off_1E5DD1B9240[*(unsigned __int8 *)(v41 + 1958)];
  else
    v42 = "???";
  sub_1E5DCFE9350(a1, (__int64)"[%s] ftp_state_use_port(), socket bound to port %d", v42, v37);
  if ( listen(s, 1) )
  {
    v43 = WSAGetLastError();
    v44 = sub_1E5DD0126F0(v43, v83, 256);
    sub_1E5DCFE90A0(a1, "socket failure: %s", v44);
    goto LABEL_109;
  }
  v45 = *(_QWORD *)(a1 + 24);
  if ( v45 )
    v46 = off_1E5DD1B9240[*(unsigned __int8 *)(v45 + 1958)];
  else
    v46 = "???";
  sub_1E5DCFE9350(a1, (__int64)"[%s] ftp_state_use_port(), listening on %d", v46, v37);
  sub_1E5DD013F00(v31, &v75, 0x2Fu);
  if ( !*(_BYTE *)(v23 + 968) && *(_BYTE *)(v23 + 963) )
    *(_BYTE *)(v23 + 968) = 1;
  if ( a2 != 2 )
  {
    v47 = name.sa_family;
    do
    {
      if ( (*(_BYTE *)(v23 + 968) || a2) && (a2 != 1 || v47 == 2) && (v47 == 2 || v47 == 23) )
      {
        v48 = ntohs(*(u_short *)name.sa_data);
        if ( !a2 )
        {
          v49 = v23 + 1688;
          v59 = sub_1E5DD03E590(
                  a1,
                  v23 + 1688,
                  "%s |%d|%s|%hu|",
                  "EPRT",
                  (unsigned int)(name.sa_family != 2) + 1,
                  &v75,
                  v48);
          v57 = v59;
          if ( !v59 )
            goto LABEL_92;
          v60 = sub_1E5DD0128D0(v59);
          sub_1E5DCFE90A0(a1, "Failure sending EPRT command: %s", v60);
          goto LABEL_110;
        }
        if ( a2 == 1 )
        {
          v53 = v75;
          for ( i = v82; v53; v53 = *(i - 112) )
          {
            v55 = v53;
            if ( v53 == 46 )
              v55 = 44;
            *i++ = v55;
          }
          *i = 0;
          sub_1E5DCFE9AA0(i, 20, ",%d,%d", HIBYTE(v48), (unsigned __int8)v48);
          v49 = v23 + 1688;
          v56 = sub_1E5DD03E590(a1, v23 + 1688, "%s %s", "PORT", v82);
          v57 = v56;
          if ( v56 )
          {
            v58 = sub_1E5DD0128D0(v56);
            sub_1E5DCFE90A0(a1, "Failure sending PORT command: %s", v58);
            goto LABEL_110;
          }
          goto LABEL_92;
        }
        v47 = name.sa_family;
      }
      ++a2;
    }
    while ( a2 != 2 );
  }
  v49 = v23 + 1688;
LABEL_92:
  *(_DWORD *)(v49 + 256) = a2;
  v50 = *(_QWORD *)(a1 + 24);
  v51 = *(unsigned __int8 *)(v50 + 1958);
  if ( (_BYTE)v51 != 28 )
  {
    if ( v50 )
      v52 = off_1E5DD1B9240[v51];
    else
      v52 = "???";
    sub_1E5DCFE9350(a1, (__int64)"[%s] -> [%s]", v52, "PORT");
  }
  *(_BYTE *)(v50 + 1958) = 28;
  v57 = sub_1E5DCFF1310(a1, v23, 1u, &s);
  if ( !v57 )
    s = -1;
LABEL_110:
  if ( v72 )
    sub_1E5DD014580(a1, &v72);
  if ( v57 )
  {
    v61 = *(_QWORD *)(a1 + 24);
    v62 = *(unsigned __int8 *)(v61 + 1958);
    if ( (_BYTE)v62 )
    {
      if ( v61 )
        v63 = off_1E5DD1B9240[v62];
      else
        v63 = "???";
      sub_1E5DCFE9350(a1, (__int64)"[%s] -> [%s]", v63, "STOP");
    }
    *(_BYTE *)(v61 + 1958) = 0;
  }
  else
  {
    if ( *(_BYTE *)(v23 + 969) && *(_BYTE *)(a1 + 2633) && !(unsigned __int8)sub_1E5DD002DB0(v23, 1) )
      v57 = sub_1E5DCFEC510(a1, v23, 1u);
    *(_BYTE *)(*(_QWORD *)(a1 + 24) + 964LL) = 0;
    sub_1E5DD007230(&v73, a1, 10);
    v64 = *(_DWORD *)(a1 + 1752);
    v65 = 60000;
    if ( v64 )
      v65 = v64;
    sub_1E5DCFF9AF0(a1, v65, 0xDu);
  }
  if ( s != -1 )
    sub_1E5DCFF1710(a1, v23, s);
  return v57;
}

