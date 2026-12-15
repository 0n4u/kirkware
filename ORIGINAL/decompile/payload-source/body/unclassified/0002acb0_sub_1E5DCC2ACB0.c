// RVA 0x2acb0  size 49 B  kind function
// class -
// symbol sub_1E5DCC2ACB0  category unclassified
// body is Hex-Rays output, unmodified: 0002acb0.c
// RVA 0x2ACB0  EA 0x1E5DCC2ACB0  size 49
// name sub_1E5DCC2ACB0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCC2ACB0(__int64 a1, __int64 a2)
{
  __int64 v3; // rbx

  if ( a1 != a2 )
  {
    v3 = a1;
    do
    {
      std::string::_Tidy_deallocate(v3);
      v3 += 32;
    }
    while ( v3 != a2 );
  }
}

