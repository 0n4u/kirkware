// RVA 0x104ED0  EA 0x1E5DCD04ED0  size 52
// name sub_1E5DCD04ED0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

LPVOID __fastcall sub_1E5DCD04ED0(LPVOID lpMem, __int64 a2)
{
  char v2; // bl

  v2 = a2;
  sub_1E5DCCE1F50((__int64)lpMem, a2);
  if ( (v2 & 1) != 0 )
    j_j_j__free_base(lpMem);
  return lpMem;
}

