// RVA 0x51e700  size 71 B  kind function
// class -
// symbol sub_1E5DD11E700  category unclassified
// body is Hex-Rays output, unmodified: 0051e700.c
// RVA 0x51E700  EA 0x1E5DD11E700  size 71
// name sub_1E5DD11E700
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD11E700(int a1, int a2, _OWORD *a3, int a4)
{
  int v5; // [rsp+40h] [rbp-18h] BYREF
  _OWORD *v6; // [rsp+48h] [rbp-10h]

  v6 = a3;
  *a3 = 0;
  v5 = a4;
  a3[1] = 0;
  LOBYTE(a3) = -1;
  return sub_1E5DD11E7B0(a1, a2, (_DWORD)a3, a4, 0, 0, (__int64)sub_1E5DD11DFA0, (__int64)&v5);
}

