// RVA 0x4395b0  size 1051 B  kind function
// class -
// symbol sub_1E5DD0395B0  category unclassified
// body is Hex-Rays output, unmodified: 004395b0.c
// RVA 0x4395B0  EA 0x1E5DD0395B0  size 1051
// name sub_1E5DD0395B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0395B0(_QWORD *a1, __int64 a2)
{
  __int64 v2; // rbx
  __int64 v5; // r14
  __int64 v6; // r12
  void *v7; // r15
  signed int v8; // eax
  PCCERT_CONTEXT v9; // rdx
  unsigned int v10; // ebx
  void *v11; // rsi
  HCERTSTORE v12; // rax
  DWORD LastError; // eax
  const char *v14; // rax
  unsigned int v15; // eax
  DWORD v16; // eax
  const char *v17; // rax
  DWORD dwFlags; // eax
  DWORD v19; // eax
  const char *v20; // rax
  int v21; // r8d
  DWORD v22; // r8d
  const char *v23; // rax
  PCCERT_CHAIN_CONTEXT pChainContext; // [rsp+40h] [rbp-C0h] BYREF
  PCCERT_CONTEXT pCertContext; // [rsp+48h] [rbp-B8h] BYREF
  HCERTCHAINENGINE phChainEngine; // [rsp+50h] [rbp-B0h] BYREF
  struct _CERT_CHAIN_ENGINE_CONFIG pConfig; // [rsp+60h] [rbp-A0h] BYREF
  struct _CERT_CHAIN_PARA pChainPara; // [rsp+B0h] [rbp-50h] BYREF
  _BYTE v30[256]; // [rsp+D0h] [rbp-30h] BYREF

  v2 = a1[2];
  v5 = sub_1E5DCFEC4E0(a1);
  v6 = sub_1E5DCFEC4C0((__int64)a1, a2);
  pCertContext = nullptr;
  v7 = nullptr;
  pChainContext = nullptr;
  phChainEngine = nullptr;
  v8 = (*(__int64 (__fastcall **)(_QWORD, __int64, PCCERT_CONTEXT *))(qword_1E5DD3E4128 + 88))(
         *(_QWORD *)(*(_QWORD *)(v2 + 64) + 8LL),
         83,
         &pCertContext);
  if ( v8 || (v9 = pCertContext) == nullptr )
  {
    v23 = sub_1E5DD011F70(v8, v30, 256);
    sub_1E5DCFE90A0(a2, "schannel: Failed to read remote certificate context: %s", v23);
    goto LABEL_43;
  }
  if ( (*(_QWORD *)(v5 + 8) || *(_QWORD *)(v5 + 72)) && *(_BYTE *)(*(_QWORD *)(v2 + 64) + 108LL) )
  {
    if ( sub_1E5DD016060(6u, 1u, 0, 2, 0) )
    {
      sub_1E5DCFE90A0(
        a2,
        "schannel: this version of Windows is too old to support certificate verification via CA bundle file.");
      v10 = 77;
      goto LABEL_44;
    }
    v11 = (void *)sub_1E5DD00EA50(a1, a2);
    if ( v11 )
    {
      sub_1E5DCFE9190(a2, "schannel: reusing certificate store from cache");
      v10 = 0;
    }
    else
    {
      v12 = CertOpenStore((LPCSTR)2, 0, 0, 0x2000u, nullptr);
      v11 = v12;
      if ( !v12 )
      {
        LastError = GetLastError();
        v14 = sub_1E5DD012820(LastError, v30, 256);
        sub_1E5DCFE90A0(a2, "schannel: failed to create certificate store: %s", v14);
        v10 = 77;
        goto LABEL_44;
      }
      v7 = v12;
      if ( *(_QWORD *)(v5 + 72) )
        v15 = sub_1E5DD039E90(v12, a2);
      else
        v15 = sub_1E5DD03A110(v12, *(_QWORD *)(v5 + 8), a2);
      v10 = v15;
      if ( v15 )
        goto LABEL_44;
      if ( sub_1E5DD00EB90(a1, a2, (__int64)v11) )
        v7 = nullptr;
    }
    memset(&pConfig.cbSize + 1, 0, 60);
    pConfig.hExclusiveTrustedPeople = nullptr;
    pConfig.cbSize = 80;
    pConfig.hExclusiveRoot = v11;
    if ( !CertCreateCertificateChainEngine(&pConfig, &phChainEngine) )
    {
      v16 = GetLastError();
      v17 = sub_1E5DD012820(v16, v30, 256);
      sub_1E5DCFE90A0(a2, "schannel: failed to create certificate chain engine: %s", v17);
      v10 = 77;
      goto LABEL_44;
    }
    v9 = pCertContext;
  }
  else
  {
    v10 = 0;
  }
  dwFlags = 0x20000000;
  if ( *(_BYTE *)(v6 + 180) )
    dwFlags = 0;
  memset(&pChainPara, 0, sizeof(pChainPara));
  pChainPara.cbSize = 32;
  if ( !CertGetCertificateChain(
          phChainEngine,
          v9,
          nullptr,
          v9->hCertStore,
          &pChainPara,
          dwFlags,
          nullptr,
          &pChainContext) )
  {
    v19 = GetLastError();
    v20 = sub_1E5DD012820(v19, v30, 256);
    sub_1E5DCFE90A0(a2, "schannel: CertGetCertificateChain failed: %s", v20);
    pChainContext = nullptr;
LABEL_43:
    v10 = 60;
    goto LABEL_44;
  }
  v21 = -16777283;
  if ( !*(_BYTE *)(a2 + 1494) )
    v21 = -3;
  v22 = (*pChainContext->rgpChain)->TrustStatus.dwErrorStatus & v21;
  if ( v22 )
  {
    if ( (v22 & 4) != 0 )
    {
      sub_1E5DCFE90A0(a2, "schannel: CertGetCertificateChain trust error CERT_TRUST_IS_REVOKED");
    }
    else if ( (v22 & 0x10000) != 0 )
    {
      sub_1E5DCFE90A0(a2, "schannel: CertGetCertificateChain trust error CERT_TRUST_IS_PARTIAL_CHAIN");
    }
    else if ( (v22 & 0x20) != 0 )
    {
      sub_1E5DCFE90A0(a2, "schannel: CertGetCertificateChain trust error CERT_TRUST_IS_UNTRUSTED_ROOT");
    }
    else if ( (v22 & 1) != 0 )
    {
      sub_1E5DCFE90A0(a2, "schannel: CertGetCertificateChain trust error CERT_TRUST_IS_NOT_TIME_VALID");
    }
    else if ( (v22 & 0x40) != 0 )
    {
      sub_1E5DCFE90A0(a2, "schannel: CertGetCertificateChain trust error CERT_TRUST_REVOCATION_STATUS_UNKNOWN");
    }
    else
    {
      sub_1E5DCFE90A0(a2, "schannel: CertGetCertificateChain error mask: 0x%08lx", v22);
    }
    goto LABEL_43;
  }
  if ( *(_BYTE *)(v5 + 106) )
    v10 = sub_1E5DD0399D0(a1, a2);
LABEL_44:
  if ( phChainEngine )
    CertFreeCertificateChainEngine(phChainEngine);
  if ( v7 )
    CertCloseStore(v7, 0);
  if ( pChainContext )
    CertFreeCertificateChain(pChainContext);
  if ( pCertContext )
    CertFreeCertificateContext(pCertContext);
  return v10;
}

