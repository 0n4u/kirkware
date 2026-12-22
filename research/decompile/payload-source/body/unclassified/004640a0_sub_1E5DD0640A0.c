// RVA 0x4640a0  size 126 B  kind function
// class -
// symbol sub_1E5DD0640A0  category unclassified
// body is Hex-Rays output, unmodified: 004640a0.c
// RVA 0x4640A0  EA 0x1E5DD0640A0  size 126
// name sub_1E5DD0640A0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DD0640A0(_BYTE *a1, int *a2)
{
  char result; // al
  int v5[10]; // [rsp+20h] [rbp-88h] BYREF
  _DWORD v6[10]; // [rsp+48h] [rbp-60h] BYREF
  _DWORD v7[14]; // [rsp+70h] [rbp-38h] BYREF

  sub_1E5DD060D10((__int64)v5, (__int64)(a2 + 20));
  sub_1E5DD060F70(v7, a2, v5);
  sub_1E5DD060F70(v6, a2 + 10, v5);
  sub_1E5DD062790(a1, v6);
  sub_1E5DD062790(v5, v7);
  result = LOBYTE(v5[0]) << 7;
  a1[31] ^= LOBYTE(v5[0]) << 7;
  return result;
}

