// RVA 0x20cbd0  size 102 B  kind function
// class -
// symbol sub_1E5DCE0CBD0  category unknown
// body is Hex-Rays output, unmodified: 0020cbd0.c
// RVA 0x20CBD0  EA 0x1E5DCE0CBD0  size 102
// name sub_1E5DCE0CBD0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 sub_1E5DCE0CBD0()
{
  __int64 v0; // rcx
  __int64 result; // rax
  float v2; // xmm1_4

  v0 = qword_1E5DD3EA8C8;
  *(_BYTE *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 184LL) = 1;
  result = *(_QWORD *)(v0 + 16456);
  if ( !*(_BYTE *)(result + 187) )
  {
    v2 = *(float *)(result + 312);
    *(float *)(result + 300) = fmaxf(
                                 *(float *)(result + 300),
                                 (float)(*(float *)(v0 + 14640) + *(float *)(v0 + 14640)) + *(float *)(v0 + 15744));
    *(float *)(result + 312) = fmaxf(v2, *(float *)(v0 + 14640));
  }
  return result;
}

