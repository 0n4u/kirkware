// RVA 0x493610  size 226 B  kind function
// class -
// symbol sub_1E5DD093610  category unclassified
// body is Hex-Rays output, unmodified: 00493610.c
// RVA 0x493610  EA 0x1E5DD093610  size 226
// name sub_1E5DD093610
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD093610(__int64 a1, int a2, char a3, __int64 a4, unsigned __int64 a5)
{
  __int64 v5; // r11
  unsigned __int8 *v6; // r10
  char v7; // al
  int v8; // ecx
  unsigned int v9; // eax
  int v10; // eax

  v5 = 0;
  if ( a5 >= 4 )
  {
    v6 = (unsigned __int8 *)(a4 + 2);
    do
    {
      v7 = *(v6 - 2);
      if ( (v7 & 0xFC) == 0x48 )
      {
        v8 = v6[1];
        if ( (v8 & 3) == 1 )
        {
          v9 = ((*v6 | (*(v6 - 1) << 8)) << 8) | v8 & 0xFFFFFFFC | ((v7 & 3) << 24);
          if ( a3 )
            v10 = a2 + v5 + v9;
          else
            v10 = v9 - v5 - a2;
          *(v6 - 2) = HIBYTE(v10) & 3 | 0x48;
          *(v6 - 1) = BYTE2(v10);
          *v6 = BYTE1(v10);
          v6[1] = v10 | 1;
        }
      }
      v6 += 4;
      v5 += 4;
    }
    while ( (unsigned __int64)&v6[2 - a4] <= a5 );
  }
  return v5;
}

