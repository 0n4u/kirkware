// RVA 0x134640  size 114 B  kind function
// class -
// symbol sub_1E5DCD34640  category unclassified
// body is Hex-Rays output, unmodified: 00134640.c
// RVA 0x134640  EA 0x1E5DCD34640  size 114
// name sub_1E5DCD34640
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__m128i *(__fastcall *__fastcall sub_1E5DCD34640(
        _QWORD *a1))(__m128i *a1, unsigned __int8 *a2, const __m128i *a3, int a4)
{
  __m128i *(__fastcall *result)(__m128i *, unsigned __int8 *, const __m128i *, int); // rax

  a1[2318] = sub_1E5DCD30D70;
  a1[2319] = sub_1E5DCD34280;
  a1[2320] = sub_1E5DCD33F80;
  _RAX = 1;
  __asm { cpuid }
  if ( (_RDX & 0x4000000) != 0 )
  {
    a1[2318] = sub_1E5DCD313C0;
    a1[2319] = sub_1E5DCD343B0;
    a1[2320] = sub_1E5DCD34040;
    return sub_1E5DCD34040;
  }
  return result;
}

