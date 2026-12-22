// RVA 0x5589d0  size 676 B  kind function
// class -
// symbol sub_1E5DD1589D0  category unclassified
// body is Hex-Rays output, unmodified: 005589d0.c
// RVA 0x5589D0  EA 0x1E5DD1589D0  size 676
// name sub_1E5DD1589D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD1589D0(_QWORD *a1, char *a2, unsigned __int64 a3, char a4, _QWORD *a5)
{
  __int64 v5; // rdi
  __int16 *v10; // rdi
  _QWORD *v11; // rbx
  char *v12; // rsi
  char *v13; // rax
  unsigned __int16 v15; // cx
  int v16; // r13d
  int v17; // ebp
  int v18; // ebx
  __int16 v19; // cx
  __int64 v20; // r8
  int v21; // ebx
  const char *v22; // rax
  __int16 v23; // ax
  char *v24; // r9
  __int64 v25; // rbx

  v5 = a1[14];
  if ( !v5 || (v10 = *(__int16 **)(v5 + 104)) == nullptr )
    v10 = *(__int16 **)(*a1 + 256LL);
  v11 = a5;
  *a5 = 0;
  sub_1E5DD1599B0(
    (_DWORD)a1,
    3,
    (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_client.c",
    230,
    "client hello, adding supported_groups extension");
  if ( sub_1E5DD136FC0((unsigned __int64)a2, a3, 6u) )
    return 4294940160LL;
  v12 = a2 + 6;
  v13 = a2 + 6;
  if ( !v10 )
    return 4294943104LL;
  v15 = *v10;
  if ( *v10 )
  {
    v16 = a4 & 2;
    v17 = a4 & 1;
    do
    {
      v18 = 0;
      sub_1E5DD1599B0(
        (_DWORD)a1,
        3,
        (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_client.c",
        249,
        "got supported group(%04x)",
        v15);
      if ( v16 )
      {
        v19 = *v10;
        if ( ((unsigned __int16)(*v10 - 29) <= 1u || (unsigned __int16)(v19 - 23) <= 2u)
          && (unsigned int)sub_1E5DD1382B0(v19) )
        {
          v18 = 1;
        }
        if ( (unsigned __int16)(*v10 - 256) <= 4u )
          v18 = 1;
      }
      if ( v17 && (unsigned __int16)(*v10 - 18) <= 0xCu && (unsigned int)sub_1E5DD1382B0(*v10) || v18 )
      {
        if ( sub_1E5DD136FC0((unsigned __int64)v12, a3, 2u) )
          return 4294940160LL;
        *(_WORD *)v12 = __ROR2__(*v10, 8);
        v12 += v20;
        v21 = (unsigned __int16)*v10;
        v22 = (const char *)sub_1E5DD158C80((unsigned __int16)v21);
        sub_1E5DD1599B0(
          (_DWORD)a1,
          3,
          (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_client.c",
          283,
          "NamedGroup: %s ( %x )",
          v22,
          v21);
      }
      v23 = v10[1];
      ++v10;
      v15 = v23;
    }
    while ( v23 );
    v13 = a2 + 6;
    v11 = a5;
  }
  v24 = (char *)(v12 - v13);
  if ( v12 == v13 )
  {
    sub_1E5DD1599B0(
      (_DWORD)a1,
      1,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_client.c",
      290,
      "No group available.");
    return 4294939648LL;
  }
  else
  {
    *(_WORD *)a2 = 2560;
    *((_WORD *)a2 + 1) = __ROR2__((_WORD)v24 + 2, 8);
    *((_WORD *)a2 + 2) = __ROR2__((_WORD)v24, 8);
    sub_1E5DD159150(
      (_DWORD)a1,
      3,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_client.c",
      302,
      (__int64)"Supported groups extension",
      (__int64)(a2 + 4),
      (__int64)(v24 + 2));
    *v11 = v12 - a2;
    v25 = a1[14];
    *(_DWORD *)(v25 + 3272) |= sub_1E5DD138470(10);
    return 0;
  }
}

