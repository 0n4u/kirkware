// RVA 0x3f79c0  size 48 B  kind function
// class -
// symbol sub_1E5DCFF79C0  category unclassified
// body is Hex-Rays output, unmodified: 003f79c0.c
// RVA 0x3F79C0  EA 0x1E5DCFF79C0  size 48
// name sub_1E5DCFF79C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

const char *__fastcall sub_1E5DCFF79C0(int a1)
{
  const char *result; // rax

  if ( a1 == 8 )
    return "h1";
  if ( a1 == 16 )
    return "h2";
  result = "h3";
  if ( a1 != 32 )
    return byte_1E5DD243C45;
  return result;
}

