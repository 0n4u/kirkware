// RVA 0x35efb0  size 283 B  kind function
// class -
// symbol sub_1E5DCF5EFB0  category unclassified
// body is Hex-Rays output, unmodified: 0035efb0.c
// RVA 0x35EFB0  EA 0x1E5DCF5EFB0  size 283
// name sub_1E5DCF5EFB0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF5EFB0(_QWORD *a1, __int64 a2)
{
  __int64 *v4; // rax
  __int64 *v5; // rsi
  __int64 v6; // rsi
  __int64 v7; // rax
  char v8; // al
  _BYTE v10[312]; // [rsp+30h] [rbp-298h] BYREF
  char v11; // [rsp+168h] [rbp-160h]
  _BYTE v12[320]; // [rsp+170h] [rbp-158h] BYREF

  v4 = (__int64 *)a1[44];
  v5 = (__int64 *)a1[46];
  if ( v5 == v4 )
    v6 = a1[47];
  else
    v6 = *v5;
  a1[46] = v6;
  if ( (__int64 *)v6 == v4 )
  {
    *(_BYTE *)(a2 + 312) = 0;
  }
  else
  {
    a1[47] = v6;
    a1[47] = *(_QWORD *)v6;
    v7 = (*(__int64 (__fastcall **)(_QWORD, _BYTE *, _QWORD *))(**(_QWORD **)(v6 + 16) + 8LL))(
           *(_QWORD *)(v6 + 16),
           v12,
           a1);
    sub_1E5DCD17B00((__int64)v10, v7);
    v11 = 1;
    sub_1E5DCCE9F00((__int64)v12);
    a1[47] = v6;
    *(_BYTE *)(a2 + 312) = 0;
    v8 = v11;
    if ( v11 )
    {
      sub_1E5DCCFCAE0(a2, (__int64)v10);
      *(_BYTE *)(a2 + 312) = 1;
      v8 = v11;
    }
    if ( v8 )
      sub_1E5DCCE9F00((__int64)v10);
  }
  return a2;
}

