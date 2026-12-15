// RVA 0x557e0  size 112 B  kind function
// class -
// symbol sub_1E5DCC557E0  category unknown
// body is Hex-Rays output, unmodified: 000557e0.c
// RVA 0x557E0  EA 0x1E5DCC557E0  size 112
// name sub_1E5DCC557E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCC557E0(_QWORD *a1, __int64 a2, unsigned int a3)
{
  size_t v4[2]; // [rsp+28h] [rbp-20h] BYREF
  const void *v5; // [rsp+38h] [rbp-10h]

  v4[0] = 0;
  v4[1] = (size_t)qword_1E5DD3EA3B0;
  v5 = (const void *)qword_1E5DD3EA3B0(a2, a3, v4);
  sub_1E5DCC36C90(a1, v5, v4[0]);
  return a1;
}

