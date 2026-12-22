// RVA 0x100D10  EA 0x1E5DCD00D10  size 16
// name unknown_libname_92
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

// msvc144_libcpmt
__int64 __fastcall unknown_libname_92(__int64 a1, _QWORD *a2, _DWORD *a3)
{
  *(_QWORD *)a1 = *a2;
  *(_DWORD *)(a1 + 8) = *a3;
  return a1;
}

