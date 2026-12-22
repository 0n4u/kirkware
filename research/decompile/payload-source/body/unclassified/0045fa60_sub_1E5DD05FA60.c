// RVA 0x45fa60  size 159 B  kind function
// class -
// symbol sub_1E5DD05FA60  category unclassified
// body is Hex-Rays output, unmodified: 0045fa60.c
// RVA 0x45FA60  EA 0x1E5DD05FA60  size 159
// name sub_1E5DD05FA60
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD05FA60(const void *a1, _BYTE *a2, const void *a3)
{
  char v6; // al
  _BYTE v8[160]; // [rsp+20h] [rbp-C8h] BYREF

  sub_1E5DD05BAE0((__int64)a2, (__int64)a3, 32);
  v6 = a2[31];
  *a2 &= 0xF8u;
  a2[31] = v6 & 0x3F | 0x40;
  sub_1E5DD064160(v8, a2);
  sub_1E5DD0640A0(a1, v8);
  memmove(a2, a3, 0x20u);
  memmove(a2 + 32, a1, 0x20u);
  return 0;
}

