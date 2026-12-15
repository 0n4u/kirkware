// RVA 0x1d9ed0  size 550 B  kind function
// class -
// symbol sub_1E5DCDD9ED0  category unknown
// body is Hex-Rays output, unmodified: 001d9ed0.c
// RVA 0x1D9ED0  EA 0x1E5DCDD9ED0  size 550
// name sub_1E5DCDD9ED0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

float *__fastcall sub_1E5DCDD9ED0(float *a1)
{
  __int64 v1; // r8
  float *v2; // r9
  __int64 v3; // rdx
  float v4; // xmm6_4
  float v5; // xmm7_4
  float v6; // xmm8_4
  float v7; // xmm6_4
  float v8; // xmm9_4
  float v9; // xmm7_4
  float v10; // xmm5_4
  float v11; // xmm3_4
  float v12; // xmm4_4
  float v13; // xmm2_4
  __int64 v14; // rdx
  float v15; // xmm2_4
  float v16; // xmm5_4
  __int64 v17; // rax
  float v18; // xmm0_4
  float v19; // xmm2_4
  float v20; // xmm1_4
  float v21; // xmm4_4
  bool v23; // cl
  __int64 v24; // rax
  float v25; // xmm0_4
  float v26; // [rsp+78h] [rbp+10h] BYREF
  float v27; // [rsp+7Ch] [rbp+14h]

  v1 = qword_1E5DD3EA8C8;
  v2 = a1;
  v3 = *(_QWORD *)(qword_1E5DD3EA8C8 + 19224);
  if ( !*(_BYTE *)(qword_1E5DD3EA8C8 + 19298) && *(_BYTE *)(qword_1E5DD3EA8C8 + 19299) && v3 )
  {
    v4 = *(float *)(v3 + 272);
    v5 = *(float *)(v3 + 276);
    v6 = v4 + *(float *)(v3 + 16LL * *(int *)(qword_1E5DD3EA8C8 + 19280) + 936);
    v7 = v4 + *(float *)(v3 + 16LL * *(int *)(qword_1E5DD3EA8C8 + 19280) + 944);
    v8 = v5 + *(float *)(v3 + 16LL * *(int *)(qword_1E5DD3EA8C8 + 19280) + 940);
    v9 = v5 + *(float *)(v3 + 16LL * *(int *)(qword_1E5DD3EA8C8 + 19280) + 948);
    v10 = v6;
    v11 = v7;
    v12 = v8;
    v13 = v9;
    if ( *(_DWORD *)(v3 + 608) != *(_DWORD *)(qword_1E5DD3EA8C8 + 16288)
      && (*(float *)(v3 + 148) != 3.4028235e38 || *(float *)(v3 + 152) != 3.4028235e38) )
    {
      sub_1E5DCDD7560(&v26, v3);
      v15 = *(float *)(v14 + 136) - v27;
      v16 = *(float *)(v14 + 132) - v26;
      v11 = v16 + v7;
      v10 = v16 + v6;
      v12 = v15 + v8;
      v13 = v15 + v9;
    }
    v17 = *(_QWORD *)(v1 + 19216);
    v18 = *(float *)(*(_QWORD *)v17 + 4LL);
    v19 = v13 - fminf(*(float *)(v1 + 14640), v13 - v12);
    v20 = *(float *)(*(_QWORD *)v17 + 8LL);
    v21 = fminf(*(float *)(v1 + 14636) * 4.0, v11 - v10) + v10;
    if ( v20 <= v19 )
      v20 = fminf(*(float *)(*(_QWORD *)v17 + 8LL) + *(float *)(*(_QWORD *)v17 + 16LL), v19);
    if ( v18 <= v21 )
      v18 = fminf(*(float *)(*(_QWORD *)v17 + 4LL) + *(float *)(*(_QWORD *)v17 + 12LL), v21);
    v2[1] = (float)(int)v20;
    *v2 = (float)(int)v18;
    return v2;
  }
  else
  {
    v23 = *(float *)(qword_1E5DD3EA8C8 + 3656) >= -256000.0 && *(float *)(qword_1E5DD3EA8C8 + 3660) >= -256000.0;
    v24 = 3656;
    if ( !v23 )
      v24 = 20160;
    v25 = *(float *)(v24 + qword_1E5DD3EA8C8) + 1.0;
    v2[1] = *(float *)(v24 + qword_1E5DD3EA8C8 + 4);
    *v2 = v25;
    return v2;
  }
}

