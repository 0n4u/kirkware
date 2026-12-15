// RVA 0x4f1930  size 26 B  kind function
// class -
// symbol sub_1E5DD0F1930  category unclassified
// body is Hex-Rays output, unmodified: 004f1930.c
// RVA 0x4F1930  EA 0x1E5DD0F1930  size 26
// name sub_1E5DD0F1930
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

DWORD sub_1E5DD0F1930()
{
  DWORD result; // eax

  result = TlsAlloc();
  dword_1E5DD2F9B80 = result;
  return result;
}

