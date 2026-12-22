// RVA 0x473b40  size 75 B  kind function
// class -
// symbol sub_1E5DD073B40  category unclassified
// body is Hex-Rays output, unmodified: 00473b40.c
// RVA 0x473B40  EA 0x1E5DD073B40  size 75
// name sub_1E5DD073B40
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD073B40(_DWORD *a1, _DWORD *a2)
{
  __int64 result; // rax

  a1[5] = *a2;
  a1[10] = a2[1];
  a1[15] = a2[2];
  a1[12] = a2[3];
  a1[7] = a2[4];
  a1[4] = a2[5];
  a1[9] = a2[6];
  result = (unsigned int)a2[7];
  a1[14] = result;
  qmemcpy(a1, "expand 32-byte k", 16);
  return result;
}

