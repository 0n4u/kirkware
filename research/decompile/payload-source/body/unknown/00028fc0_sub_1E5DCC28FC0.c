// RVA 0x28fc0  size 146 B  kind function
// class -
// symbol sub_1E5DCC28FC0  category unknown
// body is Hex-Rays output, unmodified: 00028fc0.c
// RVA 0x28FC0  EA 0x1E5DCC28FC0  size 146
// name sub_1E5DCC28FC0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCC28FC0(_QWORD *a1, unsigned __int64 a2)
{
  _BYTE *v3; // r9
  _BYTE v6[11]; // [rsp+3Dh] [rbp-Bh] BYREF

  v3 = v6;
  do
  {
    *--v3 = a2 % 0xA + 48;
    a2 /= 0xAu;
  }
  while ( a2 );
  *(_OWORD *)a1 = 0;
  a1[2] = 0;
  a1[3] = 0;
  if ( v3 == v6 )
  {
    a1[3] = 15;
    *(_BYTE *)a1 = 0;
    return a1;
  }
  else
  {
    std::string::string(a1, v3, v6 - v3);
    return a1;
  }
}

