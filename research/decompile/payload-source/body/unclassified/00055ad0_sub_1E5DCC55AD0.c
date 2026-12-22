// RVA 0x55ad0  size 128 B  kind function
// class -
// symbol sub_1E5DCC55AD0  category unclassified
// body is Hex-Rays output, unmodified: 00055ad0.c
// RVA 0x55AD0  EA 0x1E5DCC55AD0  size 128
// name sub_1E5DCC55AD0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC55AD0(__int64 a1, int a2, __int64 a3)
{
  unsigned int v4; // [rsp+20h] [rbp-28h]

  qword_1E5DD3EA3C8(a1, a3);
  qword_1E5DD3EA3E0(a1, 4294967294LL);
  if ( a2 <= 0 )
    v4 = a2 - 1;
  else
    v4 = a2;
  return ((__int64 (__fastcall *)(__int64, _QWORD))qword_1E5DD3EA498)(a1, v4);
}

