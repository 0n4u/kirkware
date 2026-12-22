// RVA 0x2a69b0  size 66 B  kind function
// class -
// symbol sub_1E5DCEA69B0  category crt-stl
// body is Hex-Rays output, unmodified: 002a69b0.c
// RVA 0x2A69B0  EA 0x1E5DCEA69B0  size 66
// name sub_1E5DCEA69B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char *__fastcall sub_1E5DCEA69B0(_QWORD *a1)
{
  char *result; // rax

  result = (char *)_std_find_trivial_8(qword_1E5DD76B810, xmmword_1E5DD76B818, *a1);
  if ( result != (char *)xmmword_1E5DD76B818 )
  {
    result = (char *)memmove(result, result + 8, xmmword_1E5DD76B818 - (_QWORD)(result + 8));
    *(_QWORD *)&xmmword_1E5DD76B818 = xmmword_1E5DD76B818 - 8;
  }
  return result;
}

