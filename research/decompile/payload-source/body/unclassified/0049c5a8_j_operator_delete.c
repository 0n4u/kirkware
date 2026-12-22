// RVA 0x49c5a8  size 5 B  kind function
// class -
// symbol j_operator_delete  category unclassified
// body is Hex-Rays output, unmodified: 0049c5a8.c
// RVA 0x49C5A8  EA 0x1E5DD09C5A8  size 5
// name j_operator_delete
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

// attributes: thunk
__int64 __fastcall j_operator_delete(LPVOID lpMem)
{
  return operator_delete(lpMem);
}

