// RVA 0x379e00  size 18 B  kind function
// class -
// symbol sub_1E5DCF79E00  category unclassified
// body is Hex-Rays output, unmodified: 00379e00.c
// RVA 0x379E00  EA 0x1E5DCF79E00  size 18
// name sub_1E5DCF79E00
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCF79E00(__int64 a1)
{
  void (*v1)(void); // rax

  if ( a1 )
  {
    v1 = *(void (**)(void))(a1 + 40);
    if ( v1 )
      v1();
  }
}

