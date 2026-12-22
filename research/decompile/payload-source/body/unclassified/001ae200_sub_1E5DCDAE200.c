// RVA 0x1ae200  size 59 B  kind function
// class -
// symbol sub_1E5DCDAE200  category unclassified
// body is Hex-Rays output, unmodified: 001ae200.c
// RVA 0x1AE200  EA 0x1E5DCDAE200  size 59
// name sub_1E5DCDAE200
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

unsigned __int64 *__fastcall sub_1E5DCDAE200(unsigned __int64 *a1, __int64 a2)
{
  if ( a1 != (unsigned __int64 *)a2 )
    sub_1E5DCD4A5E0(a1, *(char **)a2, 0xAAAAAAAAAAAAAAABuLL * ((__int64)(*(_QWORD *)(a2 + 8) - *(_QWORD *)a2) >> 2));
  return a1;
}

