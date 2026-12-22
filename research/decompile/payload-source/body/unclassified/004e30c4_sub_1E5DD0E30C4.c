// RVA 0x4e30c4  size 48 B  kind function
// class -
// symbol sub_1E5DD0E30C4  category unclassified
// body is Hex-Rays output, unmodified: 004e30c4.c
// RVA 0x4E30C4  EA 0x1E5DD0E30C4  size 48
// name sub_1E5DD0E30C4
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

bool sub_1E5DD0E30C4()
{
  DWORD flOldProtect; // [rsp+30h] [rbp+8h] BYREF

  flOldProtect = 0;
  return VirtualProtect(qword_1E5DD7B8000, 0x100u, 2u, &flOldProtect);
}

