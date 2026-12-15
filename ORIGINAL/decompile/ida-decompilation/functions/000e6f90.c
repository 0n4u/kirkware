// RVA 0xE6F90  EA 0x1E5DCCE6F90  size 81
// name sub_1E5DCCE6F90
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCCE6F90(_QWORD *a1, __int64 a2)
{
  __int64 *v3; // rcx
  unsigned __int64 v4; // r8

  *a1 = &cpr::StringHolder<cpr::Body>::`vftable';
  v3 = a1 + 1;
  v4 = -1;
  *(_OWORD *)v3 = 0;
  v3[2] = 0;
  v3[3] = 0;
  do
    ++v4;
  while ( *(_BYTE *)(a2 + v4) );
  sub_1E5DCC0CA90(v3, a2, v4);
  *a1 = &cpr::Body::`vftable';
  return a1;
}

