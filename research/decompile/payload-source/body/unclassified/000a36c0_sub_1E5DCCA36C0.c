// RVA 0xa36c0  size 177 B  kind function
// class -
// symbol sub_1E5DCCA36C0  category unclassified
// body is Hex-Rays output, unmodified: 000a36c0.c
// RVA 0xA36C0  EA 0x1E5DCCA36C0  size 177
// name sub_1E5DCCA36C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_BOOL8 __fastcall sub_1E5DCCA36C0(__int64 a1, unsigned int a2, __int64 a3, float *a4)
{
  float v4; // xmm0_4
  bool v6; // [rsp+21h] [rbp-27h]

  qword_1E5DD3EA120(a1, a2, a3);
  v6 = (unsigned int)qword_1E5DD3EA130(a1, 0xFFFFFFFFLL) != 0;
  if ( v6 )
  {
    v4 = qword_1E5DD3EA128(a1, 0xFFFFFFFFLL);
    *a4 = v4;
  }
  sub_1E5DCC55E80(a1, 1u);
  return v6;
}

