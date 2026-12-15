// RVA 0xdba091  size 17 B  kind function
// class -
// symbol sub_1E5DD9BA091  category unclassified
// body is Hex-Rays output, unmodified: 00dba091.c
// RVA 0xDBA091  EA 0x1E5DD9BA091  size 17
// name sub_1E5DD9BA091
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DD9BA091()
{
  char v0; // sf
  char v1; // of
  char v2; // pf
  unsigned int v3; // eax

  if ( v0 != v1 )
    JUMPOUT(0x1E5DD9BA0A2LL);
  __outdword(0xA5u, v3);
  _RSI = 616675761;
  __asm { outsb }
  if ( !v2 )
  {
    __inbyte(0x6Du);
    JUMPOUT(0x1E5DD9BA0DDLL);
  }
  JUMPOUT(0x1E5DD9BA13DLL);
}

