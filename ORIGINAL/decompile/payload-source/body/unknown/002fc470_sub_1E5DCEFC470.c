// RVA 0x2fc470  size 235 B  kind function
// class -
// symbol sub_1E5DCEFC470  category unknown
// body is Hex-Rays output, unmodified: 002fc470.c
// RVA 0x2FC470  EA 0x1E5DCEFC470  size 235
// name sub_1E5DCEFC470
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

int __fastcall sub_1E5DCEFC470(int a1, int a2)
{
  unsigned int v4; // eax
  unsigned __int64 v5; // r9
  unsigned int v6; // esi
  unsigned int v7; // ebx
  unsigned __int64 v8; // r11
  unsigned int v9; // ebx
  __int64 v10; // rdi
  unsigned __int64 v11; // r11
  unsigned int i; // ebx
  unsigned int v14; // [rsp+20h] [rbp-1398h] BYREF
  _DWORD v15[1253]; // [rsp+24h] [rbp-1394h]

  v4 = sub_1E5DD09D6D8();
  v15[0] = v4;
  v5 = 1;
  v15[1248] = -1;
  do
  {
    v4 = v5 + 1812433253 * (v4 ^ (v4 >> 30));
    v15[v5++] = v4;
  }
  while ( v5 < 0x270 );
  v6 = a1 ^ 0x80000000;
  v14 = 624;
  v7 = (a2 ^ 0x80000000) - v6;
  if ( v7 == -1 )
  {
    LODWORD(v8) = sub_1E5DCC12200(&v14);
  }
  else
  {
    v9 = v7 + 1;
    v10 = v9;
    v11 = v9 * (unsigned __int64)(unsigned int)sub_1E5DCC12200(&v14);
    if ( (unsigned int)v11 < v9 )
    {
      for ( i = -v9 % v9; (unsigned int)v11 < i; v11 = v10 * (unsigned int)sub_1E5DCC12200(&v14) )
        ;
    }
    v8 = HIDWORD(v11);
  }
  return (v6 + v8) ^ 0x80000000;
}

