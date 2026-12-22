// RVA 0x540b10  size 1107 B  kind function
// class -
// symbol sub_1E5DD140B10  category unclassified
// body is Hex-Rays output, unmodified: 00540b10.c
// RVA 0x540B10  EA 0x1E5DD140B10  size 1107
// name sub_1E5DD140B10
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD140B10(__int64 a1)
{
  __int64 result; // rax
  __int64 i; // rcx
  _DWORD **v4; // rdi
  const char *v5; // rdx
  int v6; // r15d
  BOOL v7; // r14d
  __int64 v8; // rcx
  _BYTE *v9; // r12
  __int64 v10; // rbp
  size_t v11; // rsi
  unsigned __int64 v12; // rcx
  _WORD *v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // rcx
  _DWORD *v16; // rax
  unsigned int v17; // eax
  unsigned int v18; // edi
  __int64 v19; // rax

  sub_1E5DD1599B0(
    a1,
    2,
    (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c",
    2534,
    "=> mbedtls_ssl_flight_transmit");
  if ( *(_BYTE *)(*(_QWORD *)(a1 + 112) + 13LL) != 1 )
  {
    sub_1E5DD1599B0(
      a1,
      2,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c",
      2537,
      "initialise flight transmission");
    *(_QWORD *)(*(_QWORD *)(a1 + 112) + 1904LL) = *(_QWORD *)(*(_QWORD *)(a1 + 112) + 1896LL);
    *(_QWORD *)(*(_QWORD *)(a1 + 112) + 1912LL) = **(_QWORD **)(*(_QWORD *)(a1 + 112) + 1896LL) + 12LL;
    result = sub_1E5DD145BB0(a1);
    if ( (_DWORD)result )
      return result;
    *(_BYTE *)(*(_QWORD *)(a1 + 112) + 13LL) = 1;
  }
  for ( i = *(_QWORD *)(a1 + 112); *(_QWORD *)(i + 1904); i = *(_QWORD *)(a1 + 112) )
  {
    v4 = *(_DWORD ***)(i + 1904);
    v5 = "swap epochs to send finished message";
    if ( *((_BYTE *)v4 + 16) == 22 && *(_BYTE *)*v4 == 20 )
    {
      v6 = 1;
      v7 = *(_BYTE *)(a1 + 328) == 1;
      if ( *(_DWORD **)(i + 1912) == *v4 + 3 )
      {
        sub_1E5DD1599B0(
          a1,
          2,
          (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c",
          2564,
          "swap epochs to send finished message");
        result = sub_1E5DD145BB0(a1);
        if ( (_DWORD)result )
          return result;
      }
    }
    else
    {
      v6 = 0;
      v7 = *(_BYTE *)(a1 + 328) == 1;
    }
    result = sub_1E5DD144C10(a1, v5);
    if ( (int)result < 0 )
      return result;
    if ( *((_BYTE *)v4 + 16) == 20 )
    {
      if ( !(_DWORD)result )
        goto LABEL_32;
      memmove(*(void **)(a1 + 384), *v4, (size_t)v4[1]);
      v8 = *(_QWORD *)(a1 + 112);
      *(_QWORD *)(a1 + 400) = v4[1];
      *(_DWORD *)(a1 + 392) = *((unsigned __int8 *)v4 + 16);
      *(_QWORD *)(v8 + 1912) += v4[1];
    }
    else
    {
      v9 = *(_BYTE **)(*(_QWORD *)(a1 + 112) + 1912LL);
      v10 = v9 - (_BYTE *)*v4 - 12;
      v11 = (size_t)v4[1] - (v9 - (_BYTE *)*v4);
      if ( (unsigned __int64)(int)result < 0xC || (int)result == 12 && v4[1] != (_DWORD *)12 )
      {
        if ( v6 )
        {
          result = sub_1E5DD145BB0(a1);
          if ( (_DWORD)result )
            return result;
        }
LABEL_32:
        result = sub_1E5DD140F70(a1);
        if ( (_DWORD)result )
          return result;
        continue;
      }
      v12 = (int)result - 12LL;
      if ( v11 > v12 )
        v11 = (int)result - 12LL;
      if ( *(_QWORD *)(*(_QWORD *)(a1 + 112) + 1912LL) - (_QWORD)*v4 == 12 && (_DWORD *)v11 != v4[1] - 3 )
        sub_1E5DD1599B0(
          a1,
          2,
          (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c",
          2622,
          "fragmenting handshake message (%u > %u)",
          v11,
          v12);
      v13 = *v4;
      v14 = *(_QWORD *)(a1 + 384);
      *(_DWORD *)v14 = **v4;
      *(_WORD *)(v14 + 4) = v13[2];
      *(_BYTE *)(*(_QWORD *)(a1 + 384) + 6LL) = BYTE2(v10);
      *(_BYTE *)(*(_QWORD *)(a1 + 384) + 7LL) = BYTE1(v10);
      *(_BYTE *)(*(_QWORD *)(a1 + 384) + 8LL) = v10;
      *(_BYTE *)(*(_QWORD *)(a1 + 384) + 9LL) = BYTE2(v11);
      *(_BYTE *)(*(_QWORD *)(a1 + 384) + 10LL) = BYTE1(v11);
      *(_BYTE *)(*(_QWORD *)(a1 + 384) + 11LL) = v11;
      sub_1E5DD159150(
        a1,
        3,
        (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c",
        2638,
        (__int64)"handshake header",
        *(_QWORD *)(a1 + 384),
        12);
      memmove((void *)(*(_QWORD *)(a1 + 384) + 12LL), v9, v11);
      *(_QWORD *)(a1 + 400) = v11 + 12;
      *(_DWORD *)(a1 + 392) = *((unsigned __int8 *)v4 + 16);
      *(_QWORD *)(*(_QWORD *)(a1 + 112) + 1912LL) += v11;
    }
    v15 = *(_QWORD *)(a1 + 112);
    if ( (_DWORD *)*(_QWORD *)(v15 + 1912) >= (_DWORD *)((char *)v4[1] + (_QWORD)*v4) )
    {
      v16 = v4[3];
      if ( v16 )
      {
        *(_QWORD *)(v15 + 1904) = v16;
        *(_QWORD *)(*(_QWORD *)(a1 + 112) + 1912LL) = *(_QWORD *)v4[3] + 12LL;
      }
      else
      {
        *(_QWORD *)(v15 + 1904) = 0;
        *(_QWORD *)(*(_QWORD *)(a1 + 112) + 1912LL) = 0;
      }
    }
    v17 = sub_1E5DD143420(a1, v7);
    v18 = v17;
    if ( v17 )
    {
      sub_1E5DD159AC0(
        a1,
        1,
        (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c",
        2662,
        (__int64)"mbedtls_ssl_write_record",
        v17);
      return v18;
    }
  }
  result = sub_1E5DD140F70(a1);
  if ( !(_DWORD)result )
  {
    v19 = *(_QWORD *)(a1 + 112);
    if ( *(int *)(a1 + 8) < 27 )
    {
      *(_BYTE *)(v19 + 13) = 2;
      sub_1E5DD1428C0(a1, *(unsigned int *)(*(_QWORD *)(a1 + 112) + 1892LL));
    }
    else
    {
      *(_BYTE *)(v19 + 13) = 3;
    }
    sub_1E5DD1599B0(
      a1,
      2,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c",
      2679,
      "<= mbedtls_ssl_flight_transmit");
    return 0;
  }
  return result;
}

