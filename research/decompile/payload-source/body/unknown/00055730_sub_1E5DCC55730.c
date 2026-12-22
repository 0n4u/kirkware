// RVA 0x55730  size 170 B  kind function
// class -
// symbol sub_1E5DCC55730  category unknown
// body is Hex-Rays output, unmodified: 00055730.c
// RVA 0x55730  EA 0x1E5DCC55730  size 170
// name sub_1E5DCC55730
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC55730(__int64 a1, unsigned int a2, unsigned int a3)
{
  int v3; // eax
  unsigned int v5; // [rsp+20h] [rbp-38h]
  unsigned int v6; // [rsp+24h] [rbp-34h]

  qword_1E5DD3EA140(a1);
  v5 = v3 - a2;
  sub_1E5DCC55ED0(a1, sub_1E5DCC556C0);
  qword_1E5DD3EA3E0(a1, v5);
  v6 = qword_1E5DD3EA4B0(a1, a2, a3, v5);
  qword_1E5DD3EA138(a1, v5);
  return v6;
}

