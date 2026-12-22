// RVA 0x1d2fd0  size 160 B  kind function
// class -
// symbol sub_1E5DCDD2FD0  category unknown
// body is Hex-Rays output, unmodified: 001d2fd0.c
// RVA 0x1D2FD0  EA 0x1E5DCDD2FD0  size 160
// name sub_1E5DCDD2FD0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCDD2FD0(__int64 a1)
{
  __int64 v1; // rdx
  float v2; // xmm1_4
  __int64 v3; // r8
  __int64 v4; // rax
  float v5; // xmm1_4
  __int64 v6; // rax
  __int64 v7; // xmm0_8
  __int64 result; // rax

  v1 = qword_1E5DD3EA8C8;
  v2 = *(float *)(qword_1E5DD3EA8C8 + 64);
  v3 = *(_QWORD *)(qword_1E5DD3EA8C8 + 16456);
  *(_QWORD *)(qword_1E5DD3EA8C8 + 15736) = a1;
  *(float *)(v1 + 15748) = fmaxf(1.0, (float)(v2 * *(float *)(a1 + 20)) * *(float *)(a1 + 100));
  if ( v3 )
  {
    v4 = *(_QWORD *)(v3 + 872);
    v5 = *(float *)(*(_QWORD *)v3 + 15748LL) * *(float *)(v3 + 656);
    if ( v4 )
      v5 = v5 * *(float *)(v4 + 656);
  }
  else
  {
    v5 = 0.0;
  }
  *(float *)(v1 + 15744) = v5;
  v6 = *(_QWORD *)(a1 + 64);
  v7 = *(_QWORD *)(v6 + 80);
  result = v6 + 136;
  *(_QWORD *)(v1 + 16272) = result;
  *(float *)(v1 + 15768) = v5;
  *(_QWORD *)(v1 + 15752) = v7;
  *(_QWORD *)(v1 + 15760) = a1;
  return result;
}

