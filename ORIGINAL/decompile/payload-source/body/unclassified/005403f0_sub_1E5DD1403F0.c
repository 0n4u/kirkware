// RVA 0x5403f0  size 1715 B  kind function
// class -
// symbol sub_1E5DD1403F0  category unclassified
// body is Hex-Rays output, unmodified: 005403f0.c
// RVA 0x5403F0  EA 0x1E5DD1403F0  size 1715
// name sub_1E5DD1403F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD1403F0(_QWORD *a1, unsigned __int64 a2)
{
  unsigned __int64 v5; // rcx
  unsigned __int64 v6; // rax
  unsigned __int64 v7; // rax
  unsigned __int64 v8; // rax
  int v9; // r9d
  int v10; // edi
  __int64 v11; // rdi
  unsigned int v12; // esi
  __int64 (__fastcall *v13)(__int64, __int64, __int64, _QWORD); // rax
  __int64 v14; // r8
  __int64 v15; // rdx
  __int64 v16; // rcx
  int v17; // eax
  __int64 v18; // rcx
  __int64 v19; // r9
  _QWORD *v20; // rdi
  unsigned int v21; // edx
  _QWORD *v22; // r8
  __int64 v23; // rdx
  unsigned int v24; // eax
  unsigned int v25; // ecx
  unsigned int v26; // eax
  unsigned int v27; // edi
  int v28; // eax
  unsigned __int64 v29; // rax
  unsigned __int64 v30; // rcx
  unsigned __int64 v31; // rsi
  unsigned int (__fastcall *v32)(_QWORD); // rax
  __int64 (__fastcall *v33)(__int64, unsigned __int64, unsigned __int64, _QWORD); // r10
  unsigned __int64 v34; // rdx
  __int64 v35; // rcx
  int v36; // eax

  sub_1E5DD1599B0(
    (_DWORD)a1,
    2,
    (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c",
    2155,
    "=> fetch input");
  if ( !a1[7] && !a1[8] )
  {
    sub_1E5DD1599B0(
      (_DWORD)a1,
      1,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c",
      2158,
      "Bad usage of mbedtls_ssl_set_bio() ");
    return 4294938368LL;
  }
  if ( a2 > a1[23] - a1[25] + 16765LL )
  {
    sub_1E5DD1599B0(
      (_DWORD)a1,
      1,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c",
      2163,
      "requesting more data than fits");
    return 4294938368LL;
  }
  if ( *(_BYTE *)(*a1 + 9LL) != 1 )
  {
    sub_1E5DD1599B0(
      (_DWORD)a1,
      2,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c",
      2297,
      "in_left: %zu, nb_want: %zu",
      a1[33],
      a2);
    v29 = a1[33];
    if ( v29 >= a2 )
      goto LABEL_46;
    v30 = a1[33];
    while ( 1 )
    {
      v31 = a2 - v29;
      v32 = (unsigned int (__fastcall *)(_QWORD))a1[22];
      if ( v32 )
      {
        if ( v32(a1[20]) == 2 )
        {
          sub_1E5DD1599B0(
            (_DWORD)a1,
            3,
            (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c",
            305,
            "timer expired");
          v10 = -26624;
          goto LABEL_59;
        }
        v30 = a1[33];
      }
      v33 = (__int64 (__fastcall *)(__int64, unsigned __int64, unsigned __int64, _QWORD))a1[8];
      v34 = v30 + a1[25];
      v35 = a1[9];
      if ( v33 )
        v36 = v33(v35, v34, v31, *(unsigned int *)(*a1 + 336LL));
      else
        v36 = ((__int64 (__fastcall *)(__int64, unsigned __int64, unsigned __int64))a1[7])(v35, v34, v31);
      v10 = v36;
LABEL_59:
      sub_1E5DD1599B0(
        (_DWORD)a1,
        2,
        (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c",
        2317,
        "in_left: %zu, nb_want: %zu",
        a1[33],
        a2);
      sub_1E5DD159AC0(
        (_DWORD)a1,
        2,
        (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c",
        2318,
        (__int64)"ssl->f_recv(_timeout)",
        v10);
      if ( !v10 )
        return 4294937984LL;
      if ( v10 < 0 )
        return (unsigned int)v10;
      if ( v10 > v31 )
      {
        sub_1E5DD1599B0(
          (_DWORD)a1,
          1,
          (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c",
          2332,
          "f_recv returned %d bytes but only %zu were requested",
          v10,
          v31);
        return 4294939648LL;
      }
      v29 = v10 + a1[33];
      a1[33] = v29;
      v30 = v29;
      if ( v29 >= a2 )
        goto LABEL_46;
    }
  }
  v5 = a1[35];
  if ( v5 )
  {
    v6 = a1[33];
    if ( v6 < v5 )
    {
      sub_1E5DD1599B0(
        (_DWORD)a1,
        1,
        (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c",
        2183,
        "should never happen");
      return 4294939648LL;
    }
    v7 = v6 - v5;
    a1[33] = v7;
    if ( v7 )
    {
      sub_1E5DD1599B0(
        (_DWORD)a1,
        2,
        (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c",
        2192,
        "next record in same datagram, offset: %zu",
        v5);
      memmove((void *)a1[25], (const void *)(a1[25] + a1[35]), a1[33]);
    }
    a1[35] = 0;
  }
  sub_1E5DD1599B0(
    (_DWORD)a1,
    2,
    (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c",
    2203,
    "in_left: %zu, nb_want: %zu",
    a1[33],
    a2);
  v8 = a1[33];
  if ( a2 > v8 )
  {
    if ( v8 )
    {
      sub_1E5DD1599B0(
        (_DWORD)a1,
        1,
        (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c",
        2219,
        "should never happen");
      return 4294939648LL;
    }
    if ( (unsigned int)sub_1E5DD13EC00((__int64)a1) )
    {
      sub_1E5DD1599B0(
        (_DWORD)a1,
        2,
        (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c",
        2229,
        "timer has expired");
      v10 = -26624;
LABEL_27:
      sub_1E5DD1599B0(
        (_DWORD)a1,
        2,
        (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c",
        2257,
        "timeout");
      sub_1E5DD1428C0(a1, 0);
      v18 = *a1;
      if ( *((_DWORD *)a1 + 2) != 27 )
      {
        v19 = a1[14];
        v20 = a1 + 14;
        v21 = *(_DWORD *)(v19 + 1892);
        if ( v21 >= *(_DWORD *)(v18 + 344) )
        {
          sub_1E5DD1599B0(
            (_DWORD)a1,
            1,
            (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c",
            2262,
            "handshake timeout");
          return 4294940672LL;
        }
        v22 = a1 + 14;
        if ( v21 != *(_DWORD *)(v18 + 340) )
        {
          *(_WORD *)(v19 + 1978) = 508;
          sub_1E5DD1599B0(
            (_DWORD)a1,
            2,
            (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c",
            497,
            "mtu autoreduction to %d bytes",
            *(unsigned __int16 *)(*v20 + 1978LL));
          v22 = a1 + 14;
        }
        v23 = *v20;
        v24 = *(_DWORD *)(*v20 + 1892LL);
        v25 = 2 * v24;
        if ( 2 * v24 >= v24 )
        {
          if ( v25 <= *(_DWORD *)(*a1 + 344LL) )
            goto LABEL_36;
          v20 = v22;
        }
        v25 = *(_DWORD *)(*a1 + 344LL);
LABEL_36:
        *(_DWORD *)(v23 + 1892) = v25;
        sub_1E5DD1599B0(
          (_DWORD)a1,
          3,
          (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c",
          510,
          "update timeout value to %lu millisecs",
          *(_DWORD *)(*v20 + 1892LL));
        v26 = sub_1E5DD142510(a1);
        v27 = v26;
        if ( v26 )
        {
          sub_1E5DD159AC0(
            (_DWORD)a1,
            1,
            (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c",
            2267,
            (__int64)"mbedtls_ssl_resend",
            v26);
          return v27;
        }
        return 4294940416LL;
      }
      if ( *(_BYTE *)(v18 + 8) == 1 && *((_DWORD *)a1 + 3) == 3 )
      {
        v28 = sub_1E5DD13AB50(a1);
        v10 = v28;
        if ( !v28 )
          return 4294940416LL;
        sub_1E5DD159AC0(
          (_DWORD)a1,
          1,
          (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c",
          2278,
          (__int64)"mbedtls_ssl_resend_hello_request",
          v28);
      }
      return (unsigned int)v10;
    }
    v11 = a1[23] - a1[25];
    if ( *((int *)a1 + 2) >= 27 )
      v12 = *(_DWORD *)(*a1 + 336LL);
    else
      v12 = *(_DWORD *)(a1[14] + 1892LL);
    sub_1E5DD1599B0(
      (_DWORD)a1,
      3,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c",
      2240,
      "f_recv_timeout: %lu ms",
      v12);
    v13 = (__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD))a1[8];
    v14 = v11 + 16765;
    v15 = a1[25];
    v16 = a1[9];
    if ( v13 )
      v17 = v13(v16, v15, v14, v12);
    else
      v17 = ((__int64 (__fastcall *)(__int64, __int64, __int64))a1[7])(v16, v15, v14);
    v10 = v17;
    sub_1E5DD159AC0(
      (_DWORD)a1,
      2,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c",
      2249,
      (__int64)"ssl->f_recv(_timeout)",
      v17);
    if ( !v10 )
      return 4294937984LL;
    if ( v10 == -26624 )
      goto LABEL_27;
    if ( v10 < 0 )
      return (unsigned int)v10;
    a1[33] = v10;
LABEL_46:
    v9 = 2340;
    goto LABEL_47;
  }
  v9 = 2209;
LABEL_47:
  sub_1E5DD1599B0(
    (_DWORD)a1,
    2,
    (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c",
    v9,
    "<= fetch input");
  return 0;
}

