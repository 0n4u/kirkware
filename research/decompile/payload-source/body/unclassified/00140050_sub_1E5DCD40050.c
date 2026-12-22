// RVA 0x140050  size 603 B  kind function
// class -
// symbol sub_1E5DCD40050  category unclassified
// body is Hex-Rays output, unmodified: 00140050.c
// RVA 0x140050  EA 0x1E5DCD40050  size 603
// name sub_1E5DCD40050
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD40050(__int64 a1, unsigned int a2, float *a3, float *a4, float *a5, bool *a6, _BYTE *a7)
{
  float v7; // xmm0_4
  float v8; // xmm0_4
  float v9; // xmm0_4

  qword_1E5DD3EA120(a1, a2, &unk_1E5DD25FB54);
  if ( sub_1E5DCC55B50(a1, 0xFFFFFFFF, 3) )
  {
    v7 = qword_1E5DD3EA128(a1, 0xFFFFFFFFLL);
    *a3 = v7;
  }
  sub_1E5DCC55E80(a1, 1u);
  qword_1E5DD3EA120(a1, a2, "y");
  if ( sub_1E5DCC55B50(a1, 0xFFFFFFFF, 3) )
  {
    v8 = qword_1E5DD3EA128(a1, 0xFFFFFFFFLL);
    *a4 = v8;
  }
  sub_1E5DCC55E80(a1, 1u);
  qword_1E5DD3EA120(a1, a2, "z");
  if ( sub_1E5DCC55B50(a1, 0xFFFFFFFF, 3) )
  {
    v9 = qword_1E5DD3EA128(a1, 0xFFFFFFFFLL);
    *a5 = v9;
    *a7 = 1;
  }
  sub_1E5DCC55E80(a1, 1u);
  qword_1E5DD3EA120(a1, a2, "v");
  if ( sub_1E5DCC55B50(a1, 0xFFFFFFFF, 1) )
    *a6 = (float)(int)qword_1E5DD3EA160(a1, 0xFFFFFFFFLL) != 0.0;
  return sub_1E5DCC55E80(a1, 1u);
}

