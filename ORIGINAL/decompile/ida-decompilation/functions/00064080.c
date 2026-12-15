// RVA 0x64080  EA 0x1E5DCC64080  size 78
// name sub_1E5DCC64080
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 *__fastcall sub_1E5DCC64080(__int64 a1, __int64 *a2, unsigned int a3)
{
  __int64 v4; // rax
  unsigned __int64 v5; // r8

  v4 = sub_1E5DD0A08C4(a3);
  v5 = -1;
  *(_OWORD *)a2 = 0;
  a2[2] = 0;
  a2[3] = 0;
  do
    ++v5;
  while ( *(_BYTE *)(v4 + v5) );
  sub_1E5DCC0CA90(a2, v4, v5);
  return a2;
}

