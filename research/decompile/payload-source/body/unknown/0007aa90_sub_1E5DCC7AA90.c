// RVA 0x7aa90  size 285 B  kind function
// class -
// symbol sub_1E5DCC7AA90  category unknown
// body is Hex-Rays output, unmodified: 0007aa90.c
// RVA 0x7AA90  EA 0x1E5DCC7AA90  size 285
// name sub_1E5DCC7AA90
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC7AA90(const WCHAR *lpWideCharStr, __int64 a2)
{
  const WCHAR *v3; // rsi
  unsigned __int64 v4; // rbp
  UINT v5; // eax
  UINT v6; // r14d
  __int64 v7; // rdi
  unsigned __int64 v8; // rax
  _BYTE *v9; // rax
  CHAR *v10; // r9
  int v11; // rcx^4

  v3 = lpWideCharStr;
  if ( *((_QWORD *)lpWideCharStr + 3) > 7u )
    v3 = *(const WCHAR **)lpWideCharStr;
  v4 = *((_QWORD *)lpWideCharStr + 2);
  v5 = sub_1E5DD0A0D10();
  v6 = v5;
  *(_OWORD *)a2 = 0;
  *(_QWORD *)(a2 + 16) = 0;
  *(_QWORD *)(a2 + 24) = 15;
  *(_BYTE *)a2 = 0;
  if ( v4 )
  {
    if ( v4 > 0x7FFFFFFF )
      sub_1E5DCC64030(22);
    v7 = sub_1E5DD0A0D80(v5, v3, v4, nullptr, 0);
    if ( HIDWORD(v7) )
      sub_1E5DCC7A310(SHIDWORD(v7));
    v8 = *(_QWORD *)(a2 + 16);
    if ( (int)v7 > v8 )
    {
      sub_1E5DCC36B40((void **)a2, (int)v7 - v8, 0);
    }
    else
    {
      *(_QWORD *)(a2 + 16) = (int)v7;
      v9 = (_BYTE *)a2;
      if ( *(_QWORD *)(a2 + 24) > 0xFu )
        v9 = *(_BYTE **)a2;
      v9[(int)v7] = 0;
    }
    v10 = (CHAR *)a2;
    if ( *(_QWORD *)(a2 + 24) > 0xFu )
      v10 = *(CHAR **)a2;
    v11 = (unsigned __int64)sub_1E5DD0A0D80(v6, v3, v4, v10, v7) >> 32;
    if ( v11 )
      sub_1E5DCC7A310(v11);
  }
  return a2;
}

