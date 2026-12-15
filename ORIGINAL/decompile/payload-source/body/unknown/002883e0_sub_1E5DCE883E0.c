// RVA 0x2883e0  size 501 B  kind function
// class -
// symbol sub_1E5DCE883E0  category unknown
// body is Hex-Rays output, unmodified: 002883e0.c
// RVA 0x2883E0  EA 0x1E5DCE883E0  size 501
// name sub_1E5DCE883E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_UNKNOWN **__fastcall sub_1E5DCE883E0(__int64 a1, char a2)
{
  _UNKNOWN **result; // rax
  void *v4; // rdi
  const char *v5; // r8
  unsigned int v6; // eax
  unsigned int v7; // esi
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // xmm1_8
  __int128 v13; // [rsp+28h] [rbp-E0h] BYREF
  __int64 v14; // [rsp+38h] [rbp-D0h]
  _BYTE v15[280]; // [rsp+48h] [rbp-C0h] BYREF
  _UNKNOWN *retaddr; // [rsp+180h] [rbp+78h] BYREF
  _UNKNOWN **v17; // [rsp+188h] [rbp+80h] BYREF
  __int64 v18; // [rsp+198h] [rbp+90h] BYREF

  result = &retaddr;
  v17 = (_UNKNOWN **)a1;
  if ( qword_1E5DD76C700 && qword_1E5DD3EA8B8 )
  {
    v4 = &unk_1E5DD769D60;
    if ( !a2 )
      v4 = &unk_1E5DD769DF0;
    sub_1E5DCC37F40((__int64)v4, (__int64)&v13, (unsigned __int8 *)&v17);
    v5 = "https://steamcommunity.com/profiles/%llu/?xml=1";
    if ( a2 )
      v5 = "https://steamcommunity.com/profiles/%llu/games?tab=all&xml=1";
    sub_1E5DCC2B4F0((int)v15, 280, (int)v5, v17);
    v6 = (**(__int64 (__fastcall ***)(__int64, __int64, _BYTE *))qword_1E5DD76C700)(qword_1E5DD76C700, 1, v15);
    v7 = v6;
    if ( v6 )
    {
      (*(void (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)qword_1E5DD76C700 + 16LL))(
        qword_1E5DD76C700,
        v6,
        20);
      (*(void (__fastcall **)(__int64, _QWORD, const char *, const char *))(*(_QWORD *)qword_1E5DD76C700 + 24LL))(
        qword_1E5DD76C700,
        v7,
        "User-Agent",
        "Mozilla/5.0 (Windows NT 10.0; Win64; x64) AppleWebKit/537.36 (KHTML, like Gecko) Chrome/120.0.0.0 Safari/537.36");
      (*(void (__fastcall **)(__int64, _QWORD, _UNKNOWN **))(*(_QWORD *)qword_1E5DD76C700 + 8LL))(
        qword_1E5DD76C700,
        v7,
        v17);
      v18 = 0;
      if ( (*(unsigned __int8 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)qword_1E5DD76C700 + 40LL))(
             qword_1E5DD76C700,
             v7,
             &v18) )
      {
        v11 = xmmword_1E5DD76B848;
        *(_QWORD *)&v13 = v18;
        result = v17;
        *((_QWORD *)&v13 + 1) = v17;
        LOBYTE(v14) = a2;
        if ( (_QWORD)xmmword_1E5DD76B848 == *((_QWORD *)&xmmword_1E5DD76B848 + 1) )
          return (_UNKNOWN **)sub_1E5DCEEB270(v9, xmmword_1E5DD76B848, &v13);
        v12 = v14;
        *(_OWORD *)xmmword_1E5DD76B848 = v13;
        *(_QWORD *)(v11 + 16) = v12;
        *(_QWORD *)&xmmword_1E5DD76B848 = xmmword_1E5DD76B848 + 24;
        return result;
      }
      sub_1E5DCEE4250(v4, &v17);
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)qword_1E5DD76C700 + 112LL))(qword_1E5DD76C700, v7);
    }
    else
    {
      sub_1E5DCEE4250(v4, &v17);
    }
    v10 = *(_QWORD *)sub_1E5DCEE6950(v8, &v13, &v17);
    if ( a2 )
      *(_BYTE *)(v10 + 157) = 1;
    else
      *(_BYTE *)(v10 + 156) = 1;
    return (_UNKNOWN **)sub_1E5DCE87A60((__int64)v17);
  }
  return result;
}

