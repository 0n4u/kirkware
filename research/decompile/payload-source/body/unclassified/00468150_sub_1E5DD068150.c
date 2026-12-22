// RVA 0x468150  size 113 B  kind function
// class -
// symbol sub_1E5DD068150  category unclassified
// body is Hex-Rays output, unmodified: 00468150.c
// RVA 0x468150  EA 0x1E5DD068150  size 113
// name sub_1E5DD068150
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD068150(__int64 a1, _DWORD *a2)
{
  int v2; // eax
  __int64 result; // rax

  *(_DWORD *)a1 = *a2 & 0x3FFFFFF;
  *(_DWORD *)(a1 + 4) = (*(_DWORD *)((char *)a2 + 3) >> 2) & 0x3FFFF03;
  *(_DWORD *)(a1 + 8) = (*(_DWORD *)((char *)a2 + 6) >> 4) & 0x3FFC0FF;
  *(_DWORD *)(a1 + 12) = (*(_DWORD *)((char *)a2 + 9) >> 6) & 0x3F03FFF;
  v2 = (a2[3] >> 8) & 0xFFFFF;
  *(_QWORD *)(a1 + 20) = 0;
  *(_DWORD *)(a1 + 16) = v2;
  *(_QWORD *)(a1 + 28) = 0;
  *(_DWORD *)(a1 + 36) = 0;
  *(_DWORD *)(a1 + 40) = a2[4];
  *(_DWORD *)(a1 + 44) = a2[5];
  *(_DWORD *)(a1 + 48) = a2[6];
  result = (unsigned int)a2[7];
  *(_DWORD *)(a1 + 52) = result;
  *(_QWORD *)(a1 + 56) = 0;
  *(_BYTE *)(a1 + 80) = 0;
  return result;
}

