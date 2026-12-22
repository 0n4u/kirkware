// RVA 0xd3640  size 48 B  kind function
// class -
// symbol sub_1E5DCCD3640  category unclassified
// body is Hex-Rays output, unmodified: 000d3640.c
// RVA 0xD3640  EA 0x1E5DCCD3640  size 48
// name sub_1E5DCCD3640
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char *__fastcall sub_1E5DCCD3640(const void *a1, __int64 a2, char *a3)
{
  __int64 v4; // rbx

  v4 = a2 - (_QWORD)a1;
  memmove(a3, a1, a2 - (_QWORD)a1);
  return &a3[v4];
}

