// RVA 0x244440  EA 0x1E5DCE44440  size 291
// name sub_1E5DCE44440
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

float *__fastcall sub_1E5DCE44440(__int64 a1, float *a2)
{
  __int64 v2; // rbx
  float *result; // rax
  float *v5; // r8
  float *v6; // rdx
  float v7; // xmm3_4
  float v8; // xmm4_4
  float v9; // xmm2_4
  float v10; // xmm0_4
  float v11; // xmm3_4
  float v12; // xmm1_4
  float v13; // xmm2_4
  float *v14; // rcx

  v2 = qword_1E5DD76B7C0;
  result = *(float **)(qword_1E5DD76B7C0 + 624);
  v5 = *(float **)(qword_1E5DD76B7C0 + 632);
  if ( result == v5 )
    goto LABEL_6;
  while ( 1 )
  {
    v6 = *((float **)result + 1);
    if ( *(_QWORD *)result == a1 )
      break;
    result += 4;
    if ( result == v5 )
      goto LABEL_6;
  }
  if ( !v6 )
  {
LABEL_6:
    result = (float *)sub_1E5DCE353F0(qword_1E5DD76B7C0, a1);
    v6 = result;
    *((_BYTE *)result + 16) = 0;
  }
  v7 = *a2;
  v8 = v6[9];
  if ( v8 != *a2 || v6[10] != a2[1] )
  {
    v9 = a2[1] - v6[10];
    v10 = v7 - v8;
    v11 = (float)(v7 - v8) + v6[11];
    v12 = v9 + v6[10];
    v13 = v9 + v6[12];
    v6[9] = (float)(int)(float)(v10 + v8);
    v6[10] = (float)(int)v12;
    v6[11] = (float)(int)v11;
    v6[12] = (float)(int)v13;
    *(_DWORD *)(v2 + 2092) |= 2u;
    *(_BYTE *)(v2 + 2088) = 1;
    result = *(float **)(v2 + 2096);
    v14 = *(float **)(v2 + 2104);
    if ( result == v14 )
    {
LABEL_12:
      result = nullptr;
    }
    else
    {
      while ( *(_QWORD *)result != *((_QWORD *)v6 + 3) )
      {
        result += 10;
        if ( result == v14 )
          goto LABEL_12;
      }
    }
    *((_DWORD *)result + 9) |= 2u;
    *((_BYTE *)result + 34) = 1;
  }
  return result;
}

