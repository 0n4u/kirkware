// RVA 0x4450c0  size 41 B  kind function
// class -
// symbol sub_1E5DD0450C0  category unclassified
// body is Hex-Rays output, unmodified: 004450c0.c
// RVA 0x4450C0  EA 0x1E5DD0450C0  size 41
// name sub_1E5DD0450C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall __noreturn sub_1E5DD0450C0(__int64 a1)
{
  void (*v1)(void); // rax

  if ( a1 )
  {
    v1 = *(void (**)(void))(a1 + 256);
    if ( v1 )
    {
      if ( *(_QWORD *)(a1 + 264) )
        v1();
    }
  }
  sub_1E5DD0CEBC4();
}

