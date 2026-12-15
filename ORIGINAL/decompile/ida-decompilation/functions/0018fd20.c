// RVA 0x18FD20  EA 0x1E5DCD8FD20  size 74
// name sub_1E5DCD8FD20
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 *__fastcall sub_1E5DCD8FD20(__int64 *a1)
{
  __int64 v2; // rdx
  unsigned __int64 v3; // r8

  v2 = qword_1E5DD76BC88 + 4;
  v3 = -1;
  *(_OWORD *)a1 = 0;
  a1[2] = 0;
  a1[3] = 0;
  do
    ++v3;
  while ( *(_BYTE *)(v2 + v3) );
  sub_1E5DCC0CA90(a1, v2, v3);
  return a1;
}

