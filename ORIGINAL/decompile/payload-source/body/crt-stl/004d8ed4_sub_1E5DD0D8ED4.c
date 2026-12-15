// RVA 0x4d8ed4  size 65 B  kind function
// class -
// symbol sub_1E5DD0D8ED4  category crt-stl
// body is Hex-Rays output, unmodified: 004d8ed4.c
// RVA 0x4D8ED4  EA 0x1E5DD0D8ED4  size 65
// name sub_1E5DD0D8ED4
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DD0D8ED4(void **lpMem)
{
  void *v1; // rax
  void **v3; // rdi

  if ( lpMem )
  {
    v1 = *lpMem;
    v3 = lpMem;
    while ( v1 )
    {
      sub_1E5DD0E06E0(v1);
      v1 = *++v3;
    }
    sub_1E5DD0E06E0(lpMem);
  }
}

