// RVA 0x3e96d0  size 68 B  kind function
// class -
// symbol sub_1E5DCFE96D0  category unclassified
// body is Hex-Rays output, unmodified: 003e96d0.c
// RVA 0x3E96D0  EA 0x1E5DCFE96D0  size 68
// name sub_1E5DCFE96D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFE96D0(LPVOID lpMem, SIZE_T a2)
{
  __int64 result; // rax
  __int64 v5; // rdi

  result = off_1E5DD2F6DA8(lpMem, a2);
  v5 = result;
  if ( a2 )
  {
    if ( !result )
    {
      off_1E5DD2F6DA0(lpMem);
      return v5;
    }
  }
  return result;
}

