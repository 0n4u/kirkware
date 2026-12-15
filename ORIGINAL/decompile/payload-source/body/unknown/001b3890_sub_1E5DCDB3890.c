// RVA 0x1b3890  size 636 B  kind function
// class -
// symbol sub_1E5DCDB3890  category unknown
// body is Hex-Rays output, unmodified: 001b3890.c
// RVA 0x1B3890  EA 0x1E5DCDB3890  size 636
// name sub_1E5DCDB3890
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCDB3890(float *a1, float *a2, float *a3)
{
  __int128 v3; // xmm1
  __int128 v4; // xmm0
  __int64 result; // rax
  __int128 v6; // xmm1
  __int128 v7; // xmm0
  __int128 v8; // [rsp+20h] [rbp-38h] BYREF
  __int128 v9; // [rsp+30h] [rbp-28h]
  __int128 v10; // [rsp+40h] [rbp-18h]

  if ( a1 == a3 )
  {
    v3 = *((_OWORD *)a1 + 1);
    v8 = *(_OWORD *)a1;
    v4 = *((_OWORD *)a1 + 2);
    v9 = v3;
    v10 = v4;
    return sub_1E5DCDB3890(&v8, a2);
  }
  else if ( a2 == a3 )
  {
    v6 = *((_OWORD *)a2 + 1);
    v8 = *(_OWORD *)a2;
    v7 = *((_OWORD *)a2 + 2);
    v9 = v6;
    v10 = v7;
    return sub_1E5DCDB3890(a1, &v8);
  }
  else
  {
    *a3 = (float)((float)(*a1 * *a2) + (float)(a2[4] * a1[1])) + (float)(a1[2] * a2[8]);
    a3[1] = (float)((float)(a2[5] * a1[1]) + (float)(a2[1] * *a1)) + (float)(a2[9] * a1[2]);
    a3[2] = (float)((float)(a2[6] * a1[1]) + (float)(a2[2] * *a1)) + (float)(a2[10] * a1[2]);
    a3[3] = (float)((float)((float)(a2[7] * a1[1]) + (float)(a2[3] * *a1)) + (float)(a2[11] * a1[2])) + a1[3];
    a3[4] = (float)((float)(a1[5] * a2[4]) + (float)(a1[4] * *a2)) + (float)(a1[6] * a2[8]);
    a3[5] = (float)((float)(a1[5] * a2[5]) + (float)(a1[4] * a2[1])) + (float)(a1[6] * a2[9]);
    a3[6] = (float)((float)(a1[5] * a2[6]) + (float)(a1[4] * a2[2])) + (float)(a1[6] * a2[10]);
    a3[7] = (float)((float)((float)(a1[5] * a2[7]) + (float)(a1[4] * a2[3])) + (float)(a2[11] * a1[6])) + a1[7];
    a3[8] = (float)((float)(a1[9] * a2[4]) + (float)(a1[8] * *a2)) + (float)(a2[8] * a1[10]);
    a3[9] = (float)((float)(a1[9] * a2[5]) + (float)(a1[8] * a2[1])) + (float)(a2[9] * a1[10]);
    a3[10] = (float)((float)(a1[9] * a2[6]) + (float)(a1[8] * a2[2])) + (float)(a2[10] * a1[10]);
    a3[11] = (float)((float)((float)(a1[9] * a2[7]) + (float)(a1[8] * a2[3])) + (float)(a2[11] * a1[10])) + a1[11];
  }
  return result;
}

