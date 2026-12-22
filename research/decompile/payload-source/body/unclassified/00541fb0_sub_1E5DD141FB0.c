// RVA 0x541fb0  size 941 B  kind function
// class -
// symbol sub_1E5DD141FB0  category unclassified
// body is Hex-Rays output, unmodified: 00541fb0.c
// RVA 0x541FB0  EA 0x1E5DD141FB0  size 941
// name sub_1E5DD141FB0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD141FB0(__int64 a1, int a2)
{
  __int64 *v4; // rsi
  unsigned __int64 v5; // rax
  __int64 v6; // rcx
  char *v7; // rcx
  size_t v8; // r8
  unsigned int v9; // eax
  unsigned int v10; // edi
  __int64 result; // rax
  __int64 v12; // rsi
  unsigned int v13; // eax
  unsigned int v14; // edi
  __int64 v15; // rdi
  unsigned __int64 v16; // rax
  __int64 v17; // rax
  unsigned int v18; // esi
  __int128 *v19; // rcx
  __int128 v20; // xmm0
  __int64 v21; // xmm1_8

  sub_1E5DD1599B0(
    a1,
    2,
    (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c",
    4189,
    "=> read record");
  if ( *(_DWORD *)(a1 + 316) )
  {
    sub_1E5DD1599B0(
      a1,
      2,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c",
      4257,
      "reuse previously read message");
    *(_DWORD *)(a1 + 316) = 0;
    goto LABEL_40;
  }
  v4 = (__int64 *)(a1 + 256);
  do
  {
    while ( 1 )
    {
      v5 = *(_QWORD *)(a1 + 304);
      v6 = *(_QWORD *)(a1 + 240);
      if ( v5 )
      {
        if ( v6 )
        {
          sub_1E5DD1599B0(
            a1,
            1,
            (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c",
            4639,
            "should never happen");
          return 4294939648LL;
        }
        if ( v5 >= *v4 )
        {
          *v4 = 0;
        }
        else
        {
          v7 = *(char **)(a1 + 232);
          v8 = *v4 - v5;
          *v4 = v8;
          memmove(v7, &v7[v5], v8);
          sub_1E5DD159150(
            a1,
            4,
            (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c",
            4670,
            (__int64)"remaining content in record",
            *(_QWORD *)(a1 + 232),
            *v4);
        }
        *(_QWORD *)(a1 + 304) = 0;
      }
      else if ( !v6 )
      {
        *v4 = 0;
      }
      if ( *v4
        || *(_BYTE *)(*(_QWORD *)a1 + 9LL) == 1
        && *(_QWORD *)(a1 + 264) <= *(_QWORD *)(a1 + 280)
        && !(unsigned int)sub_1E5DD145090(a1) )
      {
        goto LABEL_17;
      }
      v9 = sub_1E5DD1445D0(a1);
      v10 = v9;
      if ( v9 == -25984 )
        break;
      if ( v9 )
      {
        sub_1E5DD159AC0(
          a1,
          1,
          (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c",
          4220,
          (__int64)"ssl_get_next_record",
          v9);
        return v10;
      }
LABEL_17:
      v10 = sub_1E5DD1412B0(a1);
      if ( v10 != -25728 )
        break;
      result = sub_1E5DD143970(a1);
      if ( (_DWORD)result )
        return result;
    }
  }
  while ( v10 == -26240 || v10 == -25984 );
  if ( v10 )
  {
    sub_1E5DD159AC0(
      a1,
      1,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c",
      4244,
      (__int64)"mbedtls_ssl_handle_message_type",
      v10);
    return v10;
  }
  if ( *(_DWORD *)(a1 + 248) == 22 && a2 == 1 )
  {
    v12 = *(_QWORD *)(a1 + 112);
    if ( *(int *)(a1 + 8) < 27 )
    {
      if ( v12 )
      {
        v13 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(v12 + 24))(
                a1,
                *(_QWORD *)(a1 + 232),
                *(_QWORD *)(a1 + 304));
        v14 = v13;
        if ( v13 )
        {
          sub_1E5DD159AC0(
            a1,
            1,
            (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c",
            3312,
            (__int64)"update_checksum",
            v13);
          sub_1E5DD159AC0(
            a1,
            1,
            (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c",
            4252,
            (__int64)"mbedtls_ssl_update_handshake_status",
            v14);
          return v14;
        }
      }
    }
    if ( *(_BYTE *)(*(_QWORD *)a1 + 9LL) == 1 && *(_QWORD *)(a1 + 112) )
    {
      ++*(_DWORD *)(v12 + 1888);
      v15 = *(_QWORD *)(a1 + 112);
      if ( (*(_BYTE *)(v15 + 1752) & 1) != 0 )
      {
        v16 = *(_QWORD *)(v15 + 1768);
        *(_QWORD *)(v15 + 1736) -= v16;
        sub_1E5DD1016D0(*(LPVOID *)(v15 + 1760), v16);
        *(_OWORD *)(v15 + 1752) = 0;
        *(_QWORD *)(v15 + 1768) = 0;
      }
      v17 = v12 + 1752;
      v18 = 1;
      v19 = (__int128 *)(v17 + 24);
      do
      {
        v20 = *v19;
        v17 += 24;
        ++v18;
        v21 = *((_QWORD *)v19 + 2);
        v19 = (__int128 *)((char *)v19 + 24);
        *(_OWORD *)(v17 - 24) = v20;
        *(_QWORD *)(v17 - 8) = v21;
      }
      while ( v18 < 4 );
      *(_OWORD *)v17 = 0;
      *(_QWORD *)(v17 + 16) = 0;
    }
  }
LABEL_40:
  sub_1E5DD1599B0(
    a1,
    2,
    (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c",
    4261,
    "<= read record");
  return 0;
}

