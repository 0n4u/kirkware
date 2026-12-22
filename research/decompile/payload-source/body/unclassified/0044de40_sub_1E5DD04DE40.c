// RVA 0x44de40  size 34 B  kind function
// class -
// symbol sub_1E5DD04DE40  category unclassified
// body is Hex-Rays output, unmodified: 0044de40.c
// RVA 0x44DE40  EA 0x1E5DD04DE40  size 34
// name sub_1E5DD04DE40
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DD04DE40(__int64 a1, void *a2)
{
  void (*v2)(void); // rax

  if ( a1 && a2 )
  {
    v2 = *(void (**)(void))(a1 + 1048);
    if ( v2 )
      v2();
    else
      sub_1E5DD0C58E0(a2);
  }
}

