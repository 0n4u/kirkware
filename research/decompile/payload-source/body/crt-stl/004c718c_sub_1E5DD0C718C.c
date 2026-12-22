// RVA 0x4c718c  size 42 B  kind function
// class -
// symbol sub_1E5DD0C718C  category crt-stl
// body is Hex-Rays output, unmodified: 004c718c.c
// RVA 0x4C718C  EA 0x1E5DD0C718C  size 42
// name sub_1E5DD0C718C
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0C718C(unsigned int a1)
{
  if ( dword_1E5DD3E5C90 )
  {
    return (unsigned int)sub_1E5DD0C6F24(a1, nullptr);
  }
  else if ( a1 - 65 <= 0x19 )
  {
    a1 += 32;
  }
  return a1;
}

