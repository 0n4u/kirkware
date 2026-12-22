// RVA 0x4a08c4  size 40 B  kind function
// class -
// symbol sub_1E5DD0A08C4  category unclassified
// body is Hex-Rays output, unmodified: 004a08c4.c
// RVA 0x4A08C4  EA 0x1E5DD0A08C4  size 40
// name sub_1E5DD0A08C4
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

const char *__fastcall sub_1E5DD0A08C4(int a1)
{
  const char *v1; // rax

  v1 = (const char *)&unk_1E5DD1F1F90;
  while ( *(_DWORD *)v1 != a1 )
  {
    v1 += 16;
    if ( v1 == "address family not supported" )
      return "unknown error";
  }
  return *((const char **)v1 + 1);
}

