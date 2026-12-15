// RVA 0x15ab0  size 65 B  kind function
// class -
// symbol sub_1E5DCC15AB0  category unclassified
// body is Hex-Rays output, unmodified: 00015ab0.c
// RVA 0x15AB0  EA 0x1E5DCC15AB0  size 65
// name sub_1E5DCC15AB0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC15AB0(__int64 a1, int a2, __int64 a3, int a4)
{
  unsigned int v4; // r9d

  *(_BYTE *)(a1 + 8) = 1;
  *(_QWORD *)a1 = NetMessageWriteable::vtable;
  v4 = a4 & 0xFFFFFFFC;
  *(_QWORD *)(a1 + 16) = 0;
  *(_WORD *)(a1 + 52) = 256;
  *(_QWORD *)(a1 + 56) = 0;
  *(_DWORD *)(a1 + 64) = a2;
  *(_QWORD *)(a1 + 32) = a3;
  *(_DWORD *)(a1 + 44) = 8 * v4;
  *(_DWORD *)(a1 + 40) = v4;
  *(_DWORD *)(a1 + 48) = 0;
  return a1;
}

