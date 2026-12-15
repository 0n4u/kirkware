// RVA 0x1B1750  EA 0x1E5DCDB1750  size 168
// name sub_1E5DCDB1750
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

unsigned __int64 *__fastcall sub_1E5DCDB1750(unsigned __int64 *a1, __int64 a2, __int64 *a3)
{
  unsigned __int64 v5; // rbx
  __int64 v6; // rdx
  __int64 v7; // rdx

  *(_OWORD *)a1 = 0;
  a1[2] = 0;
  a1[3] = 15;
  *(_BYTE *)a1 = 0;
  v5 = -1;
  v6 = -1;
  do
    ++v6;
  while ( *(_BYTE *)(*a3 + v6) );
  sub_1E5DCC1E9F0(a1, v6 + 29);
  sub_1E5DCC2A7F0(a1, (__int64)"type must be boolean, but is ", 0x1Du);
  v7 = *a3;
  do
    ++v5;
  while ( *(_BYTE *)(v7 + v5) );
  sub_1E5DCC2A7F0(a1, v7, v5);
  return a1;
}

