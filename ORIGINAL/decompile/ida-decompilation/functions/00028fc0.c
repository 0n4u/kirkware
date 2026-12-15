// RVA 0x28FC0  EA 0x1E5DCC28FC0  size 146
// name sub_1E5DCC28FC0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 *__fastcall sub_1E5DCC28FC0(__int64 *a1, unsigned __int64 a2)
{
  __int64 v3; // r9
  _BYTE v6[11]; // [rsp+3Dh] [rbp-Bh] BYREF

  v3 = (__int64)v6;
  do
  {
    *(_BYTE *)--v3 = a2 % 0xA + 48;
    a2 /= 0xAu;
  }
  while ( a2 );
  *(_OWORD *)a1 = 0;
  a1[2] = 0;
  a1[3] = 0;
  if ( (_BYTE *)v3 == v6 )
  {
    a1[3] = 15;
    *(_BYTE *)a1 = 0;
    return a1;
  }
  else
  {
    sub_1E5DCC0CA90(a1, v3, (unsigned __int64)&v6[-v3]);
    return a1;
  }
}

