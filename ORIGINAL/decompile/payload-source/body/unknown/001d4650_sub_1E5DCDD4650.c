// RVA 0x1d4650  size 198 B  kind function
// class -
// symbol sub_1E5DCDD4650  category unknown
// body is Hex-Rays output, unmodified: 001d4650.c
// RVA 0x1D4650  EA 0x1E5DCDD4650  size 198
// name sub_1E5DCDD4650
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

bool __fastcall sub_1E5DCDD4650(_QWORD *a1, _QWORD *a2, char a3)
{
  float v3; // xmm4_4
  float v4; // xmm2_4
  float v5; // xmm0_4
  float v6; // xmm1_4
  float *v7; // rax
  float v8; // xmm3_4
  float v9; // xmm6_4
  float v10; // xmm0_4
  float v11; // xmm5_4
  bool result; // al

  LODWORD(v3) = *a2;
  LODWORD(v4) = HIDWORD(*a2);
  LODWORD(v5) = *a1;
  LODWORD(v6) = HIDWORD(*a1);
  if ( a3 )
  {
    v7 = *(float **)(qword_1E5DD3EA8C8 + 16456);
    v5 = fmaxf(v5, v7[142]);
    v6 = fmaxf(v6, v7[143]);
    v3 = fminf(v3, v7[144]);
    v4 = fminf(v4, v7[145]);
  }
  v8 = *(float *)(qword_1E5DD3EA8C8 + 14676);
  v9 = *(float *)(qword_1E5DD3EA8C8 + 3656);
  result = false;
  if ( v9 >= (float)(v5 - v8) )
  {
    v10 = *(float *)(qword_1E5DD3EA8C8 + 14680);
    v11 = *(float *)(qword_1E5DD3EA8C8 + 3660);
    if ( v11 >= (float)(v6 - v10) && (float)(v8 + v3) > v9 && (float)(v10 + v4) > v11 )
      return true;
  }
  return result;
}

