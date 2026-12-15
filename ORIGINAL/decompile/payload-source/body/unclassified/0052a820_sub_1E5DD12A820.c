// RVA 0x52a820  size 23 B  kind function
// class -
// symbol sub_1E5DD12A820  category unclassified
// body is Hex-Rays output, unmodified: 0052a820.c
// RVA 0x52A820  EA 0x1E5DD12A820  size 23
// name sub_1E5DD12A820
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void *__fastcall sub_1E5DD12A820(__int64 a1, __int64 a2, char *a3)
{
  void *result; // rax
  __int64 v4; // rdx

  result = a3;
  v4 = a2 - (_QWORD)a3;
  if ( v4 )
    return memset(&a3[a1], (unsigned __int8)v4, (unsigned __int8)v4);
  return result;
}

