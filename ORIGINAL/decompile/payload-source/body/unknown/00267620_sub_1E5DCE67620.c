// RVA 0x267620  size 97 B  kind function
// class -
// symbol sub_1E5DCE67620  category unknown
// body is Hex-Rays output, unmodified: 00267620.c
// RVA 0x267620  EA 0x1E5DCE67620  size 97
// name sub_1E5DCE67620
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCE67620(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rsi
  __int64 v5; // rbx

  v4 = a2;
  if ( a2 )
  {
    v5 = a1 - 32;
    do
    {
      sub_1E5DCC0F400(a3, v5);
      a3 += 32;
      v5 -= 32;
      --v4;
    }
    while ( v4 );
  }
  return a3;
}

