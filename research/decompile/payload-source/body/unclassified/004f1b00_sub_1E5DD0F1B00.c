// RVA 0x4f1b00  size 36 B  kind function
// class -
// symbol sub_1E5DD0F1B00  category unclassified
// body is Hex-Rays output, unmodified: 004f1b00.c
// RVA 0x4F1B00  EA 0x1E5DD0F1B00  size 36
// name sub_1E5DD0F1B00
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

BOOL sub_1E5DD0F1B00()
{
  BOOL result; // eax

  if ( dword_1E5DD2F9B80 != -1 )
  {
    result = TlsFree(dword_1E5DD2F9B80);
    dword_1E5DD2F9B80 = -1;
  }
  return result;
}

