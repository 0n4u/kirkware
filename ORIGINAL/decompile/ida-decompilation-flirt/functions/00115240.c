// RVA 0x115240  EA 0x1E5DCD15240  size 56
// name sub_1E5DCD15240
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

LPVOID __fastcall sub_1E5DCD15240(LPVOID lpMem, char a2)
{
  sub_1E5DCD0DD80((__int64)lpMem + 8);
  if ( (a2 & 1) != 0 )
    j_j_j__free_base(lpMem);
  return lpMem;
}

