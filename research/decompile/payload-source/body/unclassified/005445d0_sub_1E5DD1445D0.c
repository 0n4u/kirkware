// RVA 0x5445d0  size 1594 B  kind function
// class -
// symbol sub_1E5DD1445D0  category unclassified
// body is Hex-Rays output, unmodified: 005445d0.c
// RVA 0x5445D0  EA 0x1E5DD1445D0  size 1594
// name sub_1E5DD1445D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD1445D0(__int64 *a1)
{
  __int64 v1; // rbx
  __int64 v2; // rax
  const void *v3; // rsi
  size_t v4; // rdi
  int v5; // ebp
  void *v6; // rcx
  __int64 result; // rax
  unsigned __int64 v8; // rdx
  __int64 *v9; // rsi
  unsigned int v10; // eax
  unsigned int v11; // edi
  char v12; // dl
  __int64 v13; // rdi
  void *v14; // rax
  __int64 v15; // r8
  __int64 v16; // rax
  unsigned __int64 v17; // rax
  unsigned int v18; // eax
  unsigned int v19; // edi
  unsigned int v20; // eax
  __int64 v21; // rdx
  __int64 v22; // rax
  int v23; // ecx
  _WORD *v24; // rax
  _BYTE v25[8]; // [rsp+40h] [rbp-88h] BYREF
  unsigned __int8 v26; // [rsp+48h] [rbp-80h]
  char *v27; // [rsp+50h] [rbp-78h]
  unsigned __int64 v28; // [rsp+58h] [rbp-70h]
  __int64 v29; // [rsp+60h] [rbp-68h]
  __int64 v30; // [rsp+68h] [rbp-60h]
  unsigned __int8 v31; // [rsp+70h] [rbp-58h]

  v1 = (__int64)a1;
  if ( *(_BYTE *)(*a1 + 9) == 1 )
  {
    v2 = a1[14];
    if ( v2 )
    {
      v3 = *(const void **)(v2 + 1848);
      v4 = *(_QWORD *)(v2 + 1856);
      v5 = *(_DWORD *)(v2 + 1864);
      if ( v3 )
      {
        if ( a1[33] <= (unsigned __int64)a1[35] )
        {
          sub_1E5DD1599B0(
            (_DWORD)a1,
            2,
            (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c",
            4751,
            "=> ssl_load_buffered_record");
          if ( v5 == *(unsigned __int16 *)(v1 + 272) )
          {
            sub_1E5DD1599B0(
              v1,
              2,
              (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c",
              4758,
              "Found buffered record from current epoch - load");
            v6 = *(void **)(v1 + 200);
            if ( v4 > *(_QWORD *)(v1 + 184) - (_QWORD)v6 + 16765LL )
            {
              sub_1E5DD1599B0(
                v1,
                1,
                (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c",
                4762,
                "should never happen");
              return 4294939648LL;
            }
            memmove(v6, v3, v4);
            *(_QWORD *)(v1 + 264) = v4;
            *(_QWORD *)(v1 + 280) = 0;
            sub_1E5DD144590(v1);
          }
          else
          {
            sub_1E5DD1599B0(
              v1,
              2,
              (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c",
              4754,
              "Buffered record not from current epoch.");
          }
          sub_1E5DD1599B0(
            v1,
            2,
            (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c",
            4773,
            "<= ssl_load_buffered_record");
          a1 = (__int64 *)v1;
        }
      }
    }
  }
  v8 = 13;
  v9 = a1 + 14;
  if ( *(_BYTE *)(*(_QWORD *)v1 + 9LL) != 1 )
    v8 = 5;
  v10 = sub_1E5DD1403F0((_QWORD *)v1, v8);
  v11 = v10;
  if ( v10 )
  {
    sub_1E5DD159AC0(
      v1,
      1,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c",
      4861,
      (__int64)"mbedtls_ssl_fetch_input",
      v10);
    return v11;
  }
  result = sub_1E5DD1453D0(v1, *(_QWORD *)(v1 + 200), *(_QWORD *)(v1 + 264), v25);
  v12 = *(_BYTE *)(*(_QWORD *)v1 + 9LL);
  if ( (_DWORD)result )
  {
    if ( v12 != 1 )
      return result;
    if ( (_DWORD)result == -25728 )
    {
      v13 = *v9;
      if ( *v9 && v26 == 22 && !*(_QWORD *)(v13 + 1848) )
      {
        if ( v28 <= 0x8000LL - *(_QWORD *)(v13 + 1736) )
        {
          sub_1E5DD1599B0(
            v1,
            2,
            (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c",
            4813,
            "Buffer record from epoch %u",
            *(unsigned __int16 *)(v1 + 272) + 1);
          sub_1E5DD159150(
            v1,
            3,
            (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c",
            4814,
            (__int64)"Buffered record",
            (__int64)v27,
            v28);
          *(_DWORD *)(v13 + 1864) = *(unsigned __int16 *)(v1 + 272) + 1;
          *(_QWORD *)(v13 + 1856) = v28;
          v14 = (void *)sub_1E5DD0C5850(1);
          *(_QWORD *)(v13 + 1848) = v14;
          if ( v14 )
          {
            memmove(v14, v27, v28);
            *(_QWORD *)(v13 + 1736) += v28;
          }
        }
        else
        {
          sub_1E5DD1599B0(
            v1,
            2,
            (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c",
            4807,
            "Buffering of future epoch record of size %zu would exceed the compile-time limit %zu (already %zu bytes buff"
            "ered) -- ignore\n",
            v28,
            0x8000u,
            *(_QWORD *)(v13 + 1736));
        }
      }
    }
    else if ( (_DWORD)result != -26368 )
    {
      *(_QWORD *)(v1 + 280) = 0;
      *(_QWORD *)(v1 + 264) = 0;
      sub_1E5DD1599B0(
        v1,
        1,
        (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c",
        4912,
        "discarding invalid record (header)");
      return 4294941312LL;
    }
    sub_1E5DD142AC0((_QWORD *)v1);
    v15 = v31 + *(_QWORD *)(v1 + 208);
    *(_DWORD *)(v1 + 248) = v26;
    v16 = v30;
    *(_QWORD *)(v1 + 216) = v15;
    v15 += 2;
    *(_QWORD *)(v1 + 232) = v15;
    *(_QWORD *)(v1 + 224) = v15;
    *(_QWORD *)(v1 + 256) = v16;
    v11 = sub_1E5DD144130(v1);
    sub_1E5DD159AC0(
      v1,
      2,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c",
      4895,
      (__int64)"ssl_check_client_reconnect",
      v11);
    if ( v11 )
      return v11;
    *(_QWORD *)(v1 + 280) = v28;
    sub_1E5DD1599B0(
      v1,
      1,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c",
      4905,
      "discarding unexpected record (header)");
    return 4294941312LL;
  }
  if ( v12 == 1 )
  {
    v17 = v28;
    *(_QWORD *)(v1 + 280) = v28;
    if ( v17 < *(_QWORD *)(v1 + 264) )
      sub_1E5DD1599B0(
        v1,
        3,
        (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c",
        4929,
        "more than one record within datagram");
  }
  else
  {
    v18 = sub_1E5DD1403F0((_QWORD *)v1, v28);
    v19 = v18;
    if ( v18 )
    {
      sub_1E5DD159AC0(
        v1,
        1,
        (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c",
        4939,
        (__int64)"mbedtls_ssl_fetch_input",
        v18);
      return v19;
    }
    *(_QWORD *)(v1 + 264) = 0;
  }
  v20 = sub_1E5DD1457E0(v1, v25);
  v11 = v20;
  if ( v20 )
  {
    v21 = *(_QWORD *)v1;
    if ( v20 != -29056 )
      return v11;
    if ( *(_BYTE *)(v21 + 9) == 1 )
    {
      if ( ((*(_DWORD *)(v1 + 8) - 11) & 0xFFFFFFFD) != 0 )
      {
        if ( *(_DWORD *)(v21 + 360) && (++*(_DWORD *)(v1 + 24), *(_DWORD *)(v1 + 24) >= *(_DWORD *)(v21 + 360)) )
        {
          sub_1E5DD1599B0(
            v1,
            1,
            (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c",
            4972,
            "too many records with bad MAC");
          return v11;
        }
        else
        {
          *(_QWORD *)(v1 + 280) = 0;
          *(_QWORD *)(v1 + 264) = 0;
          sub_1E5DD1599B0(
            v1,
            1,
            (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c",
            4982,
            "discarding invalid record (mac)");
          return 4294941312LL;
        }
      }
      else
      {
        sub_1E5DD142640(v1, 2u, 0x14u);
        return 4294938240LL;
      }
    }
    else
    {
      sub_1E5DD142640(v1, 2u, 0x14u);
      return v11;
    }
  }
  else
  {
    sub_1E5DD142AC0((_QWORD *)v1);
    v22 = v31 + *(_QWORD *)(v1 + 208);
    v23 = v26;
    *(_QWORD *)(v1 + 216) = v22;
    *(_DWORD *)(v1 + 248) = v23;
    *(_QWORD *)(v1 + 224) = v22 + 2;
    **(_BYTE **)(v1 + 200) = v23;
    v24 = *(_WORD **)(v1 + 216);
    *(_QWORD *)(v1 + 232) = &v27[v29];
    LOWORD(v23) = v30;
    *(_QWORD *)(v1 + 256) = v30;
    *v24 = __ROR2__(v23, 8);
    return 0;
  }
}

