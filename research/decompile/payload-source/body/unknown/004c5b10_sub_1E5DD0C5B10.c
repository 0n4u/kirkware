// RVA 0x4c5b10  size 30 B  kind function
// class -
// symbol sub_1E5DD0C5B10  category unknown
// body is Hex-Rays output, unmodified: 004c5b10.c
// RVA 0x4C5B10  EA 0x1E5DD0C5B10  size 30
// name sub_1E5DD0C5B10
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __noreturn sub_1E5DD0C5B10()
{
  void (*v0)(void); // rax
  __int64 v1; // rdx
  __int64 v2; // rcx

  v0 = *(void (**)(void))(sub_1E5DD0DE8B8() + 24);
  if ( v0 )
    v0();
  sub_1E5DD0CEBC4(v2, v1);
}

