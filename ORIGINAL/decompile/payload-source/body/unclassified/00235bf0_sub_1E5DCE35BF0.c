// RVA 0x235bf0  size 129 B  kind function
// class -
// symbol sub_1E5DCE35BF0  category unclassified
// body is Hex-Rays output, unmodified: 00235bf0.c
// RVA 0x235BF0  EA 0x1E5DCE35BF0  size 129
// name sub_1E5DCE35BF0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

int __fastcall sub_1E5DCE35BF0(__int64 a1)
{
  __int64 v1; // rdx
  float v2; // xmm0_4
  float v3; // xmm1_4
  __int64 v4; // rax

  v1 = qword_1E5DD3EA8C8;
  v2 = (float)(*(float *)(a1 + 880) * *(float *)(qword_1E5DD3EA8C8 + 3656)) + *(float *)(a1 + 904);
  v3 = (float)(*(float *)(a1 + 880) * *(float *)(qword_1E5DD3EA8C8 + 3660)) + *(float *)(a1 + 908);
  *(_BYTE *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 184LL) = 1;
  v4 = *(_QWORD *)(v1 + 16456);
  *(float *)(v4 + 256) = v2;
  *(float *)(v4 + 260) = v3;
  *(_BYTE *)(v4 + 321) = 1;
  if ( *(int *)(a1 + 912) <= 0 )
    LODWORD(v4) = sub_1E5DCDFC560((int *)(*(_QWORD *)(a1 + 2176) + 168LL), *(int **)(a1 + 2176), 1);
  return v4;
}

