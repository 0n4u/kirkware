// RVA 0x1d6d20  size 120 B  kind function
// class -
// symbol sub_1E5DCDD6D20  category unknown
// body is Hex-Rays output, unmodified: 001d6d20.c
// RVA 0x1D6D20  EA 0x1E5DCDD6D20  size 120
// name sub_1E5DCDD6D20
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

float sub_1E5DCDD6D20()
{
  __int64 v0; // rcx
  float v1; // xmm1_4
  __int64 v2; // rax

  v0 = *(_QWORD *)(qword_1E5DD3EA8C8 + 16456);
  if ( (*(_BYTE *)(qword_1E5DD3EA8C8 + 18840) & 1) != 0 )
    v1 = *(float *)(qword_1E5DD3EA8C8 + 18848);
  else
    v1 = *(float *)(v0 + 444);
  if ( v1 < 0.0 )
  {
    if ( *(_QWORD *)(v0 + 424) || (v2 = 592, *(_QWORD *)(qword_1E5DD3EA8C8 + 19944)) )
      v2 = 544;
    v1 = fmaxf(1.0, (float)(*(float *)(v0 + v2) - *(float *)(v0 + 256)) + v1);
  }
  return (float)(int)v1;
}

