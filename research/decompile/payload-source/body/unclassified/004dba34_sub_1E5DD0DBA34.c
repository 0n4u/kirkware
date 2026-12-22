// RVA 0x4dba34  size 55 B  kind function
// class -
// symbol sub_1E5DD0DBA34  category unclassified
// body is Hex-Rays output, unmodified: 004dba34.c
// RVA 0x4DBA34  EA 0x1E5DD0DBA34  size 55
// name sub_1E5DD0DBA34
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char sub_1E5DD0DBA34()
{
  int v0; // ebx

  v0 = dword_1E5DD3E5C88;
  while ( v0 )
  {
    DeleteCriticalSection((LPCRITICAL_SECTION)&unk_1E5DD3E5A30 + (unsigned int)--v0);
    --dword_1E5DD3E5C88;
  }
  return 1;
}

