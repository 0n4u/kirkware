// RVA 0x4e06e0  size 60 B  kind function
// class -
// symbol sub_1E5DD0E06E0  category crt-stl
// body is Hex-Rays output, unmodified: 004e06e0.c
// RVA 0x4E06E0  EA 0x1E5DD0E06E0  size 60
// name sub_1E5DD0E06E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DD0E06E0(LPVOID lpMem)
{
  DWORD LastError; // eax
  int v2; // ebx

  if ( lpMem )
  {
    if ( !HeapFree(HeapHandle, 0, lpMem) )
    {
      LastError = GetLastError();
      v2 = sub_1E5DD0C5B30(LastError);
      *(_DWORD *)sub_1E5DD0C5C70() = v2;
    }
  }
}

