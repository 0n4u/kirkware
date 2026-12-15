// RVA 0x49c290  size 5 B  kind function
// class -
// symbol operator delete  category unknown  confidence CONFIRMED
// body is Hex-Rays output, unmodified: 0049c290.c
// RVA 0x49C290  EA 0x1E5DD09C290  size 5
// name operator_delete
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

// attributes: thunk
__int64 __fastcall operator_delete(LPVOID lpMem)
{
  return sub_1E5DCD2E250(lpMem);
}

