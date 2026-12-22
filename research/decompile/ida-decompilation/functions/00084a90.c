// RVA 0x84A90  EA 0x1E5DCC84A90  size 274
// name sub_1E5DCC84A90
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

unsigned __int64 *__fastcall sub_1E5DCC84A90(unsigned __int64 *a1, UINT a2, __int64 a3)
{
  unsigned __int64 v5; // rsi
  const WCHAR *v6; // rbp
  __int64 v7; // rdi
  unsigned __int64 v8; // rax
  unsigned __int64 v9; // rax
  CHAR *v10; // r9
  int v11; // rcx^4

  *(_OWORD *)a1 = 0;
  a1[2] = 0;
  a1[3] = 15;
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
    v8 = a1[2];
    if ( (int)v7 > v8 )
    {
      sub_1E5DCC36B40(a1, (int)v7 - v8, 0);
    }
    else
    {
      a1[2] = (int)v7;
      v9 = (unsigned __int64)a1;
      if ( a1[3] > 0xF )
        v9 = *a1;
      *(_BYTE *)((int)v7 + v9) = 0;
    }
    v10 = (CHAR *)a1;
    if ( a1[3] > 0xF )
      v10 = (CHAR *)*a1;
    v11 = (unsigned __int64)sub_1E5DD0A0EBC(a2, v6, v5, v10, v7) >> 32;
    if ( v11 )
      sub_1E5DCC7A310(v11);
  }
  return a1;
}

