// RVA 0x4c17a8  size 55 B  kind function
// class -
// symbol sub_1E5DD0C17A8  category unclassified
// body is Hex-Rays output, unmodified: 004c17a8.c
// RVA 0x4C17A8  EA 0x1E5DD0C17A8  size 55
// name sub_1E5DD0C17A8
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char sub_1E5DD0C17A8()
{
  int v0; // ebx

  v0 = dword_1E5DD3E5820;
  while ( v0 )
  {
    DeleteCriticalSection((LPCRITICAL_SECTION)&unk_1E5DD3E57F8 + (unsigned int)--v0);
    --dword_1E5DD3E5820;
  }
  return 1;
}

