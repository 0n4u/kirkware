// RVA 0x17160  EA 0x1E5DCC17160  size 210
// name sub_1E5DCC17160
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 *__fastcall sub_1E5DCC17160(__int64 *a1, int a2)
{
  __int64 v2; // r9
  unsigned int v3; // r8d
  unsigned int v5; // r8d
  _BYTE v7[11]; // [rsp+3Dh] [rbp-Bh] BYREF

  v2 = (__int64)v7;
  v3 = a2;
  if ( a2 >= 0 )
  {
    do
    {
      *(_BYTE *)--v2 = v3 % 0xA + 48;
      v3 /= 0xAu;
    }
    while ( v3 );
  }
  else
  {
    v5 = -a2;
    do
    {
      *(_BYTE *)--v2 = v5 % 0xA + 48;
      v5 /= 0xAu;
    }
    while ( v5 );
    *(_BYTE *)--v2 = 45;
  }
  *(_OWORD *)a1 = 0;
  a1[2] = 0;
  a1[3] = 0;
  if ( (_BYTE *)v2 == v7 )
  {
    a1[3] = 15;
    *(_BYTE *)a1 = 0;
    return a1;
  }
  else
  {
    sub_1E5DCC0CA90(a1, v2, (unsigned __int64)&v7[-v2]);
    return a1;
  }
}

