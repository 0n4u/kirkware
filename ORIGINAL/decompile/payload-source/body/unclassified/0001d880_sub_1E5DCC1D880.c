// RVA 0x1d880  size 160 B  kind function
// class -
// symbol sub_1E5DCC1D880  category unclassified
// body is Hex-Rays output, unmodified: 0001d880.c
// RVA 0x1D880  EA 0x1E5DCC1D880  size 160
// name sub_1E5DCC1D880
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCC1D880(unsigned int a1, unsigned int a2, __int64 a3)
{
  __int64 v3; // r10
  unsigned int v4; // r11d
  unsigned int v7; // ebx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int16 v10; // ax

  v3 = a1;
  v4 = 0;
  v7 = a1 - 1;
  if ( a1 != 1 )
  {
    do
    {
      v8 = v3 - v4;
      v4 += 2;
      v9 = 2 * (a2 % 0x64);
      a2 /= 0x64u;
      v10 = *(_WORD *)&a00010203040506[v9];
      *(_WORD *)(v8 + a3 - 2) = v10;
    }
    while ( v4 < v7 );
  }
  if ( v4 < (unsigned int)v3 )
  {
    *(_BYTE *)((unsigned int)v3 - v4 - 1 + a3) = a2 % 0xA + 48;
    LOBYTE(v10) = 4 * (a2 / 0xA);
  }
  return v10;
}

