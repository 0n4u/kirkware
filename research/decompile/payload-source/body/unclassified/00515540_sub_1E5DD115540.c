// RVA 0x515540  size 54 B  kind function
// class -
// symbol sub_1E5DD115540  category unclassified
// body is Hex-Rays output, unmodified: 00515540.c
// RVA 0x515540  EA 0x1E5DD115540  size 54
// name sub_1E5DD115540
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD115540(__int64 a1, unsigned __int8 *a2, __int64 a3)
{
  unsigned int v3; // r10d
  unsigned __int8 *v4; // r9
  __int64 v5; // r11
  int v6; // edx
  int v7; // ecx

  v3 = 0;
  v4 = a2;
  if ( a3 )
  {
    v5 = a1 - (_QWORD)a2;
    do
    {
      v6 = v4[v5];
      v7 = *v4++;
      v3 |= v6 ^ v7;
      --a3;
    }
    while ( a3 );
  }
  return (unsigned __int16)v3 | HIWORD(v3);
}

