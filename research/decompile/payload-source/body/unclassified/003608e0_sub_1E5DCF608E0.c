// RVA 0x3608e0  size 140 B  kind function
// class -
// symbol sub_1E5DCF608E0  category unclassified
// body is Hex-Rays output, unmodified: 003608e0.c
// RVA 0x3608E0  EA 0x1E5DCF608E0  size 140
// name sub_1E5DCF608E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCF608E0(_QWORD *a1)
{
  __int64 v2; // rdi
  __int64 v3; // rax

  *a1 = 0;
  a1[1] = 0;
  a1[2] = 0;
  a1[3] = 0;
  memset(a1 + 4, 0, 0x100u);
  v2 = sub_1E5DCF609B0();
  if ( (unsigned int)sub_1E5DD0A02C8(v2) )
    sub_1E5DD0A0268(5);
  if ( *(_DWORD *)(v2 + 76) == 0x7FFFFFFF )
  {
    *(_DWORD *)(v2 + 76) = 2147483646;
    sub_1E5DD0A0268(6);
  }
  *a1 = sub_1E5DCFE5B50();
  v3 = sub_1E5DCF609B0();
  sub_1E5DD0A02D0(v3);
  return a1;
}

