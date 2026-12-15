// RVA 0x1d35b0  size 349 B  kind function
// class -
// symbol sub_1E5DCDD35B0  category unknown
// body is Hex-Rays output, unmodified: 001d35b0.c
// RVA 0x1D35B0  EA 0x1E5DCDD35B0  size 349
// name sub_1E5DCDD35B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCDD35B0(__int64 a1, float *a2, int a3)
{
  __int64 result; // rax
  int v4; // eax
  float v5; // xmm0_4
  float v6; // xmm1_4
  float v7; // xmm3_4
  float v8; // xmm2_4
  float v9; // xmm3_4
  float v10; // xmm2_4
  float v11; // xmm1_4
  float v12; // xmm0_4
  float v13; // xmm1_4
  float v14; // xmm0_4
  float v15; // xmm3_4
  float v16; // xmm1_4
  float v17; // xmm2_4

  if ( !a3 || (result = (unsigned int)*(char *)(a1 + 220), ((unsigned int)result & a3) != 0) )
  {
    v4 = *(_DWORD *)(a1 + 220);
    v5 = *(float *)(a1 + 32);
    v6 = *(float *)(a1 + 36);
    *(_DWORD *)(a1 + 224) = 2139095039;
    *(_DWORD *)(a1 + 228) = 2139095039;
    *(_DWORD *)(a1 + 220) = v4 & 0xFFFFFFF1;
    result = (unsigned int)(int)a2[1];
    v7 = (float)(int)*a2;
    v8 = (float)(int)a2[1];
    *(float *)(a1 + 32) = v7;
    v9 = v7 - v5;
    *(float *)(a1 + 36) = v8;
    v10 = v8 - v6;
    if ( v9 != 0.0 || v10 != 0.0 )
    {
      if ( (*(_DWORD *)(a1 + 20) & 0x100) == 0 && *(float *)(qword_1E5DD3EA8C8 + 24340) <= 0.0 )
      {
        result = *(unsigned int *)(qword_1E5DD3EA8C8 + 28);
        *(_DWORD *)(qword_1E5DD3EA8C8 + 24340) = result;
      }
      v11 = v10 + *(float *)(a1 + 260);
      *(float *)(a1 + 256) = v9 + *(float *)(a1 + 256);
      v12 = v9 + *(float *)(a1 + 280);
      *(float *)(a1 + 260) = v11;
      v13 = v10 + *(float *)(a1 + 284);
      *(float *)(a1 + 280) = v12;
      v14 = v9 + *(float *)(a1 + 288);
      v15 = v9 + *(float *)(a1 + 272);
      *(float *)(a1 + 284) = v13;
      v16 = v10 + *(float *)(a1 + 292);
      v17 = v10 + *(float *)(a1 + 276);
      *(float *)(a1 + 288) = v14;
      *(float *)(a1 + 272) = v15;
      *(float *)(a1 + 292) = v16;
      *(float *)(a1 + 276) = v17;
    }
  }
  return result;
}

