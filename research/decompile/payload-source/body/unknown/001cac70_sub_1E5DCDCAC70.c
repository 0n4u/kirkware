// RVA 0x1cac70  size 187 B  kind function
// class -
// symbol sub_1E5DCDCAC70  category unknown
// body is Hex-Rays output, unmodified: 001cac70.c
// RVA 0x1CAC70  EA 0x1E5DCDCAC70  size 187
// name sub_1E5DCDCAC70
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCDCAC70(__int64 a1)
{
  __int64 v1; // rdi
  __int64 v3; // rcx
  float v4; // xmm1_4
  float v5; // xmm0_4
  bool v6; // zf
  __int64 v7; // rax

  v1 = qword_1E5DD3EA8C8;
  sub_1E5DCDD2B30(a1, 0);
  sub_1E5DCDCA250(*(_DWORD *)(a1 + 124), a1);
  v3 = qword_1E5DD3EA8C8;
  *(_BYTE *)(v1 + 19298) = 1;
  v7 = *(_QWORD *)(a1 + 888);
  v4 = *(float *)(v1 + 14364) - *(float *)(v7 + 36);
  v5 = *(float *)(v1 + 14360) - *(float *)(v7 + 32);
  *(_BYTE *)(v1 + 16566) = 1;
  *(float *)(v1 + 16576) = v4;
  *(float *)(v1 + 16572) = v5;
  v6 = *(_BYTE *)(v3 + 19301) == 0;
  *(_DWORD *)(v3 + 18816) = 15;
  LOBYTE(v7) = !v6;
  *(_BYTE *)(v3 + 18820) = 1;
  *(_BYTE *)(v3 + 19300) = !v6;
  *(_WORD *)(v3 + 19368) = 0;
  if ( (*(_BYTE *)(a1 + 20) & 4) == 0 )
  {
    v7 = *(_QWORD *)(a1 + 888);
    if ( (*(_BYTE *)(v7 + 20) & 4) == 0 )
      *(_QWORD *)(v1 + 16480) = a1;
  }
  return v7;
}

