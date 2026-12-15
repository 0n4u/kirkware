// RVA 0x5469f0  size 1324 B  kind function
// class -
// symbol sub_1E5DD1469F0  category unclassified
// body is Hex-Rays output, unmodified: 005469f0.c
// RVA 0x5469F0  EA 0x1E5DD1469F0  size 1324
// name sub_1E5DD1469F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD1469F0(__int64 a1)
{
  __int64 v2; // rbx
  unsigned int v3; // eax
  unsigned int v4; // ebx
  _BYTE *v6; // rax
  const char *v7; // rcx
  __int64 v8; // r15
  __int64 v9; // r14
  char v10; // cl
  unsigned __int64 v11; // rax
  unsigned __int64 v12; // rdx
  __int64 v13; // r12
  __int64 v14; // r8
  __int64 v15; // rax
  __int64 v16; // r13
  __int64 v17; // rbp
  __int64 v18; // rax
  unsigned __int8 *v19; // rbx
  unsigned __int64 v20; // rsi
  __int64 v21; // r8
  char v22; // dl
  unsigned __int16 v23; // cx
  unsigned __int64 v24; // rbp
  __int64 v25; // r8
  unsigned __int64 v26; // rbx
  __int64 v27; // r14
  unsigned __int64 v28; // rsi
  int v29; // eax
  char *v30; // [rsp+40h] [rbp-188h] BYREF
  __int64 v31; // [rsp+48h] [rbp-180h] BYREF
  _OWORD v32[3]; // [rsp+50h] [rbp-178h] BYREF
  __int128 v33; // [rsp+80h] [rbp-148h]
  char v34[256]; // [rsp+90h] [rbp-138h] BYREF

  v2 = *(_QWORD *)(*(_QWORD *)(a1 + 112) + 16LL);
  sub_1E5DD1599B0(
    a1,
    2,
    (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c",
    2498,
    "=> parse certificate request");
  switch ( *(_BYTE *)(v2 + 18) )
  {
    case 1:
    case 2:
    case 3:
    case 4:
    case 9:
    case 0xA:
      v3 = sub_1E5DD141FB0(a1, 1);
      v4 = v3;
      if ( v3 )
      {
        sub_1E5DD159AC0(
          a1,
          1,
          (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c",
          2507,
          (__int64)"mbedtls_ssl_read_record",
          v3);
        return v4;
      }
      if ( *(_DWORD *)(a1 + 248) != 22 )
      {
        sub_1E5DD1599B0(
          a1,
          1,
          (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c",
          2512,
          "bad certificate request message");
        sub_1E5DD142640(a1, 2u, 0xAu);
        return 4294936832LL;
      }
      v6 = *(_BYTE **)(a1 + 232);
      ++*(_DWORD *)(a1 + 8);
      *(_BYTE *)(*(_QWORD *)(a1 + 112) + 2034LL) = *v6 == 13;
      v7 = "no";
      if ( *(_BYTE *)(*(_QWORD *)(a1 + 112) + 2034LL) )
        v7 = "a";
      sub_1E5DD1599B0(
        a1,
        3,
        (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c",
        2525,
        "got %s certificate request",
        v7);
      if ( !*(_BYTE *)(*(_QWORD *)(a1 + 112) + 2034LL) )
      {
        *(_DWORD *)(a1 + 316) = 1;
LABEL_10:
        sub_1E5DD1599B0(
          a1,
          2,
          (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c",
          2660,
          "<= parse certificate request");
        return 0;
      }
      v8 = *(_QWORD *)(a1 + 232);
      v9 = 12;
      v10 = *(_BYTE *)(*(_QWORD *)a1 + 9LL);
      v11 = 12;
      if ( v10 != 1 )
        v11 = 4;
      v12 = *(_QWORD *)(a1 + 304);
      if ( v12 > v11 )
      {
        v13 = *(unsigned __int8 *)(v11 + v8);
        v14 = v11 + v8;
        v15 = 14;
        if ( v10 != 1 )
          v15 = 6;
        if ( v12 > v13 + v15 )
        {
          v16 = 15;
          v17 = (unsigned __int16)__ROR2__(*(_WORD *)(v14 + v13 + 1), 8);
          v18 = 15;
          if ( v10 != 1 )
            v18 = 7;
          if ( v12 > v13 + v17 + v18 )
          {
            v19 = (unsigned __int8 *)(v14 + v13 + 3);
            if ( v17 )
            {
              v20 = ((unsigned __int64)(v17 - 1) >> 1) + 1;
              do
              {
                sub_1E5DD1599B0(
                  a1,
                  3,
                  (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c",
                  2615,
                  "Supported Signature Algorithm found: %02x %02x",
                  *v19,
                  v19[1]);
                v19 += 2;
                --v20;
              }
              while ( v20 );
              v16 = 15;
            }
            v21 = v13 + v17 + 2;
            v22 = *(_BYTE *)(*(_QWORD *)a1 + 9LL);
            if ( v22 != 1 )
              v9 = 4;
            v23 = __ROR2__(*(_WORD *)(v9 + v8 + v21 + 1), 8);
            v24 = v23;
            v25 = v23 + v21;
            if ( v22 != 1 )
              v16 = 7;
            if ( *(_QWORD *)(a1 + 304) == v25 + v16 )
            {
              v26 = 0;
              v27 = v25 + v8 + v9 - v23;
              if ( !v23 )
                goto LABEL_10;
              while ( 1 )
              {
                v28 = (unsigned __int16)__ROR2__(*(_WORD *)(v26 + v27 + 3), 8);
                v30 = (char *)(v26 + v27 + 5);
                memset(v32, 0, sizeof(v32));
                v33 = 0;
                if ( v28 > v24 - v26 - 2
                  || (unsigned int)sub_1E5DD11E750(&v30, v26 + v27 + 5 + v28, &v31, 48)
                  || (unsigned int)sub_1E5DD162870(&v30, &v30[v31], v32) )
                {
                  break;
                }
                v29 = sub_1E5DD162310(v34, 256, v32);
                sub_1E5DD1599B0(
                  a1,
                  3,
                  (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c",
                  2654,
                  "DN hint: %.*s",
                  v29,
                  v34);
                sub_1E5DD11E110((_QWORD *)v33);
                v26 += v28 + 2;
                if ( v26 >= v24 )
                  goto LABEL_10;
              }
              sub_1E5DD1599B0(
                a1,
                1,
                (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c",
                2645,
                "bad certificate request message");
            }
            else
            {
              sub_1E5DD1599B0(
                a1,
                1,
                (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c",
                2626,
                "bad certificate request message");
            }
          }
          else
          {
            sub_1E5DD1599B0(
              a1,
              1,
              (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c",
              2602,
              "bad certificate request message");
          }
        }
        else
        {
          sub_1E5DD1599B0(
            a1,
            1,
            (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c",
            2580,
            "bad certificate request message");
        }
      }
      else
      {
        sub_1E5DD1599B0(
          a1,
          1,
          (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c",
          2561,
          "bad certificate request message");
      }
      sub_1E5DD142640(a1, 2u, 0x32u);
      return 4294937856LL;
    default:
      sub_1E5DD1599B0(
        a1,
        2,
        (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c",
        2501,
        "<= skip parse certificate request");
      ++*(_DWORD *)(a1 + 8);
      return 0;
  }
}

