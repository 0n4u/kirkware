// RVA 0x113e40  size 56 B  kind function
// class -
// symbol sub_1E5DCD13E40  category unclassified
// body is Hex-Rays output, unmodified: 00113e40.c
// RVA 0x113E40  EA 0x1E5DCD13E40  size 56
// name sub_1E5DCD13E40
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

int *__fastcall sub_1E5DCD13E40(int **a1, __int64 a2)
{
  int *result; // rax

  result = (int *)sub_1E5DD09BEE4(4);
  *result = (*(unsigned __int8 *)(a2 + 8) >> 1) & 1;
  *a1 = result;
  return result;
}

