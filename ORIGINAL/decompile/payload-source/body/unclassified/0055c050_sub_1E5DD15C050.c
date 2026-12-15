// RVA 0x55c050  size 1403 B  kind function
// class -
// symbol sub_1E5DD15C050  category unclassified
// body is Hex-Rays output, unmodified: 0055c050.c
// RVA 0x55C050  EA 0x1E5DD15C050  size 1403
// name sub_1E5DD15C050
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD15C050(__int64 *a1, _WORD *a2, unsigned __int64 a3, _QWORD *a4)
{
  __int64 v4; // r14
  __int64 v6; // rcx
  unsigned __int16 *v7; // r14
  _QWORD *v8; // rdi
  __int64 v11; // rax
  __int64 *v12; // r12
  __int64 result; // rax
  char v14; // cl
  __int128 v15; // xmm0
  char v16; // al
  __int128 v17; // xmm1
  unsigned __int64 v18; // rbx
  __int64 v19; // rax
  __int16 *v20; // rax
  __int16 v21; // cx
  unsigned int v22; // ebx
  bool v23; // zf
  int v24; // edi
  __int64 v25; // rax
  int v26; // edi
  int v27; // eax
  bool v28; // zf
  unsigned int v29; // ebx
  int v30; // esi
  int v31; // edi
  unsigned int v32; // eax
  unsigned int v33; // ebx
  int v34; // eax
  int v35; // eax
  unsigned __int16 v36; // cx
  int v37; // ebx
  const char *v38; // rax
  const char *v39; // rax
  __int64 v40; // rcx
  unsigned __int64 v41; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int64 v42; // [rsp+58h] [rbp-A8h] BYREF
  _QWORD *v43; // [rsp+60h] [rbp-A0h]
  __int64 v44; // [rsp+68h] [rbp-98h] BYREF
  size_t v45; // [rsp+70h] [rbp-90h]
  unsigned __int64 v46; // [rsp+78h] [rbp-88h]
  _OWORD v47[6]; // [rsp+80h] [rbp-80h] BYREF
  char v48; // [rsp+E0h] [rbp-20h]
  char v49; // [rsp+E1h] [rbp-1Fh]
  _BYTE v50[78]; // [rsp+E2h] [rbp-1Eh] BYREF
  _BYTE v51[64]; // [rsp+130h] [rbp+30h] BYREF
  _BYTE v52[64]; // [rsp+170h] [rbp+70h] BYREF

  v4 = a1[14];
  *a4 = 0;
  v6 = a1[14];
  v7 = (unsigned __int16 *)(v4 + 64);
  v43 = a4;
  v8 = a4;
  v46 = a3;
  v44 = 0;
  if ( (!v6 || (v11 = *(_QWORD *)(v6 + 1704)) == 0) && (v11 = *(_QWORD *)(*a1 + 208)) == 0
    || (v12 = *(__int64 **)(v11 + 8)) == nullptr )
  {
    sub_1E5DD1599B0(
      (__int64)a1,
      1,
      (__int64)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_generic.c",
      0x398u,
      "should never happen");
    return 4294939648LL;
  }
  result = sub_1E5DD138490((__int64)a1, *(unsigned __int8 *)(*(_QWORD *)(v6 + 16) + 17LL), (__int64)v51, 0x40u, &v41);
  if ( !(_DWORD)result )
  {
    sub_1E5DD159150(
      a1,
      3u,
      (__int64)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_generic.c",
      0x3A5u,
      (__int64)"handshake hash",
      (__int64)v51,
      v41);
    v14 = *(_BYTE *)(*a1 + 8);
    v47[0] = _mm_load_si128(xmmword_1E5DD223520);
    v47[1] = v47[0];
    v47[2] = v47[0];
    v47[3] = v47[0];
    if ( v14 )
    {
      v15 = *(_OWORD *)"TLS 1.3, server CertificateVerify";
      v16 = aFinishedresump[236];
      v17 = *(_OWORD *)"CertificateVerify";
    }
    else
    {
      v15 = *(_OWORD *)"TLS 1.3, client CertificateVerifyTLS 1.3, server CertificateVerify";
      v16 = aFinishedresump[203];
      v17 = *(_OWORD *)"CertificateVerifyTLS 1.3, server CertificateVerify";
    }
    v18 = v41;
    v48 = v16;
    v47[5] = v17;
    v47[4] = v15;
    v49 = 0;
    memmove(v50, v51, v41);
    v45 = v18 + 98;
    if ( sub_1E5DD136FC0((unsigned __int64)a2, a3, 4u) )
      return 4294940160LL;
    if ( *v7 )
    {
      while ( 1 )
      {
        v19 = a1[14];
        if ( !v19 || *(_BYTE *)(v19 + 15) != 1 || (v20 = *(__int16 **)(v19 + 112)) == nullptr )
        {
          v20 = *(__int16 **)(*a1 + 240);
          if ( !v20 )
            goto LABEL_53;
        }
        v21 = *v20;
        if ( !*v20 )
          goto LABEL_53;
        while ( v21 != *v7 )
        {
          v21 = v20[1];
          ++v20;
          if ( !v21 )
            goto LABEL_53;
        }
        v22 = *v7;
        if ( v22 > 0x804 )
        {
          if ( v22 != 2053 )
          {
            v23 = v22 == 2054;
LABEL_28:
            if ( !v23 )
              goto LABEL_53;
          }
        }
        else if ( v22 != 2052 && v22 != 1027 && v22 != 1283 )
        {
          v23 = v22 == 1539;
          goto LABEL_28;
        }
        v24 = (unsigned __int8)sub_1E5DD13B680((__int64)v12);
        v25 = sub_1E5DD0FEB80((__int64)v12);
        v26 = v24 - 1;
        if ( v26 )
        {
          if ( v26 != 2 )
            goto LABEL_53;
          switch ( v25 )
          {
            case 256LL:
              v27 = 0;
              v28 = (_WORD)v22 == 1027;
              break;
            case 384LL:
              v27 = 0;
              v28 = (_WORD)v22 == 1283;
              break;
            case 521LL:
              v27 = 0;
              v28 = (_WORD)v22 == 1539;
              break;
            default:
              goto LABEL_53;
          }
          LOBYTE(v27) = v28;
          if ( !v27 )
            goto LABEL_53;
        }
        else
        {
          v29 = v22 - 2052;
          if ( v29 && v29 - 1 > 1 )
            goto LABEL_53;
        }
        v30 = *v7;
        v31 = sub_1E5DD13A2E0(*v7);
        v32 = sub_1E5DD139450(SBYTE1(v30));
        v33 = v32;
        if ( !v31 || !v32 )
        {
          switch ( v30 )
          {
            case 2052:
              v33 = 9;
              break;
            case 2053:
              v33 = 10;
              break;
            case 2054:
              v33 = 11;
              break;
            default:
              return 4294939648LL;
          }
          v31 = 6;
        }
        v34 = sub_1E5DD0FB170(v33 | 0x2000000, v47, v45, v52, 0x40u, &v42);
        if ( v34 )
          return sub_1E5DD1178A0(v34, (__int64)&unk_1E5DD20F7A0, 7u, (__int64 (*)(void))sub_1E5DD1177A0);
        sub_1E5DD159150(
          a1,
          3u,
          (__int64)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_generic.c",
          0x3DAu,
          (__int64)"verify hash",
          (__int64)v52,
          v42);
        v35 = sub_1E5DD0FED20(
                v31,
                v12,
                v33,
                (__int64)v52,
                v42,
                (__int64)(a2 + 2),
                v46 - (_QWORD)a2 - 4,
                &v44,
                *(_QWORD *)(*a1 + 56),
                *(_QWORD *)(*a1 + 64));
        v36 = *v7;
        v37 = v35;
        if ( !v35 )
        {
          v39 = sub_1E5DD158E90(v36);
          sub_1E5DD1599B0(
            (__int64)a1,
            2,
            (__int64)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_generic.c",
            0x3EDu,
            "CertificateVerify signature with %s",
            v39);
LABEL_54:
          v8 = v43;
          break;
        }
        v38 = sub_1E5DD158E90(v36);
        sub_1E5DD1599B0(
          (__int64)a1,
          2,
          (__int64)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_generic.c",
          0x3E1u,
          "CertificateVerify signature failed with %s",
          v38);
        sub_1E5DD159AC0(
          (__int64)a1,
          2,
          (__int64)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_generic.c",
          0x3E2u,
          (__int64)"mbedtls_pk_sign_ext",
          v37);
LABEL_53:
        if ( !*++v7 )
          goto LABEL_54;
      }
    }
    if ( *v7 )
    {
      v40 = v44;
      *a2 = __ROR2__(*v7, 8);
      a2[1] = __ROR2__(v40, 8);
      *v8 = v40 + 4;
      return 0;
    }
    else
    {
      sub_1E5DD1599B0(
        (__int64)a1,
        1,
        (__int64)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_generic.c",
        0x3F3u,
        "no suitable signature algorithm");
      sub_1E5DD141770((__int64)a1, 40, -28160);
      return 4294939136LL;
    }
  }
  return result;
}

