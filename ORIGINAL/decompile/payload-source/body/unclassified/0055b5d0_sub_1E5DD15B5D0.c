// RVA 0x55b5d0  size 663 B  kind function
// class -
// symbol sub_1E5DD15B5D0  category unclassified
// body is Hex-Rays output, unmodified: 0055b5d0.c
// RVA 0x55B5D0  EA 0x1E5DD15B5D0  size 663
// name sub_1E5DD15B5D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD15B5D0(__int64 *a1)
{
  unsigned int v2; // edi
  __int64 v3; // rcx
  _BYTE *v4; // r15
  unsigned __int64 v5; // rbp
  __int64 *v6; // rsi
  __int64 v7; // rsi
  const void *v8; // r9
  __int64 v9; // rdx
  __int64 v10; // rdi
  unsigned __int64 v11; // rbx
  __int64 v12; // r8
  _BYTE *v13; // r12
  _BYTE *v14; // rbx
  size_t v15; // rdi
  __int64 v16; // rbx
  _BYTE *v18; // [rsp+88h] [rbp+10h] BYREF
  unsigned __int64 v19; // [rsp+90h] [rbp+18h] BYREF

  sub_1E5DD1599B0(
    (__int64)a1,
    2,
    (__int64)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_generic.c",
    0x33Eu,
    "=> write certificate");
  v2 = sub_1E5DD142920((__int64)a1, 11, &v18, &v19);
  if ( !v2 )
  {
    v3 = a1[14];
    v4 = v18;
    v5 = (unsigned __int64)&v18[v19];
    if ( v3 && (v6 = *(__int64 **)(v3 + 1704)) != nullptr || (v6 = *(__int64 **)(*a1 + 208)) != nullptr )
      v7 = *v6;
    else
      v7 = 0;
    v8 = *(const void **)(v3 + 3288);
    v9 = *(unsigned __int8 *)(v3 + 3280);
    if ( (unsigned __int64)v18 > v5 )
      goto LABEL_18;
    v10 = *(unsigned __int8 *)(v3 + 3280);
    if ( v9 + 1 > v19 )
      goto LABEL_18;
    *v18 = v9;
    v11 = (unsigned __int64)(v4 + 1);
    if ( (_BYTE)v9 )
    {
      memmove(v4 + 1, v8, (unsigned int)v9);
      v11 += v10;
    }
    if ( sub_1E5DD136FC0(v11, v5, 3u) )
    {
LABEL_18:
      v2 = -27136;
      goto LABEL_19;
    }
    v13 = (_BYTE *)v11;
    v14 = (_BYTE *)(v12 + v11);
    sub_1E5DD1593C0(
      a1,
      3u,
      (__int64)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_generic.c",
      0x319u,
      (__int64)"own certificate",
      v7);
    for ( ; v7; v14 += v15 + 5 )
    {
      v15 = *(_QWORD *)(v7 + 16);
      if ( (unsigned __int64)v14 > v5 || v15 + 5 > v5 - (unsigned __int64)v14 )
        goto LABEL_18;
      v14[2] = v15;
      *v14 = BYTE2(v15);
      v14[1] = BYTE1(v15);
      memmove(v14 + 3, *(const void **)(v7 + 24), v15);
      v7 = *(_QWORD *)(v7 + 736);
      *(_WORD *)&v14[v15 + 3] = 0;
    }
    *v13 = (unsigned int)((_DWORD)v14 - (_DWORD)v13 - 3) >> 16;
    v13[1] = (unsigned __int16)((_WORD)v14 - (_WORD)v13 - 3) >> 8;
    v13[2] = (_BYTE)v14 - (_BYTE)v13 - 3;
    v16 = v14 - v4;
    sub_1E5DD13A460(
      (int)a1,
      3,
      (__int64)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_generic.c",
      819,
      0xBu,
      *(_DWORD *)(a1[14] + 3272),
      nullptr);
    v2 = sub_1E5DD136DA0((__int64)a1, 11, (__int64)v18, v16);
    if ( !v2 )
      v2 = sub_1E5DD140AB0((__int64)a1, v19, v16);
  }
LABEL_19:
  sub_1E5DD1599B0(
    (__int64)a1,
    2,
    (__int64)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_generic.c",
    0x34Fu,
    "<= write certificate");
  return v2;
}

