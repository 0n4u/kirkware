// RVA 0x4399D0  EA 0x1E5DD0399D0  size 1208
// name sub_1E5DD0399D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0399D0(__int64 a1, __int64 a2)
{
  __int64 v2; // rcx
  unsigned int v3; // edi
  unsigned __int64 v5; // r14
  __int64 v6; // r15
  const CHAR *v7; // r13
  signed int v8; // eax
  BOOL v9; // ebx
  int v10; // esi
  __int64 v11; // r9
  _WORD *v12; // rax
  PCERT_INFO pCertInfo; // rdx
  PCERT_EXTENSION Extension; // rax
  unsigned int v15; // r14d
  __int64 v16; // rbx
  __int64 v17; // r15
  unsigned int v18; // eax
  BOOL v20; // esi
  unsigned int v21; // eax
  unsigned int v22; // ebx
  _WORD *v23; // rsi
  bool v24; // zf
  const WCHAR *v25; // rsi
  CHAR *v26; // rax
  char *v27; // rbx
  __int64 v28; // rdx
  __int64 v29; // rax
  const char *v30; // rax
  BOOL pDecodePara; // [rsp+30h] [rbp-D8h]
  _WORD *v32; // [rsp+48h] [rbp-C0h]
  PCCERT_CONTEXT pCertContext; // [rsp+50h] [rbp-B8h] BYREF
  unsigned __int64 pAddrBuf; // [rsp+58h] [rbp-B0h] BYREF
  DWORD pcbStructInfo[2]; // [rsp+60h] [rbp-A8h] BYREF
  _OWORD pvStructInfo[2]; // [rsp+68h] [rbp-A0h] BYREF
  struct _CRYPT_DECODE_PARA v37; // [rsp+88h] [rbp-80h] BYREF
  char v38[256]; // [rsp+A8h] [rbp-60h] BYREF

  v2 = *(_QWORD *)(a1 + 16);
  v3 = 60;
  v5 = 0;
  v6 = -1;
  pCertContext = nullptr;
  v7 = *(const CHAR **)(v2 + 8);
  v32 = nullptr;
  do
    ++v6;
  while ( v7[v6] );
  memset(pvStructInfo, 0, 28);
  pcbStructInfo[0] = 0;
  v8 = (*(__int64 (__fastcall **)(_QWORD, __int64, PCCERT_CONTEXT *))(qword_1E5DD3E4128 + 88))(
         *(_QWORD *)(*(_QWORD *)(v2 + 64) + 8LL),
         83,
         &pCertContext);
  if ( v8 || !pCertContext )
  {
    v30 = sub_1E5DD011F70(v8, v38, 256);
    sub_1E5DCFE90A0(a2, "schannel: Failed to read remote certificate context: %s", v30);
    v12 = nullptr;
    goto LABEL_27;
  }
  v9 = sub_1E5DD016060(6u, 2u, 0, 2, 3);
  if ( inet_pton(2, v7, &pAddrBuf) )
  {
    v10 = 4;
    DWORD2(pvStructInfo[0]) = 4;
    HIDWORD(pvStructInfo[0]) = pAddrBuf;
    goto LABEL_10;
  }
  if ( inet_pton(23, v7, &v37) )
  {
    v10 = 16;
    DWORD2(pvStructInfo[0]) = 16;
    *(_OWORD *)((char *)pvStructInfo + 12) = *(_OWORD *)&v37.cbSize;
    goto LABEL_10;
  }
  v10 = DWORD2(pvStructInfo[0]);
  if ( !v9 )
  {
LABEL_10:
    v37.cbSize = 24;
    v37.pfnAlloc = nullptr;
    v37.pfnFree = nullptr;
    if ( !pCertContext )
    {
      sub_1E5DCFE90A0(a2, "schannel: Null certificate context.");
      v12 = nullptr;
      goto LABEL_27;
    }
    pCertInfo = pCertContext->pCertInfo;
    if ( !pCertInfo )
    {
      sub_1E5DCFE90A0(a2, "schannel: Null certificate info.");
      v12 = nullptr;
      goto LABEL_27;
    }
    Extension = CertFindExtension("2.5.29.17", pCertInfo->cExtension, pCertInfo->rgExtension);
    if ( !Extension )
    {
      sub_1E5DCFE90A0(a2, "schannel: CertFindExtension() returned no extension.");
      v12 = nullptr;
      goto LABEL_27;
    }
    if ( !CryptDecodeObjectEx(
            0x10001u,
            "2.5.29.17",
            Extension->Value.pbData,
            Extension->Value.cbData,
            0x8001u,
            &v37,
            pvStructInfo,
            pcbStructInfo) )
    {
      sub_1E5DCFE90A0(a2, "schannel: CryptDecodeObjectEx() returned no alternate name information.");
      v12 = nullptr;
      goto LABEL_27;
    }
  }
  if ( v10 && *(_QWORD *)&pvStructInfo[0] )
  {
    v15 = **(_DWORD **)&pvStructInfo[0];
    v16 = 0;
    if ( **(_DWORD **)&pvStructInfo[0] )
    {
      v17 = *(_QWORD *)(*(_QWORD *)&pvStructInfo[0] + 8LL);
      while ( 1 )
      {
        if ( *(_DWORD *)(v17 + 24 * v16) == 8 )
        {
          v18 = *(_DWORD *)(v17 + 24 * v16 + 8);
          if ( v18 == v10
            && !(unsigned int)sub_1E5DD16BBF0(*(_QWORD *)(v17 + 24 * v16 + 16), (char *)pvStructInfo + 12, v18, v11) )
          {
            break;
          }
        }
        v16 = (unsigned int)(v16 + 1);
        if ( (unsigned int)v16 >= v15 )
          goto LABEL_26;
      }
      v3 = 0;
      sub_1E5DCFE9190(a2, "schannel: connection hostname (%s) matched cert's IP address!", v7);
      v12 = nullptr;
    }
    else
    {
      v12 = nullptr;
    }
  }
  else
  {
    v20 = v9;
    v21 = sub_1E5DD03A3B0(a2, (_DWORD)pCertContext, 0, 0, *(__int64 *)&pvStructInfo[0], v9);
    v22 = v21;
    if ( v21 )
    {
      pAddrBuf = v21;
      v12 = (_WORD *)off_1E5DD2F6D98(2LL * v21);
      v32 = v12;
      if ( v12 )
      {
        pDecodePara = v20;
        v23 = v12;
        if ( (unsigned int)sub_1E5DD03A3B0(
                             a2,
                             (_DWORD)pCertContext,
                             (_DWORD)v12,
                             v22,
                             *(__int64 *)&pvStructInfo[0],
                             pDecodePara) == v22 )
        {
          if ( v22 )
          {
            do
            {
              v24 = v23[v5] == 0;
              v25 = &v23[v5];
              if ( v24 )
                break;
              if ( v3 != 60 )
                goto LABEL_52;
              v26 = sub_1E5DCFE7DD0(v25);
              v27 = v26;
              if ( v26 )
              {
                v28 = -1;
                do
                  ++v28;
                while ( v26[v28] );
                if ( (unsigned __int8)sub_1E5DD042D10(v26, v28, v7, v6) )
                {
                  sub_1E5DCFE9190(
                    a2,
                    "schannel: connection hostname (%s) validated against certificate name (%s)",
                    v7,
                    v27);
                  v3 = 0;
                }
                else
                {
                  sub_1E5DCFE9190(
                    a2,
                    "schannel: connection hostname (%s) did not match against certificate name (%s)",
                    v7,
                    v27);
                  v29 = -1;
                  do
                    ++v29;
                  while ( v25[v29] );
                  v3 = 60;
                  v5 += v29 + 1;
                }
                sub_1E5DD0C58E0(v27);
              }
              else
              {
                v3 = 27;
              }
              v23 = v32;
            }
            while ( v5 < pAddrBuf );
            if ( v3 == 60 )
              goto LABEL_54;
LABEL_52:
            if ( v3 )
              sub_1E5DCFE90A0(a2, "schannel: server certificate name verification failed");
          }
          else
          {
LABEL_54:
            sub_1E5DCFE90A0(
              a2,
              "schannel: CertGetNameString() failed to match connection hostname (%s) against server certificate names",
              v7);
          }
LABEL_26:
          v12 = v32;
        }
        else
        {
          sub_1E5DCFE90A0(a2, "schannel: CertGetNameString() returned certificate name information of unexpected size");
          v12 = v32;
        }
      }
      else
      {
        v3 = 27;
      }
    }
    else
    {
      sub_1E5DCFE90A0(a2, "schannel: CertGetNameString() returned no certificate name information");
      v12 = nullptr;
    }
  }
LABEL_27:
  off_1E5DD2F6DA0(v12);
  if ( pCertContext )
    CertFreeCertificateContext(pCertContext);
  return v3;
}

