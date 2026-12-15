// RVA 0x543420  size 1299 B  kind function
// class -
// symbol sub_1E5DD143420  category unclassified
// body is Hex-Rays output, unmodified: 00543420.c
// RVA 0x543420  EA 0x1E5DD143420  size 1299
// name sub_1E5DD143420
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD143420(__int64 *a1, int a2)
{
  __int64 v2; // rsi
  int v5; // edx
  __int16 v6; // cx
  __int64 v7; // r10
  __int64 v8; // rcx
  __int64 v9; // r9
  __int64 v10; // rax
  unsigned __int8 v11; // al
  unsigned int v12; // eax
  unsigned int v13; // edi
  __int64 result; // rax
  size_t v15; // r8
  void *v16; // rcx
  _WORD *v17; // rax
  __int16 v18; // cx
  unsigned __int64 v19; // rdi
  __int64 v20; // rax
  unsigned __int64 v21; // r8
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // rcx
  __int64 v25; // rcx
  __int64 i; // rdx
  unsigned __int64 v27; // rcx
  __int64 v28; // rax
  char v30; // cl
  __int64 v31; // rax
  int v32; // eax
  unsigned int v33; // edi
  unsigned int v34; // eax
  unsigned int v35; // edi
  __int64 v36; // [rsp+50h] [rbp-88h] BYREF
  unsigned __int8 v37; // [rsp+58h] [rbp-80h]
  __int16 v38; // [rsp+59h] [rbp-7Fh]
  __int64 v39; // [rsp+60h] [rbp-78h]
  __int64 v40; // [rsp+68h] [rbp-70h]
  __int64 v41; // [rsp+70h] [rbp-68h]
  __int64 v42; // [rsp+78h] [rbp-60h]
  unsigned __int8 v43; // [rsp+80h] [rbp-58h]
  char v44[47]; // [rsp+81h] [rbp-57h] BYREF

  v2 = a1[50];
  sub_1E5DD1599B0(
    (_DWORD)a1,
    2,
    (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c",
    2943,
    "=> write record");
  v5 = *((_DWORD *)a1 + 5);
  if ( v5 == 772 )
    v5 = 771;
  v6 = v5;
  if ( *(_BYTE *)(*a1 + 9) == 1 )
    v6 = ~(v5 - ((v5 == 770) + 513));
  *(_WORD *)(a1[44] + 1) = __ROR2__(v6, 8);
  *(_QWORD *)a1[43] = a1[52];
  *(_WORD *)a1[46] = __ROR2__(v2, 8);
  v7 = a1[16];
  if ( v7 )
  {
    v8 = a1[47];
    v9 = *a1;
    v10 = a1[42] - v8 + 16765;
    v39 = v8;
    v40 = v10;
    v42 = a1[50];
    v41 = a1[48] - v8;
    v36 = *(_QWORD *)a1[43];
    if ( *(_BYTE *)(v9 + 9) == 1 )
      LOWORD(v5) = ~(v5 - ((v5 == 770) + 513));
    v11 = *((_BYTE *)a1 + 392);
    v38 = __ROR2__(v5, 8);
    v37 = v11;
    v43 = 0;
    v12 = sub_1E5DD13F8E0((int)a1, v7, (__int64)&v36, *(char **)(v9 + 56), *(_QWORD *)(v9 + 64));
    v13 = v12;
    if ( v12 )
    {
      sub_1E5DD159AC0(
        (_DWORD)a1,
        1,
        (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c",
        2988,
        (__int64)"ssl_encrypt_buf",
        v12);
      return v13;
    }
    if ( v41 )
    {
      sub_1E5DD1599B0(
        (_DWORD)a1,
        1,
        (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c",
        2993,
        "should never happen");
      return 4294939648LL;
    }
    v15 = v43;
    v16 = (void *)a1[45];
    *((_DWORD *)a1 + 98) = v37;
    memmove(v16, v44, v15);
    v2 = v42;
    v17 = (_WORD *)a1[46];
    v18 = __ROR2__(v42, 8);
    a1[50] = v42;
    *v17 = v18;
  }
  v19 = v2 + a1[47] - a1[44];
  if ( *(_BYTE *)(*a1 + 9) == 1 )
  {
    result = sub_1E5DD144D60(a1);
    if ( (int)result < 0 )
      return result;
    if ( v19 > (int)result )
      return 4294939648LL;
  }
  *(_BYTE *)a1[44] = *((_BYTE *)a1 + 392);
  sub_1E5DD1599B0(
    (_DWORD)a1,
    3,
    (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c",
    3030,
    "output record: msgtype = %u, version = [%u:%u], msglen = %zu",
    *(unsigned __int8 *)a1[44],
    *(unsigned __int8 *)(a1[44] + 1),
    *(unsigned __int8 *)(a1[44] + 2),
    v2);
  sub_1E5DD159150(
    (_DWORD)a1,
    4,
    (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c",
    3033,
    (__int64)"output record sent to network",
    a1[44],
    v19);
  v20 = *a1;
  v21 = v19 + a1[44];
  a1[51] += v19;
  v22 = a1[16];
  a1[44] = v21;
  v23 = v21 + 3;
  if ( *(_BYTE *)(v20 + 9) == 1 )
  {
    a1[43] = v23;
    v24 = v21 + 11;
    a1[45] = v21 + 11;
    a1[46] = v21 + 11;
    if ( v22 )
    {
      v24 += *(unsigned __int8 *)(v22 + 321);
      a1[46] = v24;
    }
    v25 = v24 + 2;
  }
  else
  {
    a1[46] = v23;
    a1[45] = v23;
    v25 = v21 + 5;
  }
  a1[47] = v25;
  a1[48] = v25;
  if ( v22 )
    a1[48] = v25 + *(_QWORD *)(v22 + 8) - *(_QWORD *)(v22 + 16);
  for ( i = 8; ; i = (unsigned int)(i - 1) )
  {
    v27 = 2;
    if ( *(_BYTE *)(*a1 + 9) != 1 )
      v27 = 0;
    if ( (unsigned int)i <= v27 )
      break;
    v28 = (unsigned int)(i - 1);
    if ( (*((_BYTE *)a1 + v28 + 416))++ != 0xFF )
      break;
  }
  v30 = *(_BYTE *)(*a1 + 9);
  v31 = 2;
  if ( v30 != 1 )
    v31 = 0;
  if ( (unsigned int)i == v31 )
  {
    sub_1E5DD1599B0(
      (_DWORD)a1,
      1,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c",
      3047,
      "outgoing message counter would wrap");
    return 4294939776LL;
  }
  if ( v30 != 1 || a2 )
  {
    if ( a2 != 1 )
      goto LABEL_40;
LABEL_43:
    v34 = sub_1E5DD140F70(a1);
    v35 = v34;
    if ( v34 )
    {
      sub_1E5DD159AC0(
        (_DWORD)a1,
        1,
        (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c",
        3076,
        (__int64)"mbedtls_ssl_flush_output",
        v34);
      return v35;
    }
    goto LABEL_40;
  }
  v32 = sub_1E5DD144C10(a1, i);
  v33 = v32;
  if ( v32 < 0 )
  {
    sub_1E5DD159AC0(
      (_DWORD)a1,
      1,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c",
      3059,
      (__int64)"ssl_get_remaining_payload_in_datagram",
      v32);
    return v33;
  }
  if ( !v32 )
    goto LABEL_43;
  sub_1E5DD1599B0(
    (_DWORD)a1,
    2,
    (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c",
    3069,
    "Still %u bytes available in current datagram",
    v32);
LABEL_40:
  sub_1E5DD1599B0(
    (_DWORD)a1,
    2,
    (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c",
    3080,
    "<= write record");
  return 0;
}

