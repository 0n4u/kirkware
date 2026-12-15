// RVA 0x21E50  EA 0x1E5DCC21E50  size 62
// name sub_1E5DCC21E50
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 *__fastcall sub_1E5DCC21E50(__int64 a1, __int64 *a2)
{
  __int64 v3; // rdx
  unsigned __int64 v4; // r8

  v3 = *(_QWORD *)(a1 + 40);
  v4 = -1;
  *(_OWORD *)a2 = 0;
  a2[2] = 0;
  a2[3] = 0;
  do
    ++v4;
  while ( *(_BYTE *)(v3 + v4) );
  sub_1E5DCC0CA90(a2, v3, v4);
  return a2;
}

