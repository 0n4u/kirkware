// RVA 0x4e5030  size 71 B  kind function
// class -
// symbol sub_1E5DD0E5030  category unclassified
// body is Hex-Rays output, unmodified: 004e5030.c
// RVA 0x4E5030  EA 0x1E5DD0E5030  size 71
// name sub_1E5DD0E5030
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

bool __fastcall sub_1E5DD0E5030(unsigned __int64 a1)
{
  BOOL v1; // eax
  int HeapInformation; // [rsp+40h] [rbp+8h] BYREF

  if ( a1 > 0x4000 )
  {
    LOBYTE(v1) = 1;
  }
  else
  {
    HeapInformation = -1;
    v1 = HeapQueryInformation(HeapHandle, HeapCompatibilityInformation, &HeapInformation, 4u, nullptr);
    if ( v1 )
      LOBYTE(v1) = HeapInformation != 2;
  }
  return v1;
}

