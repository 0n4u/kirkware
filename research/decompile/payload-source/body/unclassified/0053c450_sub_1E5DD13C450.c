// RVA 0x53c450  size 688 B  kind function
// class -
// symbol sub_1E5DD13C450  category unclassified
// body is Hex-Rays output, unmodified: 0053c450.c
// RVA 0x53C450  EA 0x1E5DD13C450  size 688
// name sub_1E5DD13C450
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD13C450(__int64 a1, char *a2, unsigned __int64 a3, _QWORD *a4)
{
  __int64 v8; // rax
  char *v9; // rdi
  char *v10; // r12
  unsigned __int16 *v11; // rbx
  unsigned __int16 v13; // ax
  const char *v14; // rax
  int v15; // eax
  unsigned int v16; // r9d
  int v17; // eax
  __int64 v18; // r8
  __int16 v19; // r9
  const char *v20; // rax
  int v21; // ecx

  *a4 = 0;
  sub_1E5DD1599B0(
    a1,
    3,
    (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls.c",
    9370,
    "adding signature_algorithms extension");
  if ( sub_1E5DD136FC0((unsigned __int64)a2, a3, 6u) )
    return 4294940160LL;
  v8 = *(_QWORD *)(a1 + 112);
  v9 = a2 + 6;
  v10 = a2 + 6;
  if ( !v8 || *(_BYTE *)(v8 + 15) != 1 || (v11 = *(unsigned __int16 **)(v8 + 112)) == nullptr )
  {
    v11 = *(unsigned __int16 **)(*(_QWORD *)a1 + 240LL);
    if ( !v11 )
      return 4294943104LL;
  }
  v13 = *v11;
  if ( *v11 )
  {
    while ( 1 )
    {
      v14 = (const char *)sub_1E5DD158E90(v13);
      sub_1E5DD1599B0(
        a1,
        3,
        (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls.c",
        9392,
        "got signature scheme [%x] %s",
        *v11,
        v14);
      v15 = *(_DWORD *)(a1 + 20);
      v16 = *v11;
      if ( v15 == 771 )
        break;
      if ( v15 == 772 )
      {
        if ( v16 == 1025 || ((v16 - 1281) & 0xFFFFFEFF) == 0 )
        {
LABEL_21:
          v17 = 1;
        }
        else
        {
          if ( v16 > 0x804 )
          {
            if ( v16 - 2053 < 2 )
              goto LABEL_21;
          }
          else if ( v16 == 2052 || v16 == 1027 || v16 == 1283 || v16 == 1539 )
          {
            goto LABEL_21;
          }
LABEL_29:
          v17 = 0;
        }
LABEL_22:
        if ( v17 )
        {
          if ( sub_1E5DD136FC0((unsigned __int64)v9, a3, 2u) )
            return 4294940160LL;
          *(_WORD *)v9 = __ROR2__(v19, 8);
          v9 += v18;
          v20 = (const char *)sub_1E5DD158E90(*v11);
          sub_1E5DD1599B0(
            a1,
            3,
            (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls.c",
            9401,
            "sent signature scheme [%x] %s",
            *v11,
            v20);
        }
      }
      v13 = v11[1];
      ++v11;
      if ( !v13 )
        goto LABEL_26;
    }
    switch ( v16 >> 8 )
    {
      case 1u:
      case 2u:
      case 3u:
      case 4u:
      case 5u:
      case 6u:
        if ( (unsigned __int8)v16 == 1 || (unsigned __int8)v16 == 3 )
          goto LABEL_21;
        v17 = 0;
        break;
      default:
        goto LABEL_29;
    }
    goto LABEL_22;
  }
LABEL_26:
  v21 = (_DWORD)v9 - (_DWORD)v10;
  if ( v9 == v10 )
  {
    sub_1E5DD1599B0(
      a1,
      v21 + 1,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls.c",
      9407,
      "No signature algorithms defined.");
    return 4294939648LL;
  }
  else
  {
    *(_WORD *)a2 = 3328;
    *((_WORD *)a2 + 1) = __ROR2__(v21 + 2, 8);
    *((_WORD *)a2 + 2) = __ROR2__(v21, 8);
    *a4 = v9 - a2;
    *(_DWORD *)(*(_QWORD *)(a1 + 112) + 3272LL) |= 0x20u;
    return 0;
  }
}

