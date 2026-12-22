// RVA 0x4d9644  size 54 B  kind function
// class -
// symbol sub_1E5DD0D9644  category crt-stl
// body is Hex-Rays output, unmodified: 004d9644.c
// RVA 0x4D9644  EA 0x1E5DD0D9644  size 54
// name sub_1E5DD0D9644
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DD0D9644(void (**a1)(void), void (**a2)(void))
{
  void (**v3)(void); // rbx

  if ( a1 != a2 )
  {
    v3 = a1;
    do
    {
      if ( *v3 )
        (*v3)();
      ++v3;
    }
    while ( v3 != a2 );
  }
}

