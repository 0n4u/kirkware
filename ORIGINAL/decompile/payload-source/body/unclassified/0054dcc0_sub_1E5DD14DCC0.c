// RVA 0x54dcc0  size 1076 B  kind function
// class -
// symbol sub_1E5DD14DCC0  category unclassified
// body is Hex-Rays output, unmodified: 0054dcc0.c
// RVA 0x54DCC0  EA 0x1E5DD14DCC0  size 1076
// name sub_1E5DD14DCC0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD14DCC0(__int64 a1)
{
  unsigned __int64 v1; // r14
  __int64 v3; // rbx
  char v4; // cl
  __int64 v5; // rax
  __int16 v6; // r12
  __int64 v7; // rdi
  __int64 v8; // rax
  __int64 v9; // r13
  unsigned __int16 *v10; // rbx
  unsigned __int16 v12; // ax
  int v13; // eax
  unsigned int v14; // edx
  int v15; // eax
  __int16 v16; // ax
  __int64 v17; // r13
  _WORD *v18; // rsi
  __int64 v19; // rax
  __int64 v20; // rcx
  __int64 v21; // rdi
  __int64 v22; // rbp
  size_t v23; // r8
  _BYTE *v24; // rax
  unsigned int v25; // ebx
  __int64 v26; // [rsp+28h] [rbp-50h]
  unsigned __int64 v27; // [rsp+80h] [rbp+8h]
  __int64 v28; // [rsp+88h] [rbp+10h]

  v1 = *(_QWORD *)(a1 + 384) + 0x4000LL;
  v27 = v1;
  v3 = *(_QWORD *)(*(_QWORD *)(a1 + 112) + 16LL);
  sub_1E5DD1599B0(
    a1,
    2,
    (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c",
    2428,
    "=> write certificate request");
  ++*(_DWORD *)(a1 + 8);
  v4 = *(_BYTE *)(*(_QWORD *)(a1 + 112) + 2LL);
  if ( v4 == 3 )
    v4 = *(_BYTE *)(*(_QWORD *)a1 + 10LL);
  switch ( *(_BYTE *)(v3 + 18) )
  {
    case 1:
    case 2:
    case 3:
    case 4:
    case 9:
    case 0xA:
      if ( !v4 )
        goto LABEL_43;
      v5 = *(_QWORD *)(a1 + 384);
      v6 = 0;
      *(_WORD *)(v5 + 5) = 16385;
      v7 = v5 + 4;
      v28 = v5;
      *(_BYTE *)(v5 + 4) = 2;
      v8 = *(_QWORD *)(a1 + 112);
      v9 = 0;
      if ( !v8 || *(_BYTE *)(v8 + 15) != 1 || (v10 = *(unsigned __int16 **)(v8 + 112)) == nullptr )
      {
        v10 = *(unsigned __int16 **)(*(_QWORD *)a1 + 240LL);
        if ( !v10 )
          return 4294943104LL;
      }
      v12 = *v10;
      while ( v12 )
      {
        if ( !(unsigned int)sub_1E5DD13B150(a1, HIBYTE(v12)) )
        {
          v13 = *(_DWORD *)(a1 + 20);
          v14 = *v10;
          if ( v13 == 771 )
          {
            switch ( v14 >> 8 )
            {
              case 1u:
              case 2u:
              case 3u:
              case 4u:
              case 5u:
              case 6u:
                if ( (unsigned __int8)v14 == 1 || (unsigned __int8)v14 == 3 )
                  goto LABEL_25;
                v15 = 0;
                break;
              default:
                goto LABEL_40;
            }
            goto LABEL_26;
          }
          if ( v13 == 772 )
          {
            if ( v14 == 1025 || ((v14 - 1281) & 0xFFFFFEFF) == 0 )
            {
LABEL_25:
              v15 = 1;
            }
            else
            {
              if ( v14 > 0x804 )
              {
                if ( v14 - 2053 < 2 )
                  goto LABEL_25;
              }
              else if ( v14 == 2052 || v14 == 1027 || v14 == 1283 || v14 == 1539 )
              {
                goto LABEL_25;
              }
LABEL_40:
              v15 = 0;
            }
LABEL_26:
            if ( v15 )
            {
              v9 += 2;
              *(_WORD *)(v7 + v9 + 3) = __ROR2__(v14, 8);
            }
          }
        }
        v12 = v10[1];
        ++v10;
      }
      v16 = __ROR2__(v9, 8);
      v17 = v9 + 2;
      *(_WORD *)(v7 + 3) = v16;
      v18 = (_WORD *)(v17 + v7 + 5);
      v19 = *(_QWORD *)a1;
      if ( *(_BYTE *)(*(_QWORD *)a1 + 20LL) == 1 )
      {
        v20 = *(_QWORD *)(a1 + 112);
        v21 = *(_QWORD *)(v20 + 3512);
        if ( v21
          || (v21 = *(_QWORD *)(v19 + 384)) != 0
          || (v21 = *(_QWORD *)(v20 + 1720)) != 0
          || (v21 = *(_QWORD *)(v19 + 216)) != 0 )
        {
          while ( *(_DWORD *)(v21 + 56) )
          {
            v22 = *(unsigned __int16 *)(v21 + 144);
            if ( v1 < (unsigned __int64)v18 || v27 - (unsigned __int64)v18 < v22 + 2 )
            {
              sub_1E5DD1599B0(
                a1,
                1,
                (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c",
                2558,
                "skipping CAs: buffer too short");
              break;
            }
            v23 = *(unsigned __int16 *)(v21 + 144);
            *v18 = __ROR2__(v22, 8);
            memmove(v18 + 1, *(const void **)(v21 + 152), v23);
            v26 = (__int64)(v18 + 1);
            v18 = (_WORD *)((char *)v18 + v22 + 2);
            sub_1E5DD159150(
              a1,
              3,
              (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c",
              2567,
              (__int64)"requested DN",
              v26,
              v22);
            v21 = *(_QWORD *)(v21 + 736);
            v1 = v27;
            v6 += v22 + 2;
            if ( !v21 )
              break;
          }
        }
      }
      v24 = *(_BYTE **)(a1 + 384);
      *(_QWORD *)(a1 + 400) = (char *)v18 - v28;
      *(_DWORD *)(a1 + 392) = 22;
      *v24 = 13;
      *(_WORD *)(*(_QWORD *)(a1 + 384) + v17 + 7) = __ROR2__(v6, 8);
      v25 = sub_1E5DD142EE0(a1, 1, 1u);
      sub_1E5DD1599B0(
        a1,
        2,
        (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c",
        2581,
        "<= write certificate request");
      return v25;
    default:
LABEL_43:
      sub_1E5DD1599B0(
        a1,
        2,
        (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c",
        2441,
        "<= skip write certificate request");
      return 0;
  }
}

