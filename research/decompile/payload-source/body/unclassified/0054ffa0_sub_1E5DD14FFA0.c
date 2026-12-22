// RVA 0x54ffa0  size 894 B  kind function
// class -
// symbol sub_1E5DD14FFA0  category unclassified
// body is Hex-Rays output, unmodified: 0054ffa0.c
// RVA 0x54FFA0  EA 0x1E5DD14FFA0  size 894
// name sub_1E5DD14FFA0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD14FFA0(_QWORD **a1, _WORD *a2, unsigned __int64 a3, _QWORD *a4, unsigned __int64 *a5)
{
  unsigned __int64 *v5; // rsi
  _QWORD *v6; // rdi
  __int64 v10; // rbx
  int v11; // eax
  __int64 result; // rax
  unsigned __int64 v13; // rbp
  _QWORD *v14; // r15
  _DWORD *v15; // rax
  int v16; // esi
  __int64 v17; // rdi
  __int64 v18; // rbx
  int v19; // eax
  int v20; // esi
  __int64 v21; // rcx
  unsigned int v22; // eax
  unsigned __int64 v23; // rbx
  __int64 v24; // [rsp+88h] [rbp+10h] BYREF
  _QWORD *v25; // [rsp+98h] [rbp+20h]

  v25 = a4;
  v5 = a5;
  *a4 = 0;
  v6 = a4;
  v10 = 0;
  *v5 = 0;
  v11 = sub_1E5DD150320();
  if ( !v11 )
  {
    sub_1E5DD1599B0(
      (_DWORD)a1,
      3,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_client.c",
      913,
      "skip pre_shared_key extensions");
    return 0;
  }
  sub_1E5DD1599B0(
    (_DWORD)a1,
    4,
    (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_client.c",
    918,
    "Pre-configured PSK number = %d",
    v11);
  if ( sub_1E5DD136FC0((unsigned __int64)a2, a3, 6u) )
    return 4294940160LL;
  v13 = (unsigned __int64)(a2 + 3);
  v14 = a1[13];
  if ( !*(_BYTE *)a1[14] || !v14 || !v14[16] || ((_BYTE)(*a1)[4] & *((_BYTE *)v14 + 164) & 5) == 0 )
  {
LABEL_40:
    if ( sub_1E5DD137540(*a1) )
    {
      result = sub_1E5DD152E30((_DWORD)a1, v13, a3, (*a1)[39], (*a1)[40], 0, (__int64)&v24);
      if ( (_DWORD)result )
        return result;
      v13 += v24;
      v10 += 33;
    }
    sub_1E5DD1599B0(
      (_DWORD)a1,
      3,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_client.c",
      974,
      "client hello, adding pre_shared_key extension, omitting PSK binder list");
    v23 = v10 + 2;
    if ( !sub_1E5DD136FC0(v13, a3, v23) )
    {
      *a2 = 10496;
      a2[1] = __ROR2__(v23 + v13 - (_WORD)a2 - 4, 8);
      a2[2] = __ROR2__(v13 - (_WORD)a2 - 6, 8);
      *v6 = v13 + v23 - (_QWORD)a2;
      *v5 = v23;
      sub_1E5DD159150(
        (_DWORD)a1,
        3,
        (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_client.c",
        993,
        (__int64)"pre_shared_key identities",
        (__int64)a2,
        v13 - (_QWORD)a2);
      return 0;
    }
    return 4294940160LL;
  }
  v15 = sub_1E5DD145DA0(*((_DWORD *)v14 + 4));
  if ( v15 )
    v16 = *((unsigned __int8 *)v15 + 17);
  else
    v16 = 0;
  v17 = v14[16];
  v18 = v14[17];
  v19 = sub_1E5DD101640();
  result = sub_1E5DD152E30(
             (_DWORD)a1,
             (int)a2 + 6,
             a3,
             v17,
             v18,
             v19 + *((_DWORD *)a1[13] + 40) - *((_DWORD *)a1[13] + 56),
             (__int64)&v24);
  if ( !(_DWORD)result )
  {
    v13 += v24;
    v20 = v16 | 0x2000000;
    switch ( v20 )
    {
      case 33554435:
        v21 = 16;
        break;
      case 33554436:
        v21 = 20;
        break;
      case 33554437:
        v21 = 20;
        break;
      case 33554440:
        v21 = 28;
        break;
      case 33554441:
        v21 = 32;
        break;
      case 33554442:
        v21 = 48;
        break;
      case 33554443:
        v21 = 64;
        break;
      case 33554444:
        v21 = 28;
        break;
      case 33554445:
        v21 = 32;
        break;
      case 33554448:
        v21 = 28;
        break;
      case 33554449:
        v21 = 32;
        break;
      case 33554450:
        v21 = 48;
        break;
      default:
        v22 = 0;
        if ( v20 == 33554451 )
          v22 = 64;
        v21 = v22;
        break;
    }
    v6 = v25;
    v10 = v21 + 1;
    v5 = a5;
    goto LABEL_40;
  }
  return result;
}

