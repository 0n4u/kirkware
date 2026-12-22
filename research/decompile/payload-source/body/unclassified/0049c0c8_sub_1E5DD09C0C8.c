// RVA 0x49c0c8  size 139 B  kind function
// class -
// symbol sub_1E5DD09C0C8  category unclassified
// body is Hex-Rays output, unmodified: 0049c0c8.c
// RVA 0x49C0C8  EA 0x1E5DD09C0C8  size 139
// name sub_1E5DD09C0C8
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DD09C0C8(unsigned int a1)
{
  if ( !byte_1E5DD3E41E1 )
  {
    if ( a1 > 1 )
    {
      sub_1E5DD09D020(5);
      JUMPOUT(0x1E5DD09C152LL);
    }
    if ( !(unsigned int)sub_1E5DD09D008() || a1 )
    {
      xmmword_1E5DD3E41E8 = (__int128)_mm_load_si128((const __m128i *)&xmmword_1E5DD1B4BB0);
      qword_1E5DD3E41F8 = -1;
      xmmword_1E5DD3E4200 = xmmword_1E5DD3E41E8;
      qword_1E5DD3E4210 = -1;
    }
    else if ( (unsigned int)sub_1E5DD0D9428(&xmmword_1E5DD3E41E8) || (unsigned int)sub_1E5DD0D9428(&xmmword_1E5DD3E4200) )
    {
      return 0;
    }
    byte_1E5DD3E41E1 = 1;
  }
  return 1;
}

