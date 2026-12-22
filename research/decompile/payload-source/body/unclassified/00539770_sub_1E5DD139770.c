// RVA 0x539770  size 744 B  kind function
// class -
// symbol sub_1E5DD139770  category unclassified
// body is Hex-Rays output, unmodified: 00539770.c
// RVA 0x539770  EA 0x1E5DD139770  size 744
// name sub_1E5DD139770
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD139770(_QWORD *a1)
{
  unsigned int v2; // edi
  unsigned __int8 v3; // cl
  int v4; // ebp
  __int64 result; // rax
  unsigned int v6; // eax
  char v7; // dl
  __int64 v8; // rax
  _BYTE *v9; // rcx
  __int64 v10; // rax
  __int64 v11; // rdi
  void *v12; // rcx
  __int64 v13; // rax
  void *v14; // rsi
  __int64 v15; // r8
  __int64 v16; // rdx

  v2 = 0;
  v3 = *(_BYTE *)(a1[14] + 2LL);
  if ( v3 == 3 )
    v3 = *(_BYTE *)(*a1 + 10LL);
  v4 = v3;
  sub_1E5DD1599B0(
    (_DWORD)a1,
    2,
    (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls.c",
    7962,
    "=> parse certificate");
  switch ( *(_BYTE *)(*(_QWORD *)(a1[14] + 16LL) + 18LL) )
  {
    case 1:
    case 2:
    case 3:
    case 4:
    case 7:
    case 9:
    case 0xA:
      if ( *(_BYTE *)(*a1 + 8LL) == 1 )
      {
        if ( *(_BYTE *)(*(_QWORD *)(a1[14] + 16LL) + 18LL) == 7 )
          goto LABEL_8;
        if ( !v4 )
        {
          *(_DWORD *)(a1[13] + 120LL) = 128;
          goto LABEL_8;
        }
      }
      v6 = sub_1E5DD141FB0(a1, 1);
      v2 = v6;
      if ( v6 )
      {
        sub_1E5DD159AC0(
          (_DWORD)a1,
          1,
          (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls.c",
          7982,
          (__int64)"mbedtls_ssl_read_record",
          v6);
        goto LABEL_10;
      }
      if ( !*(_BYTE *)(*a1 + 8LL) )
        goto LABEL_25;
      v7 = *(_BYTE *)(*a1 + 9LL);
      v8 = 15;
      if ( v7 != 1 )
        v8 = 7;
      if ( a1[38] != v8 )
        goto LABEL_25;
      if ( *((_DWORD *)a1 + 62) != 22 )
        goto LABEL_25;
      v9 = (_BYTE *)a1[29];
      if ( *v9 != 11 )
        goto LABEL_25;
      v10 = 12;
      if ( v7 != 1 )
        v10 = 4;
      if ( !*(_WORD *)&v9[v10] && !v9[v10 + 2] )
      {
        sub_1E5DD1599B0(
          (_DWORD)a1,
          1,
          (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls.c",
          7850,
          "peer has no certificate");
        *(_DWORD *)(a1[13] + 120LL) = 64;
        if ( v4 == 1 )
          goto LABEL_9;
        result = 4294937472LL;
      }
      else
      {
LABEL_25:
        v11 = a1[13];
        v12 = *(void **)(v11 + 112);
        if ( v12 )
        {
          sub_1E5DD15F540(v12);
          sub_1E5DD0C58E0(*(LPVOID *)(v11 + 112));
          *(_QWORD *)(v11 + 112) = 0;
        }
        v13 = sub_1E5DD0C5850(1);
        v14 = (void *)v13;
        if ( v13 )
        {
          sub_1E5DD15FDD0(v13);
          v2 = sub_1E5DD13D230(a1, v14);
          if ( !v2 )
          {
            v2 = sub_1E5DD13B8B0((_DWORD)a1, v4, (_DWORD)v14, *(_QWORD *)(a1[14] + 16LL), 0);
            if ( !v2 )
            {
              *(_QWORD *)(a1[13] + 112LL) = v14;
              sub_1E5DD1599B0(
                (_DWORD)a1,
                2,
                (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls.c",
                8076,
                "<= parse certificate");
              goto LABEL_9;
            }
          }
          sub_1E5DD15F540(v14);
          sub_1E5DD0C58E0(v14);
          goto LABEL_10;
        }
        sub_1E5DD1599B0(
          (_DWORD)a1,
          1,
          (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls.c",
          8005,
          "alloc(%zu bytes) failed",
          0x2E8u);
        LOBYTE(v15) = 80;
        LOBYTE(v16) = 2;
        sub_1E5DD142640(a1, v16, v15);
        result = 4294934784LL;
      }
      break;
    default:
LABEL_8:
      sub_1E5DD1599B0(
        (_DWORD)a1,
        2,
        (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls.c",
        7966,
        "<= skip parse certificate");
LABEL_9:
      ++*((_DWORD *)a1 + 2);
LABEL_10:
      result = v2;
      break;
  }
  return result;
}

