// RVA 0x1d7d20  size 71 B  kind function
// class -
// symbol sub_1E5DCDD7D20  category unknown
// body is Hex-Rays output, unmodified: 001d7d20.c
// RVA 0x1D7D20  EA 0x1E5DCDD7D20  size 71
// name sub_1E5DCDD7D20
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void sub_1E5DCDD7D20(const char *a1, ...)
{
  va_list va; // [rsp+48h] [rbp+10h] BYREF

  va_start(va, a1);
  if ( sub_1E5DCDD7B70(2) )
  {
    sub_1E5DCE08830(a1, (__int64 *)va);
    sub_1E5DCDD2910();
  }
}

