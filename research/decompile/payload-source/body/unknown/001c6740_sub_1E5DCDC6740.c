// RVA 0x1c6740  size 168 B  kind function
// class -
// symbol sub_1E5DCDC6740  category unknown
// body is Hex-Rays output, unmodified: 001c6740.c
// RVA 0x1C6740  EA 0x1E5DCDC6740  size 168
// name sub_1E5DCDC6740
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCDC6740(unsigned __int8 *a1, unsigned __int64 a2, int a3)
{
  unsigned __int64 v3; // r10
  int v4; // r11d
  unsigned __int8 *v5; // r9
  unsigned int v6; // eax
  __int64 v7; // r8
  unsigned __int8 v9; // r10
  unsigned __int8 *i; // r8
  __int64 v11; // rcx

  v3 = a2;
  v4 = ~a3;
  v5 = a1;
  v6 = ~a3;
  if ( a2 )
  {
    do
    {
      v7 = *v5++;
      --v3;
      if ( (_BYTE)v7 == 35 && v3 >= 2 && *v5 == 35 && v5[1] == 35 )
        v6 = v4;
      v6 = dword_1E5DD256440[v7 ^ (unsigned __int8)v6] ^ (v6 >> 8);
    }
    while ( v3 );
    return ~v6;
  }
  else
  {
    v9 = *a1;
    for ( i = a1 + 1; v9; v6 = dword_1E5DD256440[v11 ^ (unsigned __int8)v6] ^ (v6 >> 8) )
    {
      if ( v9 == 35 && *i == 35 && i[1] == 35 )
        v6 = v4;
      v11 = v9;
      v9 = *i++;
    }
    return ~v6;
  }
}

