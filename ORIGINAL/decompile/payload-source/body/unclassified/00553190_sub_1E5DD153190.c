// RVA 0x553190  size 2588 B  kind function
// class -
// symbol sub_1E5DD153190  category unclassified
// body is Hex-Rays output, unmodified: 00553190.c
// RVA 0x553190  EA 0x1E5DD153190  size 2588
// name sub_1E5DD153190
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD153190(__int64 a1)
{
  unsigned int v1; // edi
  const char *v3; // rax
  __int64 v4; // rdx
  unsigned int v5; // esi
  unsigned int v6; // edi
  __int64 result; // rax
  unsigned int v8; // eax
  unsigned int v9; // esi
  unsigned int v10; // eax
  __int64 v11; // rdi
  __int64 v12; // rsi
  unsigned int v13; // eax
  unsigned int v14; // eax
  unsigned int v15; // eax
  __int64 v16; // rax
  _QWORD *v17; // rax
  int v18; // eax
  int v19; // eax
  __int64 v20; // rax
  __int64 v21; // [rsp+40h] [rbp-40h] BYREF
  __int64 v22; // [rsp+48h] [rbp-38h] BYREF
  __int64 v23; // [rsp+50h] [rbp-30h] BYREF
  _BYTE v24[32]; // [rsp+58h] [rbp-28h] BYREF

  v1 = *(_DWORD *)(a1 + 8);
  if ( v1 == 27 || !*(_QWORD *)(a1 + 112) )
    return 4294938368LL;
  v3 = (const char *)sub_1E5DD158FC0(v1);
  sub_1E5DD1599B0(
    a1,
    2,
    (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c",
    3462,
    "tls13 server state: %s(%d)",
    v3,
    v1);
  v4 = *(int *)(a1 + 8);
  switch ( *(_DWORD *)(a1 + 8) )
  {
    case 0:
      *(_DWORD *)(a1 + 8) = 1;
      return 0;
    case 1:
      v8 = sub_1E5DD156AD0(a1, v4);
      v6 = v8;
      if ( v8 )
        sub_1E5DD159AC0(
          a1,
          1,
          (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c",
          3474,
          (__int64)"ssl_tls13_process_client_hello",
          v8);
      return v6;
    case 2:
      sub_1E5DD1599B0(
        a1,
        2,
        (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c",
        2421,
        "=> write server hello");
      v12 = *(_QWORD *)(a1 + 112) + 2152LL;
      v13 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(*(_QWORD *)a1 + 56LL))(
              *(_QWORD *)(*(_QWORD *)a1 + 64LL),
              v12,
              32);
      v6 = v13;
      if ( v13 )
      {
        sub_1E5DD159AC0(
          a1,
          1,
          (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c",
          2019,
          (__int64)"f_rng",
          v13);
      }
      else
      {
        sub_1E5DD159150(
          a1,
          3,
          (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c",
          2024,
          (__int64)"server hello, random bytes",
          v12,
          32);
        *(_QWORD *)(*(_QWORD *)(a1 + 104) + 8LL) = sub_1E5DD0D5D34(nullptr);
        v6 = sub_1E5DD142920(a1, 2, &v22, &v23);
        if ( !v6 )
        {
          v6 = sub_1E5DD157480(a1, v22, (int)v22 + (int)v23, (unsigned int)&v21, 0);
          if ( !v6 )
          {
            v6 = sub_1E5DD136DA0(a1, 2, v22, v21);
            if ( !v6 )
            {
              v6 = sub_1E5DD140AB0(a1, v23, v21);
              if ( !v6 )
              {
                v14 = sub_1E5DD15CB00(a1);
                v6 = v14;
                if ( v14 )
                {
                  sub_1E5DD159AC0(
                    a1,
                    1,
                    (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ss"
                                  "l_tls13_server.c",
                    2407,
                    (__int64)"mbedtls_ssl_tls13_compute_handshake_transform",
                    v14);
                }
                else
                {
                  v6 = 0;
                  *(_DWORD *)(a1 + 8) = 24;
                }
              }
            }
          }
        }
      }
      sub_1E5DD1599B0(
        a1,
        2,
        (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c",
        2454,
        "<= write server hello");
      return v6;
    case 3:
      if ( (unsigned int)sub_1E5DD156450(a1, v4)
        || ((v16 = *(_QWORD *)(a1 + 112)) == 0 || (v17 = *(_QWORD **)(v16 + 1704)) == nullptr)
        && (v17 = *(_QWORD **)(*(_QWORD *)a1 + 208LL)) == nullptr
        || !*v17 )
      {
        sub_1E5DD1599B0(
          a1,
          2,
          (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c",
          2794,
          "No certificate available.");
        v6 = -28160;
        sub_1E5DD141770(a1, 40, -28160);
        return v6;
      }
      v6 = sub_1E5DD15B5D0(a1);
      if ( v6 )
        return v6;
      *(_DWORD *)(a1 + 8) = 9;
      return 0;
    case 5:
      return (unsigned int)sub_1E5DD156DD0(a1, v4);
    case 7:
      v6 = sub_1E5DD15AD20(a1);
      if ( !v6 )
      {
        if ( *(_QWORD *)(*(_QWORD *)(a1 + 104) + 112LL) )
        {
          *(_DWORD *)(a1 + 8) = 21;
        }
        else
        {
          sub_1E5DD1599B0(
            a1,
            2,
            (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c",
            3558,
            "skip parse certificate verify");
          *(_DWORD *)(a1 + 8) = 11;
        }
      }
      return v6;
    case 9:
      v6 = sub_1E5DD15B870(a1);
      if ( v6 )
        return v6;
      *(_DWORD *)(a1 + 8) = 13;
      return 0;
    case 0xB:
      v6 = sub_1E5DD15B1D0(a1);
      if ( v6 )
        return v6;
      v18 = sub_1E5DD15CC40(a1);
      if ( v18 )
        sub_1E5DD159AC0(
          a1,
          1,
          (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c",
          3086,
          (__int64)"mbedtls_ssl_tls13_compute_resumption_master_secret",
          v18);
      *(_DWORD *)(a1 + 8) = 15;
      return 0;
    case 0xD:
      v6 = sub_1E5DD15BA10(a1);
      if ( v6 )
        return v6;
      v5 = sub_1E5DD15C870(a1);
      if ( v5 )
      {
        sub_1E5DD141770(a1, 40, -28160);
      }
      else
      {
        sub_1E5DD1599B0(
          a1,
          1,
          (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c",
          2912,
          "Switch to handshake keys for inbound traffic ( K_recv = handshake )");
        sub_1E5DD142880(a1, *(_QWORD *)(*(_QWORD *)(a1 + 112) + 3296LL));
        if ( *(_BYTE *)(*(_QWORD *)(a1 + 112) + 3LL) )
        {
          *(_DWORD *)(a1 + 8) = 7;
        }
        else
        {
          sub_1E5DD1599B0(
            a1,
            2,
            (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c",
            2870,
            "skip parse certificate");
          sub_1E5DD1599B0(
            a1,
            2,
            (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c",
            2871,
            "skip parse certificate verify");
          *(_DWORD *)(a1 + 8) = 11;
        }
        return 0;
      }
      return v5;
    case 0xF:
      sub_1E5DD1599B0(
        a1,
        2,
        (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c",
        3099,
        "handshake: done");
      sub_1E5DD15A370(a1);
      v5 = 0;
      *(_DWORD *)(a1 + 8) = ((*(_BYTE *)(*(_QWORD *)(a1 + 112) + 59LL) & 5) != 0) + 27;
      return v5;
    case 0x12:
      sub_1E5DD1599B0(
        a1,
        2,
        (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c",
        2494,
        "=> write hello retry request");
      if ( *(_BYTE *)(*(_QWORD *)(a1 + 112) + 57LL) )
      {
        sub_1E5DD1599B0(
          a1,
          1,
          (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c",
          2467,
          "Too many HRRs");
        sub_1E5DD141770(a1, 40, -28160);
        v9 = -28160;
LABEL_15:
        sub_1E5DD1599B0(
          a1,
          2,
          (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c",
          2527,
          "<= write hello retry request");
        goto LABEL_22;
      }
      sub_1E5DD1599B0(
        a1,
        4,
        (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c",
        2476,
        "Reset transcript for HRR");
      v10 = sub_1E5DD159C00(a1);
      v9 = v10;
      if ( v10 )
      {
        sub_1E5DD159AC0(
          a1,
          1,
          (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c",
          2479,
          (__int64)"mbedtls_ssl_reset_transcript_for_hrr",
          v10);
        goto LABEL_15;
      }
      sub_1E5DD13AF00(a1, 0);
      v9 = sub_1E5DD142920(a1, 2, &v21, &v22);
      if ( !v9 )
      {
        v9 = sub_1E5DD157480(a1, v21, (int)v21 + (int)v22, (unsigned int)&v23, 1);
        if ( !v9 )
        {
          v11 = v23;
          v9 = sub_1E5DD136DA0(a1, 2, v21, v23);
          if ( !v9 )
          {
            v9 = sub_1E5DD140AB0(a1, v22, v11);
            v6 = v9;
            if ( !v9 )
            {
              *(_BYTE *)(*(_QWORD *)(a1 + 112) + 57LL) = 1;
              *(_DWORD *)(a1 + 8) = 26;
              sub_1E5DD1599B0(
                a1,
                2,
                (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c",
                2527,
                "<= write hello retry request");
              return v6;
            }
          }
        }
      }
      sub_1E5DD1599B0(
        a1,
        2,
        (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c",
        2527,
        "<= write hello retry request");
LABEL_22:
      sub_1E5DD159AC0(
        a1,
        1,
        (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c",
        3481,
        (__int64)"ssl_tls13_write_hello_retry_request",
        v9);
      result = v9;
      break;
    case 0x13:
      v15 = sub_1E5DD156FC0(a1, v4);
      v6 = v15;
      if ( v15 )
        sub_1E5DD159AC0(
          a1,
          1,
          (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c",
          3493,
          (__int64)"ssl_tls13_write_encrypted_extensions",
          v15);
      return v6;
    case 0x15:
      v6 = sub_1E5DD15AF10(a1);
      if ( !v6 )
        *(_DWORD *)(a1 + 8) = 11;
      return v6;
    case 0x18:
      v6 = sub_1E5DD15B940(a1);
      if ( !v6 )
        *(_DWORD *)(a1 + 8) = 19;
      return v6;
    case 0x1A:
      v6 = sub_1E5DD15B940(a1);
      if ( !v6 )
        *(_DWORD *)(a1 + 8) = 1;
      return v6;
    case 0x1C:
      if ( *(_QWORD *)(*(_QWORD *)a1 + 168LL) )
      {
        if ( *(_WORD *)(*(_QWORD *)a1 + 18LL) )
        {
          if ( *(_WORD *)(*(_QWORD *)(a1 + 112) + 62LL) )
          {
            v19 = 1;
          }
          else
          {
            sub_1E5DD1599B0(
              a1,
              2,
              (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c",
              3144,
              "NewSessionTicket: all tickets have been sent.");
            v19 = 0;
          }
        }
        else
        {
          sub_1E5DD1599B0(
            a1,
            2,
            (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c",
            3138,
            "NewSessionTicket: disabled, configured count is zero");
          v19 = 0;
        }
      }
      else
      {
        sub_1E5DD1599B0(
          a1,
          2,
          (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c",
          3133,
          "NewSessionTicket: disabled, callback is not set");
        v19 = 0;
      }
      if ( v19 == 1 )
      {
        v19 = sub_1E5DD156750(a1, v24, 32);
        if ( !v19 )
        {
          v19 = sub_1E5DD142920(a1, 4, &v22, &v23);
          if ( !v19 )
          {
            v19 = sub_1E5DD1571A0(a1, v22, (int)v22 + (int)v23, (unsigned int)&v21, (__int64)v24, 32);
            if ( !v19 )
            {
              v19 = sub_1E5DD140AB0(a1, v23, v21);
              v6 = v19;
              if ( !v19 )
              {
                v20 = *(_QWORD *)(a1 + 112);
                if ( *(_BYTE *)v20 == 1 )
                  *(_WORD *)(v20 + 62) = 0;
                else
                  --*(_WORD *)(v20 + 62);
                *(_DWORD *)(a1 + 8) = 29;
                return v6;
              }
            }
          }
        }
      }
      else
      {
        *(_DWORD *)(a1 + 8) = 27;
      }
      v6 = v19;
      if ( v19 )
        sub_1E5DD159AC0(
          a1,
          1,
          (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c",
          3580,
          (__int64)"ssl_tls13_write_new_session_ticket ",
          v19);
      return v6;
    case 0x1D:
      v6 = 0;
      *(_DWORD *)(a1 + 8) = (*(_WORD *)(*(_QWORD *)(a1 + 112) + 62LL) != 0) + 27;
      return v6;
    default:
      sub_1E5DD1599B0(
        a1,
        1,
        (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c",
        3601,
        "invalid state %d",
        v4);
      return 4294938496LL;
  }
  return result;
}

