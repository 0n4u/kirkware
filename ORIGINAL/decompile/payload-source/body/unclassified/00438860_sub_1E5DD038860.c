// RVA 0x438860  size 3247 B  kind function
// class -
// symbol sub_1E5DD038860  category unclassified
// body is Hex-Rays output, unmodified: 00438860.c
// RVA 0x438860  EA 0x1E5DD038860  size 3247
// name sub_1E5DD038860
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD038860(__int64 a1, __int64 a2)
{
  __int64 v2; // r14
  const char *v3; // r15
  __int64 v4; // rax
  _BYTE *v5; // r12
  __int64 v6; // rbx
  __int64 v9; // rsi
  const char *v10; // rax
  _BYTE *v11; // r14
  __int64 v12; // rax
  unsigned int v14; // eax
  SOCKET v16; // r15
  WCHAR *v17; // rbx
  unsigned int v18; // esi
  u_short v19; // ax
  __int64 v20; // rcx
  __int64 v21; // rax
  __int64 v22; // rax
  u_short v23; // ax
  __int64 v24; // rbx
  __int64 v25; // rax
  unsigned int v26; // ebx
  CHAR *v27; // rax
  const char *v28; // r8
  CHAR *v29; // rbx
  char v30; // al
  const char *v31; // r8
  u_short v32; // cx
  unsigned int v33; // eax
  _BYTE *v34; // rax
  unsigned int v35; // eax
  _BYTE *v36; // rcx
  _BYTE *v37; // rax
  u_short v38; // ax
  __int64 v39; // rcx
  __int64 v40; // rax
  __int64 v41; // rcx
  __int64 v42; // rax
  __int64 v43; // rax
  u_short v44; // ax
  __int64 v45; // rbx
  _BYTE *v46; // rax
  unsigned int v47; // eax
  _BYTE *v48; // rcx
  _BYTE *v49; // rcx
  const char *v50; // r8
  __int16 v51; // [rsp+60h] [rbp-A0h] BYREF
  u_short v52; // [rsp+62h] [rbp-9Eh]
  int v53; // [rsp+64h] [rbp-9Ch] BYREF
  _DWORD v54[2]; // [rsp+68h] [rbp-98h] BYREF
  _BYTE *v55; // [rsp+70h] [rbp-90h]
  _DWORD v56[2]; // [rsp+78h] [rbp-88h] BYREF
  __int64 v57; // [rsp+80h] [rbp-80h]
  __int64 v58; // [rsp+88h] [rbp-78h] BYREF
  int v59; // [rsp+90h] [rbp-70h] BYREF
  LPCWCH lpWideCharStr; // [rsp+98h] [rbp-68h] BYREF
  int v61; // [rsp+A0h] [rbp-60h] BYREF
  int v62; // [rsp+A4h] [rbp-5Ch]
  unsigned int *v63; // [rsp+A8h] [rbp-58h]
  _BYTE v64[8]; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v65; // [rsp+B8h] [rbp-48h]
  SOCKET v66; // [rsp+C0h] [rbp-40h]
  _BYTE v67[8]; // [rsp+C8h] [rbp-38h] BYREF
  _DWORD v68[2]; // [rsp+D0h] [rbp-30h] BYREF
  _DWORD *v69; // [rsp+D8h] [rbp-28h]
  _DWORD v70[2]; // [rsp+E0h] [rbp-20h] BYREF
  _DWORD *v71; // [rsp+E8h] [rbp-18h]
  _BYTE v72[8]; // [rsp+F0h] [rbp-10h] BYREF
  unsigned int v73; // [rsp+F8h] [rbp-8h]
  unsigned int v74; // [rsp+FCh] [rbp-4h]
  _BYTE v75[16]; // [rsp+100h] [rbp+0h] BYREF
  _QWORD v76[2]; // [rsp+110h] [rbp+10h] BYREF
  unsigned int v77; // [rsp+120h] [rbp+20h] BYREF
  int v78; // [rsp+124h] [rbp+24h]
  _BYTE *v79; // [rsp+128h] [rbp+28h]
  unsigned int v80; // [rsp+130h] [rbp+30h]
  int v81; // [rsp+134h] [rbp+34h]
  _BYTE *v82; // [rsp+138h] [rbp+38h]
  unsigned int v83; // [rsp+140h] [rbp+40h]
  int v84; // [rsp+144h] [rbp+44h]
  _BYTE *v85; // [rsp+148h] [rbp+48h]

  v2 = *(_QWORD *)(a1 + 24);
  v3 = "rcmd";
  v4 = *(int *)(a1 + 32);
  v5 = nullptr;
  v6 = -1;
  v65 = v2;
  v9 = -1;
  v66 = *(_QWORD *)(v2 + 8 * v4 + 568);
  v10 = *(const char **)(a2 + 1992);
  v59 = 0;
  if ( v10 )
    v3 = v10;
  do
    ++v9;
  while ( v3[v9] );
  if ( sub_1E5DD0BDD7C(v3, 47) )
  {
    v11 = (_BYTE *)off_1E5DD2F6DB0(v3);
    if ( !v11 )
      return 27;
  }
  else
  {
    v12 = -1;
    while ( *(_BYTE *)(*(_QWORD *)(v2 + 184) + v12++ + 1) != 0 )
      ;
    v11 = (_BYTE *)off_1E5DD2F6D98(v9 + v12 + 2);
    if ( !v11 )
      return 27;
    do
      ++v6;
    while ( *(_BYTE *)(*(_QWORD *)(v65 + 184) + v6) );
    sub_1E5DCFE9AA0(v11, v6 + v9 + 2, "%s/%s", v3, *(const char **)(v65 + 184));
  }
  v70[1] = 1;
  v70[0] = 0;
  v71 = v56;
  v56[1] = 2;
  v69 = v54;
  v56[0] = 0;
  v63 = &v77;
  v57 = 0;
  v68[1] = 1;
  v68[0] = 0;
  v54[1] = 2;
  v54[0] = 0;
  v55 = nullptr;
  v62 = 3;
  v61 = 0;
  v76[0] = 0;
  v76[1] = 0;
  v14 = (*(__int64 (__fastcall **)(_QWORD, const wchar_t *, __int64, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD *, _BYTE *))(qword_1E5DD3E4128 + 24))(
          0,
          L"Kerberos",
          2,
          0,
          0,
          0,
          0,
          v76,
          v67);
  if ( (unsigned int)sub_1E5DD039510(a2, v14, "AcquireCredentialsHandle") )
  {
    sub_1E5DCFE90A0(a2, "Failed to acquire credentials.");
    off_1E5DD2F6DA0(v11);
    (*(void (__fastcall **)(_QWORD *))(qword_1E5DD3E4128 + 32))(v76);
    return 7;
  }
  v16 = v66;
  sub_1E5DD015740(v66, 0);
  v17 = sub_1E5DCFE7D20(v11);
  if ( !v17 )
    return 27;
  while ( 1 )
  {
    v18 = (*(__int64 (__fastcall **)(_QWORD *, _BYTE *, WCHAR *, __int64, _DWORD, int, _DWORD *, _DWORD, _BYTE *, _DWORD *, int *, _BYTE *))(qword_1E5DD3E4128 + 48))(
            v76,
            v5,
            v17,
            278,
            0,
            16,
            v70,
            0,
            v75,
            v68,
            &v59,
            v67);
    sub_1E5DD0C58E0(v17);
    if ( v57 )
    {
      (*(void (**)(void))(qword_1E5DD3E4128 + 128))();
      v57 = 0;
      v56[0] = 0;
    }
    if ( (unsigned int)sub_1E5DD039510(a2, v18, "InitializeSecurityContext") )
    {
      off_1E5DD2F6DA0(v11);
      (*(void (__fastcall **)(_QWORD *))(qword_1E5DD3E4128 + 32))(v76);
      (*(void (__fastcall **)(_BYTE *))(qword_1E5DD3E4128 + 72))(v75);
      if ( v57 )
        (*(void (**)(void))(qword_1E5DD3E4128 + 128))();
      sub_1E5DCFE90A0(a2, "Failed to initialise security context.");
      return 7;
    }
    if ( v54[0] )
    {
      v51 = 257;
      v19 = htons(v54[0]);
      v20 = *(_QWORD *)(a1 + 8);
      v52 = v19;
      v21 = sub_1E5DD002560(v20, a2, (__int64)&v51, 4, 0, &v53);
      if ( v53 || v21 != 4 )
      {
        sub_1E5DCFE90A0(a2, "Failed to send SSPI authentication request.");
      }
      else
      {
        v22 = sub_1E5DD002560(*(_QWORD *)(a1 + 8), a2, (__int64)v55, v54[0], 0, &v53);
        if ( !v53 && v54[0] == v22 )
          goto LABEL_23;
        sub_1E5DCFE90A0(a2, "Failed to send SSPI authentication token.");
      }
      off_1E5DD2F6DA0(v11);
      if ( v55 )
        (*(void (**)(void))(qword_1E5DD3E4128 + 128))();
      goto LABEL_41;
    }
LABEL_23:
    if ( v55 )
    {
      (*(void (**)(void))(qword_1E5DD3E4128 + 128))();
      v55 = nullptr;
    }
    v54[0] = 0;
    if ( v57 )
    {
      (*(void (**)(void))(qword_1E5DD3E4128 + 128))();
      v57 = 0;
    }
    v56[0] = 0;
    if ( v18 != 590610 )
      break;
    if ( (unsigned int)sub_1E5DD00C8C0(a1, a2, (__int64)&v51, 4, &v58) || v58 != 4 )
    {
      sub_1E5DCFE90A0(a2, "Failed to receive SSPI authentication response.");
      off_1E5DD2F6DA0(v11);
      goto LABEL_43;
    }
    if ( HIBYTE(v51) == 0xFF )
    {
      sub_1E5DCFE90A0(a2, "User was rejected by the SOCKS5 server (%u %u).", (unsigned __int8)v51, 255);
      goto LABEL_51;
    }
    if ( HIBYTE(v51) != 1 )
    {
      sub_1E5DCFE90A0(a2, "Invalid SSPI authentication response type (%u %u).", (unsigned __int8)v51, HIBYTE(v51));
LABEL_51:
      off_1E5DD2F6DA0(v11);
LABEL_43:
      (*(void (__fastcall **)(_QWORD *))(qword_1E5DD3E4128 + 32))(v76);
LABEL_44:
      (*(void (__fastcall **)(_BYTE *))(qword_1E5DD3E4128 + 72))(v75);
      return 7;
    }
    v23 = ntohs(v52);
    v24 = v23;
    v56[0] = v23;
    v25 = off_1E5DD2F6D98(v23);
    v57 = v25;
    if ( !v25 )
    {
      off_1E5DD2F6DA0(v11);
      (*(void (__fastcall **)(_QWORD *))(qword_1E5DD3E4128 + 32))(v76);
LABEL_47:
      (*(void (__fastcall **)(_BYTE *))(qword_1E5DD3E4128 + 72))(v75);
      return 27;
    }
    if ( (unsigned int)sub_1E5DD00C8C0(a1, a2, v25, v56[0], &v58) || v58 != v24 )
    {
      sub_1E5DCFE90A0(a2, "Failed to receive SSPI authentication token.");
      off_1E5DD2F6DA0(v11);
LABEL_41:
      if ( v57 )
        (*(void (**)(void))(qword_1E5DD3E4128 + 128))();
      goto LABEL_43;
    }
    v5 = v75;
    v17 = sub_1E5DCFE7D20(v11);
    if ( !v17 )
      return 27;
  }
  off_1E5DD2F6DA0(v11);
  v26 = (*(__int64 (__fastcall **)(_QWORD *, __int64, LPCWCH *))(qword_1E5DD3E4128 + 16))(v76, 1, &lpWideCharStr);
  (*(void (__fastcall **)(_QWORD *))(qword_1E5DD3E4128 + 32))(v76);
  if ( (unsigned int)sub_1E5DD039510(a2, v26, "QueryCredentialAttributes") )
  {
    (*(void (__fastcall **)(_BYTE *))(qword_1E5DD3E4128 + 72))(v75);
    (*(void (__fastcall **)(LPCWCH))(qword_1E5DD3E4128 + 128))(lpWideCharStr);
    sub_1E5DCFE90A0(a2, "Failed to determine username.");
    return 7;
  }
  v27 = sub_1E5DCFE7DD0(lpWideCharStr);
  v28 = "(unknown)";
  if ( v27 )
    v28 = v27;
  v29 = v27;
  sub_1E5DCFE9190(a2, "SOCKS5 server authenticated user %s with GSS-API.", v28);
  if ( v29 )
    sub_1E5DD0C58E0(v29);
  (*(void (__fastcall **)(LPCWCH))(qword_1E5DD3E4128 + 128))(lpWideCharStr);
  v51 = 513;
  if ( (v59 & 0x10) != 0 )
  {
    v30 = 2;
LABEL_63:
    v31 = "confidentiality";
    if ( v30 == 1 )
      v31 = "integrity";
  }
  else
  {
    if ( (v59 & 0x10000) != 0 )
    {
      v30 = 1;
      goto LABEL_63;
    }
    v31 = "no";
  }
  sub_1E5DCFE9190(a2, "SOCKS5 server supports GSS-API %s data protection.", v31);
  if ( !*(_BYTE *)(a2 + 2658) )
  {
    v33 = (*(__int64 (__fastcall **)(_BYTE *, _QWORD, _BYTE *))(qword_1E5DD3E4128 + 88))(v75, 0, v72);
    if ( (unsigned int)sub_1E5DD039510(a2, v33, "QueryContextAttributes") )
      goto LABEL_78;
    v77 = v74;
    v78 = 2;
    v79 = (_BYTE *)off_1E5DD2F6D98(v74);
    if ( v79 )
    {
      v80 = 1;
      v34 = (_BYTE *)off_1E5DD2F6D98(1);
      v82 = v34;
      if ( v34 )
      {
        *v34 = 0;
        v84 = 9;
        v83 = v73;
        v85 = (_BYTE *)off_1E5DD2F6D98(v73);
        if ( v85 )
        {
          v35 = (*(__int64 (__fastcall **)(_BYTE *, __int64, int *, _QWORD))(qword_1E5DD3E4128 + 200))(
                  v75,
                  2147483649LL,
                  &v61,
                  0);
          if ( (unsigned int)sub_1E5DD039510(a2, v35, "EncryptMessage") )
          {
            (*(void (__fastcall **)(_BYTE *))(qword_1E5DD3E4128 + 128))(v79);
            (*(void (__fastcall **)(_BYTE *))(qword_1E5DD3E4128 + 128))(v82);
            v36 = v85;
            goto LABEL_77;
          }
          v54[0] = v77 + v83 + v80;
          v37 = (_BYTE *)off_1E5DD2F6D98(v54[0]);
          v55 = v37;
          if ( v37 )
          {
            memmove(v37, v79, v77);
            memmove(&v55[v77], v82, v80);
            memmove(&v55[v80 + v77], v85, v83);
            (*(void (__fastcall **)(_BYTE *))(qword_1E5DD3E4128 + 128))(v79);
            v79 = nullptr;
            v77 = 0;
            (*(void (__fastcall **)(_BYTE *))(qword_1E5DD3E4128 + 128))(v82);
            v82 = nullptr;
            v80 = 0;
            (*(void (__fastcall **)(_BYTE *))(qword_1E5DD3E4128 + 128))(v85);
            v32 = v54[0];
            v85 = nullptr;
            v83 = 0;
            goto LABEL_82;
          }
          (*(void (__fastcall **)(_BYTE *))(qword_1E5DD3E4128 + 128))(v79);
          (*(void (__fastcall **)(_BYTE *))(qword_1E5DD3E4128 + 128))(v82);
          (*(void (__fastcall **)(_BYTE *))(qword_1E5DD3E4128 + 128))(v85);
        }
        else
        {
          (*(void (__fastcall **)(_BYTE *))(qword_1E5DD3E4128 + 128))(v79);
          (*(void (__fastcall **)(_BYTE *))(qword_1E5DD3E4128 + 128))(v82);
        }
      }
      else
      {
        (*(void (__fastcall **)(_BYTE *))(qword_1E5DD3E4128 + 128))(v79);
      }
    }
    goto LABEL_47;
  }
  v32 = 1;
LABEL_82:
  v38 = htons(v32);
  v39 = *(_QWORD *)(a1 + 8);
  v52 = v38;
  v40 = sub_1E5DD002560(v39, a2, (__int64)&v51, 4, 0, &v53);
  if ( v53 || v40 != 4 )
  {
    sub_1E5DCFE90A0(a2, "Failed to send SSPI encryption request.");
LABEL_124:
    v48 = v55;
LABEL_125:
    if ( v48 )
      (*(void (**)(void))(qword_1E5DD3E4128 + 128))();
    goto LABEL_44;
  }
  v41 = *(_QWORD *)(a1 + 8);
  if ( !*(_BYTE *)(a2 + 2658) )
  {
    v43 = sub_1E5DD002560(v41, a2, (__int64)v55, v54[0], 0, &v53);
    if ( !v53 && v54[0] == v43 )
    {
      if ( v55 )
        (*(void (**)(void))(qword_1E5DD3E4128 + 128))();
      goto LABEL_92;
    }
    sub_1E5DCFE90A0(a2, "Failed to send SSPI encryption type.");
    goto LABEL_124;
  }
  LOBYTE(v51) = 0;
  v42 = sub_1E5DD002560(v41, a2, (__int64)&v51, 1, 0, &v53);
  if ( v53 || v42 != 1 )
  {
    sub_1E5DCFE90A0(a2, "Failed to send SSPI encryption type.");
    goto LABEL_44;
  }
LABEL_92:
  if ( (unsigned int)sub_1E5DD00C8C0(a1, a2, (__int64)&v51, 4, &v58) || v58 != 4 )
  {
    sub_1E5DCFE90A0(a2, "Failed to receive SSPI encryption response.");
    goto LABEL_44;
  }
  if ( HIBYTE(v51) == 0xFF )
  {
    sub_1E5DCFE90A0(a2, "User was rejected by the SOCKS5 server (%u %u).", (unsigned __int8)v51, 255);
    goto LABEL_44;
  }
  if ( HIBYTE(v51) != 2 )
  {
    sub_1E5DCFE90A0(a2, "Invalid SSPI encryption response type (%u %u).", (unsigned __int8)v51, HIBYTE(v51));
    goto LABEL_44;
  }
  v44 = ntohs(v52);
  v45 = v44;
  v77 = v44;
  v46 = (_BYTE *)off_1E5DD2F6D98(v44);
  v79 = v46;
  if ( !v46 )
    goto LABEL_47;
  if ( (unsigned int)sub_1E5DD00C8C0(a1, a2, (__int64)v46, v77, &v58) || v58 != v45 )
  {
    sub_1E5DCFE90A0(a2, "Failed to receive SSPI encryption type.");
    (*(void (__fastcall **)(_BYTE *))(qword_1E5DD3E4128 + 128))(v79);
    goto LABEL_44;
  }
  if ( *(_BYTE *)(a2 + 2658) )
  {
    if ( v77 != 1 )
    {
      sub_1E5DCFE90A0(a2, "Invalid SSPI encryption response length (%lu).", v77);
      (*(void (__fastcall **)(_BYTE *))(qword_1E5DD3E4128 + 128))(v79);
      goto LABEL_44;
    }
    v49 = v79;
    LOBYTE(v51) = *v79;
    goto LABEL_115;
  }
  v62 = 2;
  v78 = 10;
  v81 = 1;
  v80 = 0;
  v82 = nullptr;
  v47 = (*(__int64 (__fastcall **)(_BYTE *, int *, _QWORD, _BYTE *))(qword_1E5DD3E4128 + 208))(v75, &v61, 0, v64);
  if ( !(unsigned int)sub_1E5DD039510(a2, v47, "DecryptMessage") )
  {
    if ( v80 != 1 )
    {
      sub_1E5DCFE90A0(a2, "Invalid SSPI encryption response length (%lu).", v80);
      if ( v79 )
        (*(void (**)(void))(qword_1E5DD3E4128 + 128))();
      v48 = v82;
      goto LABEL_125;
    }
    LOBYTE(v51) = *v82;
    (*(void (__fastcall **)(_BYTE *))(qword_1E5DD3E4128 + 128))(v79);
    v49 = v82;
LABEL_115:
    (*(void (__fastcall **)(_BYTE *))(qword_1E5DD3E4128 + 128))(v49);
    sub_1E5DD015740(v16, 1);
    if ( (_BYTE)v51 )
    {
      v50 = " GSS-API confidentiality";
      if ( (_BYTE)v51 == 1 )
        v50 = " GSS-API integrity";
    }
    else
    {
      v50 = "out GSS-API data";
    }
    sub_1E5DCFE9190(a2, "SOCKS5 access with%s protection granted.", v50);
    return 0;
  }
  if ( v79 )
    (*(void (**)(void))(qword_1E5DD3E4128 + 128))();
  v36 = v82;
  if ( v82 )
LABEL_77:
    (*(void (__fastcall **)(_BYTE *))(qword_1E5DD3E4128 + 128))(v36);
LABEL_78:
  (*(void (__fastcall **)(_BYTE *))(qword_1E5DD3E4128 + 72))(v75);
  sub_1E5DCFE90A0(a2, "Failed to query security context attributes.");
  return 7;
}

