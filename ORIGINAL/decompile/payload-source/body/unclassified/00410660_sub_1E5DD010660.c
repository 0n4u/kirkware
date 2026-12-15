// RVA 0x410660  size 878 B  kind function
// class -
// symbol sub_1E5DD010660  category unclassified
// body is Hex-Rays output, unmodified: 00410660.c
// RVA 0x410660  EA 0x1E5DD010660  size 878
// name sub_1E5DD010660
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD010660(_QWORD *a1, __int64 a2)
{
  __int64 v2; // r15
  __int64 v5; // rbx
  unsigned int v6; // r12d
  __int64 v7; // r14
  int v8; // ecx
  char v10; // bp
  unsigned int v11; // esi
  int v12; // ebp
  PCCERT_CONTEXT v13; // rbx
  const CERT_CONTEXT *v14; // rcx
  PCCERT_CONTEXT v15; // rax
  int v16; // edx
  int v17; // eax
  unsigned int v18; // r14d
  char v19; // r15
  char v20; // si
  PCCERT_CONTEXT v21; // r13
  const CERT_CONTEXT *v22; // rbx
  unsigned int v23; // ebp
  PCCERT_CONTEXT v24; // rax
  __int64 v25; // rdx
  PCCERT_CONTEXT pCertContext; // [rsp+30h] [rbp-168h] BYREF
  __int64 v27; // [rsp+38h] [rbp-160h]
  int v28; // [rsp+40h] [rbp-158h] BYREF
  unsigned __int8 v29; // [rsp+48h] [rbp-150h]
  char v30[263]; // [rsp+49h] [rbp-14Fh] BYREF

  v2 = a1[2];
  v27 = v2;
  v5 = *(_QWORD *)(v2 + 64);
  v6 = 0;
  v7 = sub_1E5DCFEC4C0((__int64)a1, a2);
  pCertContext = nullptr;
  if ( !*(_QWORD *)v5 )
    return 35;
  v8 = *(_DWORD *)(v5 + 96);
  if ( v8 != *(_DWORD *)(v5 + 92) )
  {
    if ( (v8 & 8) == 0 )
      sub_1E5DCFE90A0(a2, "schannel: failed to setup sequence detection");
    if ( (*(_BYTE *)(v5 + 96) & 4) == 0 )
      sub_1E5DCFE90A0(a2, "schannel: failed to setup replay detection");
    if ( (*(_BYTE *)(v5 + 96) & 0x10) == 0 )
      sub_1E5DCFE90A0(a2, "schannel: failed to setup confidentiality");
    if ( (*(_DWORD *)(v5 + 96) & 0x100) == 0 )
      sub_1E5DCFE90A0(a2, "schannel: failed to setup memory allocation");
    if ( (*(_DWORD *)(v5 + 96) & 0x8000) == 0 )
      sub_1E5DCFE90A0(a2, "schannel: failed to setup stream orientation");
    return 35;
  }
  if ( *(_BYTE *)(v5 + 107) )
  {
    if ( (*(unsigned int (__fastcall **)(_QWORD, __int64, int *))(qword_1E5DD3E4128 + 88))(
           *(_QWORD *)(v5 + 8),
           35,
           &v28) )
    {
      sub_1E5DCFE90A0(a2, "schannel: failed to retrieve ALPN result");
      return 35;
    }
    if ( v28 == 1 )
    {
      v10 = *(_BYTE *)(a1[3] + 2012LL);
      sub_1E5DCFEBB00(a1, a2, v2, v30, v29);
      if ( *(_BYTE *)(v5 + 106) && v10 != *(_BYTE *)(a1[3] + 2012LL) && v10 )
      {
        sub_1E5DCFE90A0(a2, "schannel: server selected an ALPN protocol too late");
        return 35;
      }
    }
    else if ( !*(_BYTE *)(v5 + 106) )
    {
      sub_1E5DCFEBB00(a1, a2, v2, nullptr, 0);
    }
  }
  if ( *(_BYTE *)(v7 + 108) )
  {
    sub_1E5DD0115B0(a2);
    ++*(_DWORD *)(*(_QWORD *)v5 + 40LL);
    v11 = sub_1E5DD011270((_DWORD)a1, a2, *(_QWORD *)(v2 + 32), *(_QWORD *)v5, (__int64)sub_1E5DD0109D0);
    sub_1E5DD0115E0(a2);
    if ( v11 )
      return v11;
  }
  if ( *(_BYTE *)(a2 + 1488) )
  {
    v12 = 0;
    if ( (*(unsigned int (__fastcall **)(_QWORD, __int64, PCCERT_CONTEXT *))(qword_1E5DD3E4128 + 88))(
           *(_QWORD *)(v5 + 8),
           83,
           &pCertContext)
      || (v13 = pCertContext) == nullptr )
    {
      sub_1E5DCFE90A0(a2, "schannel: failed to retrieve remote cert context");
      return 60;
    }
    v14 = nullptr;
    while ( 1 )
    {
      v15 = CertEnumCertificatesInStore(v13->hCertStore, v14);
      v14 = v15;
      if ( !v15 )
        break;
      if ( (v15->dwCertEncodingType & 1) == 0 || !v15->pbCertEncoded || (v16 = 1, !v15->cbCertEncoded) )
        v16 = 0;
      v17 = v12 + 1;
      if ( !v16 )
        v17 = v12;
      v12 = v17;
    }
    v18 = sub_1E5DCFECD50(a2, v12);
    if ( !v18 )
    {
      v18 = (unsigned int)pCertContext;
      v19 = 1;
      v20 = 0;
      v21 = pCertContext;
      v22 = nullptr;
      v23 = v12 - 1;
      while ( 1 )
      {
        v24 = CertEnumCertificatesInStore(v21->hCertStore, v22);
        v22 = v24;
        if ( !v24 )
          break;
        if ( v19 && v21->pbCertEncoded != v24->pbCertEncoded )
          v20 = 1;
        v18 = 0;
        if ( (v24->dwCertEncodingType & 1) != 0 && v24->pbCertEncoded && v24->cbCertEncoded )
        {
          v25 = v6;
          if ( v20 )
            v25 = v23;
          ++v6;
          --v23;
          v19 = 0;
          v18 = sub_1E5DD03A520(a2, v25, v24->pbCertEncoded, &v24->pbCertEncoded[v24->cbCertEncoded]);
          if ( v18 )
          {
            CertFreeCertificateContext(v22);
            break;
          }
        }
        else
        {
          v19 = 0;
        }
      }
      v2 = v27;
    }
    CertFreeCertificateContext(pCertContext);
    if ( v18 )
      return v18;
  }
  *(_DWORD *)(v2 + 188) = 3;
  return 0;
}

