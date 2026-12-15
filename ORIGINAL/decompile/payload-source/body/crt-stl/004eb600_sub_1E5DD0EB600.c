// RVA 0x4eb600  size 50 B  kind function
// class -
// symbol sub_1E5DD0EB600  category crt-stl
// body is Hex-Rays output, unmodified: 004eb600.c
// RVA 0x4EB600  EA 0x1E5DD0EB600  size 50
// name sub_1E5DD0EB600
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DD0EB600(LPVOID *a1, __int64 a2)
{
  LPVOID *v2; // rdi
  LPVOID *i; // rbx

  v2 = &a1[a2];
  for ( i = a1; i != v2; ++i )
    sub_1E5DD0E06E0(*i);
}

