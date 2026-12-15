// RVA 0x552ef0  size 667 B  kind function
// class -
// symbol sub_1E5DD152EF0  category unclassified
// body is Hex-Rays output, unmodified: 00552ef0.c
// RVA 0x552EF0  EA 0x1E5DD152EF0  size 667
// name sub_1E5DD152EF0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD152EF0(_QWORD *a1, char *a2, unsigned __int64 a3, _QWORD *a4)
{
  __int64 v6; // rdi
  unsigned __int16 v7; // bx
  char *v8; // rbp
  __int16 *v9; // rdi
  __int64 result; // rax
  __int16 v11; // ax
  __int64 v12; // r8
  int v13; // r9d
  char *v14; // rsi
  unsigned int v15; // edi
  char *v16; // rsi
  __int16 v17; // cx
  __int64 v18; // rbx
  __int64 v19; // [rsp+88h] [rbp+10h] BYREF
  unsigned __int64 v20; // [rsp+90h] [rbp+18h]
  _QWORD *v21; // [rsp+98h] [rbp+20h]

  v21 = a4;
  v20 = a3;
  *a4 = 0;
  if ( sub_1E5DD136FC0((unsigned __int64)a2, a3, 6u) )
    return 4294940160LL;
  sub_1E5DD1599B0(
    (_DWORD)a1,
    3,
    (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_client.c",
    285,
    "client hello: adding key share extension");
  v6 = a1[14];
  v7 = *(_WORD *)(v6 + 2032);
  if ( (unsigned __int16)(v7 - 29) > 1u && (unsigned __int16)(v7 - 23) > 2u )
  {
    if ( (unsigned __int16)(v7 - 256) <= 4u )
    {
      v8 = a2 + 6;
      goto LABEL_18;
    }
    if ( !v6 || (v9 = *(__int16 **)(v6 + 104)) == nullptr )
    {
      v9 = *(__int16 **)(*a1 + 256LL);
      if ( !v9 )
        return 4294943104LL;
    }
    v11 = *v9;
    if ( !*v9 )
      return 4294938496LL;
    while ( 1 )
    {
      if ( !(unsigned int)sub_1E5DD138CA0(v11, nullptr, nullptr) )
      {
        v7 = *v9;
        if ( (unsigned __int16)(*v9 - 29) <= 1u || (unsigned __int16)(v7 - 23) <= 2u )
          break;
      }
      v7 = *v9;
      if ( (unsigned __int16)(*v9 - 256) <= 4u )
        break;
      v11 = v9[1];
      ++v9;
      if ( !v11 )
        return 4294938496LL;
    }
  }
  v8 = a2 + 6;
LABEL_18:
  v19 = 0;
  if ( sub_1E5DD136FC0((unsigned __int64)(a2 + 6), v20, 4u) )
    return 4294940160LL;
  v14 = &a2[v12 + 6];
  result = sub_1E5DD15A130((_DWORD)a1, v7, (_DWORD)v14, v13, (__int64)&v19);
  v15 = result;
  v16 = &v14[v19];
  if ( !(_DWORD)result )
  {
    *((_WORD *)a2 + 4) = __ROR2__(v19, 8);
    *((_WORD *)a2 + 3) = __ROR2__(v7, 8);
    v17 = (_WORD)v16 - (_WORD)v8;
    if ( v16 == v8 )
    {
      sub_1E5DD1599B0(
        (_DWORD)a1,
        result + 1,
        (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_client.c",
        340,
        "No key share defined.");
      return 4294939648LL;
    }
    else
    {
      *(_WORD *)a2 = 13056;
      *((_WORD *)a2 + 1) = __ROR2__(v17 + 2, 8);
      *((_WORD *)a2 + 2) = __ROR2__(v17, 8);
      *(_WORD *)(a1[14] + 2032LL) = v7;
      *v21 = v16 - a2;
      sub_1E5DD159150(
        (_DWORD)a1,
        3,
        (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_client.c",
        357,
        (__int64)"client hello, key_share extension",
        (__int64)a2,
        v16 - a2);
      v18 = a1[14];
      *(_DWORD *)(v18 + 3272) |= sub_1E5DD138470(51);
      return v15;
    }
  }
  return result;
}

