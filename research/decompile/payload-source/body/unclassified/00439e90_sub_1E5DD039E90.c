// RVA 0x439e90  size 638 B  kind function
// class -
// symbol sub_1E5DD039E90  category unclassified
// body is Hex-Rays output, unmodified: 00439e90.c
// RVA 0x439E90  EA 0x1E5DD039E90  size 638
// name sub_1E5DD039E90
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD039E90(HCERTSTORE hCertStore, _BYTE *a2, __int64 a3, const char *a4, __int64 a5)
{
  unsigned __int64 v5; // rbp
  _BYTE *v7; // rbx
  int i; // r14d
  char v10; // al
  _BYTE *v11; // rsi
  __int64 v13; // rbx
  BOOL v14; // edi
  DWORD v15; // eax
  const char *v16; // rax
  DWORD LastError; // eax
  const char *v18; // rax
  DWORD pdwContentType; // [rsp+60h] [rbp-168h] BYREF
  PCCERT_CONTEXT pCertContext; // [rsp+68h] [rbp-160h] BYREF
  int pvObject; // [rsp+70h] [rbp-158h] BYREF
  _BYTE *v22; // [rsp+78h] [rbp-150h]
  _BYTE v23[256]; // [rsp+80h] [rbp-148h] BYREF

  v5 = (unsigned __int64)&a2[a3];
  v7 = a2;
  for ( i = 0; (unsigned __int64)v7 < v5 && v5 - (unsigned __int64)v7 >= 0x1B && (unsigned __int64)v7 <= v5 - 27; ++i )
  {
    while ( *v7 != 45 || memcmp(v7, "-----BEGIN CERTIFICATE-----", 0x1Bu) )
    {
      if ( (unsigned __int64)++v7 > v5 - 27 )
        goto LABEL_8;
    }
    if ( !v7 )
      break;
    v10 = v7[27];
    if ( v10 != 13 && v10 != 10 )
      break;
    if ( v5 - (unsigned __int64)v7 < 0x1A || (unsigned __int64)v7 > v5 - 26 )
      goto LABEL_19;
    v11 = v7;
    while ( *v7 != 10 || memcmp(v7, "\n-----END CERTIFICATE-----", 0x1Au) )
    {
      if ( (unsigned __int64)++v7 > v5 - 26 )
        goto LABEL_19;
    }
    if ( !v7 )
    {
LABEL_19:
      sub_1E5DCFE90A0(a5, "schannel: CA file '%s' is not correctly formatted", a4);
      return 77;
    }
    v22 = v11;
    pCertContext = nullptr;
    v13 = (unsigned int)((_DWORD)v7 - (_DWORD)v11 + 26);
    pdwContentType = 0;
    pvObject = v13;
    if ( !CryptQueryObject(
            2u,
            &pvObject,
            2u,
            0xEu,
            0,
            nullptr,
            &pdwContentType,
            nullptr,
            nullptr,
            nullptr,
            (const void **)&pCertContext) )
    {
      LastError = GetLastError();
      v18 = sub_1E5DD012820(LastError, v23, 256);
      sub_1E5DCFE90A0(a5, "schannel: failed to extract certificate from CA file '%s': %s", a4, v18);
      return 77;
    }
    v7 = &v11[v13];
    if ( pdwContentType != 1 )
    {
      sub_1E5DCFE90A0(
        a5,
        "schannel: unexpected content type '%lu' when extracting certificate from CA file '%s'",
        pdwContentType,
        a4);
      return 77;
    }
    v14 = CertAddCertificateContextToStore(hCertStore, pCertContext, 4u, nullptr);
    CertFreeCertificateContext(pCertContext);
    if ( !v14 )
    {
      v15 = GetLastError();
      v16 = sub_1E5DD012820(v15, v23, 256);
      sub_1E5DCFE90A0(a5, "schannel: failed to add certificate from CA file '%s' to certificate store: %s", a4, v16);
      return 77;
    }
  }
LABEL_8:
  if ( i )
    sub_1E5DCFE9190(a5, "schannel: added %d certificate(s) from CA file '%s'", i, a4);
  else
    sub_1E5DCFE9190(a5, "schannel: did not add any certificates from CA file '%s'", a4);
  return 0;
}

