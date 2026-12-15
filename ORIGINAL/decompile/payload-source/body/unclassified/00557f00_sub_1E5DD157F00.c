// RVA 0x557f00  size 749 B  kind function
// class -
// symbol sub_1E5DD157F00  category unclassified
// body is Hex-Rays output, unmodified: 00557f00.c
// RVA 0x557F00  EA 0x1E5DD157F00  size 749
// name sub_1E5DD157F00
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD157F00(__int64 a1)
{
  __int64 v1; // rdi
  __int64 v4; // rax
  __int64 v5; // rax
  _DWORD *v6; // rsi
  int v7; // edx
  _DWORD *v8; // r14
  __int64 v9; // rax
  _DWORD *v10; // rbp
  __int64 v11; // r15
  __int64 v12; // rax
  unsigned int v13; // eax
  unsigned int v14; // ebp
  __int64 v15; // r8
  unsigned int v16; // eax
  unsigned int v17; // esi
  unsigned __int8 *v18; // rax
  bool v19; // zf
  __int64 v20; // r8
  __int64 v21; // r8
  int v22; // ecx
  int v23; // edx

  v1 = *(_QWORD *)(a1 + 104);
  if ( !v1 )
    return 4294939648LL;
  if ( **(_BYTE **)(a1 + 112) )
  {
    if ( *(_DWORD *)(v1 + 4) == 772 )
    {
      if ( *(_QWORD *)(v1 + 128) )
      {
        v4 = sub_1E5DD101640() - *(_QWORD *)(v1 + 224);
        if ( v4 < 0 || v4 > 1000LL * *(unsigned int *)(v1 + 144) )
        {
          sub_1E5DD1599B0(
            a1,
            3,
            (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_client.c",
            760,
            "Ticket expired, disable session resumption");
          **(_BYTE **)(a1 + 112) = 0;
        }
      }
    }
  }
  v5 = *(_QWORD *)(a1 + 112);
  v6 = (_DWORD *)(a1 + 20);
  if ( *(_DWORD *)(a1 + 12) )
  {
    v7 = *v6;
  }
  else if ( *(_BYTE *)v5 )
  {
    v7 = *(_DWORD *)(v1 + 4);
    *v6 = v7;
  }
  else
  {
    v7 = *(_DWORD *)(*(_QWORD *)a1 + 4LL);
  }
  v8 = (_DWORD *)(a1 + 20);
  *(_DWORD *)(v5 + 8) = v7;
  if ( *(_BYTE *)(*(_QWORD *)a1 + 9LL) == 1 )
  {
    if ( *(_QWORD *)(*(_QWORD *)(a1 + 112) + 1872LL) )
      goto LABEL_22;
    v8 = (_DWORD *)(a1 + 20);
  }
  v9 = *(_QWORD *)(a1 + 112);
  if ( !*(_BYTE *)(v9 + 57) )
  {
    v10 = (_DWORD *)(v9 + 2120);
    v11 = 0;
    if ( *v6 == 771 )
    {
      v12 = sub_1E5DD0D5D34(nullptr);
      *v10 = _byteswap_ulong(v12);
      v11 = 1;
      sub_1E5DD1599B0(
        a1,
        3,
        (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_client.c",
        725,
        "client hello, current time: %lld",
        v12);
      v6 = v8;
    }
    v13 = (*(__int64 (__fastcall **)(_QWORD, _DWORD *, __int64))(*(_QWORD *)a1 + 56LL))(
            *(_QWORD *)(*(_QWORD *)a1 + 64LL),
            &v10[v11],
            32 - v11 * 4);
    v8 = v6;
    v14 = v13;
    if ( v13 )
    {
      sub_1E5DD159AC0(
        a1,
        1,
        (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_client.c",
        801,
        (__int64)"Random bytes generation failed",
        v13);
      return v14;
    }
  }
LABEL_22:
  v15 = *(_QWORD *)(v1 + 24);
  if ( *v8 != 771 )
  {
    if ( *v8 != 772 )
      goto LABEL_36;
    goto LABEL_31;
  }
  if ( (unsigned __int64)(v15 - 16) <= 0x10 && !*(_DWORD *)(a1 + 12) && **(_BYTE **)(a1 + 112)
    || (v15 = 0, !*(_DWORD *)(a1 + 12)) )
  {
    if ( *(_QWORD *)(v1 + 128) && *(_QWORD *)(v1 + 136) )
LABEL_31:
      v15 = 32;
  }
  if ( v15 != *(_QWORD *)(v1 + 24) )
  {
    *(_QWORD *)(v1 + 24) = v15;
    if ( v15 )
    {
      v16 = (*(__int64 (__fastcall **)(_QWORD, __int64))(*(_QWORD *)a1 + 56LL))(
              *(_QWORD *)(*(_QWORD *)a1 + 64LL),
              v1 + 32);
      v17 = v16;
      if ( v16 )
      {
        sub_1E5DD159AC0(
          a1,
          1,
          (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_client.c",
          875,
          (__int64)"creating session id failed",
          v16);
        return v17;
      }
    }
  }
LABEL_36:
  if ( *(_DWORD *)(a1 + 20) == 772 && **(_BYTE **)(a1 + 112) )
  {
    v18 = *(unsigned __int8 **)(a1 + 432);
    if ( v18 )
    {
      v20 = *(_QWORD *)(v1 + 216);
      if ( !v20 )
      {
LABEL_47:
        sub_1E5DD1599B0(
          a1,
          1,
          (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_client.c",
          896,
          "Hostname mismatch the session ticket, disable session resumption.");
        return 4294938368LL;
      }
      v21 = v20 - (_QWORD)v18;
      do
      {
        v22 = v18[v21];
        v23 = *v18 - v22;
        if ( v23 )
          break;
        ++v18;
      }
      while ( v22 );
      v19 = v23 == 0;
    }
    else
    {
      v19 = *(_QWORD *)(v1 + 216) == 0;
    }
    if ( v19 )
      return 0;
    goto LABEL_47;
  }
  return sub_1E5DD13B050(v1, *(_BYTE **)(a1 + 432));
}

