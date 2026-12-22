// RVA 0x244440  size 291 B  kind function
// class -
// symbol sub_1E5DCE44440  category unclassified
// body is Hex-Rays output, unmodified: 00244440.c
// RVA 0x244440  EA 0x1E5DCE44440  size 291
// name sub_1E5DCE44440
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCE44440(__int64 a1, float *a2)
{
  __int64 v2; // rbx
  __int64 result; // rax
  __int64 v5; // r8
  __int64 v6; // rdx
  float v7; // xmm3_4
  float v8; // xmm4_4
  float v9; // xmm2_4
  float v10; // xmm0_4
  float v11; // xmm3_4
  float v12; // xmm1_4
  float v13; // xmm2_4
  __int64 v14; // rcx

  v2 = qword_1E5DD76B7C0;
  result = *(_QWORD *)(qword_1E5DD76B7C0 + 624);
  v5 = *(_QWORD *)(qword_1E5DD76B7C0 + 632);
  if ( result == v5 )
    goto LABEL_6;
  while ( 1 )
  {
    v6 = *(_QWORD *)(result + 8);
    if ( *(_QWORD *)result == a1 )
      break;
    result += 16;
    if ( result == v5 )
      goto LABEL_6;
  }
  if ( !v6 )
  {
LABEL_6:
    result = sub_1E5DCE353F0(qword_1E5DD76B7C0, a1);
    v6 = result;
    *(_BYTE *)(result + 16) = 0;
  }
  v7 = *a2;
  v8 = *(float *)(v6 + 36);
  if ( v8 != *a2 || *(float *)(v6 + 40) != a2[1] )
  {
    v9 = a2[1] - *(float *)(v6 + 40);
    v10 = v7 - v8;
    v11 = (float)(v7 - v8) + *(float *)(v6 + 44);
    v12 = v9 + *(float *)(v6 + 40);
    v13 = v9 + *(float *)(v6 + 48);
    *(float *)(v6 + 36) = (float)(int)(float)(v10 + v8);
    *(float *)(v6 + 40) = (float)(int)v12;
    *(float *)(v6 + 44) = (float)(int)v11;
    *(float *)(v6 + 48) = (float)(int)v13;
    *(_DWORD *)(v2 + 2092) |= 2u;
    *(_BYTE *)(v2 + 2088) = 1;
    result = *(_QWORD *)(v2 + 2096);
    v14 = *(_QWORD *)(v2 + 2104);
    if ( result == v14 )
    {
LABEL_12:
      result = 0;
    }
    else
    {
      while ( *(_QWORD *)result != *(_QWORD *)(v6 + 24) )
      {
        result += 40;
        if ( result == v14 )
          goto LABEL_12;
      }
    }
    *(_DWORD *)(result + 36) |= 2u;
    *(_BYTE *)(result + 34) = 1;
  }
  return result;
}

