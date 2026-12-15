// RVA 0x4e3138  size 65 B  kind function
// class -
// symbol sub_1E5DD0E3138  category unclassified
// body is Hex-Rays output, unmodified: 004e3138.c
// RVA 0x4E3138  EA 0x1E5DD0E3138  size 65
// name sub_1E5DD0E3138
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DD0E3138(char a1)
{
  __int64 *v1; // rbx
  HMODULE v2; // rcx

  if ( !a1 )
  {
    v1 = qword_1E5DD3E60E0;
    do
    {
      v2 = (HMODULE)*v1;
      if ( *v1 )
      {
        if ( v2 != (HMODULE)-1LL )
          FreeLibrary(v2);
        *v1 = 0;
      }
      ++v1;
    }
    while ( v1 != &qword_1E5DD3E6198 );
  }
  return 1;
}

