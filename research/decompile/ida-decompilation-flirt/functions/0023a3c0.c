// RVA 0x23A3C0  EA 0x1E5DCE3A3C0  size 52
// name sub_1E5DCE3A3C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

LPVOID __fastcall sub_1E5DCE3A3C0(LPVOID lpMem, char a2)
{
  sub_1E5DCE3A400(lpMem);
  if ( (a2 & 1) != 0 )
    j_j_j__free_base(lpMem);
  return lpMem;
}

