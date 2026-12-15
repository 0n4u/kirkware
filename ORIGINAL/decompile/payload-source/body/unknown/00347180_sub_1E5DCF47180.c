// RVA 0x347180  size 268 B  kind function
// class -
// symbol sub_1E5DCF47180  category unknown
// body is Hex-Rays output, unmodified: 00347180.c
// RVA 0x347180  EA 0x1E5DCF47180  size 268
// name sub_1E5DCF47180
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF47180(__int64 a1, __int64 a2, __int64 a3, unsigned __int8 a4)
{
  __int64 v6; // rsi
  __int64 v7; // rdi
  __int64 v8; // r15
  __int64 v9; // r14
  __int64 v11; // [rsp+20h] [rbp-28h] BYREF
  __int64 v12; // [rsp+28h] [rbp-20h]

  v6 = a2;
  v7 = a1;
  if ( (__int64)((a2 - a1) & 0xFFFFFFFFFFFFFFC0uLL) <= 2048 )
    return sub_1E5DCF47890(v7, v6);
  while ( a3 > 0 )
  {
    sub_1E5DCF47F80(&v11, v7, v6, a4);
    v8 = v11;
    v9 = v12;
    a3 = (a3 >> 2) + (a3 >> 1);
    if ( (__int64)((v11 - v7) & 0xFFFFFFFFFFFFFFC0uLL) >= (__int64)((v6 - v12) & 0xFFFFFFFFFFFFFFC0uLL) )
    {
      sub_1E5DCF47180(v12, v6, a3, a4);
      v6 = v8;
    }
    else
    {
      sub_1E5DCF47180(v7, v11, a3, a4);
      v7 = v9;
    }
    if ( (__int64)((v6 - v7) & 0xFFFFFFFFFFFFFFC0uLL) <= 2048 )
      return sub_1E5DCF47890(v7, v6);
  }
  sub_1E5DCF47B00(v7, v6, a4);
  return sub_1E5DCF47D80(v7, v6, a4);
}

