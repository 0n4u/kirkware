// RVA 0x2656F0  EA 0x1E5DCE656F0  size 77
// name sub_1E5DCE656F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 *__fastcall sub_1E5DCE656F0(__int64 *a1, __int64 a2)
{
  unsigned __int64 v3; // r8

  *(_OWORD *)a1 = 0;
  a1[2] = 0;
  a1[3] = 0;
  v3 = -1;
  do
    ++v3;
  while ( *(_BYTE *)(a2 + v3) );
  sub_1E5DCC0CA90(a1, a2, v3);
  sub_1E5DCE65650((__int64)(a1 + 4), (__int64)qword_1E5DD76EC80);
  return a1;
}

