// RVA 0xdba060  size 17 B  kind function
// class -
// symbol sub_1E5DD9BA060  category unclassified
// body is Hex-Rays output, unmodified: 00dba060.c
// RVA 0xDBA060  EA 0x1E5DD9BA060  size 17
// name sub_1E5DD9BA060
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DD9BA060(__int64 a1, unsigned __int16 a2)
{
  char v2; // zf
  int v3; // eax

  __asm { ffree   st(5) }
  if ( !v2 )
  {
    __asm { int     0FBh; USART Rx READY (keyboard) (TANDY???) }
    MEMORY[0xE901000193D1697A] = v3;
    JUMPOUT(0x1E5DD9BA071LL);
  }
  __indword(a2);
  JUMPOUT(0x1E5DD9BA081LL);
}

