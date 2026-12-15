// RVA 0x4bd6f8  size 58 B  kind function
// class -
// symbol sub_1E5DD0BD6F8  category unclassified
// body is Hex-Rays output, unmodified: 004bd6f8.c
// RVA 0x4BD6F8  EA 0x1E5DD0BD6F8  size 58
// name sub_1E5DD0BD6F8
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DD0BD6F8(_QWORD *a1, __int64 a2)
{
  __int64 v3; // rcx

  *a1 = a2;
  if ( (unsigned __int64)a1 >= *(_QWORD *)(sub_1E5DD0BE3E4() + 88) )
    v3 = 0;
  else
    v3 = *(_QWORD *)(sub_1E5DD0BE3E4() + 88);
  a1[1] = v3;
  *(_QWORD *)(sub_1E5DD0BE3E4() + 88) = a1;
  return a1;
}

