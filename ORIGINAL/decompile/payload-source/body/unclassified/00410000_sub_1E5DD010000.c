// RVA 0x410000  size 1623 B  kind function
// class -
// symbol sub_1E5DD010000  category unclassified
// body is Hex-Rays output, unmodified: 00410000.c
// RVA 0x410000  EA 0x1E5DD010000  size 1623
// name sub_1E5DD010000
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD010000(_QWORD *a1, __int64 a2)
{
  __int64 v2; // r12
  __int64 v5; // rsi
  __int64 v6; // rax
  int v7; // ebx
  bool v8; // bl
  __int64 v9; // rax
  void *v10; // rcx
  __int64 v11; // rax
  __int64 v12; // rdi
  SIZE_T v13; // rdi
  __int64 v14; // rax
  __int64 v16; // rax
  int v17; // ebx
  void *v18; // rax
  DWORD v19; // r15d
  int v20; // edi
  unsigned int *v21; // rbx
  __int64 v22; // rax
  unsigned __int64 v23; // rdx
  const CHAR *v24; // r15
  int v25; // edi
  __int64 v26; // rcx
  DWORD v27; // eax
  const CERT_CONTEXT *v28; // rcx
  __int64 cbCertEncoded; // r12
  BYTE *pbCertEncoded; // rbx
  const char *v31; // rax
  int v32; // eax
  const char *v33; // r8
  unsigned int v34; // [rsp+60h] [rbp-A0h] BYREF
  PCCERT_CONTEXT pCertContext; // [rsp+68h] [rbp-98h] BYREF
  _DWORD v36[2]; // [rsp+70h] [rbp-90h] BYREF
  LPVOID lpMem; // [rsp+78h] [rbp-88h]
  __int64 v38; // [rsp+80h] [rbp-80h]
  __int64 v39; // [rsp+88h] [rbp-78h]
  __int64 v40; // [rsp+90h] [rbp-70h]
  _DWORD v41[2]; // [rsp+98h] [rbp-68h] BYREF
  _DWORD *v42; // [rsp+A0h] [rbp-60h]
  _DWORD v43[2]; // [rsp+A8h] [rbp-58h] BYREF
  _DWORD *v44; // [rsp+B0h] [rbp-50h]
  const void *v45[60]; // [rsp+C0h] [rbp-40h] BYREF
  _DWORD v46[2]; // [rsp+2A0h] [rbp+1A0h] BYREF
  __int64 v47; // [rsp+2A8h] [rbp+1A8h]
  int v48; // [rsp+2B0h] [rbp+1B0h]
  int v49; // [rsp+2B4h] [rbp+1B4h]
  __int64 v50; // [rsp+2B8h] [rbp+1B8h]
  __int64 v51; // [rsp+2C0h] [rbp+1C0h]
  __int64 v52; // [rsp+2C8h] [rbp+1C8h]

  v2 = a1[2];
  v5 = *(_QWORD *)(v2 + 64);
  v6 = sub_1E5DCFEC4E0(a1);
  v7 = *(_DWORD *)(v2 + 196) >> 1;
  *(_DWORD *)(v2 + 196) = 0;
  v8 = (v7 & 1) == 0;
  v40 = v6;
  if ( !*(_QWORD *)v5 || !*(_QWORD *)(v5 + 8) )
    return 35;
  if ( !*(_QWORD *)(v5 + 80) )
  {
    *(_QWORD *)(v5 + 64) = 0;
    *(_QWORD *)(v5 + 48) = 4096;
    v9 = off_1E5DD2F6D98(4096);
    *(_QWORD *)(v5 + 80) = v9;
    if ( !v9 )
      goto LABEL_76;
  }
  v10 = *(void **)(v5 + 72);
  if ( !v10 )
  {
    *(_BYTE *)(v5 + 88) = 0;
    *(_QWORD *)(v5 + 56) = 0;
    *(_QWORD *)(v5 + 40) = 4096;
    v11 = off_1E5DD2F6D98(4096);
    *(_QWORD *)(v5 + 72) = v11;
    v10 = (void *)v11;
    if ( !v11 )
      goto LABEL_76;
  }
  v12 = *(_QWORD *)(v5 + 56);
  if ( (unsigned __int64)(*(_QWORD *)(v5 + 40) - v12) < 0x400 )
  {
    v13 = v12 + 1024;
    v14 = off_1E5DD2F6DA8(v10, v13);
    if ( !v14 )
    {
      sub_1E5DCFE90A0(a2, "schannel: unable to re-allocate memory");
      return 27;
    }
    *(_QWORD *)(v5 + 72) = v14;
    *(_QWORD *)(v5 + 40) = v13;
  }
  if ( v8 )
  {
    v16 = sub_1E5DD002540(
            a1[1],
            a2,
            *(_QWORD *)(v5 + 56) + *(_QWORD *)(v5 + 72),
            *(_QWORD *)(v5 + 40) - *(_QWORD *)(v5 + 56),
            &v34);
    if ( v34 == 81 )
      goto LABEL_74;
    if ( v34 || !v16 )
    {
      sub_1E5DCFE90A0(a2, "schannel: failed to receive handshake, SSL/TLS connection failed");
      return 35;
    }
    *(_QWORD *)(v5 + 56) += v16;
    *(_BYTE *)(v5 + 88) = 0;
  }
  while ( 2 )
  {
    v17 = sub_1E5DCFE84E0(*(_QWORD *)(v5 + 56));
    v18 = (void *)off_1E5DD2F6D98(*(_QWORD *)(v5 + 56));
    v36[0] = v17;
    v44 = v36;
    v36[1] = 2;
    v42 = v46;
    lpMem = v18;
    v38 = 0;
    v39 = 0;
    v43[0] = 0;
    v43[1] = 2;
    v46[0] = 0;
    v46[1] = 2;
    v47 = 0;
    v48 = 0;
    v49 = 17;
    v50 = 0;
    v51 = 0;
    v52 = 0;
    v41[0] = 0;
    v41[1] = 3;
    if ( !v18 )
    {
LABEL_76:
      sub_1E5DCFE90A0(a2, "schannel: unable to allocate memory");
      return 27;
    }
    memmove(v18, *(const void **)(v5 + 72), *(_QWORD *)(v5 + 56));
    v19 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _DWORD, _DWORD *, _DWORD, _QWORD, _DWORD *, __int64, __int64))(qword_1E5DD3E4128 + 48))(
            *(_QWORD *)v5,
            *(_QWORD *)(v5 + 8),
            *(_QWORD *)(*(_QWORD *)v5 + 24LL),
            *(unsigned int *)(v5 + 92),
            0,
            0,
            v43,
            0,
            0,
            v41,
            v5 + 96,
            *(_QWORD *)(v5 + 8) + 16LL);
    off_1E5DD2F6DA0(lpMem);
    lpMem = nullptr;
    switch ( v19 )
    {
      case 0x80090318:
        *(_BYTE *)(v5 + 88) = 1;
        goto LABEL_74;
      case 0x90320u:
        v32 = *(_DWORD *)(v5 + 92);
        if ( (v32 & 0x80u) == 0 )
        {
          *(_DWORD *)(v5 + 92) = v32 | 0x80;
          *(_DWORD *)(v2 + 196) = 2;
          return 0;
        }
        break;
      case 0x90312u:
      case 0u:
        v20 = 0;
        v21 = v46;
        do
        {
          if ( v21[1] == 2 )
          {
            if ( *v21 )
            {
              v22 = sub_1E5DD002560(a1[1], a2, *((_QWORD *)v21 + 1), *v21, 0, &v34);
              if ( v34 || *v21 != v22 )
              {
                sub_1E5DCFE90A0(
                  a2,
                  "schannel: failed to send next handshake data: sent %zd of %lu bytes",
                  v22,
                  v46[4 * v20]);
                return 35;
              }
            }
          }
          if ( *((_QWORD *)v21 + 1) )
            (*(void (**)(void))(qword_1E5DD3E4128 + 128))();
          ++v20;
          v21 += 4;
        }
        while ( v20 < 3 );
        if ( HIDWORD(v38) == 5 && (_DWORD)v38 )
        {
          v23 = *(_QWORD *)(v5 + 56);
          if ( v23 > (unsigned int)v38 )
          {
            memmove(
              *(void **)(v5 + 72),
              (const void *)(*(_QWORD *)(v5 + 72) + v23 - (unsigned int)v38),
              (unsigned int)v38);
            *(_QWORD *)(v5 + 56) = (unsigned int)v38;
            if ( v19 == 590610 )
              continue;
LABEL_39:
            *(_DWORD *)(v2 + 188) = 2;
            if ( sub_1E5DCFEC500((__int64)a1) )
              v24 = *(const CHAR **)(a2 + 1952);
            else
              v24 = *(const CHAR **)(a2 + 1848);
            if ( !v24 )
              goto LABEL_59;
            v25 = 90;
            v26 = *(_QWORD *)(a1[2] + 64LL);
            pCertContext = nullptr;
            v27 = (*(__int64 (__fastcall **)(_QWORD, __int64, PCCERT_CONTEXT *))(qword_1E5DD3E4128 + 88))(
                    *(_QWORD *)(v26 + 8),
                    83,
                    &pCertContext);
            if ( v27 || (v28 = pCertContext) == nullptr )
            {
              v31 = (const char *)sub_1E5DD011F70(v27);
              sub_1E5DCFE90A0(a2, "schannel: Failed to read remote certificate context: %s", v31);
            }
            else
            {
              if ( (pCertContext->dwCertEncodingType & 1) == 0 )
                goto LABEL_55;
              cbCertEncoded = pCertContext->cbCertEncoded;
              if ( !(_DWORD)cbCertEncoded )
                goto LABEL_55;
              pbCertEncoded = pCertContext->pbCertEncoded;
              memset(v45, 0, sizeof(v45));
              if ( !(unsigned int)sub_1E5DD03BF30(v45, pbCertEncoded, &pbCertEncoded[cbCertEncoded]) )
              {
                if ( v45[36] && v45[38] > v45[36] )
                {
                  v25 = sub_1E5DCFEBF90(a2, v24, v45[36], (char *)v45[38] - (char *)v45[36]);
                  if ( v25 )
                    sub_1E5DCFE90A0(a2, "SSL: public key does not match pinned public key");
                }
                else
                {
                  sub_1E5DCFE90A0(a2, "SSL: failed retrieving public key from server certificate");
                }
              }
            }
            v28 = pCertContext;
LABEL_55:
            if ( v28 )
              CertFreeCertificateContext(v28);
            v34 = v25;
            if ( v25 )
            {
              sub_1E5DCFE90A0(a2, "SSL: public key does not match pinned public key");
              return v34;
            }
LABEL_59:
            if ( *(_BYTE *)(v40 + 105) )
            {
              if ( *(_BYTE *)(v5 + 108) )
                return sub_1E5DD0395B0(a1, a2);
            }
            else if ( *(_BYTE *)(v40 + 106) )
            {
              return sub_1E5DD0399D0(a1, a2);
            }
            return 0;
          }
        }
        else
        {
          *(_QWORD *)(v5 + 56) = 0;
        }
        if ( v19 != 590610 )
          goto LABEL_39;
LABEL_74:
        *(_DWORD *)(v2 + 196) = 1;
        return 0;
    }
    break;
  }
  v33 = (const char *)sub_1E5DD011F70(v19);
  switch ( v19 )
  {
    case 0x80090300:
      sub_1E5DCFE90A0(a2, "schannel: next InitializeSecurityContext failed: %s", v33);
      return 27;
    case 0x80090322:
      sub_1E5DCFE90A0(a2, "schannel: SNI or certificate check failed: %s", v33);
      return 60;
    case 0x80090325:
      sub_1E5DCFE90A0(a2, "schannel: %s", v33);
      return 60;
    default:
      sub_1E5DCFE90A0(a2, "schannel: next InitializeSecurityContext failed: %s", v33);
      return 35;
  }
}

