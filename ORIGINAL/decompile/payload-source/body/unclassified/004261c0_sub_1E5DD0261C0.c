// RVA 0x4261c0  size 3072 B  kind function
// class -
// symbol sub_1E5DD0261C0  category unclassified
// body is Hex-Rays output, unmodified: 004261c0.c
// RVA 0x4261C0  EA 0x1E5DD0261C0  size 3072
// name sub_1E5DD0261C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0261C0(__int64 a1, _BYTE *a2)
{
  __int64 v2; // r14
  unsigned int v4; // edi
  unsigned int v5; // r15d
  const char *v6; // r13
  const char *v7; // r8
  void *v8; // rax
  const char *v9; // rcx
  _DWORD *v10; // r12
  _DWORD *v11; // rsi
  bool v12; // al
  __int64 v13; // rax
  __int64 v14; // rax
  _BYTE *v16; // rdi
  _BYTE *v17; // rax
  const char *v18; // r8
  const char *v19; // r12
  _BYTE *v20; // rdx
  unsigned __int8 v21; // si
  char v22; // si
  unsigned __int8 v23; // cl
  const char *v24; // rax
  __int64 v25; // rdx
  __int64 v26; // rax
  char v27; // al
  __int64 v28; // rax
  const char *v29; // rcx
  const char *v30; // rax
  __int64 v31; // rdi
  __int64 v32; // rax
  __int64 v33; // rax
  __int64 v34; // r9
  const char *v35; // rdi
  _BYTE *v36; // rax
  const char *v37; // r11
  const char *v38; // r13
  _BYTE *v39; // rax
  const char *v40; // r10
  const char *v41; // r8
  const char *v42; // rdx
  const char *v43; // rcx
  const char *v44; // r9
  const char *v45; // rax
  void *v46; // rcx
  const char *v47; // rdi
  __int64 v48; // r8
  int v49; // r8d
  void *lpMem; // [rsp+80h] [rbp-80h]
  const char *lpMema; // [rsp+80h] [rbp-80h]
  __int64 v52; // [rsp+88h] [rbp-78h]
  const char *v53; // [rsp+88h] [rbp-78h]
  char *v54; // [rsp+90h] [rbp-70h]
  _QWORD v55[4]; // [rsp+98h] [rbp-68h] BYREF
  const char *v56; // [rsp+B8h] [rbp-48h]
  const char *v57; // [rsp+C0h] [rbp-40h]
  _DWORD v58[6]; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v59; // [rsp+E0h] [rbp-20h]
  _BYTE v60[80]; // [rsp+F0h] [rbp-10h] BYREF

  v2 = *(_QWORD *)(a1 + 24);
  *a2 = 1;
  v56 = byte_1E5DD243C45;
  v54 = nullptr;
  if ( *(_BYTE *)(v2 + 2012) != 3
    || (unsigned __int8)sub_1E5DD002C30(a1) == 20
    || !*(_BYTE *)(v2 + 956)
    || *(_BYTE *)(v2 + 955) )
  {
    v4 = sub_1E5DD034F60(a1);
    if ( v4 )
      goto LABEL_178;
    v4 = sub_1E5DD029640(a1, v2);
    if ( v4 )
      goto LABEL_178;
    if ( sub_1E5DD032CA0(a1, "User-Agent", 10) )
    {
      off_1E5DD2F6DA0(*(LPVOID *)(a1 + 4832));
      *(_QWORD *)(a1 + 4832) = 0;
    }
    v5 = *(unsigned __int8 *)(a1 + 4946);
    if ( (*(_BYTE *)(*(_QWORD *)(v2 + 992) + 148LL) & 7) != 0 && *(_BYTE *)(a1 + 4969) )
      v5 = 4;
    v6 = *(const char **)(a1 + 2016);
    if ( !v6 )
    {
      if ( *(_BYTE *)(a1 + 490) )
      {
LABEL_15:
        v6 = "HEAD";
      }
      else
      {
        switch ( v5 )
        {
          case 1u:
          case 2u:
          case 3u:
            v6 = "POST";
            break;
          case 4u:
            v6 = "PUT";
            break;
          case 5u:
            goto LABEL_15;
          default:
            v6 = "GET";
            break;
        }
      }
    }
    v7 = *(const char **)(a1 + 4536);
    v8 = nullptr;
    v9 = *(const char **)(a1 + 4528);
    lpMem = nullptr;
    v52 = (__int64)v9;
    if ( v7 )
    {
      v8 = (void *)sub_1E5DCFE99D0((__int64)"%s?%s", v9, v7);
      lpMem = v8;
      if ( !v8 )
        return 27;
      v9 = (const char *)v8;
      v52 = (__int64)v8;
    }
    v4 = 0;
    v10 = (_DWORD *)(a1 + 3368);
    v11 = (_DWORD *)(a1 + 3352);
    if ( *(_BYTE *)(v2 + 952) && *(_BYTE *)(v2 + 954)
      || *(_QWORD *)(a1 + 4904)
      || (*(_BYTE *)v11 & 4) != 0
      || (*(_BYTE *)v10 & 4) != 0
      || *(_QWORD *)(a1 + 2240) )
    {
      if ( *v11 && !*(_DWORD *)(a1 + 3356) )
        *(_DWORD *)(a1 + 3356) = *v11;
      if ( *v10 && !*(_DWORD *)(a1 + 3372) )
        *(_DWORD *)(a1 + 3372) = *v10;
      if ( !*(_BYTE *)(v2 + 952) || *(_BYTE *)(v2 + 955) )
      {
        *(_BYTE *)(a1 + 3380) = 1;
      }
      else
      {
        v4 = sub_1E5DD02B060(a1, v2, (int)a1 + 3368, (_DWORD)v6, (__int64)v9, 1);
        if ( v4 )
        {
          off_1E5DD2F6DA0(lpMem);
          goto LABEL_178;
        }
      }
      if ( (unsigned __int8)sub_1E5DD038650(a1) || *(_BYTE *)(v2 + 971) )
        v4 = sub_1E5DD02B060(a1, v2, (int)a1 + 3352, (_DWORD)v6, v52, 0);
      else
        *(_BYTE *)(a1 + 3364) = 1;
      v12 = (*(_BYTE *)(a1 + 3365) && !*(_BYTE *)(a1 + 3364) || *(_BYTE *)(a1 + 3381) && !*(_BYTE *)(a1 + 3380))
         && v5
         && v5 != 5;
      *(_BYTE *)(a1 + 491) = v12;
      off_1E5DD2F6DA0(lpMem);
      if ( v4 )
        goto LABEL_178;
    }
    else
    {
      *(_BYTE *)(a1 + 3364) = 1;
      *(_BYTE *)(a1 + 3380) = 1;
      off_1E5DD2F6DA0(v8);
    }
    off_1E5DD2F6DA0(*(LPVOID *)(a1 + 4864));
    *(_QWORD *)(a1 + 4864) = 0;
    if ( *(_QWORD *)(a1 + 4552) )
    {
      if ( !sub_1E5DD032CA0(a1, "Referer", 7) )
      {
        v13 = sub_1E5DCFE99D0((__int64)"Referer: %s\r\n", *(const char **)(a1 + 4552));
        *(_QWORD *)(a1 + 4864) = v13;
        if ( !v13 )
          return 27;
      }
    }
    if ( sub_1E5DD032CA0(a1, "Accept-Encoding", 15) || !*(_QWORD *)(a1 + 2056) )
    {
      off_1E5DD2F6DA0(*(LPVOID *)(a1 + 4840));
      *(_QWORD *)(a1 + 4840) = 0;
    }
    else
    {
      off_1E5DD2F6DA0(*(LPVOID *)(a1 + 4840));
      *(_QWORD *)(a1 + 4840) = 0;
      v14 = sub_1E5DCFE99D0((__int64)"Accept-Encoding: %s\r\n", *(const char **)(a1 + 2056));
      *(_QWORD *)(a1 + 4840) = v14;
      if ( !v14 )
        return 27;
    }
    if ( sub_1E5DD032CA0(a1, byte_1E5DD267E94, 2) || !*(_BYTE *)(a1 + 2643) )
    {
      v19 = byte_1E5DD243C45;
    }
    else
    {
      v16 = (_BYTE *)sub_1E5DD032CA0(a1, "Connection", 10);
      off_1E5DD2F6DA0(*(LPVOID *)(a1 + 4896));
      *(_QWORD *)(a1 + 4896) = 0;
      if ( !v16 )
        goto LABEL_68;
      v17 = (_BYTE *)sub_1E5DD027C20(v16);
      v16 = v17;
      if ( !v17 )
        return 27;
      if ( *v17 )
      {
        v18 = ", ";
        v19 = byte_1E5DD243C45;
      }
      else
      {
LABEL_68:
        v19 = byte_1E5DD243C45;
        v18 = byte_1E5DD243C45;
      }
      v20 = byte_1E5DD243C45;
      if ( v16 )
        v20 = v16;
      *(_QWORD *)(a1 + 4896) = sub_1E5DCFE99D0((__int64)"Connection: %s%sTE\r\nTE: gzip\r\n", v20, v18);
      off_1E5DD2F6DA0(v16);
      if ( !*(_QWORD *)(a1 + 4896) )
        return 27;
    }
    v21 = sub_1E5DD002C30(a1);
    if ( v21 )
    {
LABEL_84:
      if ( v21 == 11 )
      {
        v24 = "1.1";
      }
      else if ( v21 == 20 )
      {
        v24 = "2";
      }
      else
      {
        v24 = "1.0";
        if ( v21 == 30 )
          v24 = "3";
      }
      lpMema = v24;
      v4 = sub_1E5DD02B470(a1, v5);
      if ( v4 )
        goto LABEL_178;
      if ( v5 == 1 || v5 == 4 )
      {
        v25 = *(_QWORD *)(a1 + 4392);
        if ( v25 )
        {
          if ( v25 >= 0 )
          {
            if ( !*(_BYTE *)(a1 + 491) )
            {
              v4 = sub_1E5DCFE7550(a1, v25);
              if ( v4 )
              {
                sub_1E5DCFE90A0(a1, "Unable to resume from offset %lld", *(_QWORD *)(a1 + 4392));
                goto LABEL_178;
              }
            }
          }
          else
          {
            *(_QWORD *)(a1 + 4392) = 0;
          }
        }
      }
      v26 = sub_1E5DD032CA0(a1, "Transfer-Encoding", 17);
      if ( v26 )
      {
        v27 = sub_1E5DD027B50(v26, (unsigned int)"Transfer-Encoding:", 18, (unsigned int)"chunked", 7);
        *(_BYTE *)(a1 + 488) = v27;
        if ( !v27 || v21 < 0x14u )
          goto LABEL_105;
        sub_1E5DCFE9190(a1, "suppressing chunked transfer encoding on connection using HTTP version 2 or higher");
      }
      else if ( sub_1E5DCFE7800(a1) < 0 )
      {
        if ( v21 <= 0xAu )
        {
          sub_1E5DCFE90A0(a1, "Chunky upload is not supported by HTTP 1.0");
          return 25;
        }
        *(_BYTE *)(a1 + 488) = v21 < 0x14u;
        v30 = "Transfer-Encoding: chunked\r\n";
        if ( v21 >= 0x14u )
          v30 = byte_1E5DD243C45;
        v56 = v30;
        goto LABEL_105;
      }
      *(_BYTE *)(a1 + 488) = 0;
LABEL_105:
      v28 = sub_1E5DD032CA0(a1, "Accept", 6);
      v29 = "Accept: */*\r\n";
      if ( v28 )
        v29 = nullptr;
      v53 = v29;
      if ( !*(_BYTE *)(a1 + 4960) )
        goto LABEL_130;
      if ( (!v5 || v5 == 5) && !sub_1E5DD032CA0(a1, "Range", 5) )
      {
        off_1E5DD2F6DA0(*(LPVOID *)(a1 + 4856));
        *(_QWORD *)(a1 + 4856) = sub_1E5DCFE99D0((__int64)"Range: bytes=%s\r\n", *(const char **)(a1 + 4384));
        goto LABEL_130;
      }
      if ( v5 != 1 && v5 != 4
        || sub_1E5DD032CA0(a1, "Content-Range", 13)
        || ((v31 = sub_1E5DCFE7800(a1), off_1E5DD2F6DA0(*(LPVOID *)(a1 + 4856)), *(__int64 *)(a1 + 816) >= 0)
          ? ((v33 = *(_QWORD *)(a1 + 4392)) == 0
           ? (v32 = sub_1E5DCFE99D0((__int64)"Content-Range: bytes %s/%lld\r\n", *(_QWORD *)(a1 + 4384), v31))
           : (!*(_BYTE *)(a1 + 491) ? (v34 = v31 + v33) : (v34 = *(_QWORD *)(a1 + 4448)),
              v32 = sub_1E5DCFE99D0(
                      (__int64)"Content-Range: bytes %s%lld/%lld\r\n",
                      *(const char **)(a1 + 4384),
                      v34 - 1,
                      v34)))
          : (v32 = sub_1E5DCFE99D0((__int64)"Content-Range: bytes 0-%lld/%lld\r\n", v31 - 1, v31)),
            (*(_QWORD *)(a1 + 4856) = v32) != 0) )
      {
LABEL_130:
        sub_1E5DCFE85A0(v55, 0x100000);
        sub_1E5DCFE85C0((_QWORD *)(a1 + 3168));
        v4 = sub_1E5DCFE8520((__int64)v55, (__int64)"%s ", v6);
        if ( v4 )
          goto LABEL_177;
        v4 = sub_1E5DD02AD20(a1, v2, v55);
        if ( v4 )
          goto LABEL_177;
        if ( *(_BYTE *)(v2 + 959) )
        {
          if ( !sub_1E5DD032CA0(a1, "Alt-Used", 8) )
          {
            v54 = (char *)sub_1E5DCFE99D0(
                            (__int64)"Alt-Used: %s:%d\r\n",
                            *(const char **)(v2 + 152),
                            *(_DWORD *)(v2 + 2000));
            if ( !v54 )
            {
              sub_1E5DCFE8570((__int64)v55);
              return v4 + 27;
            }
          }
        }
        if ( !*(_BYTE *)(v2 + 952)
          || *(_BYTE *)(v2 + 955)
          || sub_1E5DD032CA0(a1, "Proxy-Connection", 16)
          || sub_1E5DD027AC0(a1, v2, "Proxy-Connection", 16) )
        {
          v57 = byte_1E5DD243C45;
        }
        else
        {
          v57 = "Proxy-Connection: Keep-Alive\r\n";
        }
        if ( !*(_QWORD *)(a1 + 4552) || (v35 = *(const char **)(a1 + 4864)) == nullptr )
          v35 = byte_1E5DD243C45;
        v36 = *(_BYTE **)(a1 + 2056);
        if ( !v36 || !*v36 || (v37 = *(const char **)(a1 + 4840)) == nullptr )
          v37 = byte_1E5DD243C45;
        v38 = byte_1E5DD243C45;
        if ( *(_QWORD *)(a1 + 4896) )
          v38 = *(const char **)(a1 + 4896);
        v39 = *(_BYTE **)(a1 + 2136);
        if ( !v39 || !*v39 || (v40 = *(const char **)(a1 + 4832)) == nullptr )
          v40 = byte_1E5DD243C45;
        if ( !*(_BYTE *)(a1 + 4960) || (v41 = *(const char **)(a1 + 4856)) == nullptr )
          v41 = byte_1E5DD243C45;
        v42 = byte_1E5DD243C45;
        v43 = byte_1E5DD243C45;
        v44 = byte_1E5DD243C45;
        if ( *(_QWORD *)(a1 + 4848) )
          v42 = *(const char **)(a1 + 4848);
        if ( *(_QWORD *)(a1 + 4920) )
          v43 = *(const char **)(a1 + 4920);
        if ( *(_QWORD *)(a1 + 4872) )
          v44 = *(const char **)(a1 + 4872);
        v45 = byte_1E5DD243C45;
        if ( v54 )
          v45 = v54;
        if ( v53 )
          v19 = v53;
        v4 = sub_1E5DCFE8520(
               (__int64)v55,
               (__int64)" HTTP/%s\r\n%s%s%s%s%s%s%s%s%s%s%s%s",
               lpMema,
               v44,
               v43,
               v42,
               v41,
               v40,
               v19,
               v38,
               v37,
               v35,
               v57,
               v56,
               v45);
        off_1E5DD2F6DA0(*(LPVOID *)(a1 + 4848));
        v46 = *(void **)(a1 + 4920);
        *(_QWORD *)(a1 + 4848) = 0;
        off_1E5DD2F6DA0(v46);
        *(_QWORD *)(a1 + 4920) = 0;
        off_1E5DD2F6DA0(v54);
        if ( v4 )
          goto LABEL_177;
        if ( !(unsigned __int8)sub_1E5DD002DB0(v2, 0) && v21 < 0x14u && *(_BYTE *)(a1 + 4944) == 3 )
        {
          sub_1E5DCFE8570((__int64)v55);
          return 1;
        }
        v4 = sub_1E5DD028810(a1, v2, v55);
        if ( !v4 )
        {
          if ( !*(_BYTE *)(a1 + 2614) )
            goto LABEL_193;
          v4 = sub_1E5DD014CE0(*(_QWORD *)(a1 + 1304), (__int64)v58);
          if ( v4 )
          {
            sub_1E5DCFE90A0(a1, "Invalid TIMEVALUE");
LABEL_177:
            sub_1E5DCFE8570((__int64)v55);
LABEL_178:
            if ( v4 == 100 )
              sub_1E5DCFE90A0(a1, "HTTP request too large");
            return v4;
          }
          switch ( *(_BYTE *)(a1 + 2614) )
          {
            case 1:
              v47 = "If-Modified-Since";
              v48 = 17;
              break;
            case 2:
              v47 = "If-Unmodified-Since";
              v48 = 19;
              break;
            case 3:
              v47 = "Last-Modified";
              v48 = 13;
              break;
            default:
              v4 = 43;
              sub_1E5DCFE8570((__int64)v55);
              return v4;
          }
          if ( sub_1E5DD032CA0(a1, v47, v48)
            || (!(_DWORD)v59 ? (v49 = 6) : (v49 = v59 - 1),
                sub_1E5DCFE9AA0(
                  v60,
                  80,
                  "%s: %s, %02d %s %4d %02d:%02d:%02d GMT\r\n",
                  v47,
                  (const char *)*(&off_1E5DD1B6E00 + v49),
                  v58[3],
                  (const char *)*(&off_1E5DD1B6E40 + v58[4]),
                  v58[5] + 1900,
                  v58[2],
                  v58[1],
                  v58[0]),
                (v4 = sub_1E5DCFE8500((__int64)v55, (__int64)v60)) == 0) )
          {
LABEL_193:
            v4 = sub_1E5DD027580(a1, 0, v21, v55);
            if ( !v4 )
            {
              v4 = sub_1E5DD02A420(a1, v55, v21, v5);
              if ( !v4 )
                v4 = sub_1E5DCFFE9C0(a1, (__int64)v55, v21);
            }
          }
        }
        sub_1E5DCFE8570((__int64)v55);
        if ( !v4 )
        {
          if ( v21 >= 0x14u && *(_BYTE *)(a1 + 488) )
            *(_BYTE *)(a1 + 488) = 0;
          return v4;
        }
        goto LABEL_178;
      }
      return 27;
    }
    if ( *(_BYTE *)(a1 + 4945) != 10 )
    {
      v23 = *(_BYTE *)(*(_QWORD *)(a1 + 24) + 2016LL);
      if ( v23 == 10 )
      {
        v22 = 0;
        goto LABEL_83;
      }
      if ( *(_BYTE *)(a1 + 4944) != 1 )
      {
        v22 = 1;
        goto LABEL_83;
      }
      if ( v23 <= 0xAu )
      {
        v22 = 0;
        goto LABEL_83;
      }
    }
    v22 = 0;
LABEL_83:
    v21 = v22 + 10;
    goto LABEL_84;
  }
  return 1;
}

