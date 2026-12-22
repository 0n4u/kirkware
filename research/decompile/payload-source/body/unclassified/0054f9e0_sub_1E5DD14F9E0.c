// RVA 0x54f9e0  size 449 B  kind function
// class -
// symbol sub_1E5DD14F9E0  category unclassified
// body is Hex-Rays output, unmodified: 0054f9e0.c
// RVA 0x54F9E0  EA 0x1E5DD14F9E0  size 449
// name sub_1E5DD14F9E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD14F9E0(_QWORD **a1, char *a2, unsigned __int64 a3)
{
  int v4; // ebp
  __int64 result; // rax
  char *v7; // rbx
  _QWORD *v8; // rsi
  _DWORD *v9; // rax
  int v10; // edx
  _QWORD *v11; // rbx
  __int64 v12; // [rsp+68h] [rbp+10h] BYREF

  v4 = a3;
  if ( sub_1E5DD136FC0((unsigned __int64)a2, a3, 2u) )
    return 4294940160LL;
  v7 = a2 + 2;
  v8 = a1[13];
  if ( *(_BYTE *)a1[14] && v8 && v8[16] && ((_BYTE)(*a1)[4] & *((_BYTE *)v8 + 164) & 5) != 0 )
  {
    v9 = sub_1E5DD145DA0(*((_DWORD *)v8 + 4));
    if ( v9 )
      v10 = *((unsigned __int8 *)v9 + 17) | 0x2000000;
    else
      v10 = 0;
    result = sub_1E5DD152C40(
               (_DWORD)a1,
               (int)a2 + 2,
               v4,
               1,
               v10,
               (__int64)v8 + 166,
               *((unsigned __int8 *)v8 + 165),
               (__int64)&v12);
    if ( (_DWORD)result )
      return result;
    v7 += v12;
  }
  if ( sub_1E5DD137540(*a1) )
  {
    result = sub_1E5DD152C40((_DWORD)a1, (_DWORD)v7, v4, 0, 33554441, (*a1)[37], (*a1)[38], (__int64)&v12);
    if ( (_DWORD)result )
      return result;
    v7 += v12;
  }
  sub_1E5DD1599B0(
    (_DWORD)a1,
    3,
    (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_client.c",
    1040,
    "client hello, adding PSK binder list.");
  *(_WORD *)a2 = __ROR2__((_WORD)v7 - (_WORD)a2 - 2, 8);
  sub_1E5DD159150(
    (_DWORD)a1,
    3,
    (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_client.c",
    1047,
    (__int64)"pre_shared_key binders",
    (__int64)a2,
    v7 - a2);
  v11 = a1[14];
  *((_DWORD *)v11 + 818) |= sub_1E5DD138470(41);
  return 0;
}

