// RVA 0x552670  size 534 B  kind function
// class -
// symbol sub_1E5DD152670  category unclassified
// body is Hex-Rays output, unmodified: 00552670.c
// RVA 0x552670  EA 0x1E5DD152670  size 534
// name sub_1E5DD152670
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD152670(_QWORD *a1)
{
  __int64 v1; // rsi
  __int64 v3; // rax
  unsigned int v4; // edi
  int v5; // ecx
  int v6; // ecx
  int v7; // ecx
  const char *v8; // rax
  int v9; // ecx
  int v10; // ecx
  const char *v11; // rax
  unsigned int v12; // eax
  unsigned int v13; // eax

  v1 = a1[14];
  v3 = *(_DWORD *)(v1 + 3276) & 0x402000;
  switch ( v3 )
  {
    case 8192LL:
      *(_BYTE *)(v1 + 56) = 1;
      v5 = 1;
      break;
    case 4194304LL:
      *(_BYTE *)(v1 + 56) = 2;
      v5 = 2;
      break;
    case 4202496LL:
      *(_BYTE *)(v1 + 56) = 4;
      v5 = 4;
      break;
    default:
      sub_1E5DD1599B0(
        (_DWORD)a1,
        1,
        (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_client.c",
        1899,
        "Unknown key exchange.");
      v4 = -28160;
LABEL_28:
      sub_1E5DD141770((__int64)a1, 40, -28160);
      return v4;
  }
  if ( (v5 & *(_DWORD *)(*a1 + 32LL)) == 0 )
  {
    v4 = -28160;
    v6 = v5 - 1;
    if ( v6 )
    {
      v7 = v6 - 1;
      if ( v7 )
      {
        if ( v7 == 2 )
          v8 = "psk_ephemeral";
        else
          v8 = "unknown mode";
      }
      else
      {
        v8 = "ephemeral";
      }
    }
    else
    {
      v8 = "psk";
    }
    sub_1E5DD1599B0(
      (_DWORD)a1,
      2,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_client.c",
      1909,
      "Key exchange mode(%s) is not supported.",
      v8);
    goto LABEL_28;
  }
  v9 = v5 - 1;
  if ( v9 )
  {
    v10 = v9 - 1;
    if ( v10 )
    {
      if ( v10 == 2 )
        v11 = "psk_ephemeral";
      else
        v11 = "unknown mode";
    }
    else
    {
      v11 = "ephemeral";
    }
  }
  else
  {
    v11 = "psk";
  }
  sub_1E5DD1599B0(
    (_DWORD)a1,
    3,
    (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_client.c",
    1915,
    "Selected key exchange mode: %s",
    v11);
  v12 = sub_1E5DD15DEA0(a1);
  v4 = v12;
  if ( v12 )
  {
    sub_1E5DD159AC0(
      (_DWORD)a1,
      1,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_client.c",
      1935,
      (__int64)"mbedtls_ssl_tls13_key_schedule_stage_early",
      v12);
    goto LABEL_28;
  }
  v13 = sub_1E5DD15CB00(a1);
  v4 = v13;
  if ( v13 )
  {
    sub_1E5DD159AC0(
      (_DWORD)a1,
      1,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_client.c",
      1944,
      (__int64)"mbedtls_ssl_tls13_compute_handshake_transform",
      v13);
    goto LABEL_28;
  }
  sub_1E5DD142880((__int64)a1, *(_QWORD *)(v1 + 3296));
  sub_1E5DD1599B0(
    (_DWORD)a1,
    1,
    (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_client.c",
    1949,
    "Switch to handshake keys for inbound traffic");
  a1[10] = a1[13];
  return 0;
}

