// RVA 0x428480  size 76 B  kind function
// class -
// symbol sub_1E5DD028480  category unclassified
// body is Hex-Rays output, unmodified: 00428480.c
// RVA 0x428480  EA 0x1E5DD028480  size 76
// name sub_1E5DD028480
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD028480(LPVOID *lpMem)
{
  __int64 result; // rax

  if ( lpMem )
  {
    off_1E5DD2F6DA0(lpMem[3]);
    off_1E5DD2F6DA0(lpMem[4]);
    off_1E5DD2F6DA0(lpMem[5]);
    sub_1E5DD038340(lpMem + 6);
    sub_1E5DD038340(lpMem + 13);
    return off_1E5DD2F6DA0(lpMem);
  }
  return result;
}

