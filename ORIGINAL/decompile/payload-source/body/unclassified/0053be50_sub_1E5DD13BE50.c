// RVA 0x53be50  size 836 B  kind function
// class -
// symbol sub_1E5DD13BE50  category unclassified
// body is Hex-Rays output, unmodified: 0053be50.c
// RVA 0x53BE50  EA 0x1E5DD13BE50  size 836
// name sub_1E5DD13BE50
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD13BE50(__int64 *a1)
{
  __int64 v2; // rbx
  __int64 v3; // rcx
  char v4; // al
  __int64 result; // rax
  __int64 v6; // rax
  _QWORD *v7; // rax
  __int64 v8; // rax
  _QWORD *v9; // rax
  __int64 v10; // rbp
  __int64 v11; // rbx
  __int64 *v12; // rbp
  __int64 v13; // rbp
  unsigned __int64 v14; // rsi
  size_t v15; // r8
  __int64 v16; // rbx
  _BYTE *v17; // rax
  unsigned int v18; // eax
  unsigned int v19; // ebx

  v2 = *(_QWORD *)(a1[14] + 16);
  sub_1E5DD1599B0(
    (_DWORD)a1,
    2,
    (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls.c",
    7557,
    "=> write certificate");
  switch ( *(_BYTE *)(v2 + 18) )
  {
    case 1:
    case 2:
    case 3:
    case 4:
    case 7:
    case 9:
    case 0xA:
      v3 = *a1;
      v4 = *(_BYTE *)(*a1 + 8);
      if ( v4 )
      {
        if ( v4 == 1 )
        {
          v6 = a1[14];
          if ( !v6 || (v7 = *(_QWORD **)(v6 + 1704)) == nullptr )
          {
            v7 = *(_QWORD **)(v3 + 208);
            if ( !v7 )
              return 4294939648LL;
          }
          if ( !*v7 )
            return 4294939648LL;
        }
      }
      else if ( !*(_BYTE *)(a1[14] + 2034) )
      {
        sub_1E5DD1599B0(
          (_DWORD)a1,
          2,
          (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls.c",
          7568,
          "<= skip write certificate");
        ++*((_DWORD *)a1 + 2);
        return 0;
      }
      v8 = a1[14];
      if ( v8 && (v9 = *(_QWORD **)(v8 + 1704)) != nullptr || (v9 = *(_QWORD **)(v3 + 208)) != nullptr )
        v9 = (_QWORD *)*v9;
      sub_1E5DD1593C0(
        (_DWORD)a1,
        3,
        (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls.c",
        7584,
        (__int64)"own certificate",
        (__int64)v9);
      v10 = a1[14];
      v11 = 7;
      if ( (v10 && (v12 = *(__int64 **)(v10 + 1704)) != nullptr || (v12 = *(__int64 **)(*a1 + 208)) != nullptr)
        && (v13 = *v12) != 0 )
      {
        while ( 1 )
        {
          v14 = *(_QWORD *)(v13 + 16);
          if ( v14 > 16381 - v11 )
            break;
          v15 = *(_QWORD *)(v13 + 16);
          *(_BYTE *)(v11 + a1[48]) = BYTE2(v14);
          *(_BYTE *)(a1[48] + v11 + 1) = BYTE1(v14);
          *(_BYTE *)(a1[48] + v11 + 2) = v14;
          v16 = v11 + 3;
          memmove((void *)(v16 + a1[48]), *(const void **)(v13 + 24), v15);
          v13 = *(_QWORD *)(v13 + 736);
          v11 = v14 + v16;
          if ( !v13 )
            goto LABEL_21;
        }
        sub_1E5DD1599B0(
          (_DWORD)a1,
          1,
          (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls.c",
          7603,
          "certificate too large, %zu > %zu",
          v14 + v11 + 3,
          0x4000u);
        result = 4294940160LL;
      }
      else
      {
LABEL_21:
        *(_BYTE *)(a1[48] + 4) = (unsigned int)(v11 - 7) >> 16;
        *(_BYTE *)(a1[48] + 5) = (unsigned __int16)(v11 - 7) >> 8;
        *(_BYTE *)(a1[48] + 6) = v11 - 7;
        v17 = (_BYTE *)a1[48];
        a1[50] = v11;
        *((_DWORD *)a1 + 98) = 22;
        *v17 = 11;
        ++*((_DWORD *)a1 + 2);
        v18 = sub_1E5DD142EE0(a1, 1, 1);
        v19 = v18;
        if ( v18 )
        {
          sub_1E5DD159AC0(
            (_DWORD)a1,
            1,
            (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls.c",
            7626,
            (__int64)"mbedtls_ssl_write_handshake_msg",
            v18);
          result = v19;
        }
        else
        {
          sub_1E5DD1599B0(
            (_DWORD)a1,
            2,
            (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls.c",
            7630,
            "<= write certificate");
          result = 0;
        }
      }
      break;
    default:
      sub_1E5DD1599B0(
        (_DWORD)a1,
        2,
        (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls.c",
        7560,
        "<= skip write certificate");
      ++*((_DWORD *)a1 + 2);
      result = 0;
      break;
  }
  return result;
}

