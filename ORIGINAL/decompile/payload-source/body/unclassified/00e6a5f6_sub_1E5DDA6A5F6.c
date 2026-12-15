// RVA 0xe6a5f6  size 38 B  kind function
// class -
// symbol sub_1E5DDA6A5F6  category unclassified
// body is Hex-Rays output, unmodified: 00e6a5f6.c
// RVA 0xE6A5F6  EA 0x1E5DDA6A5F6  size 38
// name sub_1E5DDA6A5F6
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DDA6A5F6(
        __int64 a1,
        unsigned __int16 _DX,
        __int64 a3,
        __int64 a4,
        int a5,
        int a6,
        int a7,
        int a8,
        __int128 *a9)
{
  char v9; // zf
  char v10; // sf
  char v11; // of
  _BYTE *v12; // rsi

  __outdword(_DX, *v12);
  __asm { insb }
  if ( !(v10 ^ v11 | v9) )
    JUMPOUT(0x1E5DDA6A5FELL);
  JUMPOUT(0x1E5DDA6A5F7LL);
}

