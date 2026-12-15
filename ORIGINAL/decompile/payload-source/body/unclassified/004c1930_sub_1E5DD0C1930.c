// RVA 0x4c1930  size 69 B  kind function
// class -
// symbol sub_1E5DD0C1930  category unclassified
// body is Hex-Rays output, unmodified: 004c1930.c
// RVA 0x4C1930  EA 0x1E5DD0C1930  size 69
// name sub_1E5DD0C1930
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

DWORD __fastcall sub_1E5DD0C1930(__int64 a1)
{
  FARPROC v2; // rax

  v2 = sub_1E5DD0C17E0(0, "FlsAlloc", (unsigned int *)&unk_1E5DD1F5028, (unsigned int *)"FlsAlloc");
  if ( v2 )
    return ((__int64 (__fastcall *)(__int64))v2)(a1);
  else
    return TlsAlloc();
}

