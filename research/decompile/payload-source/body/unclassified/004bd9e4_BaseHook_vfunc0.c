// RVA 0x4bd9e4  size 26 B  kind function
// class -
// symbol BaseHook::vfunc0  category unclassified
// body is Hex-Rays output, unmodified: 004bd9e4.c
// RVA 0x4BD9E4  EA 0x1E5DD0BD9E4  size 26
// name BaseHook::vfunc0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __noreturn BaseHook::vfunc0()
{
  void (*v0)(void); // rax
  __int64 v1; // rdx
  __int64 v2; // rcx

  v0 = (void (*)(void))sub_1E5DD0BD9D8();
  if ( v0 )
    v0();
  sub_1E5DD0CEBC4(v2, v1);
}

