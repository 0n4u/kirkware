// RVA 0x55c870  size 654 B  kind function
// class -
// symbol sub_1E5DD15C870  category unclassified
// body is Hex-Rays output, unmodified: 0055c870.c
// RVA 0x55C870  EA 0x1E5DD15C870  size 654
// name sub_1E5DD15C870
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD15C870(__int64 *a1)
{
  __int64 v2; // rcx
  void *v3; // rbp
  __int64 v4; // r14
  int v5; // ebx
  int v6; // eax
  unsigned int v7; // edi
  const char *v8; // rax
  unsigned int v9; // r9d
  unsigned __int64 v10; // rcx
  __int64 v11; // rax
  int v12; // eax
  _BYTE v14[112]; // [rsp+40h] [rbp-98h] BYREF

  v2 = a1[14];
  v3 = nullptr;
  v4 = v2 + 3304;
  v5 = *(unsigned __int8 *)(*(_QWORD *)(v2 + 16) + 17LL) | 0x2000000;
  v6 = sub_1E5DD15D890(v5, (int)v2 + 3304, 0, 0, v2 + 3304);
  v7 = v6;
  if ( v6 )
  {
    sub_1E5DD159AC0(
      (__int64)a1,
      1,
      (__int64)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_keys.c",
      0x2AFu,
      (__int64)"mbedtls_ssl_tls13_evolve_secret",
      v6);
    v8 = "ssl_tls13_key_schedule_stage_application";
    v9 = 1799;
LABEL_36:
    sub_1E5DD159AC0(
      (__int64)a1,
      1,
      (__int64)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_keys.c",
      v9,
      (__int64)v8,
      v7);
    goto LABEL_37;
  }
  switch ( v5 )
  {
    case 33554435:
      v10 = 16;
      break;
    case 33554436:
      v10 = 20;
      break;
    case 33554437:
      v10 = 20;
      break;
    case 33554440:
      v10 = 28;
      break;
    case 33554441:
      v10 = 32;
      break;
    case 33554442:
      v10 = 48;
      break;
    case 33554443:
      v10 = 64;
      break;
    case 33554444:
      v10 = 28;
      break;
    case 33554445:
      v10 = 32;
      break;
    case 33554448:
      v10 = 28;
      break;
    case 33554449:
      v10 = 32;
      break;
    case 33554450:
      v10 = 48;
      break;
    default:
      v11 = 0;
      if ( v5 == 33554451 )
        v11 = 64;
      v10 = v11;
      break;
  }
  sub_1E5DD159150(
    a1,
    4u,
    (__int64)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_keys.c",
    0x2B5u,
    (__int64)"Master secret",
    v4,
    v10);
  v12 = sub_1E5DD15E640(a1, v14);
  v7 = v12;
  if ( v12 )
  {
    sub_1E5DD159AC0(
      (__int64)a1,
      1,
      (__int64)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_keys.c",
      0x70Eu,
      (__int64)"ssl_tls13_generate_application_keys",
      v12);
  }
  else
  {
    v3 = (void *)sub_1E5DD0C5850(1);
    if ( v3 )
    {
      v7 = sub_1E5DD15E150(
             (_DWORD)v3,
             *(unsigned __int8 *)(*a1 + 8),
             **(_DWORD **)(a1[14] + 16),
             (unsigned int)v14,
             (__int64)a1);
      if ( !v7 )
      {
        a1[19] = (__int64)v3;
        sub_1E5DD1016B0(v14, 0x70u);
        return v7;
      }
      v8 = "mbedtls_ssl_tls13_populate_transform";
      v9 = 1824;
      goto LABEL_36;
    }
    v7 = -32512;
  }
LABEL_37:
  sub_1E5DD1016B0(v14, 0x70u);
  sub_1E5DD0C58E0(v3);
  return v7;
}

