// RVA 0x4a6120  size 76 B  kind function
// class -
// symbol sub_1E5DD0A6120  category unclassified
// body is Hex-Rays output, unmodified: 004a6120.c
// RVA 0x4A6120  EA 0x1E5DD0A6120  size 76
// name sub_1E5DD0A6120
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 sub_1E5DD0A6120()
{
  HMODULE ModuleHandleW; // rbx

  ModuleHandleW = GetModuleHandleW(L"kernel32.dll");
  qword_1E5DD3E5130 = (__int64)GetProcAddress(ModuleHandleW, "GetSystemTimePreciseAsFileTime");
  qword_1E5DD3E5138 = (__int64)GetProcAddress(ModuleHandleW, "GetTempPath2W");
  return 0;
}

