// RVA 0x49d720  size 7 B  kind function
// class -
// symbol Sleep  category crt-stl
// body is Hex-Rays output, unmodified: 0049d720.c
// RVA 0x49D720  EA 0x1E5DD09D720  size 7
// name Sleep
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

// attributes: thunk
void __stdcall Sleep(DWORD dwMilliseconds)
{
  __imp_Sleep(dwMilliseconds);
}

