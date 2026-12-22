// RVA 0x493990  size 145 B  kind function
// class -
// symbol sub_1E5DD093990  category unclassified
// body is Hex-Rays output, unmodified: 00493990.c
// RVA 0x493990  EA 0x1E5DD093990  size 145
// name sub_1E5DD093990
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD093990(__int64 a1, int a2, char a3, __int64 a4, unsigned __int64 a5)
{
  __int64 v5; // r11
  _BYTE *v6; // r10
  int v7; // eax
  unsigned int v8; // eax
  unsigned int v9; // eax

  v5 = 0;
  if ( a5 >= 4 )
  {
    v6 = (_BYTE *)(a4 + 2);
    do
    {
      if ( v6[1] == 0xEB )
      {
        v7 = 4 * ((unsigned __int8)*(v6 - 2) | (*(unsigned __int16 *)(v6 - 1) << 8));
        if ( a3 )
          v8 = a2 + v5 + v7 + 8;
        else
          v8 = v7 - v5 - a2 - 8;
        v9 = v8 >> 2;
        *(v6 - 2) = v9;
        *v6 = BYTE2(v9);
        *(v6 - 1) = BYTE1(v9);
      }
      v6 += 4;
      v5 += 4;
    }
    while ( (unsigned __int64)&v6[2 - a4] <= a5 );
  }
  return v5;
}

