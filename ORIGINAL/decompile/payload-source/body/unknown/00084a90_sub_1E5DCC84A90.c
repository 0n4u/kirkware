// RVA 0x84a90  size 274 B  kind function
// class -
// symbol sub_1E5DCC84A90  category unknown
// body is Hex-Rays output, unmodified: 00084a90.c
// RVA 0x84A90  EA 0x1E5DCC84A90  size 274
// name sub_1E5DCC84A90
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC84A90(__int64 a1, UINT a2, __int64 a3)
{
  unsigned __int64 v5; // rsi
  const WCHAR *v6; // rbp
  __int64 v7; // rdi
  unsigned __int64 v8; // rax
  _BYTE *v9; // rax
  CHAR *v10; // r9
  int v11; // rcx^4

  *(_OWORD *)a1 = 0;
  *(_QWORD *)(a1 + 16) = 0;
  *(_QWORD *)(a1 + 24) = 15;
  *(_BYTE *)a1 = 0;
  v5 = *(_QWORD *)(a3 + 8);
  if ( v5 )
  {
    if ( v5 > 0x7FFFFFFF )
      sub_1E5DCC64030(22);
    v6 = *(const WCHAR **)a3;
    v7 = sub_1E5DD0A0EBC(a2, *(LPCWCH *)a3, v5, nullptr, 0);
    if ( HIDWORD(v7) )
      sub_1E5DCC7A310(SHIDWORD(v7));
    v8 = *(_QWORD *)(a1 + 16);
    if ( (int)v7 > v8 )
    {
      sub_1E5DCC36B40((void **)a1, (int)v7 - v8, 0);
    }
    else
    {
      *(_QWORD *)(a1 + 16) = (int)v7;
      v9 = (_BYTE *)a1;
      if ( *(_QWORD *)(a1 + 24) > 0xFu )
        v9 = *(_BYTE **)a1;
      v9[(int)v7] = 0;
    }
    v10 = (CHAR *)a1;
    if ( *(_QWORD *)(a1 + 24) > 0xFu )
      v10 = *(CHAR **)a1;
    v11 = (unsigned __int64)sub_1E5DD0A0EBC(a2, v6, v5, v10, v7) >> 32;
    if ( v11 )
      sub_1E5DCC7A310(v11);
  }
  return a1;
}

