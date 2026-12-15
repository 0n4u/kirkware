// RVA 0x5327f0  size 121 B  kind function
// class -
// symbol sub_1E5DD1327F0  category unclassified
// body is Hex-Rays output, unmodified: 005327f0.c
// RVA 0x5327F0  EA 0x1E5DD1327F0  size 121
// name sub_1E5DD1327F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD1327F0(__int64 a1, _DWORD *a2)
{
  *(_DWORD *)a1 = *a2 & 0xFFFFFFF;
  *(_DWORD *)(a1 + 4) = a2[1] & 0xFFFFFFC;
  *(_DWORD *)(a1 + 8) = a2[2] & 0xFFFFFFC;
  *(_DWORD *)(a1 + 12) = a2[3] & 0xFFFFFFC;
  *(_DWORD *)(a1 + 16) = a2[4];
  *(_DWORD *)(a1 + 20) = a2[5];
  *(_DWORD *)(a1 + 24) = a2[6];
  *(_DWORD *)(a1 + 28) = a2[7];
  *(_QWORD *)(a1 + 32) = 0;
  *(_QWORD *)(a1 + 40) = 0;
  *(_DWORD *)(a1 + 48) = 0;
  sub_1E5DD1016B0((void *)(a1 + 52), 0x10u);
  *(_QWORD *)(a1 + 72) = 0;
  return 0;
}

