// RVA 0x1da100  size 202 B  kind function
// class -
// symbol sub_1E5DCDDA100  category unknown
// body is Hex-Rays output, unmodified: 001da100.c
// RVA 0x1DA100  EA 0x1E5DCDDA100  size 202
// name sub_1E5DCDDA100
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__m128 __fastcall sub_1E5DCDDA100(int a1)
{
  float v1; // xmm2_4
  unsigned int v2; // ebx
  int v3; // eax
  unsigned int v4; // r10d
  float v5; // xmm5_4
  __m128 result; // xmm0
  unsigned int v7; // r10d
  __int128 v8; // xmm6

  v1 = *(float *)(qword_1E5DD3EA8C8 + 116) * 0.30000001;
  if ( *(_DWORD *)(qword_1E5DD3EA8C8 + 19276) == 3 )
  {
    v2 = 640;
    v3 = 638;
  }
  else
  {
    v2 = 516;
    v3 = 514;
  }
  if ( !a1 )
    v2 = v3;
  v8 = COERCE_UNSIGNED_INT((float)(int)sub_1E5DCDD3D10(v2, *(float *)(qword_1E5DD3EA8C8 + 112) * 0.72000003, v1));
  result = 0;
  *(float *)&v8 = *(float *)&v8 - (float)(int)sub_1E5DCDD3D10(v4, v5, v1);
  if ( *(float *)&v8 == 0.0 || !sub_1E5DCDD4210(v7, 0) || !sub_1E5DCDD4210(v2, 0) )
    return (__m128)v8;
  return result;
}

