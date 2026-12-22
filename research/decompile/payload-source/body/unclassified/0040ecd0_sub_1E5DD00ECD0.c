// RVA 0x40ecd0  size 3232 B  kind function
// class -
// symbol sub_1E5DD00ECD0  category unclassified
// body is Hex-Rays output, unmodified: 0040ecd0.c
// RVA 0x40ECD0  EA 0x1E5DD00ECD0  size 3232
// name sub_1E5DD00ECD0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD00ECD0(_QWORD *a1, __int64 a2)
{
  __int64 v2; // rbx
  __int64 v3; // r12
  _BYTE *v5; // r13
  _BYTE *v6; // rax
  void *v7; // r15
  int v8; // esi
  __int64 v9; // rdx
  char v10; // dl
  int v11; // ecx
  const char *v12; // rdx
  int v13; // r14d
  __int64 v14; // rax
  int v15; // edi
  int v16; // ebx
  int i; // edi
  const CHAR *v18; // rcx
  unsigned int v19; // r14d
  void *v20; // r12
  const WCHAR *v21; // r13
  __int64 v22; // rdi
  WCHAR *v23; // rbx
  WCHAR *v24; // rax
  __int64 v25; // rax
  __int64 v26; // r15
  __int64 v27; // rdi
  __int64 v28; // rax
  _WORD *v29; // rdi
  __int64 v30; // rax
  void *v31; // rax
  unsigned int v32; // edi
  __int64 v33; // rax
  const CHAR *v34; // rcx
  __int64 v35; // rax
  _BYTE *v36; // rcx
  const char *v37; // r14
  CHAR *v38; // rdi
  DWORD v39; // eax
  const char *v40; // r9
  const CERT_CONTEXT *CertificateInStore; // rax
  __int64 v43; // rax
  LPVOID *v44; // rdi
  __int64 v45; // r13
  const char *v46; // r14
  __int64 v47; // rdi
  int v48; // r12d
  __int64 v49; // rbx
  int v50; // r12d
  bool v51; // r13
  int v52; // eax
  void *v53; // r12
  int v54; // eax
  void *v55; // r15
  __int64 v56; // rax
  WCHAR *v57; // rax
  WCHAR *v58; // rbx
  DWORD v59; // r8d
  DWORD LastError; // eax
  DWORD v61; // eax
  const char *v62; // rdi
  int v63; // r15d
  __int64 v64; // r14
  int v65; // eax
  __int64 v66; // rax
  __int64 v67; // rbx
  const char *v68; // rcx
  __int64 v69; // rsi
  __int64 v70; // rax
  __int64 v71; // rax
  DWORD v72; // ebx
  const char *v73; // rax
  void *pvPara; // [rsp+20h] [rbp-E0h]
  PCCERT_CONTEXT pCertContext; // [rsp+58h] [rbp-A8h] BYREF
  LPVOID lpMem; // [rsp+60h] [rbp-A0h]
  int v78; // [rsp+6Ch] [rbp-94h]
  __int64 v79; // [rsp+70h] [rbp-90h]
  __int64 v80; // [rsp+78h] [rbp-88h]
  HCERTSTORE hCertStore; // [rsp+80h] [rbp-80h]
  __int64 *v82; // [rsp+88h] [rbp-78h]
  _QWORD v83[8]; // [rsp+90h] [rbp-70h] BYREF
  __int128 v84; // [rsp+D0h] [rbp-30h]
  _BYTE *v85; // [rsp+E0h] [rbp-20h]
  DWORD pcbBinary; // [rsp+E8h] [rbp-18h] BYREF
  BYTE *v87; // [rsp+F0h] [rbp-10h]
  CRYPT_DATA_BLOB pPFX; // [rsp+F8h] [rbp-8h] BYREF
  int v89; // [rsp+108h] [rbp+8h] BYREF
  __int128 v90; // [rsp+110h] [rbp+10h]
  __int128 v91; // [rsp+120h] [rbp+20h]
  __int64 v92; // [rsp+130h] [rbp+30h]
  BYTE pbBinary[8]; // [rsp+138h] [rbp+38h] BYREF
  __int64 v94; // [rsp+140h] [rbp+40h]
  int v95; // [rsp+148h] [rbp+48h]
  int v96; // [rsp+14Ch] [rbp+4Ch]
  int *v97; // [rsp+150h] [rbp+50h]
  __int64 v98; // [rsp+158h] [rbp+58h]
  _DWORD v99[64]; // [rsp+160h] [rbp+60h] BYREF

  v2 = a1[2];
  v3 = a2;
  v85 = (_BYTE *)sub_1E5DCFEC4E0(a1);
  v5 = v85;
  v6 = (_BYTE *)sub_1E5DCFEC4C0((__int64)a1, v3);
  pCertContext = nullptr;
  v7 = nullptr;
  v8 = 0;
  v9 = *(_QWORD *)(v2 + 64);
  v82 = (__int64 *)v9;
  if ( v85[105] )
  {
    v10 = *(_BYTE *)(v9 + 108);
    if ( v6[180] )
    {
      v11 = 6152;
      if ( !v10 )
        v11 = 6176;
    }
    else if ( v6[182] )
    {
      v11 = 6664;
      if ( !v10 )
        v11 = 6688;
    }
    else
    {
      v11 = 520;
      if ( !v10 )
        v11 = 544;
    }
  }
  else
  {
    v11 = 6152;
  }
  v12 = "schannel: disabled automatic use of client certificate";
  v13 = v11 | 4;
  if ( v85[106] )
    v13 = v11;
  if ( v6[184] )
    v12 = "schannel: enabled automatic use of client certificate";
  else
    v13 |= 0x10u;
  v78 = v13;
  sub_1E5DCFE9190(v3, v12);
  switch ( v85[104] )
  {
    case 0:
    case 1:
    case 4:
    case 5:
    case 6:
    case 7:
      v14 = sub_1E5DCFEC4E0(a1);
      v15 = *(_DWORD *)(v14 + 100);
      v16 = *(unsigned __int8 *)(v14 + 104);
      if ( (v15 & 0xFFFEFFFF) == 0 )
      {
        v15 = 393216;
        if ( (unsigned __int8)sub_1E5DD016060(10, 0, 20348, 2, 3) )
          v15 = 458752;
      }
      for ( i = v15 >> 16; v16 <= i; ++v16 )
      {
        switch ( v16 )
        {
          case 4:
            v8 |= 0x80u;
            break;
          case 5:
            v8 |= 0x200u;
            break;
          case 6:
            v8 |= 0x800u;
            break;
          case 7:
            if ( !(unsigned __int8)sub_1E5DD016060(10, 0, 20348, 2, 3) )
            {
              sub_1E5DCFE90A0(v3, "schannel: TLS 1.3 not supported on Windows prior to 11");
              return 35;
            }
            v8 |= 0x2000u;
            break;
        }
      }
      v18 = *(const CHAR **)(v3 + 1336);
      if ( !v18 && !*(_QWORD *)(v3 + 1376) )
        goto LABEL_89;
      v19 = 0;
      hCertStore = nullptr;
      v20 = nullptr;
      lpMem = nullptr;
      v21 = nullptr;
      v80 = 0;
      v22 = *(_QWORD *)(a2 + 1376);
      v23 = nullptr;
      v79 = v22;
      if ( v22 )
      {
        lpMem = *(LPVOID *)v22;
        v80 = *(_QWORD *)(v22 + 8);
        goto LABEL_67;
      }
      v24 = sub_1E5DCFE7D20(v18);
      v23 = v24;
      if ( !v24 )
        return 27;
      v25 = sub_1E5DD0BE248(v24, 92);
      v26 = v25;
      if ( !v25 )
        goto LABEL_63;
      v27 = (v25 - (__int64)v23) >> 1;
      if ( (unsigned int)sub_1E5DD0D43E0(v23, L"CurrentUser", v27) )
      {
        if ( (unsigned int)sub_1E5DD0D43E0(v23, L"LocalMachine", v27) )
        {
          if ( (unsigned int)sub_1E5DD0D43E0(v23, L"CurrentService", v27) )
          {
            if ( (unsigned int)sub_1E5DD0D43E0(v23, L"Services", v27) )
            {
              if ( (unsigned int)sub_1E5DD0D43E0(v23, L"Users", v27) )
              {
                if ( (unsigned int)sub_1E5DD0D43E0(v23, L"CurrentUserGroupPolicy", v27) )
                {
                  if ( (unsigned int)sub_1E5DD0D43E0(v23, L"LocalMachineGroupPolicy", v27) )
                  {
                    if ( (unsigned int)sub_1E5DD0D43E0(v23, L"LocalMachineEnterprise", v27) )
                    {
LABEL_63:
                      v32 = 58;
LABEL_64:
                      v33 = a2;
                      v34 = *(const CHAR **)(a2 + 1336);
                      if ( *v34 )
                      {
                        v7 = (void *)sub_1E5DCFE7E80(v34, "rb");
                        if ( v7 )
                        {
                          v22 = v79;
LABEL_67:
                          v35 = a2;
                          v36 = *(_BYTE **)(a2 + 1448);
                          if ( v36 )
                          {
                            if ( !sub_1E5DCFE83B0(v36, "P12") )
                            {
                              v37 = "(memory blob)";
                              if ( !v22 )
                                v37 = *(const char **)(a2 + 1336);
                              sub_1E5DCFE90A0(a2, "schannel: certificate format compatibility error  for %s", v37);
                              goto LABEL_80;
                            }
                            v35 = a2;
                          }
                          if ( !v7 && !v22 )
                            goto LABEL_75;
                          v45 = v79;
                          v46 = "(memory blob)";
                          v47 = 0;
                          v48 = 0;
                          if ( !v79 )
                            v46 = *(const char **)(v35 + 1336);
                          if ( v23 )
                            sub_1E5DD0C58E0(v23);
                          if ( !v7 )
                          {
                            LODWORD(v49) = v80;
LABEL_114:
                            v55 = lpMem;
                            pPFX.pbData = (BYTE *)lpMem;
                            pPFX.cbData = v49;
                            v56 = *(_QWORD *)(a2 + 1480);
                            if ( v56 )
                            {
                              v47 = -1;
                              do
                                ++v47;
                              while ( *(_BYTE *)(v56 + v47) );
                            }
                            v57 = (WCHAR *)off_1E5DD2F6D98(2 * v47 + 2);
                            v58 = v57;
                            if ( v57 )
                            {
                              if ( v47
                                && (v48 = MultiByteToWideChar(0xFDE9u, 8u, *(LPCCH *)(a2 + 1480), v47, v57, v47 + 1),
                                    v48 < 0)
                                || v48 > (int)v47 )
                              {
                                *v58 = 0;
                              }
                              else
                              {
                                v58[v48] = 0;
                              }
                              if ( (unsigned __int8)sub_1E5DD016060(6, 0, 0, 2, 3) )
                                v59 = 0x8000;
                              else
                                v59 = 0;
                              hCertStore = PFXImportCertStore(&pPFX, v58, v59);
                              off_1E5DD2F6DA0(v58);
                            }
                            if ( !v45 )
                              off_1E5DD2F6DA0(v55);
                            v7 = hCertStore;
                            if ( !hCertStore )
                            {
                              LastError = GetLastError();
                              if ( LastError == 86 )
                              {
                                sub_1E5DCFE90A0(a2, "schannel: Failed to import cert file %s, password is bad", v46);
                                return 58;
                              }
                              sub_1E5DCFE90A0(
                                a2,
                                "schannel: Failed to import cert file %s, last error is 0x%lx",
                                v46,
                                LastError);
                              return 58;
                            }
                            pCertContext = CertFindCertificateInStore(hCertStore, 0x10001u, 0, 0, nullptr, nullptr);
                            if ( !pCertContext )
                            {
                              v61 = GetLastError();
                              sub_1E5DCFE90A0(
                                a2,
                                "schannel: Failed to get certificate from file %s, last error is 0x%lx",
                                v46,
                                v61);
LABEL_136:
                              CertCloseStore(v7, 0);
                              return 58;
                            }
                            goto LABEL_88;
                          }
                          v49 = 0;
                          v50 = sub_1E5DD0CCF50(v7, 0, 2);
                          v51 = v50 == 0;
                          if ( v50 || (v52 = sub_1E5DD0CF8AC(v7), v49 = (unsigned int)v52, v52 >= 0) )
                          {
                            if ( !v50 )
                            {
                              v54 = sub_1E5DD0CCF50(v7, 0, 0);
                              v51 = v54 == 0;
                              if ( !v54 )
                              {
                                v53 = (void *)off_1E5DD2F6D98(v49 + 1);
                                lpMem = v53;
                                goto LABEL_104;
                              }
                            }
                          }
                          else
                          {
                            v49 = v80;
                            v51 = 0;
                          }
                          v53 = lpMem;
LABEL_104:
                          if ( v53 && (unsigned int)sub_1E5DD0CCB6C(v53, v49, 1, v7) == 1 )
                          {
                            sub_1E5DD0CBCA8(v7);
                            if ( v51 )
                            {
                              v45 = v79;
                              v48 = 0;
                              goto LABEL_114;
                            }
                          }
                          else
                          {
                            sub_1E5DD0CBCA8(v7);
                          }
                          sub_1E5DCFE90A0(a2, "schannel: Failed to read cert file %s", *(const char **)(a2 + 1336));
                          off_1E5DD2F6DA0(v53);
                          return 58;
                        }
                        v33 = a2;
                      }
                      sub_1E5DCFE90A0(
                        v33,
                        "schannel: Failed to get certificate location or file for %s",
                        *(const char **)(v33 + 1336));
                      sub_1E5DD0C58E0(v23);
                      return v32;
                    }
                    v19 = 589824;
                  }
                  else
                  {
                    v19 = 0x80000;
                  }
                }
                else
                {
                  v19 = 458752;
                }
              }
              else
              {
                v19 = 393216;
              }
            }
            else
            {
              v19 = 327680;
            }
          }
          else
          {
            v19 = 0x40000;
          }
        }
        else
        {
          v19 = 0x20000;
        }
      }
      else
      {
        v19 = 0x10000;
      }
      v28 = sub_1E5DD0BE248(v26 + 2, 92);
      v29 = (_WORD *)v28;
      if ( !v28 )
        goto LABEL_63;
      v21 = (const WCHAR *)(v28 + 2);
      v30 = -1;
      do
        ++v30;
      while ( v21[v30] );
      if ( v30 != 40 )
        goto LABEL_63;
      *v29 = 0;
      v31 = off_1E5DD2F6DC0((_WORD *)(v26 + 2));
      *v29 = 92;
      v20 = v31;
      if ( !v31 )
      {
        v32 = 27;
        goto LABEL_64;
      }
LABEL_75:
      v7 = CertOpenStore((LPCSTR)0xA, 0, 0, v19 | 0x4000, v20);
      if ( !v7 )
      {
        v38 = sub_1E5DCFE7DD0((LPCWCH)v20);
        v39 = GetLastError();
        v40 = "(unknown)";
        LODWORD(pvPara) = v39;
        if ( v38 )
          v40 = v38;
        sub_1E5DCFE90A0(a2, "schannel: Failed to open cert store %lx %s, last error is 0x%lx", v19, v40, pvPara);
        off_1E5DD2F6DA0(v20);
        if ( v38 )
          sub_1E5DD0C58E0(v38);
LABEL_80:
        if ( v23 )
        {
          sub_1E5DD0C58E0(v23);
          return 58;
        }
        return 58;
      }
      off_1E5DD2F6DA0(v20);
      pcbBinary = 20;
      v87 = pbBinary;
      if ( !CryptStringToBinaryW(v21, 0x28u, 4u, pbBinary, &pcbBinary, nullptr, nullptr) )
      {
        if ( v23 )
          sub_1E5DD0C58E0(v23);
        goto LABEL_136;
      }
      CertificateInStore = CertFindCertificateInStore(v7, 0x10001u, 0, 0x10000u, &pcbBinary, nullptr);
      pCertContext = CertificateInStore;
      if ( v23 )
      {
        sub_1E5DD0C58E0(v23);
        CertificateInStore = pCertContext;
      }
      if ( !CertificateInStore )
        goto LABEL_136;
LABEL_88:
      v13 = v78;
      v5 = v85;
      v3 = a2;
LABEL_89:
      v43 = off_1E5DD2F6DB8(1);
      v44 = (LPVOID *)v82;
      *v82 = v43;
      if ( !v43 )
      {
        sub_1E5DCFE90A0(v3, "schannel: unable to allocate memory");
        if ( pCertContext )
          CertFreeCertificateContext(pCertContext);
        if ( v7 )
          CertCloseStore(v7, 0);
        return 27;
      }
      *(_DWORD *)(v43 + 40) = 1;
      *((_QWORD *)*v44 + 4) = v7;
      if ( *((_QWORD *)v5 + 4) || !(unsigned __int8)sub_1E5DD016060(10, 0, 17763, 2, 3) )
      {
        v62 = *((const char **)v5 + 4);
        memset(v83, 0, sizeof(v83));
        LODWORD(v83[0]) = 4;
        LODWORD(v83[7]) = v8;
        v84 = 0;
        DWORD2(v84) = v13;
        if ( v62 )
        {
          if ( (v8 & 0x2000) != 0 )
            sub_1E5DCFE9190(
              v3,
              "schannel: WARNING: This version of Schannel negotiates a less-secure TLS version than TLS 1.3 because the "
              "user set an algorithm cipher list.");
          v63 = 0;
          v64 = 0;
          while ( 1 )
          {
            if ( !*v62 || v64 >= 47 )
            {
LABEL_168:
              LODWORD(v83[5]) = v63;
              v83[6] = v99;
              goto LABEL_171;
            }
            v65 = sub_1E5DD0C6A98(v62, 0, 0);
            if ( v65 )
              goto LABEL_164;
            v66 = sub_1E5DD0BDD7C(v62, 58);
            if ( v66 )
            {
              v67 = v66 - (_QWORD)v62;
            }
            else
            {
              v67 = -1;
              do
                ++v67;
              while ( v62[v67] );
            }
            v68 = "CALG_MD2";
            v69 = 0;
            if ( !"CALG_MD2" )
              goto LABEL_161;
            while ( 1 )
            {
              v70 = -1;
              do
                ++v70;
              while ( v68[v70] );
              if ( v67 == v70 && !(unsigned int)sub_1E5DD16BE50(v68, v62, v67) )
                break;
              ++v69;
              v68 = (&off_1E5DD1B32D0)[2 * v69];
              if ( !v68 )
                goto LABEL_161;
            }
            v65 = dword_1E5DD1B32D8[4 * v69];
            if ( v65 )
            {
LABEL_164:
              ++v63;
              v99[v64++] = v65;
            }
            else
            {
LABEL_161:
              if ( (unsigned int)sub_1E5DD16BE50(v62, "USE_STRONG_CRYPTO", 17)
                && (unsigned int)sub_1E5DD16BE50(v62, "SCH_USE_STRONG_CRYPTO", 21) )
              {
                sub_1E5DCFE90A0(v3, "schannel: Failed setting algorithm cipher list");
                return 59;
              }
              DWORD2(v84) |= 0x400000u;
            }
            v71 = sub_1E5DD0BDD7C(v62, 58);
            v62 = (const char *)(v71 + 1);
            if ( !v71 )
              v62 = nullptr;
            if ( !v62 )
              goto LABEL_168;
          }
        }
        DWORD2(v84) = v13 | 0x400000;
LABEL_171:
        if ( pCertContext )
        {
          HIDWORD(v83[0]) = 1;
          v83[1] = &pCertContext;
        }
        v44 = (LPVOID *)v82;
      }
      else
      {
        v83[7] = 1;
        memset((char *)v83 + 4, 0, 48);
        v92 = 0;
        v97 = &v89;
        *(_QWORD *)&v84 = pbBinary;
        *(_QWORD *)pbBinary = 0;
        v94 = 0;
        v98 = 0;
        v89 = 0;
        v90 = 0;
        v96 = 0;
        v91 = 0;
        LODWORD(v83[0]) = 5;
        HIDWORD(v83[6]) = v13 | 0x400000;
        v95 = ~v8;
        if ( pCertContext )
        {
          LODWORD(v83[1]) = 1;
          v83[2] = &pCertContext;
        }
      }
      v72 = (*(__int64 (__fastcall **)(_QWORD, const wchar_t *, __int64))(qword_1E5DD3E4128 + 24))(
              0,
              L"Microsoft Unified Security Protocol Provider",
              2);
      if ( pCertContext )
        CertFreeCertificateContext(pCertContext);
      if ( v72 )
      {
        v73 = (const char *)sub_1E5DD011F70(v72);
        sub_1E5DCFE90A0(v3, "schannel: AcquireCredentialsHandle failed: %s", v73);
        off_1E5DD2F6DA0(*v44);
        *v44 = nullptr;
        switch ( v72 )
        {
          case 0x80090300:
            return 27;
          default:
            return 35;
        }
      }
      return 0;
    case 2:
    case 3:
      sub_1E5DCFE90A0(v3, "SSL versions not supported");
      return 4;
    default:
      sub_1E5DCFE90A0(v3, "Unrecognized parameter passed via CURLOPT_SSLVERSION");
      return 35;
  }
}

