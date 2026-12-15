// RVA 0x541ae0  size 1223 B  kind function
// class -
// symbol sub_1E5DD141AE0  category unclassified
// body is Hex-Rays output, unmodified: 00541ae0.c
// RVA 0x541AE0  EA 0x1E5DD141AE0  size 1223
// name sub_1E5DD141AE0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD141AE0(__int64 a1, void *a2, size_t a3)
{
  __int64 result; // rax
  __int64 v7; // rax
  unsigned int v8; // eax
  unsigned int v9; // edi
  unsigned int v10; // eax
  unsigned int v11; // edi
  const void *v12; // rdx
  int *v13; // rdi
  unsigned int (__fastcall *v14)(_QWORD); // rax
  unsigned int v15; // esi
  unsigned int v16; // esi
  int v17; // ecx
  unsigned int v18; // eax
  __int64 v19; // rdx
  bool v20; // cc
  size_t v21; // rdi

  if ( !a1 || !*(_QWORD *)a1 )
    return 4294938368LL;
  sub_1E5DD1599B0(
    a1,
    2,
    (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c",
    5791,
    "=> read");
  if ( *(_BYTE *)(*(_QWORD *)a1 + 9LL) != 1
    || (result = sub_1E5DD140F70((__int64 *)a1), !(_DWORD)result)
    && ((v7 = *(_QWORD *)(a1 + 112)) == 0 || *(_BYTE *)(v7 + 13) != 1 || (result = sub_1E5DD140B10(a1), !(_DWORD)result)) )
  {
    v8 = sub_1E5DD1443F0(a1);
    v9 = v8;
    if ( v8 == -27392 || !v8 )
    {
      if ( *(_DWORD *)(a1 + 8) == 27 || (v10 = sub_1E5DD138D70(a1), v11 = v10, v10 == -27392) || !v10 )
      {
        v12 = *(const void **)(a1 + 240);
        if ( v12 )
        {
LABEL_42:
          v21 = *(_QWORD *)(a1 + 256);
          if ( a3 < v21 )
            v21 = a3;
          if ( a3 )
          {
            memmove(a2, v12, v21);
            *(_QWORD *)(a1 + 256) -= v21;
          }
          sub_1E5DD1016B0(*(void **)(a1 + 240), v21);
          if ( *(_QWORD *)(a1 + 256) )
          {
            *(_QWORD *)(a1 + 240) += v21;
          }
          else
          {
            *(_QWORD *)(a1 + 240) = 0;
            *(_DWORD *)(a1 + 316) = 0;
          }
          sub_1E5DD1599B0(
            a1,
            2,
            (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c",
            5951,
            "<= read");
          return (unsigned int)v21;
        }
        else
        {
          v13 = (int *)(a1 + 248);
          while ( 1 )
          {
            v14 = *(unsigned int (__fastcall **)(_QWORD))(a1 + 176);
            if ( v14 )
            {
              v13 = (int *)(a1 + 248);
              if ( v14(*(_QWORD *)(a1 + 160)) == -1 )
              {
                v13 = (int *)(a1 + 248);
                v15 = *(_DWORD *)(*(_QWORD *)a1 + 336LL);
                if ( *(_QWORD *)(a1 + 168) )
                {
                  sub_1E5DD1599B0(
                    a1,
                    3,
                    (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c",
                    291,
                    "set_timer to %d ms",
                    *(_DWORD *)(*(_QWORD *)a1 + 336LL));
                  (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(a1 + 168))(*(_QWORD *)(a1 + 160), v15 >> 2, v15);
                  v13 = (int *)(a1 + 248);
                }
              }
            }
            v16 = sub_1E5DD141FB0(a1, 1);
            if ( v16 )
            {
              if ( v16 != -29312 )
              {
                sub_1E5DD159AC0(
                  a1,
                  1,
                  (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c",
                  5851,
                  (__int64)"mbedtls_ssl_read_record",
                  v16);
                return v16;
              }
              return 0;
            }
            if ( !*(_QWORD *)(a1 + 256) && *v13 == 23 )
            {
              v16 = sub_1E5DD141FB0(a1, 1);
              if ( v16 )
                break;
            }
            v17 = *v13;
            if ( *v13 == 22 )
            {
              v18 = sub_1E5DD144DA0(a1);
              v16 = v18;
              if ( v18 )
              {
                sub_1E5DD159AC0(
                  a1,
                  1,
                  (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c",
                  5874,
                  (__int64)"ssl_handle_hs_message_post_handshake",
                  v18);
                return v16;
              }
            }
            else
            {
              if ( *(_DWORD *)(a1 + 12) == 3 )
              {
                v19 = *(_QWORD *)a1;
                if ( *(int *)(*(_QWORD *)a1 + 348LL) >= 0 && ++*(_DWORD *)(a1 + 16) > *(_DWORD *)(v19 + 348) )
                {
                  sub_1E5DD1599B0(
                    a1,
                    1,
                    (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c",
                    5906,
                    "renegotiation requested, but not honored by client");
                  return 4294936832LL;
                }
              }
              if ( v17 == 21 )
              {
                sub_1E5DD1599B0(
                  a1,
                  2,
                  (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c",
                  5915,
                  "ignoring non-fatal non-closure alert");
                return 4294940416LL;
              }
              if ( v17 != 23 )
              {
                sub_1E5DD1599B0(
                  a1,
                  1,
                  (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c",
                  5920,
                  "bad application data message");
                return 4294936832LL;
              }
              v20 = *(_DWORD *)(a1 + 8) < 27;
              *(_QWORD *)(a1 + 240) = *(_QWORD *)(a1 + 232);
              if ( !v20 && *(_QWORD *)(a1 + 168) )
              {
                sub_1E5DD1599B0(
                  a1,
                  3,
                  (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c",
                  291,
                  "set_timer to %d ms",
                  0);
                (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(a1 + 168))(*(_QWORD *)(a1 + 160), 0, 0);
              }
              if ( *(_BYTE *)(*(_QWORD *)a1 + 8LL) == 1 && *(_DWORD *)(a1 + 12) == 3 )
              {
                v16 = sub_1E5DD13AB50((_DWORD *)a1);
                if ( v16 )
                {
                  sub_1E5DD159AC0(
                    a1,
                    1,
                    (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c",
                    5941,
                    (__int64)"mbedtls_ssl_resend_hello_request",
                    v16);
                  return v16;
                }
              }
            }
            v12 = *(const void **)(a1 + 240);
            if ( v12 )
              goto LABEL_42;
          }
          if ( v16 != -29312 )
          {
            sub_1E5DD159AC0(
              a1,
              1,
              (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c",
              5865,
              (__int64)"mbedtls_ssl_read_record",
              v16);
            return v16;
          }
          return 0;
        }
      }
      else
      {
        sub_1E5DD159AC0(
          a1,
          1,
          (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c",
          5833,
          (__int64)"mbedtls_ssl_handshake",
          v10);
        return v11;
      }
    }
    else
    {
      sub_1E5DD159AC0(
        a1,
        1,
        (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c",
        5824,
        (__int64)"ssl_check_ctr_renegotiate",
        v8);
      return v9;
    }
  }
  return result;
}

