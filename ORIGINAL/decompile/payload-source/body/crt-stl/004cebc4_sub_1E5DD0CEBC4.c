// RVA 0x4cebc4  size 86 B  kind function
// class -
// symbol sub_1E5DD0CEBC4  category crt-stl
// body is Hex-Rays output, unmodified: 004cebc4.c
// RVA 0x4CEBC4  EA 0x1E5DD0CEBC4  size 86
// name sub_1E5DD0CEBC4
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __noreturn sub_1E5DD0CEBC4()
{
  if ( sub_1E5DD0CEC64() )
    sub_1E5DD0CECB4(22);
  if ( (byte_1E5DD2F9168 & 2) != 0 )
  {
    if ( IsProcessorFeaturePresent(0x17u) )
      __fastfail(7u);
    sub_1E5DD0C1D08(3, 0x40000015u, 1u);
  }
  sub_1E5DD0D37CC(3);
  JUMPOUT(0x1E5DD0CEC19LL);
}

