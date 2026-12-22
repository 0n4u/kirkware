// RVA 0x282380  size 103 B  kind function
// class -
// symbol sub_1E5DCE82380  category unclassified
// body is Hex-Rays output, unmodified: 00282380.c
// RVA 0x282380  EA 0x1E5DCE82380  size 103
// name sub_1E5DCE82380
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

float *__fastcall sub_1E5DCE82380(float *a1, unsigned int a2)
{
  *a1 = (float)(unsigned __int8)a2 * 0.0039215689;
  a1[1] = (float)BYTE1(a2) * 0.0039215689;
  a1[2] = (float)BYTE2(a2) * 0.0039215689;
  a1[3] = (float)HIBYTE(a2) * 0.0039215689;
  return a1;
}

