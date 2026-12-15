// RVA 0x4fa310  size 114 B  kind function
// class -
// symbol sub_1E5DD0FA310  category unclassified
// body is Hex-Rays output, unmodified: 004fa310.c
// RVA 0x4FA310  EA 0x1E5DD0FA310  size 114
// name sub_1E5DD0FA310
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0FA310(const void *a1, size_t a2, _QWORD *a3)
{
  void *v6; // rax

  *a3 = 0;
  a3[1] = 0;
  if ( a2 )
  {
    v6 = (void *)sub_1E5DD0C5850(a2);
    *a3 = v6;
    if ( !v6 )
      return 4294967155LL;
    a3[1] = a2;
    memmove(v6, a1, a2);
  }
  return 0;
}

