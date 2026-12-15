// RVA 0x544130  size 699 B  kind function
// class -
// symbol sub_1E5DD144130  category unclassified
// body is Hex-Rays output, unmodified: 00544130.c
// RVA 0x544130  EA 0x1E5DD144130  size 699
// name sub_1E5DD144130
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD144130(__int64 a1)
{
  __int64 v2; // rax
  unsigned int v3; // ebx
  __int64 v4; // rbx
  int v5; // eax
  unsigned int v7; // eax
  unsigned int v8; // esi
  __int64 v9; // [rsp+58h] [rbp+10h] BYREF

  if ( __ROR2__(**(_WORD **)(a1 + 192), 8)
    || *(_BYTE *)(*(_QWORD *)a1 + 8LL) != 1
    || *(int *)(a1 + 8) < 27
    || *(_DWORD *)(a1 + 248) != 22
    || *(_QWORD *)(a1 + 264) <= 0xDu
    || *(_BYTE *)(*(_QWORD *)(a1 + 184) + 13LL) != 1 )
  {
    return 0;
  }
  sub_1E5DD1599B0(
    a1,
    1,
    (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c",
    3947,
    "possible client reconnect from the same port");
  v2 = *(_QWORD *)a1;
  v9 = 0;
  if ( *(_QWORD *)(v2 + 144) && *(_QWORD *)(v2 + 152) )
  {
    v3 = sub_1E5DD13E870(
           a1,
           *(_QWORD *)(a1 + 448),
           *(_QWORD *)(a1 + 456),
           *(unsigned __int8 **)(a1 + 184),
           *(_QWORD *)(a1 + 264),
           *(_OWORD **)(a1 + 336),
           0x4000u,
           &v9);
    sub_1E5DD159AC0(
      a1,
      2,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c",
      3647,
      (__int64)"mbedtls_ssl_check_dtls_clihlo_cookie",
      v3);
    if ( v3 == -27264 )
    {
      sub_1E5DD1599B0(
        a1,
        1,
        (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c",
        3651,
        "sending HelloVerifyRequest");
      v4 = v9;
      sub_1E5DD159150(
        a1,
        4,
        (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c",
        3653,
        (__int64)"output record sent to network",
        *(_QWORD *)(a1 + 336),
        v9);
      v5 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64))(a1 + 48))(
             *(_QWORD *)(a1 + 72),
             *(_QWORD *)(a1 + 336),
             v4);
      sub_1E5DD159AC0(
        a1,
        2,
        (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c",
        3658,
        (__int64)"ssl->f_send",
        v5);
      return 0;
    }
    else if ( v3 )
    {
      return v3;
    }
    else
    {
      sub_1E5DD1599B0(
        a1,
        1,
        (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c",
        3665,
        "cookie is valid, resetting context");
      v7 = sub_1E5DD13ACF0(a1, 1);
      v8 = v7;
      if ( v7 )
      {
        sub_1E5DD159AC0(
          a1,
          1,
          (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c",
          3667,
          (__int64)"reset",
          v7);
        return v8;
      }
      else
      {
        return 4294940800LL;
      }
    }
  }
  else
  {
    sub_1E5DD1599B0(
      a1,
      1,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c",
      3637,
      "no cookie callbacks, can't check reconnect validity");
    return 0;
  }
}

